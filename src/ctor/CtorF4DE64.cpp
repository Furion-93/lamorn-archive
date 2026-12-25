// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71018D9274[] __asm__("g_71018D9274") __attribute__((aligned(4)));
void Fn_71009980E8(void*) __asm__("Fn_71009980E8");
void Fn_7100A52138(void*, u32) __asm__("Fn_7100A52138");
u64 Fn_7100A521A8(void*, u32, void*, u32) __asm__("Fn_7100A521A8");
Pair2 Fn_7100BED6C0(void*, void*) __asm__("Fn_7100BED6C0");
u64 Fn_CEntityComponent_SendState(u64, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_InitF4E29C(void*, void*) __asm__("_Z10InitF4E29CP9ObjF4E29CPhf");
Pair2 Fn_InitF4E49C(void*, void*) __asm__("_Z10InitF4E49CP9ObjF4E49CPhf");

struct ObjF4DE64 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x9C];
    u64 mUnk128;  // 0x128
    u8 mPad130[0xA8];
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u8 mPad1E0[0x10];
    f32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x4];
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u32 mUnk200;  // 0x200
    f32 mUnk204;  // 0x204
    u8 mPad208[0x2];
    u8 mUnk20A;  // 0x20A
    u8 mUnk20B;  // 0x20B
    u8 mUnk20C;  // 0x20C
    u8 mUnk20D;  // 0x20D
    u8 mUnk20E;  // 0x20E
};

u64 InitF4DE64(ObjF4DE64* self, u8* a1, f32 f0);

