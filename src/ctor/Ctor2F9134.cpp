// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002F9268(void*, u64) __asm__("Fn_71002F9268");
void Fn_71002F92CC(void*, void*, u64) __asm__("Fn_71002F92CC");
void Fn_7100388878(void*, u64) __asm__("Fn_7100388878");

struct Obj2F9134 {
    u8 mPad0[0xF8];
    u32 mUnkF8;  // 0xF8
    u8 mUnkFC;  // 0xFC
    u8 mPadFD[0x3];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x1C];
    u64 mUnk120;  // 0x120
};

u64 Init2F9134(Obj2F9134* self, u64 a1, u64 a2);

// 0x71002F9134
u64 Init2F9134(Obj2F9134* self, u64 a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(8) u8 loc28[0x8];
    u64 v0 = self->mUnk120;
    At<u64>(loc28, 0x0) = a2;
    u64 v1 = (u64)(s32)self->mUnkF8;
    u64 m57;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 << 3);
        u64 m34;
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            if (v2 == (u64)a2) {
                u64 t1 = (u64)&((u64*)(v0))[v1];
                if (l0 != t1) {
                    m34 = (u64)(u64)self;
                    break;
                } else {
                    u32 t2 = (u32)((u32)v1 + 0x1u);
                    u32 v3 = (u32)self->mUnkFC;
                    u32 m13;
                    u64 m10;
                    u64 m12;
                    u32 m9;
                    u64 m6;
                    u64 m8;
                    if ((t2 < 0x2u) || (!(v3 == 0))) {
                        m13 = v3;
                        m10 = (u64)(u64)self;
                        m12 = a2;
                    } else {
                        At<u64>(loc0, 0x0) = a2;
                        u64 t3 = (u64)(s32)t2;
                        self->mUnkFC = 0x1;
                        Fn_7100388878((u8*)self + 0x110, t3);
                        u64 v4 = (u64)(s32)self->mUnk100;
                        At<void*>(loc0, 0x8) = self;
                        if (!((u32)v4 == 0)) {
                            u64 v5 = At<u64>(loc0, 0x8);
                            u64 t4 = (u64)(v4 << 3);
                            u64 l2 = (u64)(u64)(u8*)v5 + 0x108;
                            u64 l3 = t4;
                            for (;;) {
                                Fn_71002F9268((u8*)self + 0x110, l2);
                                u64 t5 = (u64)(l3 - 0x8ull);
                                if (l3 != 0x8ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                    u64 nl3 = t5;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v6 = At<u64>(loc0, 0x0);
                        u64 v7 = At<u64>(loc0, 0x8);
                        u64 v8 = At<u64>((void*)v7, 0x118);
                        At<u64>((void*)v7, 0x120) = v8;
                        u32 v9 = (u32)At<u8>((void*)v7, 0xFC);
                        m9 = v9;
                        m6 = v7;
                        m8 = v6;
                        m13 = m9;
                        m10 = m6;
                        m12 = m8;
                    }
                    u64 m14;
                    if (m13 != 0) {
                        Fn_71002F92CC((u8*)m10 + 0x110, (loc28 + 0x0), m12);
                        u64 v10 = At<u64>((void*)m10, 0x118);
                        At<u64>((void*)m10, 0x120) = v10;
                        m14 = m10;
                    } else {
                        u64 v11 = (u64)(s32)At<u32>((void*)m10, 0x100);
                        u64 t6 = (u64)((u64)(u64)((u8*)m10 + 0x100) + (v11 << 3));
                        At<u64>((void*)t6, 0x8) = m12;
                        u32 v12 = At<u32>((void*)m10, 0x100);
                        u32 t7 = (u32)(v12 + 0x1u);
                        At<u32>((void*)m10, 0x100) = t7;
                        m14 = m10;
                    }
                    u32 v13 = At<u32>((void*)m14, 0xF8);
                    u32 t8 = (u32)(v13 + 0x1u);
                    At<u32>((void*)m14, 0xF8) = t8;
                    m34 = m14;
                    break;
                }
            } else {
                u64 t9 = (u64)(l1 - 0x8ull);
                if (l1 == 0x8ull) {
                    u32 t10 = (u32)((u32)v1 + 0x1u);
                    u32 v14 = (u32)self->mUnkFC;
                    u32 m30;
                    u64 m27;
                    u64 m29;
                    u32 m26;
                    u64 m23;
                    u64 m25;
                    if ((t10 < 0x2u) || (!(v14 == 0))) {
                        m30 = v14;
                        m27 = (u64)(u64)self;
                        m29 = a2;
                    } else {
                        At<u64>(loc0, 0x0) = a2;
                        u64 t11 = (u64)(s32)t10;
                        self->mUnkFC = 0x1;
                        Fn_7100388878((u8*)self + 0x110, t11);
                        u64 v15 = (u64)(s32)self->mUnk100;
                        At<void*>(loc0, 0x8) = self;
                        if (!((u32)v15 == 0)) {
                            u64 v16 = At<u64>(loc0, 0x8);
                            u64 t12 = (u64)(v15 << 3);
                            u64 l4 = (u64)(u64)(u8*)v16 + 0x108;
                            u64 l5 = t12;
                            for (;;) {
                                Fn_71002F9268((u8*)self + 0x110, l4);
                                u64 t13 = (u64)(l5 - 0x8ull);
                                if (l5 != 0x8ull) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                    u64 nl5 = t13;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v17 = At<u64>(loc0, 0x0);
                        u64 v18 = At<u64>(loc0, 0x8);
                        u64 v19 = At<u64>((void*)v18, 0x118);
                        At<u64>((void*)v18, 0x120) = v19;
                        u32 v20 = (u32)At<u8>((void*)v18, 0xFC);
                        m26 = v20;
                        m23 = v18;
                        m25 = v17;
                        m30 = m26;
                        m27 = m23;
                        m29 = m25;
                    }
                    u64 m31;
                    if (m30 != 0) {
                        Fn_71002F92CC((u8*)m27 + 0x110, (loc28 + 0x0), m29);
                        u64 v21 = At<u64>((void*)m27, 0x118);
                        At<u64>((void*)m27, 0x120) = v21;
                        m31 = m27;
                    } else {
                        u64 v22 = (u64)(s32)At<u32>((void*)m27, 0x100);
                        u64 t14 = (u64)((u64)(u64)((u8*)m27 + 0x100) + (v22 << 3));
                        At<u64>((void*)t14, 0x8) = m29;
                        u32 v23 = At<u32>((void*)m27, 0x100);
                        u32 t15 = (u32)(v23 + 0x1u);
                        At<u32>((void*)m27, 0x100) = t15;
                        m31 = m27;
                    }
                    u32 v24 = At<u32>((void*)m31, 0xF8);
                    u32 t16 = (u32)(v24 + 0x1u);
                    At<u32>((void*)m31, 0xF8) = t16;
                    m34 = m31;
                    break;
                } else {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
        m57 = m34;
    } else {
        u64 t17 = (u64)(v0 + (v1 << 3));
        u64 m54;
        if (v0 != t17) {
            m54 = (u64)(u64)self;
        } else {
            u32 t18 = (u32)((u32)v1 + 0x1u);
            u32 v25 = (u32)self->mUnkFC;
            u32 m50;
            u64 m47;
            u64 m49;
            u32 m46;
            u64 m43;
            u64 m45;
            if ((t18 < 0x2u) || (!(v25 == 0))) {
                m50 = v25;
                m47 = (u64)(u64)self;
                m49 = a2;
            } else {
                At<u64>(loc0, 0x0) = a2;
                u64 t19 = (u64)(s32)t18;
                self->mUnkFC = 0x1;
                Fn_7100388878((u8*)self + 0x110, t19);
                u64 v26 = (u64)(s32)self->mUnk100;
                At<void*>(loc0, 0x8) = self;
                if (!((u32)v26 == 0)) {
                    u64 v27 = At<u64>(loc0, 0x8);
                    u64 t20 = (u64)(v26 << 3);
                    u64 l6 = (u64)(u64)(u8*)v27 + 0x108;
                    u64 l7 = t20;
                    for (;;) {
                        Fn_71002F9268((u8*)self + 0x110, l6);
                        u64 t21 = (u64)(l7 - 0x8ull);
                        if (l7 != 0x8ull) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                            u64 nl7 = t21;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v28 = At<u64>(loc0, 0x0);
                u64 v29 = At<u64>(loc0, 0x8);
                u64 v30 = At<u64>((void*)v29, 0x118);
                At<u64>((void*)v29, 0x120) = v30;
                u32 v31 = (u32)At<u8>((void*)v29, 0xFC);
                m46 = v31;
                m43 = v29;
                m45 = v28;
                m50 = m46;
                m47 = m43;
                m49 = m45;
            }
            u64 m51;
            if (m50 != 0) {
                Fn_71002F92CC((u8*)m47 + 0x110, (loc28 + 0x0), m49);
                u64 v32 = At<u64>((void*)m47, 0x118);
                At<u64>((void*)m47, 0x120) = v32;
                m51 = m47;
            } else {
                u64 v33 = (u64)(s32)At<u32>((void*)m47, 0x100);
                u64 t22 = (u64)((u64)(u64)((u8*)m47 + 0x100) + (v33 << 3));
                At<u64>((void*)t22, 0x8) = m49;
                u32 v34 = At<u32>((void*)m47, 0x100);
                u32 t23 = (u32)(v34 + 0x1u);
                At<u32>((void*)m47, 0x100) = t23;
                m51 = m47;
            }
            u32 v35 = At<u32>((void*)m51, 0xF8);
            u32 t24 = (u32)(v35 + 0x1u);
            At<u32>((void*)m51, 0xF8) = t24;
            m54 = m51;
        }
        m57 = m54;
    }
    return m57;
}
