// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100065950(u64, void*, u64, u64) __asm__("Fn_7100065950");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj976600 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100976600(Obj976600* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100976600");

// 0x7100976600
u64 Fn_7100976600(Obj976600* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 loc40[0x130];
    alignas(8) u8 loc38[0x8];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk10;
    At<u32>(loc40, 0x90) = 0x25D40AC3;
    At<u64>(loc40, 0x88) = 0x0;
    At<u64>(loc40, 0x98) = 0x0;
    At<u32>(loc40, 0x80) = (u32)a2;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u8>(loc40, 0x28) = 0x0;
    At<u32>(loc40, 0x30) = 0xFFFFFFFF;
    At<u64>(loc38, 0x0) = v1;
    At<u64>(loc40, 0x60) = a1;
    At<void*>(loc40, 0x68) = (u8*)v0 + 0x40;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<void*>(loc40, 0x70) = self;
    At<u64>(loc40, 0x78) = a1;
    At<u64>(loc40, 0x38) = 0x0;
    At<u64>(loc40, 0x40) = 0x0;
    At<u64>(loc40, 0x48) = 0x0;
    At<u64>(loc40, 0x50) = 0x0;
    At<u64>(loc40, 0x0) = t0;
    At<void*>(loc40, 0x8) = (loc40 + 0x60);
    u64 m117;
    if ((u32)v2 == 0) {
        goto tail0;
    }
    {
        At<u64>(loc0, 0x30) = t0;
        At<void*>(loc0, 0x8) = (loc40 + 0x90);
        At<u64>(loc0, 0x10) = a1;
        At<void*>(loc0, 0x20) = (loc40 + 0x10);
        At<void*>(loc0, 0x28) = (loc40 + 0x68);
        At<void*>(loc0, 0x18) = (loc40 + 0x34);
        At<void*>(loc0, 0x0) = (loc40 + 0x48);
        u64 m69;
        u32 m68;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = 0xFFFFFFFF;
        u64 l6 = v1;
        for (;;) {
            u64 m21;
            if (l2 >= l4) {
                m21 = l5;
                goto tail1;
            } else {
                u32 v3 = At<u32>(loc40, 0x30);
                u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                u64 v4 = At<u64>(loc40, 0x38);
                f32 l7 = l0;
                u64 l8 = l1;
                u64 l9 = l2;
                u64 l10 = l3;
                for (;;) {
                    u32 m12;
                    u64 m10;
                    u64 m11;
                    if ((u32)(v3 + 0x1u) == 0) {
                        goto tail2;
                    }
                    {
                        u64 v5 = At<u64>(loc40, 0x60);
                        u64 t2 = (u64)&((Stride<16>*)(v5))[t1];
                        u64 t3 = (u64)((u8*)t2) + 0x570128ull;
                        u64 v6 = At<u64>((void*)t3, 0x0);
                        if (v6 == 0) {
                            goto tail2;
                        }
                        u32 v7 = At<u32>((void*)v6, 0x18);
                        if (v7 != v3) {
                            goto tail2;
                        }
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t4 = (u32)(v8 & 0x6u);
                        if (t4 != 0x2u) {
                            goto tail2;
                        }
                        u64 v9 = At<u64>((void*)v6, 0x20);
                        if (v9 == 0) {
                            goto tail2;
                        }
                        u64 v10 = At<u64>((void*)v9, 0xB0);
                        u64 t5 = (u64)&((f32*)(v10))[l10];
                        u32 v11 = At<u32>((void*)t5, 0x0);
                        u64 v12 = (u64)(s32)At<u32>((void*)v9, 0xC8);
                        u64 m3;
                        u64 m4;
                        u64 l11 = l9;
                        u64 l12 = l9;
                        u64 l13 = l10;
                        for (;;) {
                            u64 t6 = (u64)(((u64)((u64)l13 + 0x1) >= v12) ? 0x0ull : l13 + 1);
                            u64 t7 = (u64)(((u64)((u64)l13 + 0x1) < v12) ? l12 : l11 + 1);
                            u64 t8 = (u64)(((u64)((u64)l13 + 0x1) >= v12) ? l11 + 1 : l11);
                            if ((t6 < v12) ? t8 >= l4 : 1) {
                                m3 = t7;
                                m4 = t6;
                                break;
                            } else {
                                u64 v13 = At<u64>((void*)v9, 0xD0);
                                u64 t9 = (u64)&((f32*)(v4))[t8];
                                u32 v14 = At<u32>((void*)t9, 0x0);
                                u64 t10 = (u64)&((f32*)(v13))[t6];
                                u32 v15 = At<u32>((void*)t10, 0x0);
                                if (v15 != v14) {
                                    u64 nl11 = t8;
                                    u64 nl12 = t7;
                                    u64 nl13 = t6;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    m3 = t7;
                                    m4 = t6;
                                    break;
                                }
                            }
                        }
                        m12 = v11;
                        m10 = m3;
                        m11 = m4;
                        goto tail5;
                    }
                    tail2:;
                    {
                        m12 = 0xFFFFFFFF;
                        m10 = l4;
                        m11 = 0x0;
                    }
                    tail5:;
                    u64 v16 = At<u64>(loc40, 0x98);
                    if (v16 == 0) {
                        m69 = l6;
                        m68 = m12;
                        goto brk0;
                    } else {
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>(loc40, 0x60);
                        u64 v19 = At<u64>((void*)v17, 0x10);
                        u64 r0 = ((u64 (*)(u64, u64, u64))v19)(v16, v18, (u64)m12);
                        if ((((u32)r0 >> 0) & 1) != 0) {
                            m69 = l6;
                            m68 = m12;
                            goto brk0;
                        } else {
                            if (m10 < l4) {
                                f32 nl7 = 0.0f;
                                u64 nl8 = r0;
                                u64 nl9 = m10;
                                u64 nl10 = m11;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m21 = (u64)m12;
                                goto tail1;
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                u64 v20 = At<u64>(loc0, 0x18);
                At<u64>(loc40, 0xB8) = 0x0;
                At<u64>(loc40, 0xC0) = 0x0;
                At<u64>(loc40, 0xA8) = 0x0;
                At<u64>(loc40, 0xB0) = 0x0;
                At<u32>(loc40, 0x58) = (u32)m21;
                At<u32>(loc40, 0x30) = 0xFFFFFFFF;
                Fn_memcpy(v20, (loc40 + 0xA4), 0x24);
                u64 v21 = At<u64>(loc0, 0x28);
                u64 v22 = At<u64>(loc0, 0x30);
                u64 v23 = At<u64>(loc0, 0x20);
                u64 r2 = Fn_7100065950(v21, (loc38 + 0x0), v22, v23);
                u32 v24 = At<u32>(loc40, 0x58);
                u64 m54;
                if ((u32)(v24 + 0x1u) == 0) {
                    m54 = r2;
                    goto tail7;
                } else {
                    u64 v25 = At<u64>(loc40, 0x60);
                    u64 t11 = (u64)((u64)v24 & 0x1FFFFull);
                    u64 t12 = (u64)&((Stride<16>*)(v25))[t11];
                    u64 t13 = (u64)((u8*)t12) + 0x570128ull;
                    u64 v26 = At<u64>((void*)t13, 0x0);
                    if (v26 == 0) {
                        m54 = r2;
                        goto tail7;
                    } else {
                        u32 v27 = At<u32>((void*)v26, 0x18);
                        if ((u64)v27 != (u64)v24) {
                            m54 = r2;
                            goto tail7;
                        } else {
                            u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                            u32 t14 = (u32)(v28 & 0x6u);
                            u64 m47;
                            u64 m49;
                            if (t14 != 0x2u) {
                                m54 = r2;
                                goto tail7;
                            } else {
                                u64 v29 = At<u64>((void*)v26, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x10);
                                u64 r3 = ((u64 (*)(u64))v30)(v26);
                                if ((u32)r3 == 0x749749F1u) {
                                    u64 v31 = At<u64>(loc0, 0x8);
                                    At<u64>(loc40, 0x38) = v31;
                                    At<u64>(loc40, 0x40) = 0x1;
                                    u64 v32 = At<u64>(loc0, 0x0);
                                    u64 v33 = At<u64>(loc40, 0x60);
                                    u32 v34 = At<u32>((void*)v26, 0x18);
                                    At<u32>(loc40, 0x30) = v34;
                                    At<u64>((void*)v32, 0x0) = 0x0;
                                    At<u64>((void*)v32, 0x8) = 0x0;
                                    u32 v35 = At<u32>((void*)v26, 0xC8);
                                    if (v35 == 0) {
                                        goto tail11;
                                    }
                                    {
                                        u64 v36 = At<u64>((void*)v26, 0xD0);
                                        u32 v37 = At<u32>((void*)v36, 0x0);
                                        u32 v38 = At<u32>(loc40, 0x90);
                                        if (!(v37 == v38)) {
                                            if ((u32)(v34 + 0x1u) == 0) {
                                                goto tail11;
                                            }
                                            u64 t15 = (u64)((u64)v34 & 0x1FFFFull);
                                            u64 t16 = (u64)&((Stride<16>*)(v33))[t15];
                                            u64 t17 = (u64)((u8*)t16) + 0x570128ull;
                                            u64 v39 = At<u64>((void*)t17, 0x0);
                                            if (v39 == 0) {
                                                goto tail11;
                                            }
                                            u32 v40 = At<u32>((void*)v39, 0x18);
                                            if (v40 != v34) {
                                                goto tail11;
                                            }
                                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                            u32 t18 = (u32)(v41 & 0x6u);
                                            if (t18 != 0x2u) {
                                                goto tail11;
                                            }
                                            u64 v42 = At<u64>((void*)v39, 0x20);
                                            if (!(v42 != 0)) {
                                                goto tail11;
                                            }
                                            u32 v43 = At<u32>((void*)v42, 0xC8);
                                            u32 t19 = (u32)((v43 > 0x1u) ? v43 : 0x0u + 1);
                                            u64 t20 = (u64)(s32)t19;
                                            u64 l14 = 0x1;
                                            for (;;) {
                                                if (t20 == l14) {
                                                    goto tail11;
                                                } else {
                                                    u64 v44 = At<u64>((void*)v42, 0xD0);
                                                    u64 t21 = (u64)&((f32*)(v44))[l14];
                                                    u32 v45 = At<u32>((void*)t21, 0x0);
                                                    if (v45 != v38) {
                                                        l14 = (u64)((u64)l14 + 0x1);
                                                        continue;
                                                    } else {
                                                        At<void*>(loc40, 0x50) = (u8*)l14;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        goto tail13;
                                    }
                                    tail11:;
                                    {
                                        At<u64>(loc40, 0x48) = 0x1;
                                    }
                                    tail13:;
                                }
                                u64 v46 = At<u64>((void*)v26, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x18);
                                u64 r4 = ((u64 (*)(u64))v47)(v26);
                                u32 v48 = At<u32>(loc40, 0x90);
                                if ((u32)r4 != v48) {
                                    m54 = r4;
                                    goto tail7;
                                } else {
                                    u64 v49 = At<u64>(loc40, 0x98);
                                    if (v49 == 0) {
                                        u64 v50 = At<u64>(loc38, 0x0);
                                        m69 = v50;
                                        m68 = v24;
                                        break;
                                    } else {
                                        u64 v51 = At<u64>((void*)v49, 0x0);
                                        u64 v52 = At<u64>(loc40, 0x60);
                                        u64 v53 = At<u64>((void*)v51, 0x10);
                                        u64 r5 = ((u64 (*)(u64, u64, u64))v53)(v49, v52, (u64)v24);
                                        u64 v54 = At<u64>(loc38, 0x0);
                                        if ((((u32)r5 >> 0) & 1) != 0) {
                                            m69 = v54;
                                            m68 = v24;
                                            break;
                                        } else {
                                            if (v54 != v22) {
                                                m47 = r5;
                                                m49 = v54;
                                                goto tail10;
                                            } else {
                                                m69 = v54;
                                                m68 = v24;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            tail10:;
                            {
                                u64 v55 = At<u64>(loc40, 0x40);
                                u64 v56 = At<u64>(loc40, 0x48);
                                u64 v57 = At<u64>(loc40, 0x50);
                                u64 nl1 = m47;
                                u64 nl2 = v56;
                                u64 nl3 = v57;
                                u64 nl4 = v55;
                                u64 nl5 = (u64)v24;
                                u64 nl6 = m49;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                    }
                }
                tail7:;
                {
                    u64 v58 = At<u64>(loc38, 0x0);
                    if (v58 == v22) {
                        m69 = v22;
                        m68 = v24;
                        break;
                    } else {
                        u64 v59 = At<u64>(loc40, 0x40);
                        u64 v60 = At<u64>(loc40, 0x48);
                        u64 v61 = At<u64>(loc40, 0x50);
                        u64 nl1 = m54;
                        u64 nl2 = v60;
                        u64 nl3 = v61;
                        u64 nl4 = v59;
                        u64 nl5 = (u64)v24;
                        u64 nl6 = v58;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
        }
        brk0:;
        u64 v62 = At<u64>(loc40, 0x0);
        u64 v63 = At<u64>(loc0, 0x10);
        if (m69 == v62) {
            goto tail0;
        }
        if ((u64)m68 == 0xFFFFFFFFull) {
            goto tail0;
        }
        u64 t22 = (u64)((u64)m68 & 0x1FFFFull);
        u64 t23 = (u64)&((Stride<16>*)(v63))[t22];
        u64 t24 = (u64)((u8*)t23) + 0x570128ull;
        u64 v64 = At<u64>((void*)t24, 0x0);
        if (v64 == 0) {
            goto tail0;
        }
        u32 v65 = At<u32>((void*)v64, 0x18);
        if ((u64)v65 != (u64)m68) {
            goto tail0;
        }
        u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
        u32 t25 = (u32)(v66 & 0x6u);
        if (t25 != 0x2u) {
            goto tail0;
        }
        u64 v67 = At<u64>((void*)v64, 0x0);
        u64 v68 = At<u64>((void*)v67, 0x10);
        u64 r6 = ((u64 (*)(u64))v68)(v64);
        if (!((u32)r6 == 0xC04D4753u)) {
            goto tail0;
        }
        m117 = v64;
        goto tail17;
    }
    tail0:;
    {
        m117 = 0x0;
    }
    tail17:;
    return m117;
}
