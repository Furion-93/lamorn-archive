// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003EFBA0(u64, void*) __asm__("Fn_71003EFBA0");
void Fn_71003EFC60(u64) __asm__("Fn_71003EFC60");

struct Obj3EF3A4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Get3EF3A4(Obj3EF3A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003EF3A4
u64 Get3EF3A4(Obj3EF3A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if ((u32)((u32)a1 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 v0 = self->mUnk00;
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)&((Stride<16>*)(v0))[t0];
        u64 t2 = (u64)((u8*)t1) + 0x570128ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != (u32)a1) {
                return (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    if (v4 == 0) {
                        return (u64)(u64)self;
                    } else {
                        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0xA8);
                        u64 m40;
                        u64 m41;
                        if ((u32)v5 == 0) {
                            m40 = (u64)(u64)self;
                            m41 = a1;
                        } else {
                            u64 v6 = self->mUnk08;
                            u64 v7 = self->mUnk10;
                            u64 m34;
                            u64 m35;
                            f32 l0 = f0;
                            f32 l1 = f1;
                            f32 l2 = f2;
                            f32 l3 = f3;
                            f32 l4 = f4;
                            f32 l5 = f5;
                            f32 l6 = f6;
                            f32 l7 = f7;
                            u64 l8 = (u64)(u64)self;
                            u64 l9 = a1;
                            u64 l10 = a2;
                            u64 l11 = 0x0;
                            u64 l12 = a3;
                            u64 l13 = a4;
                            u64 l14 = a5;
                            u64 l15 = a6;
                            u64 l16 = a7;
                            for (;;) {
                                u64 v8 = At<u64>((void*)v4, 0xD0);
                                u64 t4 = (u64)((u8*)v8) + (l11 << 2);
                                u32 v9 = At<u32>((void*)t4, 0x0);
                                u64 m28;
                                u64 m29;
                                if (v9 == 0xFBBDACDu) {
                                    u64 v10 = At<u64>((void*)v4, 0xB0);
                                    u64 t5 = (u64)((u8*)v10) + (l11 << 2);
                                    u32 v11 = At<u32>((void*)t5, 0x0);
                                    u64 m22;
                                    u64 m23;
                                    u64 m16;
                                    u64 m17;
                                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)v6, v11);
                                    if (!ent0) {
                                        m16 = l8;
                                        m17 = l9;
                                    } else {
                                        u64 m10;
                                        u64 m11;
                                        u64 m4;
                                        u64 m5;
                                        u64 v12 = (u64)ent0;
                                        u64 v15 = At<u64>((void*)v7, 0x0);
                                        u64 v16 = At<u64>((void*)v15, 0x10);
                                        Pair2 p0 = ((Pair2 (*)(u64, u64, u64))v16)(v7, v6, v12);
                                        u64 r0 = p0.x;
                                        u64 y0 = p0.y;
                                        m4 = r0;
                                        m5 = y0;
                                        m10 = m4;
                                        m11 = m5;
                                        m16 = m10;
                                        m17 = m11;
                                    }
                                    m22 = m16;
                                    m23 = m17;
                                    m28 = m22;
                                    m29 = m23;
                                } else {
                                    m28 = l8;
                                    m29 = l9;
                                }
                                if (v5 != (u64)((u64)l11 + 0x1)) {
                                    u64 nl8 = m28;
                                    u64 nl9 = m29;
                                    u64 nl11 = (u64)((u64)l11 + 0x1);
                                    l8 = nl8;
                                    l9 = nl9;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m34 = m28;
                                    m35 = m29;
                                    break;
                                }
                            }
                            m40 = m34;
                            m41 = m35;
                        }
                        u64 v17 = At<u64>((void*)v4, 0xF0);
                        u64 v18 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m51;
                        if ((u32)v18 == 0) {
                            u64 t10 = (u64)(v17 + (v18 << 2));  // cold
                            u64 m42;  // cold
                            if (v17 == t10) {  // cold
                                m42 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {  // cold
                                u64 v19 = At<u64>((void*)v4, 0xB0);
                                u64 t11 = (u64)(v17 - v17);
                                u64 t12 = (u64)(v19 + t11);
                                m42 = t12;
                            }
                            m51 = m42;  // cold
                        } else {
                            u64 t13 = (u64)(v18 << 2);
                            u64 m45;
                            u64 l17 = v17;
                            u64 l18 = t13;
                            for (;;) {
                                u32 v20 = At<u32>((void*)l17, 0x0);
                                if (v20 == 0x754A65EFu) {
                                    u64 t14 = (u64)&((f32*)(v17))[v18];
                                    if ((u8*)l17 == (u8*)t14) {
                                        m45 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v21 = At<u64>((void*)v4, 0xB0);
                                        u64 t15 = (u64)(l17 - v17);
                                        u64 t16 = (u64)(v21 + t15);
                                        m45 = t16;
                                        break;
                                    }
                                } else {
                                    u64 t17 = (u64)(l18 - 0x4ull);
                                    if (l18 != 0x4ull) {
                                        u64 nl17 = (u64)((u64)l17 + 0x4);
                                        u64 nl18 = t17;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        m45 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m51 = m45;
                        }
                        u32 v22 = At<u32>((void*)m51, 0x0);
                        if ((u32)(v22 + 0x1u) != 0) {
                            u64 v23 = self->mUnk08;  // cold
                            u64 t18 = (u64)((u64)v22 & 0x1FFFFull);  // cold
                            u64 t19 = (u64)(v23 + (t18 << 4));  // cold
                            u64 t20 = (u64)((u8*)t19) + 0x570160ull;  // cold
                            u64 v24 = At<u64>((void*)t20, 0x0);  // cold
                            if (v24 == 0) {  // cold
                                return m40;  // cold
                            } else {
                                u32 v25 = At<u32>((void*)v24, 0x18);  // cold
                                if (v25 != v22) {  // cold
                                    return m40;  // cold
                                } else {
                                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);  // cold
                                    u32 t21 = (u32)(v26 & 0x6u);  // cold
                                    if (t21 != 0x2u) {  // cold
                                        return m40;  // cold
                                    } else {
                                        u64 v27 = At<u64>((void*)v24, 0x0);  // cold
                                        u64 v28 = At<u64>((void*)v27, 0x10);  // cold
                                        u64 r1 = ((u64 (*)(u64, u64, u64))v28)(v24, m41, 0x0);  // cold
                                        if ((u32)r1 != 0x754A65EFu) {  // cold
                                            return r1;  // cold
                                        } else {
                                            u64 v29 = At<u64>((void*)v24, 0x0);  // cold
                                            u64 v30 = At<u64>((void*)v29, 0x10);  // cold
                                            u64 r2 = ((u64 (*)(u64))v30)(v24);  // cold
                                            if ((u32)r2 != 0x754A65EFu) {  // cold
                                                return r2;  // cold
                                            } else {
                                                u64 v31 = self->mUnk18;  // cold
                                                Fn_71003EFC60(v31);  // cold
                                                u64 v32 = self->mUnk18;  // cold
                                                return Fn_71003EFBA0(v32, (u8*)v24 + 0x18);  // cold
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            return m40;
                        }
                    }
                }
            }
        }
    }
}