// 0x7100F4DE64
u64 InitF4DE64(ObjF4DE64* self, u8* a1, f32 f0) {
    u32 v0 = (u32)self->mUnk20C;
    u32 v1 = (u32)self->mUnk20B;
    u32 t0 = (u32)(v0 | v1);
    u64 m4;
    u64 m5;
    if (t0 == 0) {
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    } else {
        Pair2 p0 = Fn_InitF4E29C(self, a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m4 = r0;
        m5 = y0;
    }
    u32 v2 = (u32)self->mUnk20E;
    u32 v3 = (u32)self->mUnk20D;
    u32 t1 = (u32)(v3 | v2);
    u64 m10;
    u64 m11;
    if (t1 == 0) {
        m10 = m4;
        m11 = m5;
    } else {
        Pair2 p1 = Fn_InitF4E49C(self, a1);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m10 = r1;
        m11 = y1;
    }
    u32 v4 = self->mUnk1DC;
    u32 v5 = self->mUnk1D8;
    u64 m22;
    u64 m23;
    if ((s32)v4 <= (s32)v5) {
        At<u32>(self, 0x1F4) = 0x0;
        m22 = m10;
        m23 = m11;
    } else {
        f32 v6 = At<f32>(self, 0x1F4);
        f32 t2 = v6 + f0;
        u64 v7 = self->mUnk30;
        At<f32>(self, 0x1F4) = t2;
        f32 v8 = At<f32>((void*)v7, 0x34);
        u64 m16;
        u64 m17;
        if (!(t2 >= v8)) {
            m16 = m10;
            m17 = m11;
        } else {
            At<u32>(self, 0x1F4) = 0x0;
            Pair2 p2 = Fn_7100BED6C0(self, a1);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m16 = r2;
            m17 = y2;
        }
        m22 = m16;
        m23 = m17;
    }
    u64 v9 = At<u64>(a1, 0x6F0298);
    u64 v10 = At<u64>((void*)v9, 0x8);
    u64 v11 = At<u64>((void*)v10, 0x1D0);
    u32 v12 = (u32)At<u8>((void*)v11, 0x134);
    u64 v13 = At<u64>((void*)v11, 0x190);
    u32 t3 = (u32)((v12 != 0x0u) ? 1 : 0);
    u32 m25;
    if ((v12 == 0x0u) ? v13 != 0x0ull : 1) {
        u32 m24;  // cold
        if ((v12 == 0x0u) ? v13 == 0x0ull : 1) {  // cold
            m24 = t3;  // cold
        } else {
            u32 v14 = (u32)At<u8>((void*)v13, 0x6F6);  // cold
            u32 t4 = (u32)((v14 != 0x0u) ? 1 : 0);  // cold
            m24 = t4;  // cold
        }
        m25 = m24;  // cold
    } else {
        m25 = 0x0;
    }
    u32 v15 = self->mUnk200;
    u32 v16 = self->mUnk1DC;
    u64 m50;
    if ((s32)v15 <= (s32)v16) {
        m50 = m22;
    } else {
        u32 v17 = self->mUnk1D8;
        u64 m47;
        if ((s32)v16 >= (s32)v17) {
            m47 = m22;
        } else {
            u32 v18 = (u32)self->mUnk20B;
            u64 m44;
            if (v18 != 0) {
                m44 = m22;
            } else {
                u32 v19 = (u32)self->mUnk20D;
                u64 m41;
                if (v19 != 0) {
                    m41 = m22;
                } else {
                    u64 m38;
                    if (m25 != 0) {
                        m38 = m22;
                    } else {
                        u64 v20 = self->mUnk30;
                        f32 v21 = self->mUnk1F0;
                        f32 v22 = At<f32>((void*)v20, 0x2C);
                        f32 v23 = At<f32>(G_71013BECC8, 0);
                        f32 t5 = v22 + v23;
                        f32 v24 = At<f32>(G_71013BEC88, 0);
                        f32 t6 = (t5 >= 0.0f) ? v22 : v24;
                        f32 m34;
                        u64 m35;
                        if (!(v21 >= t6)) {
                            f32 t7 = v21 + f0;
                            m34 = t7;
                            m35 = m22;
                        } else {
                            u64 v25 = (u64)(s32)self->mUnk88;
                            f32 m31;
                            u64 m32;
                            if ((u32)v25 == 0) {
                                f32 t8 = v21 + f0;
                                m31 = t8;
                                m32 = m22;
                            } else {
                                u64 v26 = self->mUnk128;
                                u64 t9 = (u64)(v25 << 2);
                                f32 m26;
                                u64 m27;
                                f32 l0 = v21;
                                f32 l1 = t6;
                                f32 l2 = v24;
                                u64 l3 = m22;
                                u64 l4 = m23;
                                u64 l5 = v26;
                                u64 l6 = t9;
                                for (;;) {  // warm 1
                                    u32 v27 = At<u32>((void*)l5, 0x0);  // warm 1
                                    if ((u32)(v27 + 0x1u) == 0) {  // warm 1
                                        u64 t10 = (u64)(l6 - 0x4ull);  // warm 1
                                        if (l6 != 0x4ull) {  // warm 1
                                            u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                            u64 nl6 = t10;  // warm 1
                                            l5 = nl5;  // warm 1
                                            l6 = nl6;  // warm 1
                                            continue;  // warm 1
                                        } else {
                                            f32 v28 = self->mUnk1F0;  // warm 1
                                            f32 t11 = v28 + f0;  // warm 1
                                            m26 = t11;  // warm 1
                                            m27 = l3;  // warm 1
                                            break;  // warm 1
                                        }
                                    } else {
                                        u64 t12 = (u64)((u64)v27 & 0x1FFFFull);  // warm 1
                                        u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];  // warm 1
                                        u64 v29 = At<u64>((void*)t14, 0x0);  // warm 1
                                        if (v29 == 0) {  // warm 1
                                            u64 t15 = (u64)(l6 - 0x4ull);  // warm 1
                                            if (l6 != 0x4ull) {  // warm 1
                                                u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                                u64 nl6 = t15;  // warm 1
                                                l5 = nl5;  // warm 1
                                                l6 = nl6;  // warm 1
                                                continue;  // warm 1
                                            } else {
                                                f32 v30 = self->mUnk1F0;  // warm 1
                                                f32 t16 = v30 + f0;  // warm 1
                                                m26 = t16;  // warm 1
                                                m27 = l3;  // warm 1
                                                break;  // warm 1
                                            }
                                        } else {
                                            u32 v31 = At<u32>((void*)v29, 0x18);  // warm 1
                                            if (v31 != v27) {  // warm 1
                                                u64 t17 = (u64)(l6 - 0x4ull);  // warm 1
                                                if (l6 != 0x4ull) {  // warm 1
                                                    u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                                    u64 nl6 = t17;  // warm 1
                                                    l5 = nl5;  // warm 1
                                                    l6 = nl6;  // warm 1
                                                    continue;  // warm 1
                                                } else {
                                                    f32 v32 = self->mUnk1F0;  // warm 1
                                                    f32 t18 = v32 + f0;  // warm 1
                                                    m26 = t18;  // warm 1
                                                    m27 = l3;  // warm 1
                                                    break;  // warm 1
                                                }
                                            } else {
                                                u32 v33 = (u32)At<u8>((void*)v29, 0x1C);  // warm 1
                                                u32 t19 = (u32)(v33 & 0x6u);  // warm 1
                                                if (t19 != 0x2u) {  // warm 1
                                                    u64 t20 = (u64)(l6 - 0x4ull);  // warm 1
                                                    if (l6 != 0x4ull) {  // warm 1
                                                        u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                                        u64 nl6 = t20;  // warm 1
                                                        l5 = nl5;  // warm 1
                                                        l6 = nl6;  // warm 1
                                                        continue;  // warm 1
                                                    } else {
                                                        f32 v34 = self->mUnk1F0;  // warm 1
                                                        f32 t21 = v34 + f0;  // warm 1
                                                        m26 = t21;  // warm 1
                                                        m27 = l3;  // warm 1
                                                        break;  // warm 1
                                                    }
                                                } else {
                                                    u64 v35 = At<u64>((void*)v29, 0x0);  // warm 1
                                                    u64 v36 = At<u64>((void*)v35, 0x10);  // warm 1
                                                    Pair2 p3 = ((Pair2 (*)(u64, f32, f32, f32))v36)(v29, l0, l1, l2);  // warm 1
                                                    u64 r3 = p3.x;  // warm 1
                                                    u64 y3 = p3.y;  // warm 1
                                                    if ((u32)r3 != 0x43D125C9u) {  // warm 1
                                                        u64 t22 = (u64)(l6 - 0x4ull);  // warm 1
                                                        if (l6 != 0x4ull) {  // warm 1
                                                            f32 nl0 = 0.0f;  // warm 1
                                                            f32 nl1 = 0.0f;  // warm 1
                                                            f32 nl2 = 0.0f;  // warm 1
                                                            u64 nl3 = r3;  // warm 1
                                                            u64 nl4 = y3;  // warm 1
                                                            u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                                            u64 nl6 = t22;  // warm 1
                                                            l0 = nl0;  // warm 1
                                                            l1 = nl1;  // warm 1
                                                            l2 = nl2;  // warm 1
                                                            l3 = nl3;  // warm 1
                                                            l4 = nl4;  // warm 1
                                                            l5 = nl5;  // warm 1
                                                            l6 = nl6;  // warm 1
                                                            continue;  // warm 1
                                                        } else {
                                                            f32 v37 = self->mUnk1F0;  // warm 1
                                                            f32 t23 = v37 + f0;  // warm 1
                                                            m26 = t23;  // warm 1
                                                            m27 = r3;  // warm 1
                                                            break;  // warm 1
                                                        }
                                                    } else {
                                                        u32 v38 = (u32)At<u8>((void*)v29, 0x1C);  // warm 1
                                                        u32 t24 = (u32)(v38 & 0xF8u);  // warm 1
                                                        if (t24 != 0xD8u) {  // warm 1
                                                            u64 t25 = (u64)(l6 - 0x4ull);  // warm 1
                                                            if (l6 != 0x4ull) {  // warm 1
                                                                f32 nl0 = 0.0f;  // warm 1
                                                                f32 nl1 = 0.0f;  // warm 1
                                                                f32 nl2 = 0.0f;  // warm 1
                                                                u64 nl3 = r3;  // warm 1
                                                                u64 nl4 = y3;  // warm 1
                                                                u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                                                u64 nl6 = t25;  // warm 1
                                                                l0 = nl0;  // warm 1
                                                                l1 = nl1;  // warm 1
                                                                l2 = nl2;  // warm 1
                                                                l3 = nl3;  // warm 1
                                                                l4 = nl4;  // warm 1
                                                                l5 = nl5;  // warm 1
                                                                l6 = nl6;  // warm 1
                                                                continue;  // warm 1
                                                            } else {
                                                                f32 v39 = self->mUnk1F0;  // warm 1
                                                                f32 t26 = v39 + f0;  // warm 1
                                                                m26 = t26;  // warm 1
                                                                m27 = r3;  // warm 1
                                                                break;  // warm 1
                                                            }
                                                        } else {
                                                            u64 v40 = At<u64>((void*)v29, 0x20);  // warm 1
                                                            u64 v41 = At<u64>(a1, 0x6F0260);  // warm 1
                                                            u64 v42 = At<u64>((void*)v40, 0x90);  // warm 1
                                                            u64 v43 = At<u64>((void*)v41, 0x0);  // warm 1
                                                            u32 v44 = At<u32>((void*)v42, 0xC);  // warm 1
                                                            u32 v45 = At<u32>((void*)v43, 0xC);  // warm 1
                                                            if (v44 == v45) {  // warm 1
                                                                u32 v46 = At<u32>(G_71018D9274, 0);  // cold
                                                                u64 r4 = Fn_CEntityComponent_SendState(v29, (u64)v46, a1);  // cold
                                                                m26 = 0.0f;  // cold
                                                                m27 = r4;  // cold
                                                                break;  // warm 1
                                                            } else {
                                                                u64 t27 = (u64)(l6 - 0x4ull);  // warm 1
                                                                if (l6 != 0x4ull) {  // warm 1
                                                                    f32 nl0 = 0.0f;  // warm 1
                                                                    f32 nl1 = 0.0f;  // warm 1
                                                                    f32 nl2 = 0.0f;  // warm 1
                                                                    u64 nl3 = r3;  // warm 1
                                                                    u64 nl4 = y3;  // warm 1
                                                                    u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                                                    u64 nl6 = t27;  // warm 1
                                                                    l0 = nl0;  // warm 1
                                                                    l1 = nl1;  // warm 1
                                                                    l2 = nl2;  // warm 1
                                                                    l3 = nl3;  // warm 1
                                                                    l4 = nl4;  // warm 1
                                                                    l5 = nl5;  // warm 1
                                                                    l6 = nl6;  // warm 1
                                                                    continue;  // warm 1
                                                                } else {
                                                                    f32 v47 = self->mUnk1F0;  // warm 1
                                                                    f32 t28 = v47 + f0;  // warm 1
                                                                    m26 = t28;  // warm 1
                                                                    m27 = r3;  // warm 1
                                                                    break;  // warm 1
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                m31 = m26;
                                m32 = m27;
                            }
                            m34 = m31;
                            m35 = m32;
                        }
                        self->mUnk1F0 = m34;
                        m38 = m35;
                    }
                    m41 = m38;
                }
                m44 = m41;
            }
            m47 = m44;
        }
        m50 = m47;
    }
    u32 v48 = (u32)self->mUnk20A;
    if (v48 != 0) {
        return m50;
    } else {
        f32 v49 = self->mUnk204;
        f32 t29 = v49 - f0;
        f32 t30 = 0.0f - t29;
        f32 t31 = (t30 >= 0.0f) ? 0.0f : t29;
        self->mUnk204 = t31;
        if (!(t31 <= 0.0f)) {
            return m50;
        } else {
            u32 v50 = self->mUnk1F8;
            if (((v50 >> 31) & 1) == 0) {
                u32 t32 = (u32)(v50 - 0x1u);  // cold
                self->mUnk1F8 = t32;  // cold
                Fn_7100A52138(self, 0x0);  // cold
                Fn_71009980E8(self);  // cold
                u32 v51 = self->mUnk1F8;  // cold
                return Fn_7100A521A8(self, 0xA77B6395, a1, (u64)v51);  // cold
            } else {
                self->mUnk1FC = 0x0;
                return m50;
            }
        }
    }
}
