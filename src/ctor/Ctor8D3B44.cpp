// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017FAD80[] __asm__("g_71017FAD80");

struct Obj8D3B44 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

void Init8D3B44(Obj8D3B44* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008D3B44
void Init8D3B44(Obj8D3B44* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    At<void*>(frame, 0x0) = G_71017FAD80;
    At<void*>(frame, 0x8) = self;
    u32 v0 = At<u32>(a2, 0x0);
    u64 m26;
    if (v0 == 0) {
        m26 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x8);
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)(v1 + (t0 << 2));
        u64 m20;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = t1;
        u64 l10 = v1;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = (u64)v0;
        u64 l17 = v1;
        for (;;) {
            u32 t2 = (u32)((u32)l16 - 0x1u);
            u32 t5 = (u32)((u32)l16 - 0x1u);
            u32 t8 = (u32)((u32)l16 - 0x1u);
            u32 v2 = At<u32>((void*)l10, 0x0);
            u64 m19;
            u64 m18;
            u64 m16;
            if (((v2 >> 31) & 1) != 0) {
                u64 m0;
                if ((u8*)((u8*)l10 + 0x4) == (u8*)l9) {
                    m0 = l16;
                } else {
                    u64 t3 = (u64)((u8*)l17) + ((u64)(s32)t2 << 2);
                    u32 v3 = At<u32>((void*)t3, 0x0);
                    At<u32>((void*)l10, 0x0) = v3;
                    u32 v4 = At<u32>(a2, 0x0);
                    m0 = (u64)v4;
                }
                u32 t4 = (u32)((u32)m0 - 0x1u);
                At<u32>(a2, 0x0) = t4;
                m19 = (u64)t4;
                m18 = l10;
                m16 = l8;
            } else {
                u32 v5 = self->mUnkA8;
                u64 m15;
                u64 m14;
                u64 m13;
                if ((s32)v5 <= (s32)v2) {
                    u64 m1;
                    if ((u8*)((u8*)l10 + 0x4) == (u8*)l9) {
                        m1 = l16;
                    } else {
                        u64 t6 = (u64)((u8*)l17) + ((u64)(s32)t5 << 2);
                        u32 v6 = At<u32>((void*)t6, 0x0);
                        At<u32>((void*)l10, 0x0) = v6;
                        u32 v7 = At<u32>(a2, 0x0);
                        m1 = (u64)v7;
                    }
                    u32 t7 = (u32)((u32)m1 - 0x1u);
                    At<u32>(a2, 0x0) = t7;
                    m15 = (u64)t7;
                    m14 = l10;
                    m13 = l8;
                } else {
                    u64 v8 = self->mUnkB0;
                    u64 m12;
                    u64 m11;
                    u64 m10;
                    if (v8 == 0) {
                        u64 m2;
                        if ((u8*)((u8*)l10 + 0x4) == (u8*)l9) {
                            m2 = l16;
                        } else {
                            u64 t9 = (u64)((u8*)l17) + ((u64)(s32)t8 << 2);
                            u32 v9 = At<u32>((void*)t9, 0x0);
                            At<u32>((void*)l10, 0x0) = v9;
                            u32 v10 = At<u32>(a2, 0x0);
                            m2 = (u64)v10;
                        }
                        u32 t10 = (u32)((u32)m2 - 0x1u);
                        At<u32>(a2, 0x0) = t10;
                        m12 = (u64)t10;
                        m11 = l10;
                        m10 = l8;
                    } else {
                        u64 t11 = (u64)((u64)(u64)(u32)v2 * (u64)(u64)(u32)0x28u);
                        u64 t12 = (u64)((u8*)v8) + t11;
                        u64 v11 = At<u64>((void*)t12, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x28);
                        u64 m9;
                        u64 m8;
                        u64 m7;
                        if (v12 == 0) {
                            m9 = l16;
                            m8 = (u64)(u64)(u8*)l10 + 0x4;
                            m7 = l8;
                        } else {
                            u64 t13 = (u64)(v8 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x28u);
                            u64 v13 = At<u64>((void*)t13, 0x18);
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x20);
                            u64 r0 = ((u64 (*)(u64, u64, void*))v15)(v13, a1, (frame + 0x0));
                            u32 v16 = At<u32>(a2, 0x0);
                            u32 m6;
                            u64 m5;
                            if ((((u32)r0 >> 0) & 1) == 0) {
                                u64 v17 = At<u64>(a2, 0x8);
                                u64 t14 = (u64)(s32)v16;
                                u64 t15 = (u64)(v17 + (t14 << 2));
                                u32 m4;
                                if ((u8*)l10 == (u8*)t15) {
                                    m4 = v16;
                                } else {
                                    u32 m3;
                                    if ((u8*)((u8*)l10 + 0x4) == (u8*)t15) {
                                        m3 = v16;
                                    } else {
                                        u32 t16 = (u32)(v16 - 0x1u);
                                        u64 t17 = (u64)((u8*)v17) + ((u64)(s32)t16 << 2);
                                        u32 v18 = At<u32>((void*)t17, 0x0);
                                        At<u32>((void*)l10, 0x0) = v18;
                                        u32 v19 = At<u32>(a2, 0x0);
                                        m3 = v19;
                                    }
                                    u32 t18 = (u32)(m3 - 0x1u);
                                    At<u32>(a2, 0x0) = t18;
                                    m4 = t18;
                                }
                                m6 = m4;
                                m5 = l10;
                            } else {
                                m6 = v16;
                                m5 = (u64)(u64)(u8*)l10 + 0x4;
                            }
                            m9 = (u64)m6;
                            m8 = m5;
                            m7 = r0;
                        }
                        m12 = m9;
                        m11 = m8;
                        m10 = m7;
                    }
                    m15 = m12;
                    m14 = m11;
                    m13 = m10;
                }
                m19 = m15;
                m18 = m14;
                m16 = m13;
            }
            u64 v20 = At<u64>(a2, 0x8);
            u64 t19 = (u64)(v20 + ((u64)(s32)(u32)m19 << 2));
            if ((u8*)m18 != (u8*)t19) {
                u64 nl8 = m16;
                u64 nl9 = t19;
                u64 nl10 = m18;
                u64 nl16 = m19;
                u64 nl17 = v20;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m20 = m16;
                break;
            }
        }
        m26 = m20;
    }

}
