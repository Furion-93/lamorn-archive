// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");

struct ObjACC50 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

struct RetACC50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetACC50 Fn_71000ACC50(ObjACC50* self, u64 a1, u8* a2, u32 a3, u8* a4, u8* a5, u32 a6) __asm__("Fn_71000ACC50");

// 0x71000ACC50
RetACC50 Fn_71000ACC50(ObjACC50* self, u64 a1, u8* a2, u32 a3, u8* a4, u8* a5, u32 a6) {
    alignas(16) u8 frame[0x30];
    RetACC50 ret;
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 t0 = (u32)(((u32)(v1 + 0x1u) == 0) ? v0 : v1);
    u32 t1 = (u32)(((u32)((u32)a3 + 0x1u) == 0) ? t0 : (u32)a3);
    if ((u32)(t1 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u32 v2 = At<u32>(a2, 0xF8);
        if (v2 == 0) {
            goto tail1;
        }
        {
            u64 v3 = At<u64>(a2, 0x120);
            u64 v4 = At<u64>((void*)v3, 0x0);
            if (v4 == 0) {
                goto tail1;
            } else {
                goto tail2;
            }
            tail2:;
            {
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x90);
                u64 r0 = ((u64 (*)(u64))v6)(v4);
                if (r0 == 0) {
                    goto tail0;
                }
                u32 m9;
                if ((u32)(t1 + 0x2u) == 0) {
                    u32 v7 = At<u32>(a4, 0x10);
                    u32 m3;
                    if ((s32)v7 < (s32)0x1u) {
                        m3 = 0x811C9DC5;
                    } else {
                        u64 v8 = At<u64>(a4, 0x0);
                        u32 m1;
                        u64 l0 = v8;
                        u64 l1 = 0x811C9DC5;
                        u64 l2 = (u64)v7;
                        for (;;) {
                            u32 v9 = (u32)At<u8>((void*)l0, 0x0);  // cold
                            u32 t2 = (u32)((u32)l2 - 0x1u);  // cold
                            u32 t3 = (u32)((u32)l1 ^ v9);  // cold
                            u32 t4 = (u32)(t3 * 0x1000193u);  // cold
                            if ((u32)l2 != 0x1u) {  // cold
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;  // cold
                                u64 nl1 = (u64)t4;  // cold
                                u64 nl2 = (u64)t2;  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                continue;  // cold
                            } else {  // cold
                                m1 = t4;  // cold
                                break;  // cold
                            }
                        }
                        m3 = m1;
                    }
                    u64 v10 = At<u64>((void*)r0, 0x8);
                    u64 v11 = At<u64>((void*)v10, 0x18);
                    u64 v12 = At<u64>((void*)v11, 0x18);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    u32 v14 = (u32)At<u16>((void*)v13, 0x0);
                    if ((u64)v14 == 0) {
                        goto tail6;
                    } else {
                        u64 l3 = (u64)v14;
                        u64 l4 = (u64)(u64)(u8*)v12 + 0x10;
                        u64 l5 = (u64)(u64)(u8*)v13 + 0x8;
                        for (;;) {
                            u32 v15 = At<u32>((void*)l5, 0x0);
                            if (v15 == m3) {
                                u32 v16 = At<u32>((void*)l4, 0x0);
                                self->mUnk00 = v16;
                                if ((u32)(v16 + 0x1u) != 0) {
                                    m9 = v16;
                                    goto tail5;
                                } else {
                                    goto tail0;
                                }
                            } else {
                                u64 t5 = (u64)(l3 - 0x1ull);
                                if (l3 != 0x1ull) {
                                    u64 nl3 = t5;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    goto tail6;
                                }
                            }
                        }
                    }
                    tail6:;
                    {
                        self->mUnk00 = 0xFFFFFFFF;
                        goto tail0;
                    }
                } else {
                    m9 = t1;
                    goto tail5;
                }
                tail5:;
                {
                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)m9));
                    f32 v17 = At<f32>(a5, 0x0);
                    f32 v18 = At<f32>(a5, 0x4);
                    f32 v19 = At<f32>(frame, 0xC);
                    f32 v20 = At<f32>(frame, 0x1C);
                    f32 v21 = At<f32>(frame, 0x2C);
                    f32 v22 = At<f32>(a5, 0x8);
                    f32 m10;
                    f32 m11;
                    f32 m12;
                    if (!(v17 == 0.0f)) {
                        goto tail9;
                    }
                    {
                        if (!(v18 == 0.0f)) {
                            goto tail9;
                        }
                        if (!(v22 == 0.0f)) {
                            goto tail9;
                        }
                        m10 = v19;
                        m11 = v20;
                        m12 = v21;
                        goto tail11;
                    }
                    tail9:;
                    {
                        u64 v23 = At<u64>(a2, 0x38);
                        u64 t6 = (u64)(((u32)a6 == 0x1u) ? (u64)(u64)((frame + 0x0)) : v23);
                        f32 v24 = At<f32>((void*)t6, 0x0);
                        f32 v25 = At<f32>((void*)t6, 0x4);
                        [[gnu::nodebug]] f32 t7 = v18 * v25;
                        f32 v26 = At<f32>((void*)t6, 0x8);
                        f32 t8 = __builtin_elementwise_fma(v24, v17, t7);
                        f32 t9 = __builtin_elementwise_fma(v26, v22, t8);
                        f32 v27 = At<f32>((void*)t6, 0x10);
                        f32 v28 = At<f32>((void*)t6, 0x14);
                        [[gnu::nodebug]] f32 t10 = v18 * v28;
                        f32 v29 = At<f32>((void*)t6, 0x18);
                        f32 t11 = __builtin_elementwise_fma(v27, v17, t10);
                        f32 t12 = __builtin_elementwise_fma(v29, v22, t11);
                        f32 v30 = At<f32>((void*)t6, 0x20);
                        f32 v31 = At<f32>((void*)t6, 0x24);
                        f32 t13 = v19 + t9;
                        f32 t14 = v18 * v31;
                        f32 t15 = __builtin_elementwise_fma(v30, v17, t14);
                        f32 v32 = At<f32>((void*)t6, 0x28);
                        f32 t16 = v20 + t12;
                        f32 t17 = __builtin_elementwise_fma(v32, v22, t15);
                        f32 t18 = v21 + t17;
                        m10 = t13;
                        m11 = t16;
                        m12 = t18;
                    }
                    tail11:;
                    ret.mUnk00 = m10;
                    ret.mUnk04 = m11;
                    ret.mUnk08 = m12;
                    ret.mUnk0C = 0x1;
                }
            }
            goto tail12;
        }
        tail1:;
        {
            u64 v33 = At<u64>(a2, 0xD0);
            u64 v34 = (u64)(s32)At<u32>(a2, 0xC8);
            u64 m35;
            u64 m39;
            if ((u32)v34 == 0) {
                m35 = v33;
                goto tail13;
            }
            {
                u64 t19 = (u64)(v34 << 2);
                u64 l6 = v33;
                u64 l7 = t19;
                for (;;) {
                    u32 v35 = At<u32>((void*)l6, 0x0);
                    if (v35 == 0xDF31EC16u) {
                        m35 = l6;
                        goto tail13;
                    } else {
                        u64 t20 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                            u64 nl7 = t20;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m39 = (u64)(u64)G_71013CE3C0;
                goto tail14;
            }
            tail13:;
            {
                u64 t21 = (u64)&((f32*)(v33))[v34];
                u64 m36;
                if (m35 != t21) {
                    u64 v36 = At<u64>(a2, 0xB0);
                    u64 t22 = (u64)(m35 - v33);
                    u64 t23 = (u64)(v36 + t22);
                    m36 = t23;
                } else {
                    m36 = (u64)(u64)G_71013CE3C0;
                }
                m39 = m36;
            }
            tail14:;
            u32 v37 = At<u32>((void*)m39, 0x0);
            if ((u32)(v37 + 0x1u) == 0) {
                goto tail0;
            }
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v37, 0xDF31EC16u);
            if (!ent0) {
                goto tail0;
            } else {
                u64 v38 = (u64)ent0;
                u64 v43 = At<u64>((void*)v38, 0x148);
                if (!(v43 != 0)) {
                    goto tail0;
                }
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x90);
                u64 r3 = ((u64 (*)(u64))v45)(v43);
                if (r3 == 0) {
                    goto tail0;
                }
                u32 m52;
                if ((u32)(t1 + 0x2u) == 0) {
                    u32 v46 = At<u32>(a4, 0x10);
                    u32 m46;
                    if ((s32)v46 < (s32)0x1u) {
                        m46 = 0x811C9DC5;
                    } else {
                        u64 v47 = At<u64>(a4, 0x0);
                        u32 m44;
                        u64 l8 = v47;
                        u64 l9 = 0x811C9DC5;
                        u64 l10 = (u64)v46;
                        for (;;) {
                            u32 v48 = (u32)At<u8>((void*)l8, 0x0);
                            u32 t28 = (u32)((u32)l10 - 0x1u);
                            u32 t29 = (u32)((u32)l9 ^ v48);
                            u32 t30 = (u32)(t29 * 0x1000193u);
                            if ((u32)l10 != 0x1u) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                u64 nl9 = (u64)t30;
                                u64 nl10 = (u64)t28;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m44 = t30;
                                break;
                            }
                        }
                        m46 = m44;
                    }
                    u64 v49 = At<u64>((void*)r3, 0x8);
                    u64 v50 = At<u64>((void*)v49, 0x18);
                    u64 v51 = At<u64>((void*)v50, 0x18);
                    u64 v52 = At<u64>((void*)v51, 0x8);
                    u32 v53 = (u32)At<u16>((void*)v52, 0x0);
                    if ((u64)v53 == 0) {
                        goto tail17;
                    } else {
                        u64 l11 = (u64)v53;
                        u64 l12 = (u64)(u64)(u8*)v51 + 0x10;
                        u64 l13 = (u64)(u64)(u8*)v52 + 0x8;
                        for (;;) {
                            u32 v54 = At<u32>((void*)l13, 0x0);
                            if (v54 == m46) {
                                u32 v55 = At<u32>((void*)l12, 0x0);
                                self->mUnk00 = v55;
                                if ((u32)(v55 + 0x1u) != 0) {
                                    m52 = v55;
                                    goto tail16;
                                } else {
                                    goto tail0;
                                }
                            } else {
                                u64 t31 = (u64)(l11 - 0x1ull);
                                if (l11 != 0x1ull) {
                                    u64 nl11 = t31;
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    goto tail17;
                                }
                            }
                        }
                    }
                    tail17:;
                    {
                        self->mUnk00 = 0xFFFFFFFF;
                        goto tail0;
                    }
                } else {
                    m52 = t1;
                    goto tail16;
                }
                tail16:;
                {
                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r3, (u64)m52));
                    f32 v56 = At<f32>(a5, 0x0);
                    f32 v57 = At<f32>(a5, 0x4);
                    f32 v58 = At<f32>(frame, 0xC);
                    f32 v59 = At<f32>(frame, 0x1C);
                    f32 v60 = At<f32>(frame, 0x2C);
                    f32 v61 = At<f32>(a5, 0x8);
                    f32 m53;
                    f32 m54;
                    f32 m55;
                    if (!(v56 == 0.0f)) {
                        goto tail20;
                    }
                    {
                        if (!(v57 == 0.0f)) {
                            goto tail20;
                        }
                        if (!(v61 == 0.0f)) {
                            goto tail20;
                        }
                        m53 = v58;
                        m54 = v59;
                        m55 = v60;
                        goto tail22;
                    }
                    tail20:;
                    {
                        u64 v62 = At<u64>(a2, 0x38);
                        u64 t32 = (u64)(((u32)a6 == 0x1u) ? (u64)(u64)((frame + 0x0)) : v62);
                        f32 v63 = At<f32>((void*)t32, 0x0);
                        f32 v64 = At<f32>((void*)t32, 0x4);
                        f32 t33 = v57 * v64;
                        f32 v65 = At<f32>((void*)t32, 0x8);
                        f32 t34 = __builtin_elementwise_fma(v63, v56, t33);
                        f32 t35 = __builtin_elementwise_fma(v65, v61, t34);
                        f32 v66 = At<f32>((void*)t32, 0x10);
                        f32 v67 = At<f32>((void*)t32, 0x14);
                        f32 t36 = v57 * v67;
                        f32 v68 = At<f32>((void*)t32, 0x18);
                        f32 t37 = __builtin_elementwise_fma(v66, v56, t36);
                        f32 t38 = __builtin_elementwise_fma(v68, v61, t37);
                        f32 v69 = At<f32>((void*)t32, 0x20);
                        f32 v70 = At<f32>((void*)t32, 0x24);
                        f32 t39 = v58 + t35;
                        f32 t40 = v57 * v70;
                        f32 t41 = __builtin_elementwise_fma(v69, v56, t40);
                        f32 v71 = At<f32>((void*)t32, 0x28);
                        f32 t42 = v59 + t38;
                        f32 t43 = __builtin_elementwise_fma(v71, v61, t41);
                        f32 t44 = v60 + t43;
                        m53 = t39;
                        m54 = t42;
                        m55 = t44;
                    }
                    tail22:;
                    ret.mUnk00 = m53;
                    ret.mUnk04 = m54;
                    ret.mUnk08 = m55;
                    ret.mUnk0C = 0x1;
                }
            }
        }
        tail12:;
        goto tail23;
    }
    tail0:;
    {
        ret.mUnk0C = 0x0;
    }
    tail23:;
    return ret;
}
