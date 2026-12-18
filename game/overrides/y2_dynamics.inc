// Round T2c: getClothDynamics' entry (0x11399e0) with the native driver first. Included at the end of dc2_chara.cpp
// (D1's driver, t2b_cloth.inc's boundary). Round X1 deleted round Y2's host driver that was here (and Z2's
// callbacks, z2_dynamics.inc): they ran only where the native driver declines, with SOTC_T2C / SOTC_T2D = 0, and as
// the T2 check's reference.
namespace dc2
{
    // Round T2c (t2b_cloth.inc): getClothDynamics' entry. The guest arguments (a0 the cloth, a1 the owner, a2 full, a3
    // the callback, t0 its word, f12 / f13 dt / 1 / dt) to the native driver (a type-1 cloth's string of layout objects
    // too: round T2d, t2::clothString); declined, or dt 0, or T2b off: D1's driver (round X1 deleted Y2's driver,
    // which sat between them). What the context sees after the native driver: VU0's R (the step's draws), v0 = 1, pc = ra.
    void entryDynamicsT2c(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        const uint32_t sp = Ps2GprU32(cx, 29) - 0x40u;
        const uint64_t cb = Ps2GprU64(cx, 7);
        if (t2::t2bOn() && cx->f[12] != 0.0f && (cb >> 32) == 0u && sotc_decomp::hotList47On() && sotc_decomp::fastNativeOn() &&
            sp < PS2_RAM_SIZE - 0x40u && !ps2_worker::isShell(rt))
        {
            const t2c::DynCall k{Ps2GprU32(cx, 4), Ps2GprU32(cx, 5), static_cast<uint32_t>(cb), Ps2GprU32(cx, 8), sp, Ps2GprU64(cx, 6) != 0u,
                                 cx->f[12], cx->f[13]};
            bool took;
            {
                uint32_t r = rOf(cx);
                bool used = false;
                took = t2c::dynamics(block, rt, k, r, used);
                if (took && used)
                    setR(cx, r);
            }
            if (took)
            {
                Ps2SetGpr64(cx, 2, static_cast<uint64_t>(1u));
                cx->pc = Ps2GprU32(cx, 31);
                return;
            }
        }
        else
            pf10::probe::count(pf10::probe::kCloth, false, 30u); // (round PF10's probe: not offered to the native driver)
        const pf10::probe::Scope probe(pf10::probe::kCloth, false, 31u); // the old driver (D1)
        entryDynamicsD1(block, cx, rt);
    }
} // namespace dc2
