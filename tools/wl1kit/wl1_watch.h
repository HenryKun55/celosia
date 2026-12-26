// wl1_watch.h (round WL1, diagnostic builds only: instrument.py puts it in a build snapshot, never in a package): who first makes a
// value of the game camera non-finite. Every camera native (nb_native_47..51) opens a Scope: on its entry and its return the main
// cameraman's struct and the camera object are read; the first bad words print with the function and the last scopes.
#pragma once
namespace wl1
{
    void look(const char *fn, int out);
    float dt(float x); // the game camera's time step: counted, logged when odd, replaced by SOTC_WL1_DT=<hex bits>,<every>
    struct Scope
    {
        const char *fn;
        explicit Scope(const char *f) : fn(f) { look(f, 0); }
        ~Scope() { look(fn, 1); }
    };
}
#define WL1_SCOPE const ::wl1::Scope wl1Scope_(__func__)
