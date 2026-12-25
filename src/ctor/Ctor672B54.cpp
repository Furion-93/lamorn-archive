// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DE110[] __asm__("g_71017DE110");
extern u8 G_710196786C[] __asm__("g_710196786C") __attribute__((aligned(4)));
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100672DA4(u64, void*) __asm__("Fn_7100672DA4");

struct Obj672B54 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x2C];
    u32 mUnk48;  // 0x48
};

u32 Fn_7100672B54(Obj672B54* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100672B54");

// 0x7100672B54
u32 Fn_7100672B54(Obj672B54* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x120];
    u32 v0 = At<u32>(G_710196786C, 0);
    u32 t0 = (u32)(v0 + 0x1u);
    At<u32>(G_710196786C, 0) = t0;
    self->mUnk48 = t0;
    u64 m57;
    if ((((u32)a2 >> 0) & 1) != 0) {
        u64 m13;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = (u64)(u64)self;  // cold
        for (;;) {  // cold
            u64 r0 = Fn_7100672DA4(l2, (u8*)a1 + 0x38);  // cold
            if ((u32)((u32)r0 + 0x1u) == 0) {  // cold
                if (l2 == 0) {  // cold
                    l1 = r0;  // cold
                    continue;
                } else {
                    m13 = l2;  // cold
                    break;
                }
            } else {
                u32 v1 = self->mUnk18;  // cold
                if ((u32)r0 == v1) {  // cold
                    if (l2 == 0) {  // cold
                        l1 = r0;  // cold
                        continue;
                    } else {
                        m13 = l2;  // cold
                        break;
                    }
                } else {
                    u32 t1 = (u32)((u32)r0 & 0x1FFFFu);  // cold
                    u64 t2 = (u64)(((u64)t1 & 0xFFFFFFFF) << 4);  // cold
                    u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;  // cold
                    u64 v2 = At<u64>((void*)t3, 0x0);  // cold
                    u64 m9;  // cold
                    u64 m7;  // cold
                    if (v2 == 0) {  // cold
                        m9 = 0x0;  // cold
                        m7 = r0;  // cold
                    } else {
                        u32 v3 = At<u32>((void*)v2, 0x18);  // cold
                        u64 m6;  // cold
                        u64 m4;  // cold
                        if (v3 != (u32)r0) {  // cold
                            m6 = 0x0;  // cold
                            m4 = r0;  // cold
                        } else {
                            u32 v4 = (u32)At<u8>((void*)v2, 0x1C);  // cold
                            u32 t4 = (u32)(v4 & 0x6u);  // cold
                            u64 m3;  // cold
                            u64 m1;  // cold
                            if (t4 != 0x2u) {  // cold
                                m3 = 0x0;  // cold
                                m1 = r0;  // cold
                            } else {
                                u64 v5 = At<u64>((void*)v2, 0x0);  // cold
                                u64 v6 = At<u64>((void*)v5, 0x10);  // cold
                                u64 r1 = ((u64 (*)(u64))v6)(v2);  // cold
                                u64 m0;  // cold
                                if ((u32)r1 != 0xD898656Du) {  // cold
                                    m0 = 0x0;  // cold
                                } else {
                                    m0 = v2;  // cold
                                }
                                m3 = m0;  // cold
                                m1 = r1;  // cold
                            }
                            m6 = m3;  // cold
                            m4 = m1;  // cold
                        }
                        m9 = m6;  // cold
                        m7 = m4;  // cold
                    }
                    u32 v7 = At<u32>((void*)m9, 0x48);  // cold
                    u32 v8 = At<u32>(G_710196786C, 0);  // cold
                    if (v7 == v8) {  // cold
                        m13 = m9;  // cold
                        break;
                    } else {
                        At<u32>((void*)m9, 0x48) = v8;  // cold
                        if (0x0ull == 0) {  // cold
                            u64 nl1 = m7;  // cold
                            u64 nl2 = m9;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;
                        } else {
                            m13 = 0x0;  // cold
                            break;
                        }
                    }
                }
            }
        }
        m57 = m13;  // cold
    } else {
        u64 m52;
        f32 l3 = f0;
        f32 l4 = f1;
        f32 l5 = f2;
        f32 l6 = f3;
        f32 l7 = f4;
        f32 l8 = f5;
        f32 l9 = f6;
        f32 l10 = f7;
        u64 l11 = (u64)(u64)self;
        u64 l12 = (u64)(u64)a1;
        u64 l13 = (u64)(u64)self;
        u64 l14 = a3;
        u64 l15 = a4;
        u64 l16 = a5;
        u64 l17 = a6;
        u64 l18 = a7;
        for (;;) {
            u64 v9 = At<u64>((void*)l13, 0x10);
            At<u32>(frame, 0x98) = 0x6306DD21;
            At<u64>(frame, 0xA0) = 0x0;
            At<u64>(frame, 0x88) = l13;
            At<void*>(frame, 0x90) = (u8*)a1 + 0x38;
            u64 v10 = At<u64>((void*)v9, 0x58);
            u64 v11 = (u64)(s32)At<u32>((void*)v9, 0x50);
            At<u32>(frame, 0xA8) = 0xD898656D;
            At<void*>(frame, 0xB0) = (frame + 0x8);
            At<u8>(frame, 0x40) = 0x0;
            At<u32>(frame, 0x48) = 0xFFFFFFFF;
            At<u32>(frame, 0x70) = 0xFFFFFFFF;
            At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
            At<void*>(frame, 0x80) = (u8*)v9 + 0x40;
            u64 t5 = (u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x30u);
            At<void*>(frame, 0x8) = G_71017DE110;
            At<u64>(frame, 0x10) = v10;
            At<u64>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x58) = 0x0;
            At<u64>(frame, 0x60) = 0x0;
            At<u64>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x18) = t5;
            At<void*>(frame, 0x20) = (frame + 0x78);
            u64 m22;
            u64 m21;
            u32 m23;
            u64 m20;
            u64 m19;
            if ((u32)v11 == 0) {
                m22 = v10;  // cold
                m21 = t5;  // cold
                m23 = 0xFFFFFFFF;  // cold
                m20 = l12;  // cold
                m19 = l11;  // cold
            } else {
                Pair2 p2 = Fn_7100085A70((frame + 0x78), (frame + 0x10), t5, (frame + 0x28));
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v12 = At<u64>(frame, 0x10);
                u64 v13 = At<u64>(frame, 0x18);
                u32 v14 = At<u32>(frame, 0x70);
                m22 = v12;
                m21 = v13;
                m23 = v14;
                m20 = y2;
                m19 = r2;
            }
            u32 t6 = (u32)((m22 != m21) ? m23 : ~0x0u);
            if ((u32)(t6 + 0x1u) == 0) {
                m52 = l13;  // cold
                break;
            } else {
                u32 v15 = self->mUnk18;
                if (t6 == v15) {
                    m52 = l13;  // cold
                    break;
                } else {
                    u32 t7 = (u32)(t6 & 0x1FFFFu);
                    u64 t8 = (u64)(((u64)t7 & 0xFFFFFFFF) << 4);
                    u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
                    u64 v16 = At<u64>((void*)t9, 0x0);
                    u64 m45;
                    u64 m43;
                    u64 m44;
                    if (v16 == 0) {
                        m45 = 0x0;  // cold
                        m43 = m19;  // cold
                        m44 = m20;  // cold
                    } else {
                        u32 v17 = At<u32>((void*)v16, 0x18);
                        u64 m38;
                        u64 m36;
                        u64 m37;
                        if (v17 != t6) {
                            m38 = 0x0;  // cold
                            m36 = m19;  // cold
                            m37 = m20;  // cold
                        } else {
                            u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                            u32 t10 = (u32)(v18 & 0x6u);
                            u64 m31;
                            u64 m29;
                            u64 m30;
                            if (t10 != 0x2u) {
                                m31 = 0x0;  // cold
                                m29 = m19;  // cold
                                m30 = m20;  // cold
                            } else {
                                u64 v19 = At<u64>((void*)v16, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x10);
                                Pair2 p3 = ((Pair2 (*)(u64, u64, u64))v20)(v16, m20, m21);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u64 m24;
                                if ((u32)r3 != 0xD898656Du) {
                                    m24 = 0x0;  // cold
                                } else {
                                    m24 = v16;
                                }
                                m31 = m24;
                                m29 = r3;
                                m30 = y3;
                            }
                            m38 = m31;
                            m36 = m29;
                            m37 = m30;
                        }
                        m45 = m38;
                        m43 = m36;
                        m44 = m37;
                    }
                    u32 v21 = At<u32>((void*)m45, 0x48);
                    u32 v22 = At<u32>(G_710196786C, 0);
                    if (v21 == v22) {
                        m52 = m45;  // cold
                        break;
                    } else {
                        At<u32>((void*)m45, 0x48) = v22;
                        u64 nl11 = m43;
                        u64 nl12 = m44;
                        u64 nl13 = m45;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    }
                }
            }
        }
        m57 = m52;
    }
    u32 v23 = At<u32>((void*)m57, 0x18);
    return v23;
}
