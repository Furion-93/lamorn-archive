// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC9FF90 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

Pair2 Fn_7100C9FF90(ObjC9FF90* self, u8* a1, u8* a2) __asm__("Fn_7100C9FF90");

// 0x7100C9FF90
Pair2 Fn_7100C9FF90(ObjC9FF90* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
        m9 = y0;  // cold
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
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m395;
    u64 m396;
    if (t2 == 0) {
        m395 = m8;
        m396 = m9;
    } else {
        u64 m378;
        u64 m379;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc8, 0x0);  // warm 1
                m24 = v8;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // warm 1
                m27 = t4;  // warm 1
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // warm 1
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // warm 1
                u32 v16 = At<u32>(a1, 0x38);  // warm 1
                m36 = v16;  // warm 1
                m35 = v15;  // warm 1
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // warm 1
                m37 = t6;  // warm 1
            } else {
                m37 = m35;
            }
            u64 m367;
            u64 m368;
            u64 m356;
            u64 m357;
            if ((s32)m27 <= (s32)0xCF91E70Fu) {
                u32 m142;
                u64 m133;
                u64 m156;
                u64 m134;
                u64 m157;
                u64 m124;
                u64 m125;
                if (m27 == 0x94F4FAF6u) {
                    u64 v21 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                    u64 v22 = self->mUnk50;
                    u64 v23 = At<u64>(loc8, 0x8);
                    u64 m74;
                    u64 m75;
                    if (v22 == 0) {
                        goto tail2;
                    } else {
                        if ((u8*)v22 == (u8*)v23) {
                            u64 v24 = At<u64>(loc8, 0x0);  // warm 1
                            self->mUnk48 = v24;  // warm 1
                            u64 v25 = At<u64>(loc8, 0x10);  // warm 1
                            self->mUnk58 = v25;  // warm 1
                            goto tail3;  // warm 1
                        } else {
                            goto tail2;
                        }
                        tail3:;
                        {
                            u32 m138;
                            u32 t7 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m138 = (u32)(t7 == 0x1u);
                            m142 = (u32)(m138 != 0);
                            m133 = 0x0;
                            m134 = 0x0;
                            goto tail1;
                        }
                    }
                    tail2:;
                    {
                        u64 m62;
                        u64 m58;
                        u64 m59;
                        if (v22 != 0) {
                            u32 m44;
                            u32 t11 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m44 = (u32)(t11 == 0x1u);
                            u64 m49;
                            u64 m50;
                            if (m44 != 0) {
                                u64 v26 = self->mUnk50;  // warm 1
                                Pair2 p4 = Fn_Free(v26);  // warm 1
                                u64 r4 = p4.x;  // warm 1
                                u64 y4 = p4.y;  // warm 1
                                m49 = r4;  // warm 1
                                m50 = y4;  // warm 1
                            } else {
                                m49 = 0x0;
                                m50 = 0x0;
                            }
                            u64 v27 = At<u64>(loc8, 0x8);
                            m62 = v27;
                            m58 = m49;
                            m59 = m50;
                        } else {
                            m62 = v23;
                            m58 = 0x0;
                            m59 = 0x0;
                        }
                        u64 v28 = At<u64>(loc8, 0x0);
                        self->mUnk48 = v28;
                        self->mUnk50 = m62;
                        u64 v29 = At<u64>(loc8, 0x10);
                        self->mUnk58 = v29;
                        if (!(m62 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v30 = At<u64>(loc8, 0x8);
                            if (!(v30 == 0)) {
                                u32 m139;
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m139 = (u32)(t19 == 0x1u);
                                m142 = (u32)(m139 != 0);
                                m133 = m58;
                                m134 = m59;
                                goto tail1;
                            }
                        }
                        m74 = m58;
                        m75 = m59;
                    }
                    m124 = m74;
                    m125 = m75;
                } else {
                    if (m27 != 0xA460802Du) {
                        goto tail0;  // warm 1
                    }
                    u64 v31 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v31));
                    u64 v32 = self->mUnk20;
                    u64 v33 = At<u64>(loc8, 0x8);
                    u64 m115;
                    u64 m116;
                    if (v32 == 0) {
                        goto tail6;
                    } else {
                        if ((u8*)v32 == (u8*)v33) {
                            u64 v34 = At<u64>(loc8, 0x0);  // warm 1
                            self->mUnk18 = v34;  // warm 1
                            u64 v35 = At<u64>(loc8, 0x10);  // warm 1
                            self->mUnk28 = v35;  // warm 1
                            goto tail7;  // warm 1
                        } else {
                            goto tail6;
                        }
                        tail7:;
                        {
                            u32 m140;
                            u32 t23 = __atomic_fetch_sub((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m140 = (u32)(t23 == 0x1u);
                            m142 = (u32)(m140 != 0);
                            m133 = 0x0;
                            m134 = 0x0;
                            goto tail1;
                        }
                    }
                    tail6:;
                    {
                        u64 m103;
                        u64 m99;
                        u64 m100;
                        if (v32 != 0) {
                            u32 m85;
                            u32 t27 = __atomic_fetch_sub((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m85 = (u32)(t27 == 0x1u);
                            u64 m90;
                            u64 m91;
                            if (m85 != 0) {
                                u64 v36 = self->mUnk20;  // warm 1
                                Pair2 p6 = Fn_Free(v36);  // warm 1
                                u64 r6 = p6.x;  // warm 1
                                u64 y6 = p6.y;  // warm 1
                                m90 = r6;  // warm 1
                                m91 = y6;  // warm 1
                            } else {
                                m90 = 0x0;
                                m91 = 0x0;
                            }
                            u64 v37 = At<u64>(loc8, 0x8);
                            m103 = v37;
                            m99 = m90;
                            m100 = m91;
                        } else {
                            m103 = v33;
                            m99 = 0x0;
                            m100 = 0x0;
                        }
                        u64 v38 = At<u64>(loc8, 0x0);
                        self->mUnk18 = v38;
                        self->mUnk20 = m103;
                        u64 v39 = At<u64>(loc8, 0x10);
                        self->mUnk28 = v39;
                        if (!(m103 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v40 = At<u64>(loc8, 0x8);
                            if (!(v40 == 0)) {
                                u32 m141;
                                u32 t35 = __atomic_fetch_sub((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m141 = (u32)(t35 == 0x1u);
                                m142 = (u32)(m141 != 0);
                                m133 = m99;
                                m134 = m100;
                                goto tail1;
                            }
                        }
                        m115 = m99;
                        m116 = m100;
                    }
                    m124 = m115;
                    m125 = m116;
                }
                m156 = m124;
                m157 = m125;
                goto tail10;
                tail1:;
                {
                    u64 m147;
                    u64 m148;
                    if (m142 != 0) {
                        u64 v41 = At<u64>(loc8, 0x8);  // warm 1
                        Pair2 p7 = Fn_Free(v41);  // warm 1
                        u64 r7 = p7.x;  // warm 1
                        u64 y7 = p7.y;  // warm 1
                        m147 = r7;  // warm 1
                        m148 = y7;  // warm 1
                    } else {
                        m147 = m133;
                        m148 = m134;
                    }
                    m156 = m147;
                    m157 = m148;
                }
                tail10:;
                m356 = m156;
                m357 = m157;
            } else {
                void* m340;
                u64 m346;
                u64 m347;
                u64 m335;
                u64 m336;
                if ((s32)m27 <= (s32)0x64C5961Du) {
                    if (m27 != 0xCF91E710u) {
                        if (m27 != 0xEA630204u) {  // warm 1
                            if (m27 != 0xD4E0391Cu) {  // warm 1
                                goto tail0;  // warm 1
                            } else {
                                m340 = (u8*)self + 0x68;  // warm 1
                                goto tail11;  // warm 1
                            }
                        } else {
                            m340 = (u8*)self + 0x60;  // warm 1
                            goto tail11;  // warm 1
                        }
                    }
                    u64 v42 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v42));
                    u64 v43 = self->mUnk38;
                    u64 v44 = At<u64>(loc8, 0x8);
                    u64 m241;
                    u64 m242;
                    if (v43 == 0) {
                        goto tail13;
                    }
                    {
                        u64 m179;
                        u64 m180;
                        if ((u8*)v43 == (u8*)v44) {
                            u64 v45 = At<u64>(loc8, 0x0);  // warm 1
                            self->mUnk30 = v45;  // warm 1
                            u64 v46 = At<u64>(loc8, 0x10);  // warm 1
                            self->mUnk40 = v46;  // warm 1
                            goto tail14;  // warm 1
                        } else {
                            goto tail13;
                        }
                        tail14:;
                        {
                            u32 m165;
                            u32 t39 = __atomic_fetch_sub((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m165 = (u32)(t39 == 0x1u);
                            u64 m170;
                            u64 m171;
                            if (m165 != 0) {
                                u64 v47 = At<u64>(loc8, 0x8);  // warm 1
                                Pair2 p9 = Fn_Free(v47);  // warm 1
                                u64 r9 = p9.x;  // warm 1
                                u64 y9 = p9.y;  // warm 1
                                m170 = r9;  // warm 1
                                m171 = y9;  // warm 1
                            } else {
                                m170 = 0x0;
                                m171 = 0x0;
                            }
                            m179 = m170;
                            m180 = m171;
                        }
                        m241 = m179;
                        m242 = m180;
                        goto tail16;
                    }
                    tail13:;
                    {
                        u64 m204;
                        u64 m200;
                        u64 m201;
                        if (v43 != 0) {
                            u32 m186;
                            u32 t43 = __atomic_fetch_sub((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m186 = (u32)(t43 == 0x1u);
                            u64 m191;
                            u64 m192;
                            if (m186 != 0) {
                                u64 v48 = self->mUnk38;  // warm 1
                                Pair2 p10 = Fn_Free(v48);  // warm 1
                                u64 r10 = p10.x;  // warm 1
                                u64 y10 = p10.y;  // warm 1
                                m191 = r10;  // warm 1
                                m192 = y10;  // warm 1
                            } else {
                                m191 = 0x0;
                                m192 = 0x0;
                            }
                            u64 v49 = At<u64>(loc8, 0x8);
                            m204 = v49;
                            m200 = m191;
                            m201 = m192;
                        } else {
                            m204 = v44;
                            m200 = 0x0;
                            m201 = 0x0;
                        }
                        u64 v50 = At<u64>(loc8, 0x0);
                        self->mUnk30 = v50;
                        self->mUnk38 = m204;
                        u64 v51 = At<u64>(loc8, 0x10);
                        self->mUnk40 = v51;
                        u64 m232;
                        u64 m233;
                        if (m204 == 0) {
                            m232 = m200;
                            m233 = m201;
                        } else {
                            __atomic_add_fetch((u32*)((u8*)m204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v52 = At<u64>(loc8, 0x8);
                            u64 m223;
                            u64 m224;
                            if (v52 == 0) {
                                m223 = m200;
                                m224 = m201;
                            } else {
                                u32 m209;
                                u32 t51 = __atomic_fetch_sub((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m209 = (u32)(t51 == 0x1u);
                                u64 m214;
                                u64 m215;
                                if (m209 != 0) {
                                    u64 v53 = At<u64>(loc8, 0x8);  // warm 1
                                    Pair2 p11 = Fn_Free(v53);  // warm 1
                                    u64 r11 = p11.x;  // warm 1
                                    u64 y11 = p11.y;  // warm 1
                                    m214 = r11;  // warm 1
                                    m215 = y11;  // warm 1
                                } else {
                                    m214 = m200;
                                    m215 = m201;
                                }
                                m223 = m214;
                                m224 = m215;
                            }
                            m232 = m223;
                            m233 = m224;
                        }
                        m241 = m232;
                        m242 = m233;
                    }
                    tail16:;
                    m335 = m241;
                    m336 = m242;
                } else {
                    if (m27 != 0x6A8BE7C7u) {
                        if (m27 != 0x64C5961Eu) {  // warm 1
                            if (m27 != 0x7B43F625u) {  // warm 1
                                goto tail0;  // warm 1
                            } else {
                                m340 = (u8*)self + 0x64;  // warm 1
                                goto tail11;  // warm 1
                            }
                        } else {
                            m340 = (u8*)self + 0x6C;  // warm 1
                            goto tail11;  // warm 1
                        }
                    }
                    u64 v54 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v54));
                    u64 v55 = self->mUnk08;
                    u64 v56 = At<u64>(loc8, 0x8);
                    u64 m326;
                    u64 m327;
                    if (v55 == 0) {
                        goto tail18;
                    }
                    {
                        u64 m264;
                        u64 m265;
                        if ((u8*)v56 == (u8*)v55) {
                            u64 v57 = At<u64>(loc8, 0x0);  // warm 1
                            self->mUnk00 = v57;  // warm 1
                            u64 v58 = At<u64>(loc8, 0x10);  // warm 1
                            self->mUnk10 = v58;  // warm 1
                            goto tail19;  // warm 1
                        } else {
                            goto tail18;
                        }
                        tail19:;
                        {
                            u32 m250;
                            u32 t55 = __atomic_fetch_sub((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m250 = (u32)(t55 == 0x1u);
                            u64 m255;
                            u64 m256;
                            if (m250 != 0) {
                                u64 v59 = At<u64>(loc8, 0x8);  // warm 1
                                Pair2 p13 = Fn_Free(v59);  // warm 1
                                u64 r13 = p13.x;  // warm 1
                                u64 y13 = p13.y;  // warm 1
                                m255 = r13;  // warm 1
                                m256 = y13;  // warm 1
                            } else {
                                m255 = 0x0;
                                m256 = 0x0;
                            }
                            m264 = m255;
                            m265 = m256;
                        }
                        m326 = m264;
                        m327 = m265;
                        goto tail21;
                    }
                    tail18:;
                    {
                        u64 m289;
                        u64 m285;
                        u64 m286;
                        if (v55 != 0) {
                            u32 m271;
                            u32 t59 = __atomic_fetch_sub((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m271 = (u32)(t59 == 0x1u);
                            u64 m276;
                            u64 m277;
                            if (m271 != 0) {
                                u64 v60 = self->mUnk08;  // warm 1
                                Pair2 p14 = Fn_Free(v60);  // warm 1
                                u64 r14 = p14.x;  // warm 1
                                u64 y14 = p14.y;  // warm 1
                                m276 = r14;  // warm 1
                                m277 = y14;  // warm 1
                            } else {
                                m276 = 0x0;
                                m277 = 0x0;
                            }
                            u64 v61 = At<u64>(loc8, 0x8);
                            m289 = v61;
                            m285 = m276;
                            m286 = m277;
                        } else {
                            m289 = v56;
                            m285 = 0x0;
                            m286 = 0x0;
                        }
                        u64 v62 = At<u64>(loc8, 0x0);
                        self->mUnk00 = v62;
                        self->mUnk08 = m289;
                        u64 v63 = At<u64>(loc8, 0x10);
                        self->mUnk10 = v63;
                        u64 m317;
                        u64 m318;
                        if (m289 == 0) {
                            m317 = m285;
                            m318 = m286;
                        } else {
                            __atomic_add_fetch((u32*)((u8*)m289 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v64 = At<u64>(loc8, 0x8);
                            u64 m308;
                            u64 m309;
                            if (v64 == 0) {
                                m308 = m285;
                                m309 = m286;
                            } else {
                                u32 m294;
                                u32 t67 = __atomic_fetch_sub((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m294 = (u32)(t67 == 0x1u);
                                u64 m299;
                                u64 m300;
                                if (m294 != 0) {
                                    u64 v65 = At<u64>(loc8, 0x8);  // warm 1
                                    Pair2 p15 = Fn_Free(v65);  // warm 1
                                    u64 r15 = p15.x;  // warm 1
                                    u64 y15 = p15.y;  // warm 1
                                    m299 = r15;  // warm 1
                                    m300 = y15;  // warm 1
                                } else {
                                    m299 = m285;
                                    m300 = m286;
                                }
                                m308 = m299;
                                m309 = m300;
                            }
                            m317 = m308;
                            m318 = m309;
                        }
                        m326 = m317;
                        m327 = m318;
                    }
                    tail21:;
                    m335 = m326;
                    m336 = m327;
                }
                m346 = m335;
                m347 = m336;
                goto tail22;
                tail11:;
                {
                    Pair2 p16 = Fn_ReadProperty(m340, a1, a2);
                    u64 r16 = p16.x;
                    u64 y16 = p16.y;
                    m346 = r16;
                    m347 = y16;
                }
                tail22:;
                m356 = m346;
                m357 = m347;
            }
            m367 = m356;
            m368 = m357;
            goto tail23;
            tail0:;
            {
                Pair2 p17 = Fn_CInputStream_Skip(a1, (u64)m37);
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                m367 = r17;
                m368 = y17;
            }
            tail23:;
            u32 t71 = (u32)((u32)l1 + 0x1u);
            if (t71 != t2) {
                u64 nl0 = m367;
                u64 nl1 = (u64)t71;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m378 = m367;
                m379 = m368;
                break;
            }
        }
        m395 = m378;
        m396 = m379;
    }
    return Pair2{m395, m396};
}
