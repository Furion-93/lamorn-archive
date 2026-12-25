// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
void Fn_KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj81877C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_710081877C(Obj81877C* self) __asm__("Fn_710081877C");

// 0x710081877C
u64 Fn_710081877C(Obj81877C* self) {
    alignas(16) u8 frame[0x30];
    Fn_KeyRefSet541A50_Clear((u8*)self + 0x38);
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    u64 r1 = Fn_710033BB38((u8*)self + 0x38, v1);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
    u64 m77;
    if ((u32)v3 == 0) {
        m77 = r1;
    } else {
        u64 v4 = At<u64>((void*)v2, 0x20);
        u64 v5 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)(v4 + (v3 << 4));
        u64 m67;
        u64 l0 = v4;
        for (;;) {
            u64 v6 = At<u64>((void*)l0, 0x0);
            u64 v7 = At<u64>((void*)l0, 0x8);
            At<u64>(frame, 0x20) = v6;
            At<u64>(frame, 0x28) = v7;
            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v8 = At<u64>(frame, 0x20);
            if (v8 == 0) {
                At<u8>(frame, 0x0) = 0x0;  // cold
                At<u64>(frame, 0x8) = 0x0;  // cold
                goto tail0;  // cold
            }
            {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x28);
                new ((frame + 0x0)) Result(((Result (*)(u64, void*))v10)(v8, (frame + 0x20)));
                u32 v11 = (u32)At<u8>(frame, 0x0);
                if (v11 == 0) {
                    goto tail0;  // warm 1
                }
                {
                    u64 v12 = At<u64>(frame, 0x8);
                    At<u8>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x10) = v12;
                    At<u64>(frame, 0x18) = 0x0;
                    if (v12 == 0) {
                        goto tail1;  // warm 2
                    }
                    u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r3, 0x8) = 0x1;
                    At<void*>((void*)r3, 0x0) = G_71017BDFD8;
                    At<u64>((void*)r3, 0x10) = v12;
                    At<u64>(frame, 0x18) = r3;
                    goto tail2;
                }
                tail1:;
                {
                    At<u64>(frame, 0x18) = v5;
                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                tail2:;
                goto tail3;
            }
            tail0:;
            {
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = v5;
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            tail3:;
            u64 r4 = Fn_7100379748((u8*)self + 0x38, (frame + 0x10));
            u64 v13 = At<u64>(frame, 0x18);
            u32 m24;
            u32 t14 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m24 = t14;
            u64 m29;
            if ((s32)m24 <= (s32)0x0u) {
                u64 v14 = At<u64>(frame, 0x18);  // warm 3
                u64 v15 = At<u64>((void*)v14, 0x0);  // warm 3
                u64 v16 = At<u64>((void*)v15, 0x8);  // warm 3
                u64 r5 = ((u64 (*)(u64))v16)(v14);  // warm 3
                m29 = r5;  // warm 3
            } else {
                m29 = r4;
            }
            u32 v17 = (u32)At<u8>(frame, 0x0);
            u64 m47;
            if (v17 != 0) {
                u64 v18 = At<u64>(frame, 0x8);  // warm 4
                u64 m38;  // warm 4
                if (v18 == 0) {  // warm 4
                    m38 = v18;  // warm 4
                } else {
                    u64 v19 = At<u64>((void*)v18, 0x0);  // warm 5
                    u64 v20 = At<u64>((void*)v19, 0x8);  // warm 5
                    u64 r6 = ((u64 (*)(u64))v20)(v18);  // warm 5
                    m38 = r6;  // warm 5
                }
                m47 = m38;  // warm 6
            } else {
                m47 = m29;
            }
            u64 v21 = At<u64>(frame, 0x28);
            u32 m53;
            u32 t18 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m53 = t18;
            u64 m58;
            if ((s32)m53 > (s32)0x0u) {
                m58 = m47;
            } else {
                u64 v22 = At<u64>(frame, 0x28);
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                u64 r7 = ((u64 (*)(u64))v24)(v22);
                m58 = r7;
            }
            if ((u8*)((u64)l0 + 0x10) != (u8*)t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m67 = m58;
                break;
            }
        }
        m77 = m67;
    }
    return m77;
}
