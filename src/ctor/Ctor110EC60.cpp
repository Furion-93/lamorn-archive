// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE530[] __asm__("g_71013BE530");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_710019FB2C(u64, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C") NOCAPTURE;
u64 Fn_71002DB3D0(void*, void*) __asm__("Fn_71002DB3D0") NOCAPTURE;
u64 Fn_SetSlot4D15E0(u64, void*, void*, s32, s32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii") NOCAPTURE;

struct Obj110EC60 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x5C];
    f32 mUnk98;  // 0x98
};

u64 Init110EC60(Obj110EC60* self, u8* a1, u8* a2);

// 0x710110EC60
u64 Init110EC60(Obj110EC60* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk30;
    void* m104;
    u64 m102;
    if ((u32)(v0 + 0x1u) == 0) {
        m104 = a1;
        m102 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        void* m97;
        u64 m95;
        if (v1 == 0) {
            m97 = a1;
            m95 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            void* m90;
            u64 m88;
            if (v2 != v0) {
                m90 = a1;
                m88 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                void* m83;
                u64 m81;
                if (t3 != 0x2u) {
                    m83 = a1;
                    m81 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    void* m76;
                    u64 m74;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m76 = a1;
                        m74 = r0;
                    } else {
                        u64 v6 = At<u64>(a1, 0x6F02B8);
                        u64 m69;
                        if (v6 == 0) {
                            Fn_710017316C(a1);
                            u64 v7 = At<u64>(a1, 0x6F02B8);
                            m69 = v7;
                        } else {
                            u32 v8 = At<u32>((void*)v1, 0x140);
                            u64 m62;
                            if ((u32)(v8 + 0x1u) == 0) {
                                m62 = v6;
                            } else {
                                u64 t4 = (u64)((u64)v8 & 0x7FFull);
                                u64 t5 = (u64)&((u64*)(v6))[t4];
                                u64 v9 = At<u64>((void*)t5, 0x10);
                                u64 m55;
                                if (v9 == 0) {
                                    m55 = v6;
                                } else {
                                    u32 v10 = At<u32>((void*)v9, 0x0);
                                    u64 m48;
                                    if (v10 != v8) {
                                        m48 = v6;
                                    } else {
                                        f32 v11 = At<f32>((void*)v9, 0xE4);
                                        f32 t6 = __builtin_fabsf(v11);
                                        f32 v12 = At<f32>(G_71013BEE0C, 0);
                                        u64 m41;
                                        if (t6 < v12) {
                                            f32 v13 = At<f32>((void*)v9, 0xE8);
                                            f32 t7 = __builtin_fabsf(v13);
                                            u64 m27;
                                            if (!(t7 < v12)) {
                                                u64 v14 = At<u64>((void*)v9, 0x18);
                                                At<u32>((void*)v9, 0xEC) = 0x0;
                                                At<u64>((void*)v9, 0xE4) = 0x0;
                                                u64 t8 = (u64)(v14 | 0x4000ull);
                                                At<u64>((void*)v9, 0x18) = t8;
                                                u64 v15 = At<u64>(a1, 0x6F02B8);
                                                u64 m6;
                                                if (v15 != 0) {
                                                    m6 = v15;
                                                } else {
                                                    Fn_710017316C(a1);
                                                    u64 v16 = At<u64>(a1, 0x6F02B8);
                                                    m6 = v16;
                                                }
                                                m27 = m6;
                                            } else {
                                                f32 v17 = At<f32>((void*)v9, 0xEC);
                                                f32 t9 = __builtin_fabsf(v17);
                                                u64 m20;
                                                if (!(t9 < v12)) {
                                                    u64 v18 = At<u64>((void*)v9, 0x18);
                                                    At<u32>((void*)v9, 0xEC) = 0x0;
                                                    At<u64>((void*)v9, 0xE4) = 0x0;
                                                    u64 t10 = (u64)(v18 | 0x4000ull);
                                                    At<u64>((void*)v9, 0x18) = t10;
                                                    u64 v19 = At<u64>(a1, 0x6F02B8);
                                                    u64 m13;
                                                    if (v19 != 0) {
                                                        m13 = v19;
                                                    } else {
                                                        Fn_710017316C(a1);
                                                        u64 v20 = At<u64>(a1, 0x6F02B8);
                                                        m13 = v20;
                                                    }
                                                    m20 = m13;
                                                } else {
                                                    m20 = v6;
                                                }
                                                m27 = m20;
                                            }
                                            m41 = m27;
                                        } else {
                                            u64 v21 = At<u64>((void*)v9, 0x18);
                                            At<u32>((void*)v9, 0xEC) = 0x0;
                                            At<u64>((void*)v9, 0xE4) = 0x0;
                                            u64 t11 = (u64)(v21 | 0x4000ull);
                                            At<u64>((void*)v9, 0x18) = t11;
                                            u64 v22 = At<u64>(a1, 0x6F02B8);
                                            u64 m34;
                                            if (v22 != 0) {
                                                m34 = v22;
                                            } else {
                                                Fn_710017316C(a1);
                                                u64 v23 = At<u64>(a1, 0x6F02B8);
                                                m34 = v23;
                                            }
                                            m41 = m34;
                                        }
                                        m48 = m41;
                                    }
                                    m55 = m48;
                                }
                                m62 = m55;
                            }
                            m69 = m62;
                        }
                        At<u64>(frame, 0x10) = m69;
                        u64 r5 = Fn_SetSlot4D15E0(v1, (frame + 0x10), a1, 0x1, 0x0);
                        m76 = a1;
                        m74 = r5;
                    }
                    m83 = m76;
                    m81 = m74;
                }
                m90 = m83;
                m88 = m81;
            }
            m97 = m90;
            m95 = m88;
        }
        m104 = m97;
        m102 = m95;
    }
    u64 v24 = At<u64>(a2, 0x0);
    u32 v25 = At<u32>(a2, 0x124);
    At<u32>(frame, 0x8) = v25;
    u64 v26 = At<u64>((void*)v24, 0x38);
    u64 v27 = At<u64>(a2, 0x11C);
    At<u64>(frame, 0x0) = v27;
    u64 v28 = At<u64>((void*)v26, 0x3C);
    u32 v29 = At<u32>((void*)v26, 0x44);
    At<u32>(frame, 0x18) = v29;
    u32 v30 = self->mUnk38;
    At<u64>(frame, 0x10) = v28;
    u64 m169;
    if ((u32)(v30 + 0x1u) == 0) {
        m169 = m102;
    } else {
        u64 t12 = (u64)((u64)v30 & 0x1FFFFull);
        u64 t13 = (u64)((u64)(u64)m104 + (t12 << 4));
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v31 = At<u64>((void*)t14, 0x0);
        u64 m164;
        if (v31 == 0) {
            m164 = m102;
        } else {
            u32 v32 = At<u32>((void*)v31, 0x18);
            u64 m159;
            if (v32 != v30) {
                m159 = m102;
            } else {
                u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                u32 t15 = (u32)(v33 & 0x6u);
                u64 m154;
                if (t15 != 0x2u) {
                    m154 = m102;
                } else {
                    u64 v34 = At<u64>((void*)v31, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x10);
                    u64 r6 = ((u64 (*)(u64))v35)(v31);
                    u64 m149;
                    if ((u32)r6 != 0xD0368513u) {
                        m149 = r6;
                    } else {
                        u64 v36 = At<u64>((void*)v31, 0xA8);
                        u32 v37 = At<u32>((void*)v36, 0x10);
                        if ((u32)(v37 + 0x1u) == 0) {
                            Fn_71002DB3D0(m104, (frame + 0x10));
                        } else {
                            u64 v38 = At<u64>((void*)v36, 0x0);
                            u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x0);
                            if ((u32)v39 == 0) {
                                Fn_71002DB3D0(m104, (frame + 0x10));
                            } else {
                                u64 v40 = At<u64>((void*)v38, 0x8);
                                u64 t16 = (u64)(v39 << 3);
                                u64 l0 = t16;
                                u64 l1 = v40;
                                for (;;) {
                                    u64 v41 = At<u64>((void*)l1, 0x0);
                                    u64 t17 = (u64)((u8*)v41) + 0x23624ull;
                                    u32 v42 = At<u32>((void*)t17, 0x0);
                                    if (v42 == v37) {
                                        At<u32>(frame, 0x1C) = 0x0;
                                        f32 m105;
                                        u64 l2 = v40;
                                        u64 l3 = t16;
                                        for (;;) {
                                            u64 v43 = At<u64>((void*)l2, 0x0);
                                            u64 t18 = (u64)((u8*)v43) + 0x23624ull;
                                            u32 v44 = At<u32>((void*)t18, 0x0);
                                            if (v44 == v37) {
                                                u64 r9 = Fn_710019FB2C(v36, v43, (frame + 0x10), (frame + 0x1C), (u8*)v36 + 0xBF0, 0x1, 0x0, 0.0f);
                                                f32 v45 = At<f32>(frame, 0x1C);
                                                f32 t19 = ((u32)r9 == 0x0u) ? v45 : 0.0f;
                                                m105 = t19;
                                                break;
                                            } else {
                                                u64 t20 = (u64)(l3 - 0x8ull);
                                                if (l3 != 0x8ull) {
                                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                                    u64 nl3 = t20;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m105 = 0.0f;
                                                    break;
                                                }
                                            }
                                        }
                                        f32 v46 = At<f32>(frame, 0x14);
                                        f32 t21 = v46 - m105;
                                        f32 t22 = t21 + 0.0f;
                                        At<f32>(frame, 0x14) = t22;
                                        break;
                                    } else {
                                        u64 t23 = (u64)(l0 - 0x8ull);
                                        if (l0 != 0x8ull) {
                                            u64 nl0 = t23;
                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            Fn_71002DB3D0(m104, (frame + 0x10));
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        u64 v47 = At<u64>((void*)v31, 0xA8);
                        u32 v48 = At<u32>((void*)v47, 0x10);
                        u64 m144;
                        if ((u32)(v48 + 0x1u) == 0) {
                            u64 r11 = Fn_71002DB3D0(m104, (frame + 0x0));
                            m144 = r11;
                        } else {
                            u64 v49 = At<u64>((void*)v47, 0x0);
                            u64 v50 = (u64)(s32)At<u32>((void*)v49, 0x0);
                            u64 m139;
                            if ((u32)v50 == 0) {
                                u64 r12 = Fn_71002DB3D0(m104, (frame + 0x0));
                                m139 = r12;
                            } else {
                                u64 v51 = At<u64>((void*)v49, 0x8);
                                u64 t24 = (u64)(v50 << 3);
                                u64 m134;
                                u64 l4 = t24;
                                u64 l5 = v51;
                                for (;;) {
                                    u64 v52 = At<u64>((void*)l5, 0x0);
                                    u64 t25 = (u64)((u8*)v52) + 0x23624ull;
                                    u32 v53 = At<u32>((void*)t25, 0x0);
                                    if (v53 == v48) {
                                        At<u32>(frame, 0x1C) = 0x0;
                                        f32 m126;
                                        u64 m129;
                                        u64 l6 = v51;
                                        u64 l7 = t24;
                                        for (;;) {
                                            u64 v54 = At<u64>((void*)l6, 0x0);
                                            u64 t26 = (u64)((u8*)v54) + 0x23624ull;
                                            u32 v55 = At<u32>((void*)t26, 0x0);
                                            if (v55 == v48) {
                                                u64 r13 = Fn_710019FB2C(v47, v54, (frame + 0x0), (frame + 0x1C), (u8*)v47 + 0xBF0, 0x1, 0x0, 0.0f);
                                                f32 v56 = At<f32>(frame, 0x1C);
                                                f32 t27 = ((u32)r13 == 0x0u) ? v56 : 0.0f;
                                                m126 = t27;
                                                m129 = r13;
                                                break;
                                            } else {
                                                u64 t28 = (u64)(l7 - 0x8ull);
                                                if (l7 != 0x8ull) {
                                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                                    u64 nl7 = t28;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    m126 = 0.0f;
                                                    m129 = v47;
                                                    break;
                                                }
                                            }
                                        }
                                        f32 v57 = At<f32>(frame, 0x4);
                                        f32 t29 = v57 - m126;
                                        f32 t30 = t29 + 0.0f;
                                        At<f32>(frame, 0x4) = t30;
                                        m134 = m129;
                                        break;
                                    } else {
                                        u64 t31 = (u64)(l4 - 0x8ull);
                                        if (l4 != 0x8ull) {
                                            u64 nl4 = t31;
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            u64 r14 = Fn_71002DB3D0(m104, (frame + 0x0));
                                            m134 = r14;
                                            break;
                                        }
                                    }
                                }
                                m139 = m134;
                            }
                            m144 = m139;
                        }
                        m149 = m144;
                    }
                    m154 = m149;
                }
                m159 = m154;
            }
            m164 = m159;
        }
        m169 = m164;
    }
    f32 v58 = At<f32>(frame, 0x4);
    f32 v59 = At<f32>(frame, 0x14);
    f32 t32 = v58 - v59;
    f32 v60 = At<f32>(G_71013BE530, 0);
    f32 t33 = t32 + v60;
    self->mUnk98 = t33;
    return m169;
}
