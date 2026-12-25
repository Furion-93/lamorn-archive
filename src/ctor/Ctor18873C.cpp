// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_7100189424(u64) __asm__("Fn_7100189424");
u64 Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
u64 Fn_Init188E3C(void*, void*) __asm__("_Z10Init188E3CP9Obj188E3Cm");
u64 Fn_ObjDA51F0_Set(u64, u64, u64) __asm__("_ZN9ObjDA51F03SetEPK13PropKeyDA51F0PK13Value16DA51F0");

struct Obj18873C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mUnk11;  // 0x11
    u8 mUnk12;  // 0x12
};

u64 Fn_710018873C(Obj18873C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710018873C");

// 0x710018873C
u64 Fn_710018873C(Obj18873C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)At<u16>(a1, 0x28);
    if (((v0 >> 1) & 1) != 0) {
        return Fn_Init188E3C(self, a1);
    } else {
        u32 v1 = (u32)self->mUnk11;
        u64 m14;
        u64 m251;
        if (!(v1 == 0)) {
            m14 = (u64)(u64)self;
            goto tail0;
        }
        {
            u32 v2 = (u32)self->mUnk10;
            if (v2 == 0) {
                goto tail1;
            } else {
                u64 v3 = (u64)(s32)self->mUnk00;
                u64 m13;
                if ((u32)v3 == 0) {
                    m13 = (u64)(u64)self;
                } else {
                    u64 v4 = self->mUnk08;
                    u64 t0 = (u64)(v3 + (v3 << 3));
                    u64 t1 = (u64)(t0 << 3);
                    u64 m11;
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = a2;
                    u64 l10 = t1;
                    u64 l11 = (u64)(u64)(u8*)v4 + 0x30;
                    u64 l12 = a3;
                    u64 l13 = a4;
                    u64 l14 = a5;
                    u64 l15 = a6;
                    u64 l16 = a7;
                    for (;;) {
                        u64 v5 = At<u64>((void*)l11, -0x8);
                        u64 m10;
                        if (v5 == 0) {
                            m10 = v5;
                        } else {
                            u32 v6 = At<u32>((void*)v5, 0x88);
                            u64 m9;
                            if (v6 == 0) {
                                m9 = v5;
                            } else {
                                u64 v7 = At<u64>((void*)l11, 0x0);
                                u64 m8;
                                if (v7 == 0) {
                                    new ((frame + 0x10)) Result(Fn_7100189424(v5));
                                    u64 v8 = At<u64>(frame, 0x10);
                                    At<u64>(frame, 0x10) = 0x0;
                                    u64 v9 = At<u64>((void*)l11, 0x0);
                                    u64 m7;
                                    if (v9 == v8) {
                                        m7 = v9;
                                    } else {
                                        At<u64>((void*)l11, 0x0) = v8;
                                        u64 m6;
                                        if (v9 == 0) {
                                            m6 = v9;
                                        } else {
                                            u64 v10 = At<u64>((void*)v9, 0x0);
                                            u64 v11 = At<u64>((void*)v10, 0x8);
                                            ((void (*)(u64))v11)(v9);
                                            u64 v12 = At<u64>(frame, 0x10);
                                            u64 m4;
                                            if (v12 == 0) {
                                                m4 = v12;
                                            } else {
                                                At<u64>(frame, 0x10) = 0x0;
                                                u64 v13 = At<u64>((void*)v12, 0x0);
                                                u64 v14 = At<u64>((void*)v13, 0x8);
                                                u64 r3 = ((u64 (*)(u64))v14)(v12);
                                                m4 = r3;
                                            }
                                            m6 = m4;
                                        }
                                        m7 = m6;
                                    }
                                    m8 = m7;
                                } else {
                                    m8 = v5;
                                }
                                m9 = m8;
                            }
                            m10 = m9;
                        }
                        u64 t2 = (u64)(l10 - 0x48ull);
                        if (l10 != 0x48ull) {
                            u64 nl8 = m10;
                            u64 nl10 = t2;
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                            l8 = nl8;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m11 = m10;
                            break;
                        }
                    }
                    m13 = m11;
                }
                self->mUnk11 = 0x1;
                m14 = m13;
                goto tail0;
            }
            tail1:;
            {
            }
            m251 = 0x0;
            goto tail3;
        }
        tail0:;
        {
            u32 v15 = self->mUnk00;
            u64 m248;
            if ((s32)v15 < (s32)0x1u) {
                m248 = 0x0;
            } else {
                u32 v16 = At<u32>(a1, 0x0);
                u32 t3 = (u32)__builtin_bswap32(v16);
                u32 v17 = (u32)At<u16>(a1, 0x28);
                u64 v18 = self->mUnk08;
                u64 m33;
                u64 m36;
                u64 m37;
                u64 m243;
                if (((v17 >> 0) & 1) == 0) {
                    u32 v19 = At<u32>(a1, 0x4);
                    u64 l17 = 0x0;
                    for (;;) {
                    cont1:;
                        u64 t4 = (u64)(v18 + l17 * 0x48ull);
                        u64 v20 = At<u64>((void*)t4, 0x20);
                        u64 v21 = (u64)(s32)At<u32>((void*)t4, 0x0);
                        u64 m16;
                        if ((u32)v21 == 0) {
                            m16 = v20;
                            goto tail5;
                        } else {
                            u64 t5 = (u64)(v21 << 2);
                            u64 l18 = v20;
                            u64 l19 = t5;
                            for (;;) {
                                u32 v22 = At<u32>((void*)l18, 0x0);
                                if (v22 == v19) {
                                    m16 = l18;
                                    goto tail5;
                                } else {
                                    u64 t6 = (u64)(l19 - 0x4ull);
                                    if (l19 != 0x4ull) {
                                        u64 nl18 = (u64)(u64)(u8*)l18 + 0x4;
                                        u64 nl19 = t6;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        if ((u64)(u64)((u8*)l17 + 0x1) != (u64)v15) {
                                            l17 = (u64)(u64)(u8*)l17 + 0x1;
                                            goto cont1;
                                        } else {
                                            goto brk1;
                                        }
                                    }
                                }
                            }
                        }
                        tail5:;
                        {
                            u64 t7 = (u64)&((f32*)(v20))[v21];
                            if (m16 != t7) {
                                u64 t8 = (u64)(v18 + l17 * 0x48ull);
                                u64 v23 = At<u64>((void*)t8, 0x28);
                                if (v23 == 0) {
                                    goto tail7;
                                } else {
                                    u32 v24 = At<u32>((void*)v23, 0x88);
                                    if (v24 == 0) {
                                        goto tail7;
                                    } else {
                                        u64 v25 = At<u64>((void*)v23, 0x90);
                                        u64 l20 = v25;
                                        u64 l21 = 0x0;
                                        for (;;) {
                                            u32 v26 = At<u32>((void*)l20, 0x0);
                                            if (t3 == v26) {
                                                m33 = v25;
                                                m36 = l21;
                                                m37 = l17;
                                                goto tail4;
                                            } else {
                                                if ((u64)v24 != (u64)(u64)((u8*)l21 + 0x1)) {
                                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x8;
                                                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    goto tail7;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto tail7;
                            }
                            tail7:;
                            {
                                if ((u64)(u64)((u8*)l17 + 0x1) != (u64)v15) {
                                    l17 = (u64)(u64)(u8*)l17 + 0x1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    brk1:;
                } else {
                    u64 l22 = 0x0;
                    for (;;) {
                        u64 t9 = (u64)(v18 + l22 * 0x48ull);
                        u64 v27 = At<u64>((void*)t9, 0x28);
                        if (v27 == 0) {
                            goto tail11;
                        } else {
                            u32 v28 = At<u32>((void*)v27, 0x88);
                            if (v28 == 0) {
                                goto tail11;
                            } else {
                                u64 v29 = At<u64>((void*)v27, 0x90);
                                u64 l23 = v29;
                                u64 l24 = 0x0;
                                for (;;) {
                                    u32 v30 = At<u32>((void*)l23, 0x0);
                                    if (t3 == v30) {
                                        m33 = v29;
                                        m36 = l24;
                                        m37 = l22;
                                        goto tail4;
                                    } else {
                                        if ((u64)v28 != (u64)(u64)((u8*)l24 + 0x1)) {
                                            u64 nl23 = (u64)(u64)(u8*)l23 + 0x8;
                                            u64 nl24 = (u64)(u64)(u8*)l24 + 0x1;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            goto tail11;
                                        }
                                    }
                                }
                            }
                        }
                        tail11:;
                        {
                            if ((u64)(u64)((u8*)l22 + 0x1) != (u64)v15) {
                                l22 = (u64)(u64)(u8*)l22 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                m243 = 0x0;
                goto tail14;
                tail4:;
                {
                    u64 t10 = (u64)(m33 + (m36 << 3));
                    At<void*>(frame, 0x28) = (u8*)a1 + 0x8;
                    u64 m235;
                    u64 l25 = m14;
                    u64 l26 = t10;
                    u64 l27 = m36;
                    u64 l28 = 0x1;
                    u64 l29 = 0x1;
                    u64 l30 = m37;
                    for (;;) {
                        u64 v31 = self->mUnk08;
                        u64 t11 = (u64)(v31 + (u64)(s64)(s32)(u32)l30 * (u64)(s64)(s32)0x48u);
                        u64 v32 = At<u64>((void*)t11, 0x30);
                        u64 m166;
                        u64 m168;
                        u64 m169;
                        if (v32 == 0) {
                            m166 = v32;
                            goto tail15;
                        }
                        {
                            u32 v33 = (u32)(s8)At<u8>((void*)l26, 0x6);
                            u32 t12 = (u32)(v33 - 0x3u);
                            u64 m164;
                            u64 m165;
                            if (!(t12 >= 0x2u)) {
                                goto tail16;
                            }
                            {
                                u32 t13 = (u32)(v33 - 0x1u);
                                u64 m135;
                                if (t13 > 0xBu) {
                                    m135 = v32;
                                } else {
                                    u64 m134;
                                    switch (t13) {
                                    case 11:
                                        {
                                            goto tail16;
                                        }
                                    case 2:
                                    case 3:
                                    case 4:
                                    case 5:
                                    case 6:
                                    case 7:
                                    case 8:
                                        {
                                            m134 = v32;
                                        }
                                        break;
                                    case 0:
                                        {
                                            u64 v34 = At<u64>(frame, 0x28);
                                            u32 v35 = (u32)At<u16>((void*)l26, 0x4);
                                            u32 t14 = (u32)(v35 - 0x54u);
                                            f32 v36 = At<f32>((void*)v34, 0x0);
                                            At<f32>(frame, 0x10) = v36;
                                            u64 v37 = At<u64>((void*)v32, 0x0);
                                            u64 m68;
                                            u64 m61;
                                            u64 m55;
                                            if (t14 > 0x1Du) {
                                                u64 v38 = At<u64>((void*)v37, 0x30);
                                                u64 r4 = ((u64 (*)(u64, u64))v38)(v32, (u64)v35);
                                                if (!(r4 == 0)) {
                                                    u32 v39 = (u32)At<u8>((void*)l26, 0x7);
                                                    u64 t15 = (u64)((u8*)r4) + ((u64)v39 << 2);
                                                    At<f32>((void*)t15, 0x0) = v36;
                                                    m61 = r4;
                                                    goto tail17;
                                                }
                                                m55 = r4;
                                            } else {
                                                u64 v40 = At<u64>((void*)v37, 0x20);
                                                u64 r5 = ((u64 (*)(u64, u32))v40)(v32, (u64)v35);
                                                u64 m42;
                                                u64 m49;
                                                if (r5 == 0) {
                                                    m42 = r5;
                                                    goto tail18;
                                                } else {
                                                    u32 v41 = (u32)At<u8>((void*)l26, 0x7);
                                                    u64 t16 = (u64)((u64)v41 << 2);
                                                    At<u64>(frame, 0x8) = t16;
                                                    u32 t17 = (u32)((u32)t16 + 0x4u);
                                                    At<u32>(frame, 0x0) = t17;
                                                    u64 v42 = At<u64>((void*)r5, 0x0);
                                                    u64 v43 = At<u64>((void*)v42, 0x28);
                                                    u64 r6 = ((u64 (*)(u64))v43)(r5);
                                                    u32 v44 = At<u32>(frame, 0x0);
                                                    if (v44 > (u32)r6) {
                                                        m42 = r6;
                                                        goto tail18;
                                                    } else {
                                                        u64 v45 = At<u64>((void*)r5, 0x0);
                                                        u64 v46 = At<u64>((void*)v45, 0x18);
                                                        u64 r7 = ((u64 (*)(u64))v46)(r5);
                                                        u64 v47 = At<u64>(frame, 0x8);
                                                        u64 t18 = (u64)(r7 + v47);
                                                        u64 r8 = Fn_CopyMemory(t18, (u64)(u64)(frame + 0x10), 0x4);
                                                        m61 = r8;
                                                        goto tail17;
                                                    }
                                                }
                                                tail18:;
                                                {
                                                    m49 = m42;
                                                }
                                                m55 = m49;
                                            }
                                            m68 = m55;
                                            goto tail20;
                                            tail17:;
                                            {
                                                u64 t19 = (u64)(s32)(u32)l30;
                                                u32 t20 = (u32)((u32)l27 >> 5);
                                                u64 t21 = (u64)(v31 + (u64)(s64)(s32)(u32)t19 * (u64)(s64)(s32)0x48u);
                                                u64 t22 = (u64)(t21 + ((u64)(u32)t20 << 2));
                                                u32 t23 = (u32)(0x1u << ((u32)l27 & 31));
                                                u32 v48 = At<u32>((void*)t22, 0x38);
                                                u32 t24 = (u32)(v48 | t23);
                                                At<u32>((void*)t22, 0x38) = t24;
                                                m166 = m61;
                                                goto tail15;
                                            }
                                            tail20:;
                                            m134 = m68;
                                        }
                                        break;
                                    case 1:
                                        {
                                            u64 v49 = At<u64>(frame, 0x28);
                                            u32 v50 = (u32)At<u16>((void*)l26, 0x4);
                                            u32 t25 = (u32)(v50 - 0x54u);
                                            u32 v51 = At<u32>((void*)v49, 0x0);
                                            At<u32>(frame, 0x10) = v51;
                                            u64 v52 = At<u64>((void*)v32, 0x0);
                                            u64 m100;
                                            u64 m93;
                                            u64 m87;
                                            if (t25 <= 0x1Du) {
                                                u64 v53 = At<u64>((void*)v52, 0x20);
                                                u64 r9 = ((u64 (*)(u64, u64))v53)(v32, (u64)v50);
                                                u64 m74;
                                                u64 m81;
                                                if (r9 == 0) {
                                                    m74 = r9;
                                                    goto tail22;
                                                } else {
                                                    u32 v54 = (u32)At<u8>((void*)l26, 0x7);
                                                    u64 t26 = (u64)((u64)v54 << 2);
                                                    At<u64>(frame, 0x8) = t26;
                                                    u32 t27 = (u32)((u32)t26 + 0x4u);
                                                    At<u32>(frame, 0x0) = t27;
                                                    u64 v55 = At<u64>((void*)r9, 0x0);
                                                    u64 v56 = At<u64>((void*)v55, 0x28);
                                                    u64 r10 = ((u64 (*)(u64))v56)(r9);
                                                    u32 v57 = At<u32>(frame, 0x0);
                                                    if (v57 > (u32)r10) {
                                                        m74 = r10;
                                                        goto tail22;
                                                    } else {
                                                        u64 v58 = At<u64>((void*)r9, 0x0);
                                                        u64 v59 = At<u64>((void*)v58, 0x18);
                                                        u64 r11 = ((u64 (*)(u64))v59)(r9);
                                                        u64 v60 = At<u64>(frame, 0x8);
                                                        u64 t28 = (u64)(r11 + v60);
                                                        u64 r12 = Fn_CopyMemory(t28, (u64)(u64)(frame + 0x10), 0x4);
                                                        m93 = r12;
                                                        goto tail21;
                                                    }
                                                }
                                                tail22:;
                                                {
                                                    m81 = m74;
                                                }
                                                m87 = m81;
                                            } else {
                                                u64 v61 = At<u64>((void*)v52, 0x48);
                                                u64 r13 = ((u64 (*)(u64, u64))v61)(v32, (u64)v50);
                                                if (!(r13 == 0)) {
                                                    u32 v62 = (u32)At<u8>((void*)l26, 0x7);
                                                    u64 t29 = (u64)((u8*)r13) + ((u64)v62 << 2);
                                                    At<u32>((void*)t29, 0x0) = v51;
                                                    m93 = r13;
                                                    goto tail21;
                                                }
                                                m87 = r13;
                                            }
                                            m100 = m87;
                                            goto tail24;
                                            tail21:;
                                            {
                                                u64 t30 = (u64)(s32)(u32)l30;
                                                u32 t31 = (u32)((u32)l27 >> 5);
                                                u64 t32 = (u64)(v31 + (u64)(s64)(s32)(u32)t30 * (u64)(s64)(s32)0x48u);
                                                u64 t33 = (u64)(t32 + ((u64)(u32)t31 << 2));
                                                u32 t34 = (u32)(0x1u << ((u32)l27 & 31));
                                                u32 v63 = At<u32>((void*)t33, 0x38);
                                                u32 t35 = (u32)(v63 | t34);
                                                At<u32>((void*)t33, 0x38) = t35;
                                                m166 = m93;
                                                goto tail15;
                                            }
                                            tail24:;
                                            m134 = m100;
                                        }
                                        break;
                                    case 10:
                                        {
                                            f32 v64 = At<f32>(a1, 0x8);
                                            f32 v65 = At<f32>(a1, 0xC);
                                            At<f32>(frame, 0x10) = v64;
                                            At<f32>(frame, 0x14) = v65;
                                            f32 v66 = At<f32>(a1, 0x10);
                                            At<f32>(frame, 0x18) = v66;
                                            u32 v67 = (u32)At<u16>((void*)l26, 0x4);
                                            u64 v68 = At<u64>((void*)v32, 0x0);
                                            u32 t36 = (u32)(v67 - 0x54u);
                                            u64 m132;
                                            u64 m125;
                                            u64 m119;
                                            if (t36 > 0x1Du) {
                                                u64 v69 = At<u64>((void*)v68, 0x30);
                                                u64 r14 = ((u64 (*)(u64, u64, f32, f32, f32))v69)(v32, (u64)v67, v64, v65, v66);
                                                if (!(r14 == 0)) {
                                                    u32 v70 = (u32)At<u8>((void*)l26, 0x7);
                                                    u64 t37 = (u64)(r14 + ((u64)v70 << 2));
                                                    At<f32>((void*)t37, 0x0) = v64;
                                                    f32 v71 = At<f32>(frame, 0x14);
                                                    At<f32>((void*)t37, 0x4) = v71;
                                                    f32 v72 = At<f32>(frame, 0x18);
                                                    At<f32>((void*)t37, 0x8) = v72;
                                                    m125 = r14;
                                                    goto tail25;
                                                }
                                                m119 = r14;
                                            } else {
                                                u64 v73 = At<u64>((void*)v68, 0x20);
                                                u64 r15 = ((u64 (*)(u64, u64, f32, f32, f32))v73)(v32, (u64)v67, v64, v65, v66);
                                                u64 m106;
                                                u64 m113;
                                                if (r15 == 0) {
                                                    m106 = r15;
                                                    goto tail26;
                                                } else {
                                                    u32 v74 = (u32)At<u8>((void*)l26, 0x7);
                                                    u64 t38 = (u64)((u64)v74 << 2);
                                                    At<u64>(frame, 0x0) = t38;
                                                    u32 t39 = (u32)((u32)t38 + 0xCu);
                                                    At<u32>(frame, 0x8) = t39;
                                                    u64 v75 = At<u64>((void*)r15, 0x0);
                                                    u64 v76 = At<u64>((void*)v75, 0x28);
                                                    u64 r16 = ((u64 (*)(u64))v76)(r15);
                                                    u32 v77 = At<u32>(frame, 0x8);
                                                    if (v77 > (u32)r16) {
                                                        m106 = r16;
                                                        goto tail26;
                                                    } else {
                                                        u64 v78 = At<u64>((void*)r15, 0x0);
                                                        u64 v79 = At<u64>((void*)v78, 0x18);
                                                        u64 r17 = ((u64 (*)(u64))v79)(r15);
                                                        u64 v80 = At<u64>(frame, 0x0);
                                                        u64 t40 = (u64)(r17 + v80);
                                                        u64 r18 = Fn_CopyMemory(t40, (u64)(u64)(frame + 0x10), 0xC);
                                                        m125 = r18;
                                                        goto tail25;
                                                    }
                                                }
                                                tail26:;
                                                {
                                                    m113 = m106;
                                                }
                                                m119 = m113;
                                            }
                                            m132 = m119;
                                            goto tail28;
                                            tail25:;
                                            {
                                                u64 t41 = (u64)(s32)(u32)l30;
                                                u32 t42 = (u32)((u32)l27 >> 5);
                                                u64 t43 = (u64)(v31 + (u64)(s64)(s32)(u32)t41 * (u64)(s64)(s32)0x48u);
                                                u64 t44 = (u64)(t43 + ((u64)(u32)t42 << 2));
                                                u32 t45 = (u32)(0x1u << ((u32)l27 & 31));
                                                u32 v81 = At<u32>((void*)t44, 0x38);
                                                u32 t46 = (u32)(v81 | t45);
                                                At<u32>((void*)t44, 0x38) = t46;
                                                m166 = m125;
                                                goto tail15;
                                            }
                                            tail28:;
                                            m134 = m132;
                                        }
                                        break;
                                    case 9:
                                        {
                                            u64 v82 = At<u64>(frame, 0x28);
                                            u64 r19 = Fn_ObjDA51F0_Set(v32, l26, v82);
                                            if ((((u32)r19 >> 0) & 1) != 0) {
                                                u64 t47 = (u64)(s32)(u32)l30;
                                                u32 t48 = (u32)((u32)l27 >> 5);
                                                u64 t49 = (u64)(v31 + (u64)(s64)(s32)(u32)t47 * (u64)(s64)(s32)0x48u);
                                                u64 t50 = (u64)(t49 + ((u64)(u32)t48 << 2));
                                                u32 t51 = (u32)(0x1u << ((u32)l27 & 31));
                                                u32 v83 = At<u32>((void*)t50, 0x38);
                                                u32 t52 = (u32)(v83 | t51);
                                                At<u32>((void*)t50, 0x38) = t52;
                                                m166 = r19;
                                                goto tail15;
                                            }
                                            m134 = r19;
                                        }
                                        break;
                                    }
                                    m135 = m134;
                                }
                                m164 = m135;
                                m165 = 0x0;
                                goto tail29;
                            }
                            tail16:;
                            {
                                u32 v84 = (u32)At<u16>((void*)l26, 0x4);
                                u32 t53 = (u32)(v84 - 0x54u);
                                u64 v85 = At<u64>((void*)v32, 0x0);
                                u64 m161;
                                u64 m155;
                                u64 m163;
                                u64 m148;
                                u64 m150;
                                if (t53 <= 0x1Du) {
                                    u64 v86 = At<u64>((void*)v85, 0x20);
                                    u64 r20 = ((u64 (*)(u64, u64))v86)(v32, (u64)v84);
                                    u64 m141;
                                    u64 m143;
                                    if (r20 == 0) {
                                        m141 = r20;
                                        m143 = r20;
                                    } else {
                                        u32 v87 = (u32)At<u8>((void*)l26, 0x7);
                                        u64 t54 = (u64)((u64)v87 << 2);
                                        At<u64>(frame, 0x8) = t54;
                                        u32 t55 = (u32)((u32)t54 + 0x10u);
                                        At<u32>(frame, 0x0) = t55;
                                        u64 v88 = At<u64>((void*)r20, 0x0);
                                        u64 v89 = At<u64>((void*)v88, 0x28);
                                        u64 r21 = ((u64 (*)(u64))v89)(r20);
                                        u32 v90 = At<u32>(frame, 0x0);
                                        if (!(v90 > (u32)r21)) {
                                            u64 v91 = At<u64>((void*)r20, 0x0);
                                            u64 v92 = At<u64>((void*)v91, 0x18);
                                            u64 r22 = ((u64 (*)(u64))v92)(r20);
                                            u64 v93 = At<u64>(frame, 0x8);
                                            u64 t56 = (u64)(r22 + v93);
                                            u64 v94 = At<u64>(frame, 0x28);
                                            u64 r23 = Fn_CopyMemory(t56, v94, 0x10);
                                            m155 = r23;
                                            goto tail30;
                                        }
                                        m141 = r21;
                                        m143 = 0x0;
                                    }
                                    m148 = m141;
                                    m150 = m143;
                                } else {
                                    u64 v95 = At<u64>((void*)v85, 0x30);
                                    u64 r24 = ((u64 (*)(u64, u64))v95)(v32, (u64)v84);
                                    if (!(r24 == 0)) {
                                        f32 v96 = At<f32>(a1, 0x10);
                                        f32 v97 = At<f32>(a1, 0x14);
                                        u64 v98 = At<u64>(a1, 0x8);
                                        At<u64>((void*)r24, 0x0) = v98;
                                        At<f32>((void*)r24, 0x8) = v96;
                                        At<f32>((void*)r24, 0xC) = v97;
                                        m155 = r24;
                                        goto tail30;
                                    }
                                    m148 = r24;
                                    m150 = 0x0;
                                }
                                m161 = m148;
                                m163 = m150;
                                goto tail31;
                                tail30:;
                                {
                                    u64 t57 = (u64)(s32)(u32)l30;
                                    u32 t58 = (u32)((u32)l27 >> 5);
                                    u64 t59 = (u64)(v31 + (u64)(s64)(s32)(u32)t57 * (u64)(s64)(s32)0x48u);
                                    u64 t60 = (u64)(t59 + ((u64)(u32)t58 << 2));
                                    u32 t61 = (u32)(0x1u << ((u32)l27 & 31));
                                    u32 v99 = At<u32>((void*)t60, 0x38);
                                    u32 t62 = (u32)(v99 | t61);
                                    At<u32>((void*)t60, 0x38) = t62;
                                    m166 = m155;
                                    goto tail15;
                                }
                                tail31:;
                                m164 = m161;
                                m165 = m163;
                            }
                            tail29:;
                            m168 = m164;
                            m169 = m165;
                            goto tail32;
                        }
                        tail15:;
                        {
                            m168 = m166;
                            m169 = (u64)(u32)l28;
                        }
                        tail32:;
                        u32 v100 = (u32)self->mUnk11;
                        u64 m230;
                        u32 m231;
                        u64 m186;
                        u64 m223;
                        u64 m225;
                        u64 m226;
                        u64 m228;
                        if (!(v100 == 0)) {
                            m186 = m168;
                            goto tail33;
                        }
                        {
                            u32 v101 = (u32)self->mUnk10;
                            if (v101 == 0) {
                                goto tail34;
                            } else {
                                u64 v102 = (u64)(s32)self->mUnk00;
                                u64 m183;
                                if ((u32)v102 == 0) {
                                    m183 = m168;
                                } else {
                                    u64 v103 = self->mUnk08;
                                    u64 t63 = (u64)(v102 + (v102 << 3));
                                    u64 t64 = (u64)(t63 << 3);
                                    u64 m181;
                                    u64 l31 = m168;
                                    u64 l32 = t64;
                                    u64 l33 = (u64)(u64)(u8*)v103 + 0x30;
                                    for (;;) {
                                        u64 v104 = At<u64>((void*)l33, -0x8);
                                        u64 m180;
                                        if (v104 == 0) {
                                            m180 = v104;
                                        } else {
                                            u32 v105 = At<u32>((void*)v104, 0x88);
                                            u64 m179;
                                            if (v105 == 0) {
                                                m179 = v104;
                                            } else {
                                                u64 v106 = At<u64>((void*)l33, 0x0);
                                                u64 m178;
                                                if (v106 == 0) {
                                                    new ((frame + 0x10)) Result(Fn_7100189424(v104));
                                                    u64 v107 = At<u64>(frame, 0x10);
                                                    At<u64>(frame, 0x10) = 0x0;
                                                    u64 v108 = At<u64>((void*)l33, 0x0);
                                                    u64 m177;
                                                    if (v108 == v107) {
                                                        m177 = v108;
                                                    } else {
                                                        At<u64>((void*)l33, 0x0) = v107;
                                                        u64 m176;
                                                        if (v108 == 0) {
                                                            m176 = v108;
                                                        } else {
                                                            u64 v109 = At<u64>((void*)v108, 0x0);
                                                            u64 v110 = At<u64>((void*)v109, 0x8);
                                                            ((void (*)(u64))v110)(v108);
                                                            u64 v111 = At<u64>(frame, 0x10);
                                                            u64 m174;
                                                            if (v111 == 0) {
                                                                m174 = v111;
                                                            } else {
                                                                At<u64>(frame, 0x10) = 0x0;
                                                                u64 v112 = At<u64>((void*)v111, 0x0);
                                                                u64 v113 = At<u64>((void*)v112, 0x8);
                                                                u64 r27 = ((u64 (*)(u64))v113)(v111);
                                                                m174 = r27;
                                                            }
                                                            m176 = m174;
                                                        }
                                                        m177 = m176;
                                                    }
                                                    m178 = m177;
                                                } else {
                                                    m178 = v104;
                                                }
                                                m179 = m178;
                                            }
                                            m180 = m179;
                                        }
                                        u64 t65 = (u64)(l32 - 0x48ull);
                                        if (l32 != 0x48ull) {
                                            u64 nl31 = m180;
                                            u64 nl32 = t65;
                                            u64 nl33 = (u64)(u64)(u8*)l33 + 0x48;
                                            l31 = nl31;
                                            l32 = nl32;
                                            l33 = nl33;
                                            continue;
                                        } else {
                                            m181 = m180;
                                            break;
                                        }
                                    }
                                    m183 = m181;
                                }
                                self->mUnk11 = 0x1;
                                m186 = m183;
                                goto tail33;
                            }
                            tail34:;
                            {
                            }
                            m230 = (u64)(u32)l30;
                            m231 = 0x0;
                            m223 = m168;
                            m225 = l26;
                            m226 = l27;
                            m228 = 0x0;
                            goto tail36;
                        }
                        tail33:;
                        {
                            u64 v114 = (u64)(s32)self->mUnk00;
                            u32 t66 = (u32)((u32)l30 + 0x1u);
                            u64 m221;
                            u32 m222;
                            u64 m217;
                            u64 m218;
                            u64 m219;
                            if ((s32)(u32)v114 <= (s32)t66) {
                                goto tail37;
                            }
                            {
                                u32 v115 = At<u32>(a1, 0x0);
                                u32 t67 = (u32)__builtin_bswap32(v115);
                                u32 v116 = (u32)At<u16>(a1, 0x28);
                                u64 m199;
                                u64 m198;
                                u64 m202;
                                u64 m215;
                                u64 m211;
                                u32 m212;
                                u64 m213;
                                if (((v116 >> 0) & 1) == 0) {
                                    u32 v117 = At<u32>(a1, 0x4);
                                    u64 t68 = (u64)(s32)t66;
                                    u64 v118 = self->mUnk08;
                                    u64 l34 = t68;
                                    for (;;) {
                                    cont8:;
                                        u64 t69 = (u64)(v118 + l34 * 0x48ull);
                                        u64 v119 = At<u64>((void*)t69, 0x20);
                                        u64 v120 = (u64)(s32)At<u32>((void*)t69, 0x0);
                                        u64 m190;
                                        if ((u32)v120 == 0) {
                                            m190 = v119;
                                            goto tail39;
                                        } else {
                                            u64 t70 = (u64)(v120 << 2);
                                            u64 l35 = v119;
                                            u64 l36 = t70;
                                            for (;;) {
                                                u32 v121 = At<u32>((void*)l35, 0x0);
                                                if (v121 == v117) {
                                                    m190 = l35;
                                                    goto tail39;
                                                } else {
                                                    u64 t71 = (u64)(l36 - 0x4ull);
                                                    if (l36 != 0x4ull) {
                                                        u64 nl35 = (u64)(u64)(u8*)l35 + 0x4;
                                                        u64 nl36 = t71;
                                                        l35 = nl35;
                                                        l36 = nl36;
                                                        continue;
                                                    } else {
                                                        if ((u64)(u64)((u8*)l34 + 0x1) != v114) {
                                                            l34 = (u64)(u64)(u8*)l34 + 0x1;
                                                            goto cont8;
                                                        } else {
                                                            goto tail37;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail39:;
                                        {
                                            u64 t72 = (u64)(v119 + (v120 << 2));
                                            if (m190 != t72) {
                                                u64 t73 = (u64)(v118 + l34 * 0x48ull);
                                                u64 v122 = At<u64>((void*)t73, 0x28);
                                                if (v122 == 0) {
                                                    goto tail41;
                                                } else {
                                                    u32 v123 = At<u32>((void*)v122, 0x88);
                                                    if (v123 == 0) {
                                                        goto tail41;
                                                    } else {
                                                        u64 v124 = At<u64>((void*)v122, 0x90);
                                                        u64 l37 = 0x0;
                                                        u64 l38 = v124;
                                                        for (;;) {
                                                            u32 v125 = At<u32>((void*)l38, 0x0);
                                                            if (t67 == v125) {
                                                                m199 = v124;
                                                                m198 = l37;
                                                                m202 = l34;
                                                                goto tail38;
                                                            } else {
                                                                if ((u64)v123 != (u64)(u64)((u8*)l37 + 0x1)) {
                                                                    u64 nl37 = (u64)(u64)(u8*)l37 + 0x1;
                                                                    u64 nl38 = (u64)(u64)(u8*)l38 + 0x8;
                                                                    l37 = nl37;
                                                                    l38 = nl38;
                                                                    continue;
                                                                } else {
                                                                    goto tail41;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                goto tail41;
                                            }
                                            tail41:;
                                            {
                                                if ((u64)(u64)((u8*)l34 + 0x1) != v114) {
                                                    l34 = (u64)(u64)(u8*)l34 + 0x1;
                                                    continue;
                                                } else {
                                                    goto tail37;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v126 = self->mUnk08;
                                    u64 t74 = (u64)(s32)t66;
                                    u64 l39 = t74;
                                    for (;;) {
                                        u64 t75 = (u64)(v126 + l39 * 0x48ull);
                                        u64 v127 = At<u64>((void*)t75, 0x28);
                                        if (v127 == 0) {
                                            goto tail45;
                                        } else {
                                            u32 v128 = At<u32>((void*)v127, 0x88);
                                            if (v128 == 0) {
                                                goto tail45;
                                            } else {
                                                u64 v129 = At<u64>((void*)v127, 0x90);
                                                u64 l40 = 0x0;
                                                u64 l41 = v129;
                                                for (;;) {
                                                    u32 v130 = At<u32>((void*)l41, 0x0);
                                                    if (t67 == v130) {
                                                        m199 = v129;
                                                        m198 = l40;
                                                        m202 = l39;
                                                        goto tail38;
                                                    } else {
                                                        if ((u64)v128 != (u64)(u64)((u8*)l40 + 0x1)) {
                                                            u64 nl40 = (u64)(u64)(u8*)l40 + 0x1;
                                                            u64 nl41 = (u64)(u64)(u8*)l41 + 0x8;
                                                            l40 = nl40;
                                                            l41 = nl41;
                                                            continue;
                                                        } else {
                                                            goto tail45;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail45:;
                                        {
                                            if ((u64)(u64)((u8*)l39 + 0x1) != v114) {
                                                l39 = (u64)(u64)(u8*)l39 + 0x1;
                                                continue;
                                            } else {
                                                goto tail37;
                                            }
                                        }
                                    }
                                }
                                tail38:;
                                {
                                    u64 t76 = (u64)(m199 + (m198 << 3));
                                    u64 m204;
                                    u64 m203;
                                    if ((u32)l29 != 0) {
                                        m204 = m202;
                                        m203 = l29;
                                    } else {
                                        m204 = (u64)(u32)m202;
                                        m203 = 0x1;
                                    }
                                    m215 = m204;
                                    m211 = t76;
                                    m212 = (u32)m198;
                                    m213 = m203;
                                }
                                m221 = m215;
                                m222 = 0x1;
                                m217 = m211;
                                m218 = (u64)m212;
                                m219 = m213;
                                goto tail49;
                            }
                            tail37:;
                            {
                                m221 = (u64)(u32)l30;
                                m222 = 0x0;
                                m217 = l26;
                                m218 = l27;
                                m219 = 0x0;
                            }
                            tail49:;
                            m230 = m221;
                            m231 = m222;
                            m223 = m186;
                            m225 = m217;
                            m226 = m218;
                            m228 = m219;
                        }
                        tail36:;
                        if (m231 == 0) {
                            m235 = m169;
                            break;
                        } else {
                            u64 nl25 = m223;
                            u64 nl26 = m225;
                            u64 nl27 = m226;
                            u64 nl28 = (u64)(u32)m169;
                            u64 nl29 = m228;
                            u64 nl30 = (u64)(u32)m230;
                            l25 = nl25;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            l30 = nl30;
                            continue;
                        }
                    }
                    u32 v131 = (u32)self->mUnk12;
                    u32 t77 = (u32)((u32)m235 & 0x1u);
                    u32 t78 = (u32)(v131 | t77);
                    self->mUnk12 = (u8)t78;
                    m243 = m235;
                }
                tail14:;
                m248 = m243;
            }
            m251 = m248;
        }
        tail3:;
        u32 t79 = (u32)((u32)m251 & 0x1u);
        return (u64)t79;
    }
}
