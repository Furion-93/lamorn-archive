// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013D6D78[] __asm__("g_71013D6D78");
extern u8 G_71013D6DF8[] __asm__("g_71013D6DF8");
extern u8 G_71013D6E28[] __asm__("g_71013D6E28");
u64 Fn_710018F598(void*, void*) __asm__("Fn_710018F598");
u64 Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
u64 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct ObjD16178 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

void InitD16178(ObjD16178* self, u8* a1, u8* a2);

// 0x7100D16178
void InitD16178(ObjD16178* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m264;
    if (t2 == 0) {
        m264 = m8;
    } else {
        u64 m243;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m25;
            u64 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc8, 0x0);  // warm 1
                m25 = v8;  // warm 1
                m24 = 0x0;  // warm 1
                m22 = r1;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m25 = v11;
                m24 = l1;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m28;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m25) >> 24 | ((u32)(m25) >> 8 & 0xFF00) | ((u32)(m25) << 8 & 0xFF0000) | (u32)(m25) << 24);  // cold
                m28 = t4;  // cold
            } else {
                m28 = m25;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m37;
            u32 m38;
            u64 m36;
            u64 m33;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // warm 3
                u32 v16 = At<u32>(a1, 0x38);  // warm 3
                m37 = v16;  // warm 3
                m38 = v15;  // warm 3
                m36 = 0x0;  // warm 3
                m33 = r2;  // warm 3
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m37 = v13;
                m38 = v19;
                m36 = m24;
                m33 = m22;
            }
            u32 m39;
            if (m37 == 0) {
                u32 t6 = (u32)(u32)(((m38 >> 8) & 0x00FF00FF) | ((m38 & 0x00FF00FF) << 8));  // warm 4
                m39 = t6;  // warm 4
            } else {
                m39 = m38;
            }
            u64 m228;
            u64 m231;
            u64 m213;
            u64 m216;
            if ((s32)m28 <= (s32)0x1F8B7126u) {
                u64 m71;
                u64 m74;
                if (m28 != 0xCE132D4Fu) {
                    u64 m44;
                    if (m28 != 0x1A42F1B6u) {
                        if (m28 != 0xCD9DEC3Fu) {  // warm 5
                            goto tail0;  // warm 5
                        }
                        u64 r3 = Fn_71003628D0((u8*)self + 0x48, a1, a2);  // warm 6
                        m44 = r3;  // warm 6
                    } else {
                        u64 r4 = Fn_ReadU32x4((loc8 + 0x0), a1);
                        f32 v21 = At<f32>(loc8, 0x8);
                        f32 v22 = At<f32>(loc8, 0xC);
                        self->mUnk10 = v21;
                        self->mUnk14 = v22;
                        u64 v23 = At<u64>(loc8, 0x0);
                        self->mUnk08 = v23;
                        m44 = r4;
                    }
                    m71 = m44;
                    m74 = 0x0;
                } else {
                    u32 v24 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x0) = 0x0;
                    u32 m55;
                    u32 m56;
                    u64 m54;
                    u64 m51;
                    if (v24 == 0) {
                        u64 r5 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 7
                        u32 v25 = At<u32>(loc8, 0x0);  // warm 7
                        u32 v26 = At<u32>(a1, 0x38);  // warm 7
                        m55 = v26;  // warm 7
                        m56 = v25;  // warm 7
                        m54 = 0x0;  // warm 7
                        m51 = r5;  // warm 7
                    } else {
                        u64 v27 = At<u64>(a1, 0x20);
                        u64 v28 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v27) + v28;
                        u32 v29 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                        u64 v30 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v30 + 0x4;
                        m55 = m37;
                        m56 = v29;
                        m54 = m36;
                        m51 = m33;
                    }
                    u32 m57;
                    if (m55 == 0) {
                        u32 t8 = (u32)((u32)(m56) >> 24 | ((u32)(m56) >> 8 & 0xFF00) | ((u32)(m56) << 8 & 0xFF0000) | (u32)(m56) << 24);  // cold
                        m57 = t8;  // cold
                    } else {
                        m57 = m56;
                    }
                    u64 m63;
                    u64 m59;
                    u64 l3 = 0x10;
                    u64 l4 = m54;
                    u64 l5 = (u64)(u64)G_71013D6D78;
                    for (;;) {
                        u64 t9 = (u64)(l3 >> 1);
                        u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t11 = (u64)(l3 + t10);
                        u64 t12 = (u64)&((u64*)(l5))[t9];
                        u32 v31 = At<u32>((void*)t12, 0x0);
                        u64 t13 = (u64)((v31 < m57) ? t11 : t9);
                        u64 t14 = (u64)((v31 < m57) ? (u64)((u64)t12 + 0x8) : l5);
                        if ((s64)t13 > (s64)0x0ull) {
                            u64 nl3 = t13;
                            u64 nl4 = t9;
                            u64 nl5 = t14;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m63 = t14;
                            m59 = t9;
                            break;
                        }
                    }
                    u32 m66;
                    if (m63 == (u64)(u64)G_71013D6DF8) {
                        goto tail1;  // warm 9
                    }
                    {
                        u32 v32 = At<u32>((void*)m63, 0x0);
                        if (v32 > m57) {
                            goto tail1;  // warm 10
                        }
                        u32 v33 = At<u32>((void*)m63, 0x4);
                        m66 = v33;
                        goto tail2;
                    }
                    tail1:;
                    {
                        m66 = 0x0;
                    }
                    tail2:;
                    self->mUnk40 = m66;
                    m71 = m51;
                    m74 = m59;
                }
                m213 = m71;
                m216 = m74;
            } else {
                u64 m199;
                u64 m202;
                if (m28 != 0x78E446A5u) {
                    u64 m169;
                    if (m28 != 0x285F266Du) {
                        if (m28 != 0x1F8B7127u) {  // warm 11
                            goto tail0;  // warm 11
                        }
                        u64 r6 = Fn_710018F598((loc8 + 0x0), a1);  // warm 12
                        u64 v34 = At<u64>(loc8, 0x0);  // warm 12
                        u64 v35 = At<u64>(loc8, 0x8);  // warm 12
                        self->mUnk30 = v34;  // warm 12
                        self->mUnk38 = v35;  // warm 12
                        m169 = r6;  // warm 12
                    } else {
                        u64 v36 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v36));
                        u64 v37 = self->mUnk20;
                        u64 v38 = At<u64>(loc8, 0x8);
                        u64 m160;
                        if (v37 == 0) {
                            goto tail3;
                        }
                        {
                            u64 m98;
                            if ((u8*)v38 == (u8*)v37) {
                                u64 v39 = At<u64>(loc8, 0x0);  // warm 13
                                self->mUnk18 = v39;  // warm 13
                                u64 v40 = At<u64>(loc8, 0x10);  // warm 13
                                self->mUnk28 = v40;  // warm 13
                                goto tail4;  // warm 13
                            } else {
                                goto tail3;
                            }
                            tail4:;
                            {
                                u32 m84;
                                u32 t15 = __atomic_fetch_sub((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m84 = (u32)(t15 != 0x1u);
                                u64 m89;
                                if (m84 != 0) {
                                    m89 = 0x0;
                                } else {
                                    u64 v41 = At<u64>(loc8, 0x8);
                                    u64 r8 = Fn_Free(v41);
                                    m89 = r8;
                                }
                                m98 = m89;
                            }
                            m160 = m98;
                            goto tail6;
                        }
                        tail3:;
                        {
                            u64 m123;
                            u64 m119;
                            if (v37 != 0) {
                                u32 m105;  // warm 14
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 14
                                m105 = (u32)(t19 == 0x1u);  // warm 14
                                u64 m110;  // warm 14
                                if (m105 != 0) {  // warm 14
                                    u64 v42 = self->mUnk20;  // warm 14
                                    u64 r9 = Fn_Free(v42);  // warm 14
                                    m110 = r9;  // warm 14
                                } else {
                                    m110 = 0x0;  // warm 15
                                }
                                u64 v43 = At<u64>(loc8, 0x8);  // warm 16
                                m123 = v43;  // warm 16
                                m119 = m110;  // warm 16
                            } else {
                                m123 = v38;
                                m119 = 0x0;
                            }
                            u64 v44 = At<u64>(loc8, 0x0);
                            self->mUnk18 = v44;
                            self->mUnk20 = m123;
                            u64 v45 = At<u64>(loc8, 0x10);
                            self->mUnk28 = v45;
                            u64 m151;
                            if (m123 == 0) {
                                m151 = m119;
                            } else {
                                __atomic_add_fetch((u32*)((u8*)m123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v46 = At<u64>(loc8, 0x8);
                                u64 m142;
                                if (v46 == 0) {
                                    m142 = m119;
                                } else {
                                    u32 m128;
                                    u32 t27 = __atomic_fetch_sub((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m128 = (u32)(t27 != 0x1u);
                                    u64 m133;
                                    if (m128 != 0) {
                                        m133 = m119;
                                    } else {
                                        u64 v47 = At<u64>(loc8, 0x8);
                                        u64 r10 = Fn_Free(v47);
                                        m133 = r10;
                                    }
                                    m142 = m133;
                                }
                                m151 = m142;
                            }
                            m160 = m151;
                        }
                        tail6:;
                        m169 = m160;
                    }
                    m199 = m169;
                    m202 = 0x0;
                } else {
                    u32 v48 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x0) = 0x0;
                    u32 m183;
                    u32 m184;
                    u64 m182;
                    u64 m179;
                    if (v48 == 0) {
                        u64 r11 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 17
                        u32 v49 = At<u32>(loc8, 0x0);  // warm 17
                        u32 v50 = At<u32>(a1, 0x38);  // warm 17
                        m183 = v50;  // warm 17
                        m184 = v49;  // warm 17
                        m182 = 0x0;  // warm 17
                        m179 = r11;  // warm 17
                    } else {
                        u64 v51 = At<u64>(a1, 0x20);
                        u64 v52 = At<u64>(a1, 0x8);
                        u64 t31 = (u64)((u8*)v51) + v52;
                        u32 v53 = At<u32>((void*)t31, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                        u64 v54 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                        m183 = m37;
                        m184 = v53;
                        m182 = m36;
                        m179 = m33;
                    }
                    u32 m185;
                    if (m183 == 0) {
                        u32 t32 = (u32)((u32)(m184) >> 24 | ((u32)(m184) >> 8 & 0xFF00) | ((u32)(m184) << 8 & 0xFF0000) | (u32)(m184) << 24);  // cold
                        m185 = t32;  // cold
                    } else {
                        m185 = m184;
                    }
                    u64 m191;
                    u64 m187;
                    u64 l6 = 0x6;
                    u64 l7 = m182;
                    u64 l8 = (u64)(u64)G_71013D6DF8;
                    for (;;) {
                        u64 t33 = (u64)(l6 >> 1);
                        u64 t34 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                        u64 t35 = (u64)(l6 + t34);
                        u64 t36 = (u64)&((u64*)(l8))[t33];
                        u32 v55 = At<u32>((void*)t36, 0x0);
                        u64 t37 = (u64)((v55 < m185) ? t35 : t33);
                        u64 t38 = (u64)((v55 < m185) ? (u64)((u64)t36 + 0x8) : l8);
                        if ((s64)t37 > (s64)0x0ull) {
                            u64 nl6 = t37;
                            u64 nl7 = t33;
                            u64 nl8 = t38;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m191 = t38;
                            m187 = t33;
                            break;
                        }
                    }
                    u32 m194;
                    if (m191 == (u64)(u64)G_71013D6E28) {
                        goto tail7;  // warm 19
                    }
                    {
                        u32 v56 = At<u32>((void*)m191, 0x0);
                        if (v56 > m185) {
                            goto tail7;  // warm 20
                        }
                        u32 v57 = At<u32>((void*)m191, 0x4);
                        m194 = v57;
                        goto tail8;
                    }
                    tail7:;
                    {
                        m194 = 0x0;
                    }
                    tail8:;
                    self->mUnk44 = m194;
                    m199 = m179;
                    m202 = m187;
                }
                m213 = m199;
                m216 = m202;
            }
            m228 = m213;
            m231 = m216;
            goto tail9;
            tail0:;
            {
                u64 r12 = Fn_CInputStream_Skip(a1, (u64)m39);
                m228 = r12;
                m231 = 0x0;
            }
            tail9:;
            u32 t39 = (u32)((u32)l2 + 0x1u);
            if (t39 != t2) {
                u64 nl0 = m228;
                u64 nl1 = m231;
                u64 nl2 = (u64)t39;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m243 = m228;
                break;
            }
        }
        m264 = m243;
    }

}
