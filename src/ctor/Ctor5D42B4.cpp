// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710029D098(u64, u64) __asm__("Fn_710029D098");
Pair2 Fn_71004EA490(u64, void*) __asm__("Fn_71004EA490");
u64 Fn_71005D443C(void*, u64) __asm__("Fn_71005D443C");
Pair2 Fn_NodeOwner7524DC_AnyFound(u64, u64) __asm__("_ZNK15NodeOwner7524DC8AnyFoundEj");
Pair2 Fn_ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj5D42B4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u8 mUnkA8;  // 0xA8
};

void Init5D42B4(Obj5D42B4* self, u64 a1, u8* a2, f32 f0);

// 0x71005D42B4
void Init5D42B4(Obj5D42B4* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkA0;
    u64 m51;
    if (((v0 >> 31) & 1) != 0) {
        m51 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x18);
        u64 m49;
        if ((s32)v2 <= (s32)v0) {
            m49 = (u64)(u64)self;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x20);
            u64 m47;
            if (v3 == 0) {
                m47 = (u64)(u64)self;
            } else {
                u32 v4 = (u32)self->mUnkA8;
                u64 m45;
                if (v4 != 0) {
                    u32 v5 = (u32)At<u8>((void*)v1, 0x2D);
                    u64 t0 = (u64)(v3 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x98u);
                    u64 m42;
                    if (v5 != 0) {
                        u32 v6 = At<u32>(a2, 0x8);
                        u64 m24;
                        if ((u32)(v6 + 0x1u) == 0) {
                            u32 v7 = self->mUnk90;
                            u64 m11;
                            if (v7 == 0) {
                                m11 = (u64)v6;
                            } else {
                                u64 v8 = self->mUnk98;
                                u64 t1 = (u64)(v3 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x98u);
                                u64 t2 = (u64)(t1 + 0x8Dull);
                                u64 m7;
                                f32 l0 = f0;
                                u64 l1 = (u64)(u64)self;
                                u64 l2 = v8;
                                for (;;) {
                                    u32 v9 = At<u32>((void*)l2, 0x0);
                                    Pair2 p0 = Fn_ResolveTargetDF31EC16(a1, (u64)v9);
                                    u64 r0 = p0.x;
                                    u64 y0 = p0.y;
                                    u64 m4;
                                    u64 m5;
                                    if (r0 == 0) {
                                        m4 = r0;
                                        m5 = y0;
                                    } else {
                                        Pair2 p1 = Fn_710029D098(r0, t0);
                                        u64 r1 = p1.x;
                                        u64 y1 = p1.y;
                                        u64 m2;
                                        u64 m3;
                                        if ((u32)((u32)r1 + 0x1u) == 0) {
                                            m2 = r1;
                                            m3 = y1;
                                        } else {
                                            Pair2 p2 = Fn_NodeOwner7524DC_AnyFound(r0, (u64)(u32)r1);
                                            u64 r2 = p2.x;
                                            u64 y2 = p2.y;
                                            u64 m0;
                                            u64 m1;
                                            if ((((u32)r2 >> 0) & 1) == 0) {
                                                m0 = r2;
                                                m1 = y2;
                                            } else {
                                                At<u32>(frame, 0x8) = (u32)r1;
                                                At<u8>(frame, 0xC) = 0x1;
                                                u32 v10 = (u32)At<u8>((void*)t2, 0x0);
                                                u32 t3 = (u32)(v10 ^ 0x1u);
                                                At<u8>(frame, 0xD) = (u8)t3;
                                                Pair2 p3 = Fn_71004EA490(r0, (frame + 0x8));
                                                u64 r3 = p3.x;
                                                u64 y3 = p3.y;
                                                m0 = r3;
                                                m1 = y3;
                                            }
                                            m2 = m0;
                                            m3 = m1;
                                        }
                                        m4 = m2;
                                        m5 = m3;
                                    }
                                    u64 v11 = self->mUnk98;
                                    u64 v12 = (u64)(s32)self->mUnk90;
                                    u64 t4 = (u64)(v11 + (v12 << 2));
                                    if ((u64)(u64)((u8*)l2 + 0x4) != t4) {
                                        u64 nl1 = m4;
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m7 = m5;
                                        break;
                                    }
                                }
                                m11 = m7;
                            }
                            m24 = m11;
                        } else {
                            Pair2 p4 = Fn_ResolveTargetDF31EC16(a1, (u64)v6);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 m20;
                            if (r4 == 0) {
                                m20 = y4;
                            } else {
                                Pair2 p5 = Fn_710029D098(r4, t0);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                u64 m17;
                                if ((u32)((u32)r5 + 0x1u) == 0) {
                                    m17 = y5;
                                } else {
                                    Pair2 p6 = Fn_NodeOwner7524DC_AnyFound(r4, (u64)(u32)r5);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    u64 m15;
                                    if ((((u32)r6 >> 0) & 1) == 0) {
                                        m15 = y6;
                                    } else {
                                        At<u32>(frame, 0x8) = (u32)r5;
                                        At<u8>(frame, 0xC) = 0x1;
                                        u64 t5 = (u64)(v3 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x98u);
                                        u32 v13 = (u32)At<u8>((void*)t5, 0x8D);
                                        u32 t6 = (u32)(v13 ^ 0x1u);
                                        At<u8>(frame, 0xD) = (u8)t6;
                                        Pair2 p7 = Fn_71004EA490(r4, (frame + 0x8));
                                        u64 r7 = p7.x;
                                        u64 y7 = p7.y;
                                        m15 = y7;
                                    }
                                    m17 = m15;
                                }
                                m20 = m17;
                            }
                            m24 = m20;
                        }
                        m42 = m24;
                    } else {
                        u32 v14 = self->mUnk90;
                        u64 m38;
                        if (v14 == 0) {
                            m38 = a1;
                        } else {
                            u64 v15 = self->mUnk98;
                            u64 t7 = (u64)(v3 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x98u);
                            u64 t8 = (u64)(t7 + 0x8Dull);
                            u64 m34;
                            f32 l3 = f0;
                            u64 l4 = (u64)(u64)self;
                            u64 l5 = v15;
                            for (;;) {
                                u32 v16 = At<u32>((void*)l5, 0x0);
                                Pair2 p8 = Fn_ResolveTargetDF31EC16(a1, (u64)v16);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u64 m31;
                                u64 m32;
                                if (r8 == 0) {
                                    m31 = r8;
                                    m32 = y8;
                                } else {
                                    Pair2 p9 = Fn_710029D098(r8, t0);
                                    u64 r9 = p9.x;
                                    u64 y9 = p9.y;
                                    u64 m29;
                                    u64 m30;
                                    if ((u32)((u32)r9 + 0x1u) == 0) {
                                        m29 = r9;
                                        m30 = y9;
                                    } else {
                                        Pair2 p10 = Fn_NodeOwner7524DC_AnyFound(r8, (u64)(u32)r9);
                                        u64 r10 = p10.x;
                                        u64 y10 = p10.y;
                                        u64 m27;
                                        u64 m28;
                                        if ((((u32)r10 >> 0) & 1) == 0) {
                                            m27 = r10;
                                            m28 = y10;
                                        } else {
                                            At<u32>(frame, 0x8) = (u32)r9;
                                            At<u8>(frame, 0xC) = 0x1;
                                            u32 v17 = (u32)At<u8>((void*)t8, 0x0);
                                            u32 t9 = (u32)(v17 ^ 0x1u);
                                            At<u8>(frame, 0xD) = (u8)t9;
                                            Pair2 p11 = Fn_71004EA490(r8, (frame + 0x8));
                                            u64 r11 = p11.x;
                                            u64 y11 = p11.y;
                                            m27 = r11;
                                            m28 = y11;
                                        }
                                        m29 = m27;
                                        m30 = m28;
                                    }
                                    m31 = m29;
                                    m32 = m30;
                                }
                                u64 v18 = self->mUnk98;
                                u64 v19 = (u64)(s32)self->mUnk90;
                                u64 t10 = (u64)(v18 + (v19 << 2));
                                if ((u64)(u64)((u8*)l5 + 0x4) != t10) {
                                    u64 nl4 = m31;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m34 = m32;
                                    break;
                                }
                            }
                            m38 = m34;
                        }
                        m42 = m38;
                    }
                    self->mUnkA8 = 0x0;
                    self->mUnk90 = 0x0;
                    u64 r12 = Fn_71005D443C(self, m42);
                    m45 = r12;
                } else {
                    m45 = (u64)(u64)self;
                }
                m47 = m45;
            }
            m49 = m47;
        }
        m51 = m49;
    }

}
