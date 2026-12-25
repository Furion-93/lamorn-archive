// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
void Fn_71002FCA1C(void*) __asm__("Fn_71002FCA1C");
u64 Fn_710030C680(u64) __asm__("Fn_710030C680");
void Fn_7100AB6710(u64, void*) __asm__("Fn_7100AB6710");
void Fn_7100BB40E8(void*, void*) __asm__("Fn_7100BB40E8");
void Fn_7100D3A850(u64) __asm__("Fn_7100D3A850");
void Fn_7100EA6A04(void*, u64) __asm__("Fn_7100EA6A04");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjEA67FC {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x13];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u64 mUnk68;  // 0x68
};

u32 InitEA67FC(ObjEA67FC* self, u8* a1, u64 a2);

// 0x7100EA67FC
u32 InitEA67FC(ObjEA67FC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk20;
    u32 t0 = (u32)(v0 - 0x1Bu);
    u32 v1 = At<u32>(a1, 0x4);
    u32 t1 = (u32)((!((u32)(t0 + 0x2u) < t0)) ? 1 : 0);
    u32 t2 = (u32)(v1 - 0x5u);
    u32 m55;
    if (t2 > 0x9u) {
        u32 m39;
        if (v1 == 0x13u) {
            u32 t3 = (u32)((v0 == 0x1Au) ? 0x2u : t1);
            m39 = t3;
        } else {
            if (!(v1 != 0x14u)) {
                u64 r0 = Fn_nn_os();
                u64 v2 = At<u64>(a1, 0x8);
                f32 v3 = At<f32>((void*)v2, 0xC);
                u64 r1 = Fn_nn_os();
                u64 v4 = At<u64>((void*)v2, 0x10);
                u64 t4 = (u64)(r1 - v4);
                f32 v5 = At<f32>(G_710182A050, 0);
                f32 t5 = (f32)(s64)t4;
                f32 t6 = v5 * t5;
                f32 v6 = At<f32>((void*)v2, 0x8);
                f32 t7 = t6 - v6;
                f32 t8 = v3 - t7;
                f32 t9 = 0.0f - t8;
                f32 t10 = (t9 >= 0.0f) ? 0.0f : t8;
                u64 r2 = Fn_nn_os();
                u64 t11 = (u64)(r2 - r0);
                f32 v7 = At<f32>(G_710182A050, 0);
                f32 t12 = (f32)(s64)t11;
                [[gnu::nodebug]] f32 t13 = v7 * t12;
                if (!(!(t13 < t10))) {
                    f32 l0 = t12;
                    for (;;) {
                        u32 v8 = self->mUnk20;
                        u32 m11;
                        if (v8 == 0xFu) {
                            u64 v9 = At<u64>(G_7101874DF8, 0);
                            u64 r3 = Fn_710030C680(v9);
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                u32 v10 = self->mUnk20;
                                u32 t14 = (u32)(v10 + 0x1u);
                                self->mUnk20 = t14;
                            }
                            u32 t15 = (u32)((u32)r3 ^ 0x1u);
                            m11 = t15;
                        } else {
                            u32 m9;
                            if (v8 != 0x9u) {
                                m9 = 0x0;
                            } else {
                                u64 v11 = self->mUnk68;
                                Fn_7100D3A850(v11);
                                u64 v12 = self->mUnk68;
                                u32 v13 = At<u32>((void*)v12, 0x0);
                                u32 m6;
                                if (v13 == 0x5u) {
                                    u64 v14 = self->mUnk38;
                                    Fn_7100AB6710(v14, (u8*)self + 0x60);
                                    At<u8>(frame, 0x0) = 0x0;
                                    At<u64>(frame, 0x8) = 0x0;
                                    Fn_7100BB40E8((u8*)self + 0x60, (frame + 0x0));
                                    Fn_71002FCA1C((frame + 0x0));
                                    u32 v15 = self->mUnk20;
                                    u32 t16 = (u32)(v15 + 0x1u);
                                    self->mUnk20 = t16;
                                    m6 = 0x0;
                                } else {
                                    m6 = 0x1;
                                }
                                m9 = m6;
                            }
                            m11 = m9;
                        }
                        u64 r8 = Fn_nn_os();
                        if (((m11 >> 0) & 1) == 0) {
                            break;
                        } else {
                            u64 t17 = (u64)(r8 - r0);
                            f32 v16 = At<f32>(G_710182A050, 0);
                            f32 t18 = (f32)(s64)t17;
                            f32 t19 = v16 * t18;
                            if (t19 < t10) {
                                l0 = t19;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            m39 = t1;
        }
        m55 = m39;
    } else {
        u32 m48;
        switch (t2) {
        case 0:
            {
                m48 = 0x3;
            }
            break;
        case 3:
            {
                Fn_7100EA6A04(self, a2);
                m48 = t1;
            }
            break;
        case 7:
            {
                u32 t20 = (u32)((v0 != 0x1Au) ? 1 : 0);
                m48 = t20;
            }
            break;
        case 9:
            {
                u64 v17 = At<u64>(a1, 0x8);
                u32 v18 = At<u32>((void*)v17, 0x8);
                if (!(v18 != 0x16u)) {
                    self->mUnk24 = 0x1;
                }
                m48 = t1;
            }
            break;
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 8:
            {
                m48 = t1;
            }
            break;
        }
        m55 = m48;
    }
    return m55;
}
