// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_71002F382C(u64, void*, void*, u32, f32) __asm__("Fn_71002F382C");
u64 Fn_71002F3DC4(u64, void*, void*, void*) __asm__("Fn_71002F3DC4");
u64 Fn_Init2F3BD8(u64, void*, f32, f32, f32) __asm__("_Z10Init2F3BD8P9Obj2F3BD8Phmmmmmmffffffff");

struct Obj2F3440 {
    u8 mPad0[0xDC];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0xC];
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x10];
    u32 mUnk104;  // 0x104
};

u32 Get2F3440(Obj2F3440* self, u8* a1);

// 0x71002F3440
u32 Get2F3440(Obj2F3440* self, u8* a1) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnk104;
    if ((s32)v0 > (s32)0x0u) {
        return 0x1;
    } else {
        u32 v1 = self->mUnkDC;
        u64 m32;
        u64 m8;
        u64 m28;
        if ((u32)(v1 + 0x1u) == 0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v1, 0xD5DCB013u);
            if (!ent0) {
                m8 = (u64)(u64)self;
                goto tail0;
            } else {
                u64 v2 = (u64)ent0;
                u64 r0 = 0xD5DCB013u;
                m32 = v2;
                m28 = r0;
                goto tail2;
            }
        }
        tail0:;
        {
            m32 = 0x0;
            m28 = m8;
        }
        tail2:;
        u64 v7 = At<u64>((void*)m32, 0x20);
        u64 v8 = At<u64>((void*)v7, 0x38);
        u32 v9 = At<u32>((void*)m32, 0xBC);
        u64 m53;
        u64 m52;
        u64 m48;
        u32 m340;
        if ((u32)(v9 + 0x1u) == 0) {
            m53 = 0x0;
            m52 = 0x0;
            m48 = m28;
            goto tail3;
        }
        {
            u64 t4 = (u64)((u64)v9 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v10 = At<u64>((void*)t6, 0x0);
            if (v10 == 0) {
                m53 = 0x0;
                m52 = v10;
                m48 = m28;
                goto tail3;
            }
            u32 v11 = At<u32>((void*)v10, 0x18);
            if (v11 != v9) {
                m53 = 0x0;
                m52 = v10;
                m48 = m28;
                goto tail3;
            }
            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
            u32 t7 = (u32)(v12 & 0x6u);
            if (t7 != 0x2u) {
                m53 = 0x0;
                m52 = v10;
                m48 = m28;
                goto tail3;
            }
            u64 v13 = At<u64>((void*)v10, 0x0);
            u32 v14 = self->mUnkF0;
            u64 v15 = At<u64>((void*)v13, 0x10);
            u64 r1 = ((u64 (*)(u64))v15)(v10);
            if ((u32)r1 != 0x5BA03233u) {
                m53 = (u64)v14;
                m52 = v10;
                m48 = r1;
                goto tail3;
            }
            u64 v16 = At<u64>((void*)m32, 0x30);
            u32 v17 = (u32)At<u8>((void*)m32, 0x20C);
            u64 t8 = (u64)((v17 == 0x0u) ? (u64)(u64)((u8*)v16 + 0x54) : (u64)(u64)((u8*)m32 + 0x208));
            f32 v18 = At<f32>((void*)t8, 0x0);
            u64 r2 = Fn_71002F382C(v10, a1, (u8*)v8 + 0x3C, (u64)v14, v18);
            if ((((u32)r2 >> 0) & 1) != 0) {
                goto tail8;
            } else {
                m53 = (u64)v14;
                m52 = v10;
                m48 = r2;
                goto tail3;
            }
            tail8:;
            {
            }
            m340 = 0x1;
            goto tail10;
        }
        tail3:;
        {
            u32 v19 = (u32)At<u8>((void*)m32, 0x23A);
            f32 m172;
            f32 m169;
            f32 m170;
            u32 m185;
            f32 m179;
            f32 m171;
            f32 m178;
            u64 m180;
            if (v19 != 0) {
                goto tail11;
            }
            {
                u32 v20 = (u32)At<u8>((void*)m32, 0xEC);
                u32 m63;
                f32 m61;
                u32 m62;
                f32 m67;
                f32 m64;
                f32 m65;
                f32 m69;
                f32 m66;
                f32 m68;
                if (v20 != 0) {
                    f32 v21 = At<f32>((void*)m32, 0xE8);
                    u32 v22 = At<u32>((void*)m32, 0xE0);
                    u32 v23 = At<u32>((void*)m32, 0xE4);
                    m63 = v23;
                    m61 = v21;
                    m62 = v22;
                    goto tail12;
                } else {
                    goto tail11;
                }
                tail12:;
                {
                    f32 t9 = __builtin_bit_cast(f32, m63);
                    f32 t10 = __builtin_bit_cast(f32, m62);
                    m67 = t10;
                    m64 = t9;
                    m65 = m61;
                    m69 = t10;
                    m66 = t9;
                    m68 = m61;
                }
                m172 = m67;
                m169 = m64;
                m170 = m65;
                m185 = 0x0;
                m179 = m69;
                m171 = m66;
                m178 = m68;
                m180 = m48;
                goto tail14;
            }
            tail11:;
            {
                u32 v24 = At<u32>((void*)m32, 0xCC);
                u64 m123;
                u64 m131;
                u32 m128;
                u64 m130;
                u64 m129;
                if (((v24 >> 31) & 1) == 0) {
                    u64 v25 = At<u64>((void*)m32, 0xA8);
                    u64 t11 = (u64)&((Stride<16>*)(v25))[(u64)v24];
                    u64 v26 = At<u64>((void*)t11, 0x0);
                    u64 v27 = At<u64>((void*)t11, 0x8);
                    At<u64>(loc4, 0x14) = v27;
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 + 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 m103;
                    u32 m100;
                    u64 m102;
                    u64 m101;
                    if (v26 == 0) {
                        m103 = 0x0;
                        m100 = 0x0;
                        m102 = m53;
                        m101 = m52;
                    } else {
                        u32 v28 = At<u32>((void*)m32, 0xCC);
                        u64 v29 = At<u64>((void*)m32, 0xA8);
                        u64 t16 = (u64)&((Stride<16>*)(v29))[(u64)v28];
                        u64 v30 = At<u64>((void*)t16, 0x0);
                        u64 v31 = At<u64>((void*)t16, 0x8);
                        for (;;) {
                            u32 t17 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)(t17 + 0x1u);
                            u32 t19 = t17;
                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t20 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v32 = At<u64>((void*)v30, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x38);
                        u64 r3 = ((u64 (*)(u64))v33)(v30);
                        u32 v34 = (u32)At<u8>((void*)r3, 0xC);
                        u32 v35 = At<u32>((void*)r3, 0x0);
                        u32 v36 = At<u32>((void*)r3, 0x4);
                        u32 v37 = At<u32>((void*)r3, 0x8);
                        u32 m77;
                        for (;;) {
                            u32 t21 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t22 = (u32)(t21 - 0x1u);
                            u32 t23 = t21;
                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t24 != 0) {
                                continue;
                            } else {
                                m77 = t22;
                                break;
                            }
                        }
                        if ((s32)m77 <= (s32)0x0u) {
                            u64 v38 = At<u64>((void*)v31, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            ((void (*)(u64))v39)(v31);
                        }
                        m103 = (u64)v37;
                        m100 = v34;
                        m102 = (u64)v36;
                        m101 = (u64)v35;
                    }
                    u64 v40 = At<u64>(loc4, 0x14);
                    m123 = v40;
                    m131 = m103;
                    m128 = m100;
                    m130 = m102;
                    m129 = m101;
                } else {
                    for (;;) {
                        u32 t25 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t26 = (u32)(t25 + 0x1u);
                        u32 t27 = t25;
                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t28 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m123 = (u64)(u64)G_7101825338;
                    m131 = 0x0;
                    m128 = 0x0;
                    m130 = m53;
                    m129 = m52;
                }
                u32 m142;
                for (;;) {
                    u32 t29 = __atomic_load_n((u32*)((u8*)m123 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t30 = (u32)(t29 - 0x1u);
                    u32 t31 = t29;
                    u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m123 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t32 != 0) {
                        continue;
                    } else {
                        m142 = t30;
                        break;
                    }
                }
                u64 m151;
                if ((s32)m142 <= (s32)0x0u) {
                    u64 v41 = At<u64>((void*)m123, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x8);
                    u64 r5 = ((u64 (*)(u64))v42)(m123);
                    m151 = r5;
                } else {
                    m151 = m123;
                }
                f32 t33 = __builtin_bit_cast(f32, (u32)m131);
                f32 m166;
                f32 m163;
                f32 m164;
                u32 m168;
                f32 m167;
                f32 m165;
                if (m128 == 0) {
                    f32 v43 = At<f32>((void*)v8, 0x40);
                    f32 v44 = At<f32>((void*)v8, 0x44);
                    f32 t34 = __builtin_bit_cast(f32, (u32)m130);
                    f32 t35 = __builtin_bit_cast(f32, (u32)m129);
                    f32 v45 = At<f32>((void*)v8, 0x3C);
                    m166 = v45;
                    m163 = v43;
                    m164 = v44;
                    m168 = 0x1;
                    m167 = t35;
                    m165 = t34;
                } else {
                    f32 t36 = __builtin_bit_cast(f32, (u32)m130);
                    f32 t37 = __builtin_bit_cast(f32, (u32)m129);
                    m166 = t37;
                    m163 = t36;
                    m164 = t33;
                    m168 = 0x0;
                    m167 = t37;
                    m165 = t36;
                }
                m172 = m166;
                m169 = m163;
                m170 = m164;
                m185 = m168;
                m179 = m167;
                m171 = m165;
                m178 = t33;
                m180 = m151;
            }
            tail14:;
            u32 v46 = self->mUnkEC;
            At<f32>(loc4, 0x0) = m172;
            At<f32>(loc4, 0x4) = m169;
            At<f32>(loc4, 0x8) = m170;
            void* m244;
            u64 m235;
            u32 m311;
            if ((u32)(v46 + 0x1u) == 0) {
                m244 = a1;
                m235 = m180;
                goto tail15;
            }
            {
                u64 t38 = (u64)((u64)v46 & 0x1FFFFull);
                u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
                u64 v47 = At<u64>((void*)t40, 0x0);
                if (v47 == 0) {
                    m244 = a1;
                    m235 = m180;
                    goto tail15;
                }
                u32 v48 = At<u32>((void*)v47, 0x18);
                if (v48 != v46) {
                    m244 = a1;
                    m235 = m180;
                    goto tail15;
                }
                u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
                u32 t41 = (u32)(v49 & 0x6u);
                if (t41 != 0x2u) {
                    m244 = a1;
                    m235 = m180;
                    goto tail15;
                }
                u64 v50 = At<u64>((void*)v47, 0x20);
                if (!(v50 != 0)) {
                    m244 = a1;
                    m235 = m180;
                    goto tail15;
                }
                u64 v51 = At<u64>((void*)v50, 0xF0);
                u64 v52 = (u64)(s32)At<u32>((void*)v50, 0xE8);
                u64 m201;
                u64 m210;
                if ((u32)v52 == 0) {
                    m201 = v51;
                    goto tail20;
                }
                {
                    u64 t42 = (u64)(v52 << 2);
                    u64 l0 = v51;
                    u64 l1 = t42;
                    for (;;) {
                        u32 v53 = At<u32>((void*)l0, 0x0);
                        if (v53 == 0x414E61F8u) {
                            m201 = l0;
                            goto tail20;
                        } else {
                            u64 t43 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t43;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m210 = (u64)(u64)G_71013CE3C0;
                    goto tail21;
                }
                tail20:;
                {
                    u64 t44 = (u64)&((f32*)(v51))[v52];
                    u64 m206;
                    if (m201 == t44) {
                        m206 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v54 = At<u64>((void*)v50, 0xB0);
                        u64 t45 = (u64)(m201 - v51);
                        u64 t46 = (u64)(v54 + t45);
                        m206 = t46;
                    }
                    m210 = m206;
                }
                tail21:;
                u32 v55 = At<u32>((void*)m210, 0x0);
                if ((u32)(v55 + 0x1u) == 0) {
                    m244 = a1;
                    m235 = m180;
                    goto tail15;
                }
                u64 t47 = (u64)((u64)v55 & 0x1FFFFull);
                u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];
                u64 v56 = At<u64>((void*)t49, 0x0);
                if (v56 == 0) {
                    m244 = a1;
                    m235 = v56;
                    goto tail15;
                }
                u32 v57 = At<u32>((void*)v56, 0x18);
                if (v57 != v55) {
                    m244 = a1;
                    m235 = v56;
                    goto tail15;
                } else {
                    u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                    u32 t50 = (u32)(v58 & 0x6u);
                    if (t50 != 0x2u) {
                        m244 = a1;
                        m235 = v56;
                        goto tail15;
                    } else {
                        u64 r6 = Fn_71002F3DC4(v56, a1, (u8*)v8 + 0x3C, (loc4 + 0x0));
                        if ((((u32)r6 >> 0) & 1) == 0) {
                            m244 = a1;
                            m235 = r6;
                            goto tail15;
                        } else {
                            goto tail24;
                        }
                    }
                }
                tail24:;
                {
                }
                m311 = 0x1;
                goto tail27;
            }
            tail15:;
            {
                u32 m286;
                if (((m185 >> 0) & 1) != 0) {
                    goto tail28;
                }
                {
                    u64 r7 = Fn_Init2F3BD8(m235, m244, m179, m171, m178);
                    if (!((((u32)r7 >> 0) & 1) != 0)) {
                        goto tail28;
                    }
                    m286 = 0x1;
                    goto tail29;
                }
                tail28:;
                {
                    m286 = 0x0;
                }
                tail29:;
                m311 = m286;
            }
            tail27:;
            m340 = m311;
        }
        tail10:;
        return m340;
    }
}
