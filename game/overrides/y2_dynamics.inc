// Round T2c: getClothDynamics' entry (0x11399e0) with the native driver first. Included at the end of dc2_chara.cpp
// (D1's driver, t2b_cloth.inc's boundary). Round X1 deleted round Y2's host driver that was here (and Z2's
// callbacks, z2_dynamics.inc): they ran only where the native driver declines, with SOTC_T2C / SOTC_T2D = 0, and as
// the T2 check's reference.
namespace dc2
{
    // Round T2c (t2b_cloth.inc): getClothDynamics' entry. The guest arguments (a0 the cloth, a1 the owner, a2 full, a3
    // the callback, t0 its word, f12 / f13 dt / 1 / dt) to the native driver (a type-1 cloth's string of layout objects
    // too: round T2d, t2::clothString); declined, or dt 0, or T2b off: D1's driver (round X1 deleted Y2's driver,
    // which sat between them). The slot holds it in every build (round NB51, fork D: SOTC_Y2 / SOTC_D1NATIVE /
    // SOTC_HOTLIST47 / SOTC_FASTNATIVE no longer read here). What the context sees after the native driver: VU0's R (the step's draws), v0 = 1, pc = ra.
    void entryDynamicsT2c(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp = GPR_U32(ctx, 29) - 0x40u;
        const uint64_t cb = GPR_U64(ctx, 7);
        if (t2::t2bOn() && ctx->f[12] != 0.0f && (cb >> 32) == 0u && sp < PS2_RAM_SIZE - 0x40u && !ps2_worker::isShell(runtime))
        {
            const t2c::DynCall k{GPR_U32(ctx, 4), GPR_U32(ctx, 5), static_cast<uint32_t>(cb), GPR_U32(ctx, 8), sp, GPR_U64(ctx, 6) != 0u,
                                 ctx->f[12], ctx->f[13]};
            bool took;
            {
                uint32_t r = rOf(ctx);
                bool used = false;
                took = t2c::dynamics(rdram, runtime, k, r, used);
                if (took && used)
                    setR(ctx, r);
            }
            if (took)
            {
                SET_GPR_U64(ctx, 2, 1u);
                ctx->pc = GPR_U32(ctx, 31);
                return;
            }
        }
        else
            pf10::probe::count(pf10::probe::kCloth, false, 30u); // (round PF10's probe: not offered to the native driver)
        const pf10::probe::Scope probe(pf10::probe::kCloth, false, 31u); // the old driver (D1)
        entryDynamicsD1(rdram, ctx, runtime);
    }
} // namespace dc2
