// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u64, u64, f32) __asm__("Fn_710000E460");
u32 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710006C07C(u64, void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710006C07C");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE7B20 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
};

u64 Fn_71000E7B20(ObjE7B20* self, u64 a1, u8* a2, u8* a3, u32 a4, u32 a5, f32 f0) __asm__("Fn_71000E7B20");

// 0x71000E7B20
u64 Fn_71000E7B20(ObjE7B20* self, u64 a1, u8* a2, u8* a3, u32 a4, u32 a5, f32 f0) {
    alignas(16) u8 frame[0x240];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m180;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m180 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 t0 = (u64)(v2 + (u64)(u64)(u32)(u32)a5 * (u64)(u64)(u32)0x60u);
        u64 t1 = (u64)&((Stride<16>*)(t0))[(u64)(s32)(u32)a4];
        u64 v3 = At<u64>((void*)t1, 0x8);
        u64 m150;
        if (v3 != 0) {
            u64 v4 = At<u64>((void*)t1, 0x0);
            u64 t2 = (u64)&((u16*)(v4))[v3];
            At<void*>(frame, 0x28) = (u8*)a2 + 0x8;
            At<void*>(frame, 0x30) = (frame + 0xA8);
            At<u64>(frame, 0x20) = t2;
            u64 m130;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)(frame + 0x210);
            u64 l3 = v1;
            u64 l4 = v4;
            for (;;) {
                u32 v5 = (u32)At<u16>((void*)l4, 0x0);
                u64 v6 = At<u64>((void*)l3, 0x8);
                u64 t3 = (u64)&((Stride<16>*)(v6))[(u64)v5];
                u64 v7 = At<u64>(a2, 0x0);
                u32 v8 = At<u32>((void*)t3, 0xC);
                u64 v9 = At<u64>((void*)v7, 0x28);
                u32 v10 = (u32)At<u8>((void*)v9, 0x12C);
                u64 m122;
                u64 m114;
                if (((v10 >> 0) & 1) != 0) {
                    goto tail0;
                }
                {
                    u32 v11 = At<u32>((void*)v9, 0x124);
                    if (!((u32)(v11 & (u32)~v8) != 0)) {
                        goto tail0;
                    }
                    m122 = l4;
                    m114 = l1;
                    goto tail1;
                }
                tail0:;
                {
                    u64 m106;
                    u64 m98;
                    if (!(((v10 >> 1) & 1) == 0)) {
                        goto tail2;
                    }
                    {
                        u32 v12 = At<u32>((void*)v9, 0x128);
                        if ((u32)(v12 & v8) == 0) {
                            goto tail2;
                        }
                        m106 = l4;
                        m98 = l1;
                        goto tail3;
                    }
                    tail2:;
                    {
                        u32 v13 = At<u32>(a2, 0x4D8);
                        u32 v14 = At<u32>(a2, 0x8);
                        At<u32>(frame, 0xD8) = 0xFFFFFFFF;
                        At<u32>(frame, 0xB0) = 0x0;
                        u32 v15 = At<u32>(a3, 0x10);
                        At<u64>(frame, 0x98) = a1;
                        At<u64>(frame, 0xA0) = 0x0;
                        u32 v16 = At<u32>(a2, 0x4DC);
                        u64 t4 = (u64)((u64)v13 | 0xFFFFFFFF00000000ull);
                        At<u8>(frame, 0x204) = 0x0;
                        At<u64>(frame, 0xA8) = t4;
                        At<u64>(frame, 0xE0) = 0x1;
                        At<u64>(frame, 0xE8) = 0x0;
                        u32 v17 = At<u32>(a3, 0x170);
                        u64 v18 = At<u64>(frame, 0x28);
                        u32 t5 = (u32)((v14 == v17) ? v15 : ~0x0u);
                        At<u64>(frame, 0x208) = v18;
                        u64 t6 = (u64)((v14 != v17) ? 0x9ull + 1 : 0x9ull);
                        u64 r0 = Fn_710000E460((u64)v14, (u64)t5, l0);
                        u64 v19 = At<u64>((void*)r0, 0x0);
                        u64 v20 = At<u64>(frame, 0x30);
                        u64 v21 = At<u64>((void*)v19, 0x0);
                        u64 t7 = (u64)&((u64*)(v21))[t6];
                        u64 v22 = At<u64>((void*)t7, 0x0);
                        u64 r1 = ((u64 (*)(u64, u64, void*, void*, u64))v22)(v19, a1, (frame + 0x208), a3, v20);
                        u64 m35;
                        u64 m34;
                        u64 m36;
                        u64 m92;
                        u64 m88;
                        if (!((((u32)r1 >> 0) & 1) == 0)) {
                            m35 = v19;
                            m34 = t3;
                            m36 = l4;
                            goto tail4;
                        }
                        {
                            u64 v23 = At<u64>(G_710182FB30, 0);
                            u64 m9;
                            u64 m10;
                            u64 m29;
                            u64 m7;
                            u64 m25;
                            if (v23 != 0) {
                                u64 v24 = At<u64>((void*)v19, 0x0);
                                u64 v25 = At<u64>(frame, 0x30);
                                At<u64>(frame, 0x10) = l4;
                                At<u64>(frame, 0x18) = t3;
                                u64 v26 = At<u64>((void*)v24, 0x30);
                                new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64))v26)(v19, (frame + 0x208), v25));
                                u32 v27 = (u32)At<u8>(frame, 0x50);
                                u64 m3;
                                if (v27 == 0) {
                                    m3 = 0x0;
                                    goto tail6;
                                } else {
                                    u64 v28 = At<u64>(G_710182FB30, 0);
                                    u32 r3 = Fn_7100015BC8();
                                    u64 v29 = At<u64>((void*)v28, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0x20);
                                    u64 r4 = ((u64 (*)(u64, u64, void*, u64))v30)(v28, v19, (frame + 0x38), (u64)r3);
                                    if ((((u32)r4 >> 0) & 1) == 0) {
                                        m3 = r4;
                                        goto tail6;
                                    } else {
                                        u64 v31 = At<u64>((void*)v19, 0x0);
                                        u64 v32 = At<u64>(frame, 0x30);
                                        u64 t8 = (u64)&((u64*)(v31))[t6];
                                        u64 v33 = At<u64>((void*)t8, 0x0);
                                        u64 r5 = ((u64 (*)(u64, u64, void*, void*, u64))v33)(v19, a1, (frame + 0x208), a3, v32);
                                        u64 m2;
                                        if ((((u32)r5 >> 0) & 1) == 0) {
                                            m3 = r5;
                                            goto tail6;
                                        } else {
                                            u64 v34 = At<u64>(frame, 0x10);
                                            m2 = v34;
                                            goto tail8;
                                        }
                                        tail8:;
                                        {
                                            u64 v35 = At<u64>(frame, 0x18);
                                            m35 = v19;
                                            m34 = v35;
                                            m36 = m2;
                                            goto tail4;
                                        }
                                    }
                                }
                                tail6:;
                                {
                                    u64 v36 = At<u64>(frame, 0x10);
                                    u64 v37 = At<u64>(frame, 0x18);
                                    m9 = v37;
                                    m10 = v36;
                                    m7 = m3;
                                    goto tail5;
                                }
                            } else {
                                m9 = t3;
                                m10 = l4;
                                m7 = r1;
                                goto tail5;
                            }
                            tail5:;
                            {
                                At<u64>(frame, 0xA0) = 0x0;
                                u64 m20;
                                if ((u32)(v16 + 0x1u) == 0) {
                                    m20 = m7;
                                } else {
                                    u64 v38 = At<u64>(frame, 0x28);
                                    At<u32>(frame, 0xA8) = v16;
                                    At<u64>(frame, 0x208) = v38;
                                    u32 v39 = At<u32>((void*)v38, 0x0);
                                    u32 v40 = At<u32>(a3, 0x170);
                                    u32 v41 = At<u32>(a3, 0x10);
                                    u32 t9 = (u32)((v39 == v40) ? v41 : ~0x0u);
                                    u64 t10 = (u64)((v39 != v40) ? 0x9ull + 1 : 0x9ull);
                                    u64 r6 = Fn_710000E460((u64)v39, (u64)t9, 0.0f);
                                    u64 v42 = At<u64>((void*)r6, 0x0);
                                    u64 v43 = At<u64>(frame, 0x30);
                                    u64 v44 = At<u64>((void*)v42, 0x0);
                                    u64 t11 = (u64)&((u64*)(v44))[t10];
                                    u64 v45 = At<u64>((void*)t11, 0x0);
                                    u64 r7 = ((u64 (*)(u64, u64, void*, void*, u64))v45)(v42, a1, (frame + 0x208), a3, v43);
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        m35 = v42;
                                        m34 = m9;
                                        m36 = m10;
                                        goto tail4;
                                    }
                                    At<u64>(frame, 0x18) = m9;
                                    u64 v46 = At<u64>(G_710182FB30, 0);
                                    u64 m12;
                                    u64 m16;
                                    if (v46 != 0) {
                                        u64 v47 = At<u64>((void*)v42, 0x0);
                                        u64 v48 = At<u64>(frame, 0x30);
                                        u64 v49 = At<u64>((void*)v47, 0x30);
                                        new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64))v49)(v42, (frame + 0x208), v48));
                                        u32 v50 = (u32)At<u8>(frame, 0x50);
                                        if (v50 == 0) {
                                            m12 = 0x0;
                                            goto tail13;
                                        } else {
                                            u64 v51 = At<u64>(G_710182FB30, 0);
                                            u32 r9 = Fn_7100015BC8();
                                            u64 v52 = At<u64>((void*)v51, 0x0);
                                            u64 v53 = At<u64>((void*)v52, 0x20);
                                            u64 r10 = ((u64 (*)(u64, u64, void*, u64))v53)(v51, v42, (frame + 0x38), (u64)r9);
                                            if ((((u32)r10 >> 0) & 1) == 0) {
                                                m12 = r10;
                                                goto tail13;
                                            } else {
                                                u64 v54 = At<u64>((void*)v42, 0x0);
                                                u64 v55 = At<u64>(frame, 0x30);
                                                u64 t12 = (u64)&((u64*)(v54))[t10];
                                                u64 v56 = At<u64>((void*)t12, 0x0);
                                                u64 r11 = ((u64 (*)(u64, u64, void*, void*, u64))v56)(v42, a1, (frame + 0x208), a3, v55);
                                                if ((((u32)r11 >> 0) & 1) == 0) {
                                                    m12 = r11;
                                                    goto tail13;
                                                } else {
                                                    u64 v57 = At<u64>(frame, 0x18);
                                                    m35 = v42;
                                                    m34 = v57;
                                                    m36 = m10;
                                                    goto tail4;
                                                }
                                            }
                                        }
                                    } else {
                                        m12 = r7;
                                        goto tail13;
                                    }
                                    tail13:;
                                    {
                                        m16 = m12;
                                    }
                                    m20 = m16;
                                }
                                m29 = m10;
                                m25 = m20;
                            }
                            m92 = m29;
                            m88 = m25;
                            goto tail16;
                        }
                        tail4:;
                        {
                            At<u64>(frame, 0xA0) = m35;
                            u64 v58 = At<u64>((void*)l3, 0x60);
                            u32 v59 = (u32)At<u8>((void*)m34, 0x2);
                            At<u32>(frame, 0x208) = 0x0;
                            u64 t13 = (u64)(v58 + (u64)(u64)(u32)v59 * (u64)(u64)(u32)0x60u);
                            u32 v60 = At<u32>((void*)t13, 0x58);
                            At<u32>(frame, 0x230) = v60;
                            u32 v61 = At<u32>((void*)t13, 0x0);
                            f32 m54;
                            f32 m55;
                            f32 m56;
                            f32 m57;
                            if (v61 == 0) {
                                At<u32>(frame, 0x38) = 0x0;
                                m54 = 0.0f;
                                m55 = 0.0f;
                                m56 = 0.0f;
                                m57 = 0.0f;
                            } else {
                                u64 t14 = (u64)(v58 + (u64)(u64)(u32)v59 * (u64)(u64)(u32)0x60u);
                                u64 t15 = (u64)(t14 + 0x28ull);
                                void* m41;
                                u64 l5 = t15;
                                u64 l6 = (u64)v61;
                                u64 l7 = 0x0;
                                for (;;) {
                                    u64 v62 = At<u64>((void*)l5, -0x18);
                                    u64 t16 = (u64)&((Stride<16>*)(l2))[(u64)(s32)(u32)l7];
                                    u64 t17 = (u64)(l6 - 0x1ull);
                                    u32 v63 = At<u32>((void*)l5, -0x8);
                                    u32 v64 = At<u32>((void*)l5, 0x0);
                                    At<u32>((void*)t16, 0x8) = v63;
                                    At<u32>((void*)t16, 0xC) = v64;
                                    At<u64>((void*)t16, 0x0) = v62;
                                    u64 v65 = (u64)(s32)At<u32>(frame, 0x208);
                                    At<u32>(frame, 0x208) = (u32)(u64)((u64)v65 + 0x1);
                                    if (l6 != 0x1ull) {
                                        u64 nl5 = (u64)((u64)l5 + 0x28);
                                        u64 nl6 = t17;
                                        u64 nl7 = (u64)((u64)v65 + 0x1);
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m41 = (u8*)v65 + 0x1;
                                        break;
                                    }
                                }
                                At<u32>(frame, 0x38) = (u32)(u64)(u64)m41;
                                f32 m42;
                                f32 m43;
                                f32 m44;
                                f32 m45;
                                if ((u32)(u64)(u64)m41 == 0) {
                                    m42 = 0.0f;
                                    m43 = 0.0f;
                                    m44 = 0.0f;
                                    m45 = 0.0f;
                                } else {
                                    u64 t18 = (u64)((u64)(u64)m41 << 4);
                                    Floats4f r12 = Fn_memcpy((frame + 0x40), l2, t18);
                                    m42 = r12.f0;
                                    m43 = r12.f1;
                                    m44 = r12.f2;
                                    m45 = r12.f3;
                                }
                                m54 = m42;
                                m55 = m43;
                                m56 = m44;
                                m57 = m45;
                            }
                            u32 v66 = At<u32>(frame, 0x230);
                            At<u32>(frame, 0x60) = v66;
                            u64 v67 = (u64)(s32)At<u32>(a2, 0x4A0);
                            At<u32>(frame, 0x68) = (u32)v67;
                            f32 m66;
                            f32 m67;
                            f32 m68;
                            f32 m69;
                            if ((u32)v67 != 0) {
                                u64 t19 = (u64)(v67 << 4);
                                Floats4f r13 = Fn_memcpy((frame + 0x70), (u64)((u64)a2 + 0x4A8), t19);
                                m66 = r13.f0;
                                m67 = r13.f1;
                                m68 = r13.f2;
                                m69 = r13.f3;
                            } else {
                                m66 = m54;
                                m67 = m55;
                                m68 = m56;
                                m69 = m57;
                            }
                            u32 v68 = At<u32>(a2, 0x4C8);
                            u32 v69 = At<u32>(a2, 0x4D4);
                            At<u32>(frame, 0x90) = v68;
                            u64 v70 = At<u64>((void*)l3, 0x70);
                            u32 v71 = (u32)At<u8>((void*)m34, 0x3);
                            u64 t20 = (u64)(v70 + (u64)(u64)(u32)v71 * (u64)(u64)(u32)0x28u);
                            u64 v72 = At<u64>((void*)t20, 0x8);
                            At<u64>(frame, 0x208) = v72;
                            u32 v73 = At<u32>((void*)t20, 0x18);
                            At<u32>(frame, 0x210) = v73;
                            u32 v74 = At<u32>((void*)t20, 0x20);
                            At<u32>(frame, 0x214) = v74;
                            u32 v75 = At<u32>(a2, 0x4D0);
                            u32 v76 = At<u32>((void*)m34, 0x4);
                            u32 v77 = At<u32>((void*)m34, 0x8);
                            Fn_710006C07C(a1, (frame + 0x38), (frame + 0x208), 0x3, (u64)v76, (u64)v77, 0x0, (u64)v69, (u64)v75, m66, m67, m68, m69);
                            u64 v78 = At<u64>(frame, 0xA0);
                            u64 m82;
                            if (v78 == 0) {
                                m82 = v78;
                            } else {
                                u64 v79 = At<u64>((void*)v78, 0x0);
                                u64 v80 = At<u64>(frame, 0x98);
                                u64 v81 = At<u64>(frame, 0x30);
                                u64 v82 = At<u64>((void*)v79, 0x58);
                                u64 r15 = ((u64 (*)(u64, u64, u64))v82)(v78, v80, v81);
                                m82 = r15;
                            }
                            m92 = m36;
                            m88 = m82;
                        }
                        tail16:;
                        m106 = m92;
                        m98 = m88;
                    }
                    tail3:;
                    m122 = m106;
                    m114 = m98;
                }
                tail1:;
                u64 v83 = At<u64>(frame, 0x20);
                if ((u8*)v83 == (u8*)((u64)m122 + 0x2)) {
                    m130 = m114;
                    break;
                } else {
                    u64 nl1 = m114;
                    u64 nl4 = (u64)((u64)m122 + 0x2);
                    l1 = nl1;
                    l4 = nl4;
                    continue;
                }
            }
            m150 = m130;
        } else {
            m150 = (u64)(u64)self;
        }
        m180 = m150;
    }
    return m180;
}
