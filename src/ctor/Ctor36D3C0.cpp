// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C858[] __asm__("g_710182C858") __attribute__((aligned(8)));
extern u8 G_710182C860[] __asm__("g_710182C860") __attribute__((aligned(8)));
u64 Fn_71002E6890(void*) __asm__("Fn_71002E6890");
u64 Fn_710036E68C(void*, u64) __asm__("Fn_710036E68C");
u64 Fn_ReserveTaggedPodElems36E6EC(void*, void*) __asm__("_Z27ReserveTaggedPodElems36E6ECP12PodElemArrayILm4EEm");
u64 Fn_UnpackStep(void*, u32) __asm__("_Z10UnpackStepP12PackUnpackerj");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj36D3C0 {
    u8 mPad0[0xA0];
    void* mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x3];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u8 mUnkE0;  // 0xE0
};

u64 Init36D3C0(Obj36D3C0* self, u8* a1, u8* a2, u64 a3);

// 0x710036D3C0
u64 Init36D3C0(Obj36D3C0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(G_710182C858, 0);
    u32 v1 = (u32)At<u8>(G_710182C860, 0);
    u64 m53;
    if ((v0 != 0x0ull) ? v1 != 0x0u : 0) {
        u64 r0 = Fn_71002E6890(a2);
        u64 v2 = (u64)(s32)At<u32>(a1, 0xC8);
        At<u32>(frame, 0xC) = (u32)r0;
        u32 v3 = (u32)At<u8>(a1, 0xCC);
        u32 m18;
        u64 m16;
        if ((u32)(u64)((u64)v2 + 0x1) < 0x4u) {
            m18 = v3;
            m16 = r0;
        } else {
            u32 m15;
            u64 m13;
            if (v3 == 0) {
                At<u8>(a1, 0xCC) = 0x1;
                u64 r1 = Fn_ReserveTaggedPodElems36E6EC((u8*)a1 + 0xE0, (u8*)v2 + 0x1);
                u64 v4 = (u64)(s32)At<u32>(a1, 0xD0);
                u64 m11;
                if ((u32)v4 == 0) {
                    m11 = r1;
                } else {
                    u64 t0 = (u64)(v4 << 2);
                    u64 m4;
                    u64 l0 = (u64)((u64)a1 + 0xD4);
                    u64 l1 = t0;
                    for (;;) {
                        u64 r2 = Fn_710036E68C((u8*)a1 + 0xE0, l0);
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = r2;
                            break;
                        }
                    }
                    m11 = m4;
                }
                u64 v5 = At<u64>(a1, 0xE8);
                At<u64>(a1, 0xF0) = v5;
                u32 v6 = (u32)At<u8>(a1, 0xCC);
                m15 = v6;
                m13 = m11;
            } else {
                m15 = v3;
                m13 = r0;
            }
            m18 = m15;
            m16 = m13;
        }
        u64 m19;
        if (m18 != 0) {
            u64 r3 = Fn_710036E68C((u8*)a1 + 0xE0, (u64)(u64)(frame + 0xC));
            u64 v7 = At<u64>(a1, 0xE8);
            At<u64>(a1, 0xF0) = v7;
            m19 = r3;
        } else {
            u64 v8 = (u64)(s32)At<u32>(a1, 0xD0);
            u64 t2 = (u64)((u64)((u64)a1 + 0xD0) + (v8 << 2));
            At<u32>((void*)t2, 0x4) = (u32)r0;
            u32 v9 = At<u32>(a1, 0xD0);
            u32 t3 = (u32)(v9 + 0x1u);
            At<u32>(a1, 0xD0) = t3;
            m19 = m16;
        }
        u32 v10 = At<u32>(a1, 0xC8);
        u32 t4 = (u32)(v10 + 0x1u);
        At<u32>(a1, 0xC8) = t4;
        m53 = m19;
    } else {
        u64 v11 = At<u64>(a2, 0x0);
        u32 v12 = At<u32>(a2, 0x8);
        u64 v13 = At<u64>(a2, 0x10);
        u64 v14 = At<u64>(a2, 0x18);
        u32 v15 = (u32)At<u8>((void*)v11, 0x0);
        self->mUnkA0 = (u8*)v11 + 0x4;
        u32 t5 = (u32)(v12 - 0x4u);
        self->mUnkA8 = t5;
        u64 t6 = (u64)(v13 + (u64)(u32)(u32)v14);
        self->mUnkB0 = 0x0;
        self->mUnkD0 = 0x0;
        self->mUnkD4 = 0x0;
        self->mUnkD8 = (u32)v14;
        self->mUnkC0 = v13;
        self->mUnkC8 = t6;
        u32 v16 = (u32)self->mUnkE0;
        self->mUnkB8 = v15;
        if (!(v16 != 0)) {
            self->mUnkE0 = 0x1;
        }
        u64 r4 = Fn_nn_os();
        u32 v17 = self->mUnkD8;
        u64 m49;
        if (v17 == 0) {
            self->mUnkE0 = 0x0;
            m49 = r4;
        } else {
            u64 m41;
            if ((u64)((u64)a3 & 0xFF00000000ull) != 0) {
                f32 t7 = __builtin_bit_cast(f32, (u32)a3);
                u64 m27;
                u64 l2 = r4;
                for (;;) {
                    u64 r5 = Fn_nn_os();
                    u64 t8 = (u64)(r5 - l2);
                    f32 v18 = At<f32>(G_710182A050, 0);
                    f32 t9 = (f32)(s64)t8;
                    f32 t10 = v18 * t9;
                    if (!(t10 < t7)) {
                        u32 v19 = self->mUnkD8;
                        if (v19 != 0) {
                            m27 = r5;
                            break;
                        } else {
                            self->mUnkE0 = 0x0;
                            m27 = r5;
                            break;
                        }
                    } else {
                        Fn_UnpackStep((u8*)self + 0xA0, 0x1000);
                        u32 v20 = self->mUnkD8;
                        if (v20 != 0) {
                            continue;
                        } else {
                            self->mUnkE0 = 0x0;
                            m27 = l2;
                            break;
                        }
                    }
                }
                m41 = m27;
            } else {
                u64 m34;
                for (;;) {
                    u64 r7 = Fn_UnpackStep((u8*)self + 0xA0, 0x1000);
                    u32 v21 = self->mUnkD8;
                    if (v21 != 0) {
                        continue;
                    } else {
                        m34 = r7;
                        break;
                    }
                }
                self->mUnkE0 = 0x0;
                m41 = m34;
            }
            m49 = m41;
        }
        m53 = m49;
    }
    return m53;
}
