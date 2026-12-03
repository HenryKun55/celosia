/* pthread read-write locks without kernel objects (-Wl,--wrap=pthread_rwlock_*, CMakeLists.txt round UP1).
 *
 * OpenSSL gives every certificate, BIO and connection a lock of its own. The SDK's pthread rwlock makes kernel objects,
 * and a console only has about 286 left to give: loading the 121 certificates of cacert.pem stopped at 91 (the author's
 * OpenMoHAA port, its 6fd2b631; Vita3K has no such limit). These live in ordinary memory and spin on one word, giving the
 * CPU up between tries: OpenSSL's locks are almost never contended, and nothing else in this game uses such locks.
 * state: 0 free, > 0 readers, -1 writer. */

#include <errno.h>
#include <pthread.h>
#include <stdlib.h>
#include <psp2/kernel/threadmgr.h>

/* vita_update.c: from the update thread's own memory, not the game's heap */
void *VitaUpdate_LockAlloc(unsigned size);
void VitaUpdate_LockFree(void *p);

typedef struct {
    volatile int state;
} vitaRwlock_t;

#define VITA_RWLOCK_STATIC ((pthread_rwlock_t)-1) /* PTHREAD_RWLOCK_INITIALIZER */

static void VitaRw_Pause(int spins)
{
    if (spins > 64) {
        sceKernelDelayThread(100);
    }
}

/* the lock behind *lock, created on first use for PTHREAD_RWLOCK_INITIALIZER */
static vitaRwlock_t *VitaRw_Get(pthread_rwlock_t *lock)
{
    pthread_rwlock_t cur;

    if (!lock) {
        return NULL;
    }
    cur = *lock;
    if (cur && cur != VITA_RWLOCK_STATIC) {
        return (vitaRwlock_t *)cur;
    }
    if (cur == VITA_RWLOCK_STATIC) {
        vitaRwlock_t *fresh = (vitaRwlock_t *)VitaUpdate_LockAlloc(sizeof(*fresh));
        if (!fresh) {
            return NULL;
        }
        if (!__sync_bool_compare_and_swap(lock, VITA_RWLOCK_STATIC, (pthread_rwlock_t)fresh)) {
            VitaUpdate_LockFree(fresh); /* another thread won */
        }
        return (vitaRwlock_t *)*lock;
    }
    return NULL;
}

int __wrap_pthread_rwlock_init(pthread_rwlock_t *lock, const pthread_rwlockattr_t *attr)
{
    vitaRwlock_t *l;

    (void)attr;
    if (!lock) {
        return EINVAL;
    }
    l = (vitaRwlock_t *)VitaUpdate_LockAlloc(sizeof(*l));
    if (!l) {
        return ENOMEM;
    }
    *lock = (pthread_rwlock_t)l;
    return 0;
}

int __wrap_pthread_rwlock_destroy(pthread_rwlock_t *lock)
{
    if (!lock) {
        return EINVAL;
    }
    if (*lock && *lock != VITA_RWLOCK_STATIC) {
        VitaUpdate_LockFree(*lock);
    }
    *lock = NULL;
    return 0;
}

int __wrap_pthread_rwlock_tryrdlock(pthread_rwlock_t *lock)
{
    vitaRwlock_t *l = VitaRw_Get(lock);
    int           s;

    if (!l) {
        return EINVAL;
    }
    s = l->state;
    if (s >= 0 && __sync_bool_compare_and_swap(&l->state, s, s + 1)) {
        return 0;
    }
    return EBUSY;
}

int __wrap_pthread_rwlock_trywrlock(pthread_rwlock_t *lock)
{
    vitaRwlock_t *l = VitaRw_Get(lock);

    if (!l) {
        return EINVAL;
    }
    return __sync_bool_compare_and_swap(&l->state, 0, -1) ? 0 : EBUSY;
}

int __wrap_pthread_rwlock_rdlock(pthread_rwlock_t *lock)
{
    vitaRwlock_t *l = VitaRw_Get(lock);
    int           spins;

    if (!l) {
        return EINVAL;
    }
    for (spins = 0;; spins++) {
        const int s = l->state;
        if (s >= 0 && __sync_bool_compare_and_swap(&l->state, s, s + 1)) {
            return 0;
        }
        VitaRw_Pause(spins);
    }
}

int __wrap_pthread_rwlock_wrlock(pthread_rwlock_t *lock)
{
    vitaRwlock_t *l = VitaRw_Get(lock);
    int           spins;

    if (!l) {
        return EINVAL;
    }
    for (spins = 0;; spins++) {
        if (__sync_bool_compare_and_swap(&l->state, 0, -1)) {
            return 0;
        }
        VitaRw_Pause(spins);
    }
}

int __wrap_pthread_rwlock_timedrdlock(pthread_rwlock_t *lock, const struct timespec *abstime)
{
    (void)abstime;
    return __wrap_pthread_rwlock_rdlock(lock);
}

int __wrap_pthread_rwlock_timedwrlock(pthread_rwlock_t *lock, const struct timespec *abstime)
{
    (void)abstime;
    return __wrap_pthread_rwlock_wrlock(lock);
}

int __wrap_pthread_rwlock_unlock(pthread_rwlock_t *lock)
{
    vitaRwlock_t *l = VitaRw_Get(lock);

    if (!l) {
        return EINVAL;
    }
    if (l->state == -1) {
        __sync_synchronize();
        l->state = 0;
    } else if (l->state > 0) {
        __sync_fetch_and_sub(&l->state, 1);
    } else {
        return EPERM;
    }
    return 0;
}
