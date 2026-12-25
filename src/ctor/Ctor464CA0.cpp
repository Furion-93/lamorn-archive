// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710022D49C(void*, u64) __asm__("Fn_710022D49C");
u64 Fn_7100464F50(void*, u64, void*, void*, f32) __asm__("Fn_7100464F50");

struct Obj464CA0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
};

u64 Init464CA0(Obj464CA0* self, u8* a1, u8* a2);

// 0x7100464CA0
u64 Init464CA0(Obj464CA0* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk28;
    u64 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m28 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m21;
        if (v1 == 0) {
            m21 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m14;
            if (v2 != v0) {
                m14 = 0x0;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                if (t3 != 0x2u) {
                    m7 = 0x0;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0xD5DCB013u) {
                        m0 = 0x0;  // cold
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                }
                m14 = m7;
            }
            m21 = m14;
        }
        m28 = m21;
    }
    u64 v6 = self->mUnk08;
    u32 v7 = (u32)At<u8>((void*)v6, 0xD1);
    f32 m29;
    if (v7 == 0) {
        u64 v8 = At<u64>((void*)m28, 0x30);  // cold
        u32 v9 = (u32)At<u8>((void*)m28, 0x20C);  // cold
        u64 t4 = (u64)((v9 == 0x0u) ? (u64)((u64)v8 + 0x54) : (u64)((u64)m28 + 0x208));  // cold
        f32 v10 = At<f32>((void*)t4, 0x0);  // cold
        m29 = v10;  // cold
    } else {
        f32 v11 = At<f32>((void*)v6, 0xC4);
        m29 = v11;
    }
    u32 v12 = self->mUnk28;
    u64 t5 = (u64)((u64)v12 & 0x1FFFFull);
    u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
    u64 v13 = At<u64>((void*)t7, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x10);
    u64 r1 = ((u64 (*)(u64))v15)(v13);
    u32 v16 = At<u32>((void*)v13, 0xB8);
    u64 m63;
    u64 m61;
    if ((u32)(v16 + 0x1u) == 0) {
        m63 = 0x0;  // cold
        m61 = r1;  // cold
    } else {
        u64 t8 = (u64)((u64)v16 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v17 = At<u64>((void*)t10, 0x0);
        u64 m55;
        u64 m53;
        if (v17 == 0) {
            m55 = 0x0;  // cold
            m53 = r1;  // cold
        } else {
            u32 v18 = At<u32>((void*)v17, 0x18);
            u64 m47;
            u64 m45;
            if (v18 != v16) {
                m47 = 0x0;  // cold
                m45 = r1;  // cold
            } else {
                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                u32 t11 = (u32)(v19 & 0x6u);
                u64 m39;
                u64 m37;
                if (t11 != 0x2u) {
                    m39 = 0x0;  // cold
                    m37 = r1;  // cold
                } else {
                    u64 v20 = At<u64>((void*)v17, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    u64 r2 = ((u64 (*)(u64))v21)(v17);
                    u64 m32;
                    if ((u32)r2 != 0xD0368513u) {
                        m32 = 0x0;  // cold
                    } else {
                        m32 = v17;
                    }
                    m39 = m32;
                    m37 = r2;
                }
                m47 = m39;
                m45 = m37;
            }
            m55 = m47;
            m53 = m45;
        }
        m63 = m55;
        m61 = m53;
    }
    u32 v22 = At<u32>(a2, 0x0);
    u64 m96;
    if (v22 == 0) {
        m96 = m61;
    } else {
        u64 v23 = At<u64>((void*)m63, 0xA8);
        u64 v24 = At<u64>(a2, 0x220);
        u64 m91;
        u64 l0 = m61;
        u64 l1 = v24;
        for (;;) {
            u64 v25 = At<u64>((void*)l1, 0x0);
            u64 m90;
            u64 m88;
            if (v25 == 0) {
                u64 r3 = Fn_710022D49C(a2, l1);  // cold
                m90 = r3;  // cold
                m88 = r3;  // cold
            } else {
                u32 v26 = (u32)At<u8>((void*)v25, 0x40);
                u64 m87;
                u64 m85;
                if (((v26 >> 0) & 1) == 0) {
                    u64 r4 = Fn_710022D49C(a2, l1);  // cold
                    m87 = r4;  // cold
                    m85 = r4;  // cold
                } else {
                    u64 r5 = Fn_7100464F50((u8*)v25 + 0x60, v25, (u8*)v23 + 0xBF0, (u8*)v23 + 0xBF4, m29);
                    u64 m84;
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        u64 v27 = At<u64>(a2, 0x220);
                        u64 t12 = (u64)(l1 - v27);
                        u32 v28 = At<u32>(a2, 0x0);
                        u64 t13 = (u64)((s64)t12 >> 3);
                        u64 t14 = (u64)(t12 + 0x8ull);
                        u64 t15 = (u64)((s64)t14 >> 3);
                        u32 t16 = (u32)((u32)t13 - (u32)t15);
                        u32 t17 = (u32)(v28 + t16);
                        At<u32>(a2, 0x0) = t17;
                        u32 v29 = (u32)At<u8>(a2, 0x4);
                        u64 m81;
                        if (v29 == 0) {
                            u64 t18 = (u64)((u64)((u64)a2 + 0x10) + (t13 << 3));
                            if (!((u8*)t13 == (u8*)t15)) {
                                u64 v30 = (u64)(s32)At<u32>(a2, 0x8);
                                u64 m67;
                                if ((u8*)t15 == (u8*)v30) {
                                    m67 = t13;
                                } else {
                                    u64 t19 = (u64)((u64)((u64)a2 + 0x10) + (t15 << 3));
                                    u64 l2 = t13;
                                    u64 l3 = t19;
                                    for (;;) {
                                        u64 v31 = At<u64>((void*)l3, 0x0);
                                        u64 t20 = (u64)&((u64*)(a2 + 0x10))[l2];
                                        At<u64>((void*)t20, 0x0) = v31;
                                        u64 v32 = (u64)(s32)At<u32>(a2, 0x8);
                                        u64 t21 = (u64)((u64)((u64)a2 + 0x10) + (v32 << 3));
                                        if ((u8*)((u64)l3 + 0x8) != (u8*)t21) {
                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                            u64 nl3 = (u64)((u64)l3 + 0x8);
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m67 = (u64)((u64)l2 + 0x1);
                                }
                                At<u32>(a2, 0x8) = (u32)m67;
                            }
                            m81 = t18;
                        } else {
                            u64 v33 = At<u64>(a2, 0x218);
                            u64 m77;
                            if ((u8*)t13 == (u8*)t15) {
                                m77 = v33;  // cold
                            } else {
                                u64 v34 = (u64)(s32)At<u32>(a2, 0x210);
                                u64 m76;
                                u64 m75;
                                if ((u8*)t15 == (u8*)v34) {
                                    m76 = t13;  // cold
                                    m75 = v33;  // cold
                                } else {
                                    u64 t22 = (u64)(t15 << 3);
                                    u64 m72;
                                    u64 l4 = t13;
                                    u64 l5 = t22;
                                    for (;;) {
                                        u64 t23 = (u64)((u8*)v33) + l5;
                                        u64 v35 = At<u64>((void*)t23, 0x0);
                                        u64 t24 = (u64)(v33 + (u64)((u64)l5 + 0x8));
                                        u64 t25 = (u64)&((u64*)(v33))[l4];
                                        At<u64>((void*)t25, 0x0) = v35;
                                        u64 v36 = At<u64>(a2, 0x218);
                                        u64 v37 = (u64)(s32)At<u32>(a2, 0x210);
                                        u64 t26 = (u64)&((u64*)(v36))[v37];
                                        if ((u8*)t24 != (u8*)t26) {
                                            u64 nl4 = (u64)((u64)l4 + 0x1);
                                            u64 nl5 = (u64)((u64)l5 + 0x8);
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m72 = v36;
                                            break;
                                        }
                                    }
                                    m76 = (u64)((u64)l4 + 0x1);
                                    m75 = m72;
                                }
                                At<u32>(a2, 0x210) = (u32)m76;
                                m77 = m75;
                            }
                            u64 t27 = (u64)&((u64*)(v33))[t13];
                            At<u64>(a2, 0x220) = m77;
                            m81 = t27;
                        }
                        m84 = m81;
                    } else {
                        m84 = (u64)((u64)l1 + 0x8);
                    }
                    m87 = m84;
                    m85 = r5;
                }
                m90 = m87;
                m88 = m85;
            }
            u64 v38 = At<u64>(a2, 0x220);
            u64 v39 = (u64)(s32)At<u32>(a2, 0x0);
            u64 t28 = (u64)&((u64*)(v38))[v39];
            if ((u8*)m90 != (u8*)t28) {
                u64 nl0 = m88;
                u64 nl1 = m90;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m91 = m88;
                break;
            }
        }
        m96 = m91;
    }
    return m96;
}
