// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_710036268C(void*, u64, void*) __asm__("Fn_710036268C");
u64 Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");

struct Obj3622FC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4C];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x90];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
};

void Fn_71003622FC(Obj3622FC* self) __asm__("Fn_71003622FC");

// 0x71003622FC
void Fn_71003622FC(Obj3622FC* self) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = (u64)(s32)self->mUnk50;
    At<u64>(frame, 0x30) = 0x0;
    At<void*>(frame, 0x38) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_710036268C((u8*)self + 0x108, v0, (frame + 0x30));
    ReleaseRefAtWarm1((u8*)frame + 0x38);
    u64 v5 = (u64)(s32)self->mUnk60;
    At<u64>(frame, 0x30) = 0x0;
    At<void*>(frame, 0x38) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_710036268C((u8*)self + 0x118, v5, (frame + 0x30));
    ReleaseRefAtWarm1((u8*)frame + 0x38);
    u64 v10 = self->mUnk100;
    Fn_PushAllocScope((frame + 0x30), v10, (u8*)self + 0xD8, (u8*)self + 0xDC, (u8*)self + 0xEC);
    u64 r5 = Fn_GetThreadAllocFlagsOutline();
    u32 t16 = (u32)((u32)r5 | 0x400u);
    u64 r6 = Fn_AllocFlagsScope_C1Et((frame + 0x2E), (u64)t16);
    u32 v11 = self->mUnk50;
    u64 m41;
    if ((s32)v11 < (s32)0x1u) {
        m41 = r6;
    } else {
        u64 m32;
        u64 l0 = 0x0;
        for (;;) {
            u64 v12 = self->mUnk58;
            u64 t17 = (u64)(v12 + l0 * 0x18ull);
            u32 v13 = At<u32>((void*)t17, 0x8);
            u32 v14 = self->mUnk00;
            At<u32>(frame, 0x14) = 0x2;
            At<u64>(frame, 0xC) = 0x2200000000;
            u32 t18 = (u32)((v14 > 0x20u) ? v14 : 0x20u);
            new ((frame + 0x18)) Result(Fn_71001036B0((u64)v13, (u64)t18, (frame + 0x14), (frame + 0xC)));
            u64 v15 = self->mUnk110;
            u64 t19 = (u64)&((Stride<16>*)(v15))[l0];
            u64 v16 = At<u64>(frame, 0x18);
            u64 v17 = At<u64>((void*)t19, 0x0);
            if (!((u8*)v16 == (u8*)v17)) {
                ReleaseRefAtWarm1((u8*)t19 + 0x8);
                u64 v22 = At<u64>(frame, 0x18);
                At<u64>((void*)t19, 0x0) = v22;
                u64 v23 = At<u64>(frame, 0x20);
                At<u64>((void*)t19, 0x8) = v23;
                At<u64>(frame, 0x18) = 0x0;
                At<void*>(frame, 0x20) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x20);
            u64 v28 = self->mUnk110;
            u64 t32 = (u64)(l0 << 4);
            u64 t33 = (u64)((u8*)v28) + t32;
            u64 v29 = At<u64>((void*)t33, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x70);
            u64 r10 = ((u64 (*)(u64))v31)(v29);
            u64 t34 = (u64)(l0 * 0x18ull);
            u64 v32 = self->mUnk58;
            u64 t35 = (u64)((u8*)v32) + t34;
            At<u64>((void*)t35, 0x0) = r10;
            u64 v33 = (u64)(s32)self->mUnk50;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v33) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                m32 = r10;
                break;
            }
        }
        m41 = m32;
    }
    u32 v34 = self->mUnk60;
    if (!((s32)v34 < (s32)0x1u)) {
        u64 l1 = m41;
        u64 l2 = 0x0;
        for (;;) {
            u64 v35 = self->mUnk68;
            u64 t36 = (u64)(v35 + l2 * 0x18ull);
            u32 v36 = At<u32>((void*)t36, 0x8);
            u32 v37 = self->mUnk00;
            At<u32>(frame, 0x14) = 0x1;
            At<u64>(frame, 0xC) = 0x2200000000;
            u32 t37 = (u32)((v37 > 0x4u) ? v37 : 0x4u);
            new ((frame + 0x18)) Result(Fn_71001036B0((u64)v36, (u64)t37, (frame + 0x14), (frame + 0xC)));
            u64 v38 = self->mUnk120;
            u64 t38 = (u64)(v38 + (l2 << 4));
            u64 v39 = At<u64>(frame, 0x18);
            u64 v40 = At<u64>((void*)t38, 0x0);
            if (!((u8*)v39 == (u8*)v40)) {
                ReleaseRefAtWarm1((u8*)t38 + 0x8);
                u64 v45 = At<u64>(frame, 0x18);
                At<u64>((void*)t38, 0x0) = v45;
                u64 v46 = At<u64>(frame, 0x20);
                At<u64>((void*)t38, 0x8) = v46;
                At<u64>(frame, 0x18) = 0x0;
                At<void*>(frame, 0x20) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x20);
            u64 v51 = self->mUnk120;
            u64 t51 = (u64)(l2 << 4);
            u64 t52 = (u64)((u8*)v51) + t51;
            u64 v52 = At<u64>((void*)t52, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x70);
            u64 r14 = ((u64 (*)(u64))v54)(v52);
            u64 t53 = (u64)(l2 * 0x18ull);
            u64 v55 = self->mUnk68;
            u64 t54 = (u64)((u8*)v55) + t53;
            At<u64>((void*)t54, 0x0) = r14;
            u64 v56 = (u64)(s32)self->mUnk60;
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v56) {
                u64 nl1 = r14;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_AllocFlagsScope_D1Ev((frame + 0x2E));
    Fn_AllocScopeGuard_D1Ev((frame + 0x30));
}
