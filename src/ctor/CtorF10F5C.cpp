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

void Fn_7100328914(u64, void*) __asm__("Fn_7100328914");
u64 Fn_71004DB120(u64) __asm__("Fn_71004DB120");
u64 Fn_71006C0238(void*, u64) __asm__("Fn_71006C0238");
u64 Fn_7100A1684C(void*, u64) __asm__("Fn_7100A1684C");
void Fn_7100F10F5C(void*, u64, void*, void*, u64) __asm__("Fn_7100F10F5C");
Result Fn_7100F11544(void*, u64, u64) __asm__("Fn_7100F11544");
u64 Fn_7100F115C8(void*, void*) __asm__("Fn_7100F115C8");
u64 Fn_FlaggedU32Table_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init6C02C8(void*, u64, void*) __asm__("_Z10Init6C02C8P9Obj6C02C8mPh");
u64 Fn_RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");
u64 Fn_SortedTableA16B14_Find(u64, void*) __asm__("_ZNK17SortedTableA16B144FindEPKj");

struct ObjF10F5C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100F10F5C(ObjF10F5C* self, u64 a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_7100F10F5C");

// 0x7100F10F5C
u64 Fn_7100F10F5C(ObjF10F5C* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    alignas(8) u8 loc78[0x348];
    alignas(16) u8 loc60[0x18];
    alignas(4) u8 loc4C[0x14];
    alignas(16) u8 loc30[0x1C];
    alignas(8) u8 loc18[0x18];
    alignas(16) u8 loc0[0x18];
    u64 r0 = Fn_71004DB120(a1);
    u64 t0 = (u64)((u8*)r0) + 0x81C08ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = self->mUnk30;
    u64 r1 = Fn_SortedTableA16B14_Find(v0, (u8*)v1 + 0x4C);
    u32 v2 = At<u32>((void*)r1, 0x0);
    u64 m132;
    if (v2 != 0x1344B4AAu) {
        u64 v3 = self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x90);
        u64 m127;
        if ((u32)v4 == 0) {
            m127 = r1;
        } else {
            u64 v5 = At<u64>((void*)v3, 0x98);
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
            u64 m121;
            u64 l0 = (u64)((u64)v5 + 0x50);
            u64 l1 = t1;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, -0x50);
                if (v6 == v2) {
                    u64 v7 = (u64)(s32)At<u32>((void*)l0, -0x28);
                    if ((u32)v7 == 0) {
                        m121 = r1;
                        break;
                    } else {
                        u64 v8 = At<u64>((void*)l0, -0x20);
                        u32 v9 = At<u32>(a2, 0x0);
                        u64 t2 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x54u);
                        u64 t3 = (u64)(t2 - 0x54ull);
                        u64 m114;
                        u64 l2 = 0x0;
                        u64 l3 = v8;
                        u64 l4 = t3;
                        for (;;) {
                            u32 v10 = At<u32>((void*)l3, 0x14);
                            if (v10 == v9) {
                                At<u32>(loc0, 0x0) = (u32)a4;
                                u32 v11 = At<u32>((void*)l3, 0x28);
                                u32 t4 = (u32)((v9 == v11) ? 1 : 0);
                                At<u32>(loc0, 0x4) = t4;
                                new ((loc78 + 0x2CC)) Result(Fn_7100F11544(self, a1, (u64)((u64)l3 + 0x14)));
                                u32 v12 = At<u32>((void*)l3, 0x14);
                                void* m4;
                                if (v12 != 0x1344B4AAu) {
                                    u32 v13 = At<u32>(loc78, 0x2CC);
                                    u32 m1;
                                    void* m0;
                                    if (v13 == 0x1344B4AAu) {
                                        goto tail0;
                                    }
                                    {
                                        u64 v14 = self->mUnk30;
                                        u32 v15 = At<u32>((void*)v14, 0x38);
                                        if (!(v13 != v15)) {
                                            goto tail0;
                                        }
                                        u32 v16 = At<u32>(a3, 0x0);
                                        u32 t5 = (u32)((v13 != v16) ? 1 : 0);
                                        m1 = t5;
                                        m0 = a3;
                                        goto tail1;
                                    }
                                    tail0:;
                                    {
                                        m1 = 0x0;
                                        m0 = a3;
                                    }
                                    tail1:;
                                    if (!(((m1 >> 0) & 1) != 0)) {
                                        if (!(v9 != v11)) {
                                            u64 r3 = Fn_7100F115C8((u8*)self + 0x70, a2);
                                            u64 v17 = self->mUnk30;
                                            At<u32>(loc0, 0x4) = 0x0;
                                            u64 v18 = At<u64>((void*)v17, 0x38);
                                            u64 v19 = At<u64>((void*)v17, 0x40);
                                            u32 v20 = At<u32>((void*)v17, 0x48);
                                            At<u8>((void*)r3, 0x14) = 0x0;
                                            At<u32>((void*)r3, 0x10) = v20;
                                            At<u64>((void*)r3, 0x0) = v18;
                                            At<u64>((void*)r3, 0x8) = v19;
                                            u32 v21 = At<u32>((void*)l3, 0x24);
                                            u64 v22 = At<u64>((void*)l3, 0x14);
                                            u64 v23 = At<u64>((void*)l3, 0x1C);
                                            At<u32>(a2, 0x10) = v21;
                                            At<u64>(a2, 0x0) = v22;
                                            At<u64>(a2, 0x8) = v23;
                                        }
                                    }
                                    m4 = m0;
                                } else {
                                    m4 = a3;
                                }
                                At<u32>(loc78, 0x2C4) = 0x0;
                                At<u64>(loc78, 0x2BC) = 0x0;
                                At<u64>(loc78, 0x2B4) = 0x0;
                                At<u64>(loc78, 0x2AC) = 0x0;
                                u32 v24 = At<u32>((void*)m4, 0x0);
                                u64 m21;
                                if (v24 == 0x1344B4AAu) {
                                    m21 = 0x1344B4AA;
                                } else {
                                    u64 v25 = self->mUnk30;
                                    u32 v26 = At<u32>((void*)v25, 0x38);
                                    u64 m18;
                                    if (v24 == v26) {
                                        m18 = 0x1344B4AA;
                                    } else {
                                        u64 v27 = (u64)(s32)At<u32>((void*)l0, -0x8);
                                        u64 m15;
                                        if ((u32)v27 == 0) {
                                            m15 = 0x1344B4AA;
                                        } else {
                                            u64 v28 = At<u64>((void*)l0, 0x0);
                                            u64 t6 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x108u);
                                            At<void*>(loc0, 0x8) = (loc78 + 0xC);
                                            At<void*>(loc0, 0x10) = (loc78 + 0x290);
                                            u64 m13;
                                            u64 l5 = v28;
                                            u64 l6 = 0x1344B4AA;
                                            for (;;) {
                                                u64 r4 = Fn_FlaggedU32Table_IsFlagged(l5, a2);
                                                u64 m10;
                                                if ((((u32)r4 >> 0) & 1) == 0) {
                                                    m10 = l6;
                                                } else {
                                                    u64 v29 = At<u64>(loc0, 0x10);
                                                    At<u32>(loc78, 0x0) = 0x0;
                                                    At<u8>(loc78, 0x4) = 0x0;
                                                    At<u32>(loc78, 0x8) = 0x0;
                                                    At<u64>((void*)v29, 0x0) = 0x0;
                                                    At<u64>((void*)v29, 0x8) = 0x0;
                                                    u64 v30 = At<u64>(loc0, 0x8);
                                                    At<u64>(loc78, 0x2A0) = v30;
                                                    Fn_7100328914(l5, (loc78 + 0x0));
                                                    u64 v31 = (u64)(s32)At<u32>(loc78, 0x0);
                                                    if (!((u32)v31 == 0)) {
                                                        u64 v32 = At<u64>(loc78, 0x2A0);
                                                        u64 t7 = (u64)&((f32*)(v31))[v31];
                                                        u64 t8 = (u64)(t7 << 2);
                                                        u64 l7 = v32;
                                                        u64 l8 = t8;
                                                        for (;;) {
                                                            u64 v33 = At<u64>((void*)l7, 0x0);
                                                            u64 v34 = At<u64>((void*)l7, 0x8);
                                                            u32 v35 = At<u32>((void*)l7, 0x10);
                                                            At<u64>(loc60, 0x0) = v33;
                                                            At<u64>(loc60, 0x8) = v34;
                                                            u32 v36 = At<u32>(a2, 0x0);
                                                            At<u32>(loc60, 0x10) = v35;
                                                            if (!((u32)v33 == v36)) {
                                                                new ((loc4C + 0x0)) Result(Fn_7100F11544(self, a1, (u64)(u64)(loc60 + 0x0)));
                                                                u32 v37 = At<u32>(loc4C, 0x0);
                                                                u32 v38 = At<u32>((void*)m4, 0x0);
                                                                if (!(v37 != v38)) {
                                                                    u64 v39 = At<u64>(loc78, 0x2C0);
                                                                    new ((loc30 + 0x0)) Result(Fn_Init6C02C8((loc78 + 0x2A8), v39, (loc60 + 0x0)));
                                                                }
                                                            }
                                                            u64 t9 = (u64)(l8 - 0x14ull);
                                                            if (l8 != 0x14ull) {
                                                                u64 nl7 = (u64)((u64)l7 + 0x14);
                                                                u64 nl8 = t9;
                                                                l7 = nl7;
                                                                l8 = nl8;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    u64 v40 = At<u64>(loc78, 0x298);
                                                    Fn_Free(v40);
                                                    m10 = (u64)(u32)l6;
                                                }
                                                if ((u64)((u64)l5 + 0x108) != t6) {
                                                    u64 nl5 = (u64)((u64)l5 + 0x108);
                                                    u64 nl6 = m10;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    m13 = m10;
                                                    break;
                                                }
                                            }
                                            m15 = m13;
                                        }
                                        m18 = m15;
                                    }
                                    m21 = m18;
                                }
                                u64 r9 = Fn_7100F115C8((u8*)self + 0x70, a2);
                                u32 v41 = At<u32>((void*)m4, 0x10);
                                u64 v42 = At<u64>((void*)m4, 0x0);
                                u64 v43 = At<u64>((void*)m4, 0x8);
                                At<u8>((void*)r9, 0x14) = 0x0;
                                At<u32>((void*)r9, 0x10) = v41;
                                u32 v44 = At<u32>(loc0, 0x4);
                                At<u64>((void*)r9, 0x0) = v42;
                                At<u64>((void*)r9, 0x8) = v43;
                                if (!(((v44 >> 0) & 1) != 0)) {
                                    u32 v45 = (u32)At<u8>((void*)l3, 0x50);
                                    if (v45 == 0) {
                                        u32 v46 = At<u32>((void*)r9, 0x0);
                                        if (v46 == (u32)m21) {
                                            goto tail2;
                                        }
                                        {
                                            u64 v47 = self->mUnk30;
                                            u32 v48 = At<u32>((void*)v47, 0x38);
                                            if (!(v46 != v48)) {
                                                goto tail2;
                                            }
                                            goto tail3;
                                        }
                                        tail2:;
                                        {
                                            At<u8>((void*)r9, 0x14) = 0x1;
                                        }
                                        tail3:;
                                    }
                                }
                                u64 v49 = At<u64>(loc78, 0x2B0);
                                u32 v50 = At<u32>(loc0, 0x0);
                                u64 m33;
                                if (v49 == 0) {
                                    m33 = r9;
                                } else {
                                    u64 m30;
                                    u64 l9 = v49;
                                    for (;;) {
                                        u64 v51 = At<u64>((void*)l9, 0x1C);
                                        u64 v52 = At<u64>((void*)l9, 0x24);
                                        u32 v53 = At<u32>((void*)l9, 0x2C);
                                        At<u64>(loc18, 0x0) = v51;
                                        At<u64>(loc18, 0x8) = v52;
                                        u64 v54 = self->mUnk30;
                                        At<u32>(loc18, 0x10) = v53;
                                        Fn_7100F10F5C(self, a1, (loc18 + 0x0), (u8*)v54 + 0x38, 0x0);
                                        u64 r11 = Fn_RBTreeNext((loc78 + 0x2B0), l9);
                                        if (r11 != 0) {
                                            l9 = r11;
                                            continue;
                                        } else {
                                            m30 = r11;
                                            break;
                                        }
                                    }
                                    m33 = m30;
                                }
                                u64 m36;
                                if (((v50 >> 0) & 1) == 0) {
                                    m36 = m33;
                                } else {
                                    u64 r12 = Fn_7100A1684C(self, a1);
                                    m36 = r12;
                                }
                                u64 v55 = At<u64>(loc78, 0x2C0);
                                if (v55 == 0) {
                                    m114 = m36;
                                    break;
                                } else {
                                    u64 r13 = Fn_71006C0238((loc78 + 0x2A8), v55);
                                    m114 = r13;
                                    break;
                                }
                            } else {
                                u32 v56 = At<u32>((void*)l3, 0x28);
                                u64 t10 = (u64)((v56 == v9) ? l3 : l2);
                                if (v56 == v9) {
                                    if (t10 != 0) {
                                        At<u32>(loc0, 0x0) = (u32)a4;
                                        u32 v57 = At<u32>((void*)t10, 0x28);
                                        u64 t11 = (u64)(t10 + 0x14ull);
                                        u32 t12 = (u32)((v9 == v57) ? 1 : 0);
                                        At<u32>(loc0, 0x4) = t12;
                                        new ((loc78 + 0x2CC)) Result(Fn_7100F11544(self, a1, t11));
                                        u32 v58 = At<u32>((void*)t10, 0x14);
                                        void* m42;
                                        if (v58 != 0x1344B4AAu) {
                                            u32 v59 = At<u32>(loc78, 0x2CC);
                                            u32 m39;
                                            void* m38;
                                            if (v59 == 0x1344B4AAu) {
                                                goto tail4;
                                            }
                                            {
                                                u64 v60 = self->mUnk30;
                                                u32 v61 = At<u32>((void*)v60, 0x38);
                                                if (!(v59 != v61)) {
                                                    goto tail4;
                                                }
                                                u32 v62 = At<u32>(a3, 0x0);
                                                u32 t13 = (u32)((v59 != v62) ? 1 : 0);
                                                m39 = t13;
                                                m38 = a3;
                                                goto tail5;
                                            }
                                            tail4:;
                                            {
                                                m39 = 0x0;
                                                m38 = a3;
                                            }
                                            tail5:;
                                            if (!(((m39 >> 0) & 1) != 0)) {
                                                if (!(v9 != v57)) {
                                                    u64 r15 = Fn_7100F115C8((u8*)self + 0x70, a2);
                                                    u64 v63 = self->mUnk30;
                                                    At<u32>(loc0, 0x4) = 0x0;
                                                    u64 v64 = At<u64>((void*)v63, 0x38);
                                                    u64 v65 = At<u64>((void*)v63, 0x40);
                                                    u32 v66 = At<u32>((void*)v63, 0x48);
                                                    At<u8>((void*)r15, 0x14) = 0x0;
                                                    At<u32>((void*)r15, 0x10) = v66;
                                                    At<u64>((void*)r15, 0x0) = v64;
                                                    At<u64>((void*)r15, 0x8) = v65;
                                                    u32 v67 = At<u32>((void*)t11, 0x10);
                                                    u64 v68 = At<u64>((void*)t11, 0x0);
                                                    u64 v69 = At<u64>((void*)t11, 0x8);
                                                    At<u32>(a2, 0x10) = v67;
                                                    At<u64>(a2, 0x0) = v68;
                                                    At<u64>(a2, 0x8) = v69;
                                                }
                                            }
                                            m42 = m38;
                                        } else {
                                            m42 = a3;
                                        }
                                        At<u32>(loc78, 0x2C4) = 0x0;
                                        At<u64>(loc78, 0x2BC) = 0x0;
                                        At<u64>(loc78, 0x2B4) = 0x0;
                                        At<u64>(loc78, 0x2AC) = 0x0;
                                        u32 v70 = At<u32>((void*)m42, 0x0);
                                        u64 m59;
                                        if (v70 == 0x1344B4AAu) {
                                            m59 = 0x1344B4AA;
                                        } else {
                                            u64 v71 = self->mUnk30;
                                            u32 v72 = At<u32>((void*)v71, 0x38);
                                            u64 m56;
                                            if (v70 == v72) {
                                                m56 = 0x1344B4AA;
                                            } else {
                                                u64 v73 = (u64)(s32)At<u32>((void*)l0, -0x8);
                                                u64 m53;
                                                if ((u32)v73 == 0) {
                                                    m53 = 0x1344B4AA;
                                                } else {
                                                    u64 v74 = At<u64>((void*)l0, 0x0);
                                                    u64 t14 = (u64)(v74 + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0x108u);
                                                    At<void*>(loc0, 0x8) = (loc78 + 0xC);
                                                    At<void*>(loc0, 0x10) = (loc78 + 0x290);
                                                    u64 m51;
                                                    u64 l10 = v74;
                                                    u64 l11 = 0x1344B4AA;
                                                    for (;;) {
                                                        u64 r16 = Fn_FlaggedU32Table_IsFlagged(l10, a2);
                                                        u64 m48;
                                                        if ((((u32)r16 >> 0) & 1) == 0) {
                                                            m48 = l11;
                                                        } else {
                                                            u64 v75 = At<u64>(loc0, 0x10);
                                                            At<u32>(loc78, 0x0) = 0x0;
                                                            At<u8>(loc78, 0x4) = 0x0;
                                                            At<u32>(loc78, 0x8) = 0x0;
                                                            At<u64>((void*)v75, 0x0) = 0x0;
                                                            At<u64>((void*)v75, 0x8) = 0x0;
                                                            u64 v76 = At<u64>(loc0, 0x8);
                                                            At<u64>(loc78, 0x2A0) = v76;
                                                            Fn_7100328914(l10, (loc78 + 0x0));
                                                            u64 v77 = (u64)(s32)At<u32>(loc78, 0x0);
                                                            if (!((u32)v77 == 0)) {
                                                                u64 v78 = At<u64>(loc78, 0x2A0);
                                                                u64 t15 = (u64)&((f32*)(v77))[v77];
                                                                u64 t16 = (u64)(t15 << 2);
                                                                u64 l12 = v78;
                                                                u64 l13 = t16;
                                                                for (;;) {
                                                                    u64 v79 = At<u64>((void*)l12, 0x0);
                                                                    u64 v80 = At<u64>((void*)l12, 0x8);
                                                                    u32 v81 = At<u32>((void*)l12, 0x10);
                                                                    At<u64>(loc60, 0x0) = v79;
                                                                    At<u64>(loc60, 0x8) = v80;
                                                                    u32 v82 = At<u32>(a2, 0x0);
                                                                    At<u32>(loc60, 0x10) = v81;
                                                                    if (!((u32)v79 == v82)) {
                                                                        new ((loc4C + 0x0)) Result(Fn_7100F11544(self, a1, (u64)(u64)(loc60 + 0x0)));
                                                                        u32 v83 = At<u32>(loc4C, 0x0);
                                                                        u32 v84 = At<u32>((void*)m42, 0x0);
                                                                        if (!(v83 != v84)) {
                                                                            u64 v85 = At<u64>(loc78, 0x2C0);
                                                                            new ((loc30 + 0x0)) Result(Fn_Init6C02C8((loc78 + 0x2A8), v85, (loc60 + 0x0)));
                                                                        }
                                                                    }
                                                                    u64 t17 = (u64)(l13 - 0x14ull);
                                                                    if (l13 != 0x14ull) {
                                                                        u64 nl12 = (u64)((u64)l12 + 0x14);
                                                                        u64 nl13 = t17;
                                                                        l12 = nl12;
                                                                        l13 = nl13;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v86 = At<u64>(loc78, 0x298);
                                                            Fn_Free(v86);
                                                            m48 = (u64)(u32)l11;
                                                        }
                                                        if ((u64)((u64)l10 + 0x108) != t14) {
                                                            u64 nl10 = (u64)((u64)l10 + 0x108);
                                                            u64 nl11 = m48;
                                                            l10 = nl10;
                                                            l11 = nl11;
                                                            continue;
                                                        } else {
                                                            m51 = m48;
                                                            break;
                                                        }
                                                    }
                                                    m53 = m51;
                                                }
                                                m56 = m53;
                                            }
                                            m59 = m56;
                                        }
                                        u64 r21 = Fn_7100F115C8((u8*)self + 0x70, a2);
                                        u32 v87 = At<u32>((void*)m42, 0x10);
                                        u64 v88 = At<u64>((void*)m42, 0x0);
                                        u64 v89 = At<u64>((void*)m42, 0x8);
                                        At<u8>((void*)r21, 0x14) = 0x0;
                                        At<u32>((void*)r21, 0x10) = v87;
                                        u32 v90 = At<u32>(loc0, 0x4);
                                        At<u64>((void*)r21, 0x0) = v88;
                                        At<u64>((void*)r21, 0x8) = v89;
                                        if (!(((v90 >> 0) & 1) != 0)) {
                                            u32 v91 = (u32)At<u8>((void*)t10, 0x50);
                                            if (v91 == 0) {
                                                u32 v92 = At<u32>((void*)r21, 0x0);
                                                if (v92 == (u32)m59) {
                                                    goto tail6;
                                                }
                                                {
                                                    u64 v93 = self->mUnk30;
                                                    u32 v94 = At<u32>((void*)v93, 0x38);
                                                    if (!(v92 != v94)) {
                                                        goto tail6;
                                                    }
                                                    goto tail7;
                                                }
                                                tail6:;
                                                {
                                                    At<u8>((void*)r21, 0x14) = 0x1;
                                                }
                                                tail7:;
                                            }
                                        }
                                        u64 v95 = At<u64>(loc78, 0x2B0);
                                        u32 v96 = At<u32>(loc0, 0x0);
                                        u64 m71;
                                        if (v95 == 0) {
                                            m71 = r21;
                                        } else {
                                            u64 m68;
                                            u64 l14 = v95;
                                            for (;;) {
                                                u64 v97 = At<u64>((void*)l14, 0x1C);
                                                u64 v98 = At<u64>((void*)l14, 0x24);
                                                u32 v99 = At<u32>((void*)l14, 0x2C);
                                                At<u64>(loc18, 0x0) = v97;
                                                At<u64>(loc18, 0x8) = v98;
                                                u64 v100 = self->mUnk30;
                                                At<u32>(loc18, 0x10) = v99;
                                                Fn_7100F10F5C(self, a1, (loc18 + 0x0), (u8*)v100 + 0x38, 0x0);
                                                u64 r23 = Fn_RBTreeNext((loc78 + 0x2B0), l14);
                                                if (r23 != 0) {
                                                    l14 = r23;
                                                    continue;
                                                } else {
                                                    m68 = r23;
                                                    break;
                                                }
                                            }
                                            m71 = m68;
                                        }
                                        u64 m74;
                                        if (((v96 >> 0) & 1) == 0) {
                                            m74 = m71;
                                        } else {
                                            u64 r24 = Fn_7100A1684C(self, a1);
                                            m74 = r24;
                                        }
                                        u64 v101 = At<u64>(loc78, 0x2C0);
                                        if (v101 == 0) {
                                            m114 = m74;
                                            break;
                                        } else {
                                            u64 r25 = Fn_71006C0238((loc78 + 0x2A8), v101);
                                            m114 = r25;
                                            break;
                                        }
                                    } else {
                                        m114 = r1;
                                        break;
                                    }
                                } else {
                                    if (l4 != 0) {
                                        u64 nl2 = t10;
                                        u64 nl3 = (u64)((u64)l3 + 0x54);
                                        u64 nl4 = (u64)((u64)l4 - 0x54);
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        if (t10 != 0) {
                                            At<u32>(loc0, 0x0) = (u32)a4;
                                            u32 v102 = At<u32>((void*)t10, 0x28);
                                            u64 t18 = (u64)(t10 + 0x14ull);
                                            u32 t19 = (u32)((v9 == v102) ? 1 : 0);
                                            At<u32>(loc0, 0x4) = t19;
                                            new ((loc78 + 0x2CC)) Result(Fn_7100F11544(self, a1, t18));
                                            u32 v103 = At<u32>((void*)t10, 0x14);
                                            void* m80;
                                            if (v103 != 0x1344B4AAu) {
                                                u32 v104 = At<u32>(loc78, 0x2CC);
                                                u32 m77;
                                                void* m76;
                                                if (v104 == 0x1344B4AAu) {
                                                    goto tail8;
                                                }
                                                {
                                                    u64 v105 = self->mUnk30;
                                                    u32 v106 = At<u32>((void*)v105, 0x38);
                                                    if (!(v104 != v106)) {
                                                        goto tail8;
                                                    }
                                                    u32 v107 = At<u32>(a3, 0x0);
                                                    u32 t20 = (u32)((v104 != v107) ? 1 : 0);
                                                    m77 = t20;
                                                    m76 = a3;
                                                    goto tail9;
                                                }
                                                tail8:;
                                                {
                                                    m77 = 0x0;
                                                    m76 = a3;
                                                }
                                                tail9:;
                                                if (!(((m77 >> 0) & 1) != 0)) {
                                                    if (!(v9 != v102)) {
                                                        u64 r27 = Fn_7100F115C8((u8*)self + 0x70, a2);
                                                        u64 v108 = self->mUnk30;
                                                        At<u32>(loc0, 0x4) = 0x0;
                                                        u64 v109 = At<u64>((void*)v108, 0x38);
                                                        u64 v110 = At<u64>((void*)v108, 0x40);
                                                        u32 v111 = At<u32>((void*)v108, 0x48);
                                                        At<u8>((void*)r27, 0x14) = 0x0;
                                                        At<u32>((void*)r27, 0x10) = v111;
                                                        At<u64>((void*)r27, 0x0) = v109;
                                                        At<u64>((void*)r27, 0x8) = v110;
                                                        u32 v112 = At<u32>((void*)t18, 0x10);
                                                        u64 v113 = At<u64>((void*)t18, 0x0);
                                                        u64 v114 = At<u64>((void*)t18, 0x8);
                                                        At<u32>(a2, 0x10) = v112;
                                                        At<u64>(a2, 0x0) = v113;
                                                        At<u64>(a2, 0x8) = v114;
                                                    }
                                                }
                                                m80 = m76;
                                            } else {
                                                m80 = a3;
                                            }
                                            At<u32>(loc78, 0x2C4) = 0x0;
                                            At<u64>(loc78, 0x2BC) = 0x0;
                                            At<u64>(loc78, 0x2B4) = 0x0;
                                            At<u64>(loc78, 0x2AC) = 0x0;
                                            u32 v115 = At<u32>((void*)m80, 0x0);
                                            u64 m97;
                                            if (v115 == 0x1344B4AAu) {
                                                m97 = 0x1344B4AA;
                                            } else {
                                                u64 v116 = self->mUnk30;
                                                u32 v117 = At<u32>((void*)v116, 0x38);
                                                u64 m94;
                                                if (v115 == v117) {
                                                    m94 = 0x1344B4AA;
                                                } else {
                                                    u64 v118 = (u64)(s32)At<u32>((void*)l0, -0x8);
                                                    u64 m91;
                                                    if ((u32)v118 == 0) {
                                                        m91 = 0x1344B4AA;
                                                    } else {
                                                        u64 v119 = At<u64>((void*)l0, 0x0);
                                                        u64 t21 = (u64)(v119 + (u64)(s64)(s32)(u32)v118 * (u64)(s64)(s32)0x108u);
                                                        At<void*>(loc0, 0x8) = (loc78 + 0xC);
                                                        At<void*>(loc0, 0x10) = (loc78 + 0x290);
                                                        u64 m89;
                                                        u64 l15 = v119;
                                                        u64 l16 = 0x1344B4AA;
                                                        for (;;) {
                                                            u64 r28 = Fn_FlaggedU32Table_IsFlagged(l15, a2);
                                                            u64 m86;
                                                            if ((((u32)r28 >> 0) & 1) == 0) {
                                                                m86 = l16;
                                                            } else {
                                                                u64 v120 = At<u64>(loc0, 0x10);
                                                                At<u32>(loc78, 0x0) = 0x0;
                                                                At<u8>(loc78, 0x4) = 0x0;
                                                                At<u32>(loc78, 0x8) = 0x0;
                                                                At<u64>((void*)v120, 0x0) = 0x0;
                                                                At<u64>((void*)v120, 0x8) = 0x0;
                                                                u64 v121 = At<u64>(loc0, 0x8);
                                                                At<u64>(loc78, 0x2A0) = v121;
                                                                Fn_7100328914(l15, (loc78 + 0x0));
                                                                u64 v122 = (u64)(s32)At<u32>(loc78, 0x0);
                                                                if (!((u32)v122 == 0)) {
                                                                    u64 v123 = At<u64>(loc78, 0x2A0);
                                                                    u64 t22 = (u64)&((f32*)(v122))[v122];
                                                                    u64 t23 = (u64)(t22 << 2);
                                                                    u64 l17 = v123;
                                                                    u64 l18 = t23;
                                                                    for (;;) {
                                                                        u64 v124 = At<u64>((void*)l17, 0x0);
                                                                        u64 v125 = At<u64>((void*)l17, 0x8);
                                                                        u32 v126 = At<u32>((void*)l17, 0x10);
                                                                        At<u64>(loc60, 0x0) = v124;
                                                                        At<u64>(loc60, 0x8) = v125;
                                                                        u32 v127 = At<u32>(a2, 0x0);
                                                                        At<u32>(loc60, 0x10) = v126;
                                                                        if (!((u32)v124 == v127)) {
                                                                            new ((loc4C + 0x0)) Result(Fn_7100F11544(self, a1, (u64)(u64)(loc60 + 0x0)));
                                                                            u32 v128 = At<u32>(loc4C, 0x0);
                                                                            u32 v129 = At<u32>((void*)m80, 0x0);
                                                                            if (!(v128 != v129)) {
                                                                                u64 v130 = At<u64>(loc78, 0x2C0);
                                                                                new ((loc30 + 0x0)) Result(Fn_Init6C02C8((loc78 + 0x2A8), v130, (loc60 + 0x0)));
                                                                            }
                                                                        }
                                                                        u64 t24 = (u64)(l18 - 0x14ull);
                                                                        if (l18 != 0x14ull) {
                                                                            u64 nl17 = (u64)((u64)l17 + 0x14);
                                                                            u64 nl18 = t24;
                                                                            l17 = nl17;
                                                                            l18 = nl18;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                u64 v131 = At<u64>(loc78, 0x298);
                                                                Fn_Free(v131);
                                                                m86 = (u64)(u32)l16;
                                                            }
                                                            if ((u64)((u64)l15 + 0x108) != t21) {
                                                                u64 nl15 = (u64)((u64)l15 + 0x108);
                                                                u64 nl16 = m86;
                                                                l15 = nl15;
                                                                l16 = nl16;
                                                                continue;
                                                            } else {
                                                                m89 = m86;
                                                                break;
                                                            }
                                                        }
                                                        m91 = m89;
                                                    }
                                                    m94 = m91;
                                                }
                                                m97 = m94;
                                            }
                                            u64 r33 = Fn_7100F115C8((u8*)self + 0x70, a2);
                                            u32 v132 = At<u32>((void*)m80, 0x10);
                                            u64 v133 = At<u64>((void*)m80, 0x0);
                                            u64 v134 = At<u64>((void*)m80, 0x8);
                                            At<u8>((void*)r33, 0x14) = 0x0;
                                            At<u32>((void*)r33, 0x10) = v132;
                                            u32 v135 = At<u32>(loc0, 0x4);
                                            At<u64>((void*)r33, 0x0) = v133;
                                            At<u64>((void*)r33, 0x8) = v134;
                                            if (!(((v135 >> 0) & 1) != 0)) {
                                                u32 v136 = (u32)At<u8>((void*)t10, 0x50);
                                                if (v136 == 0) {
                                                    u32 v137 = At<u32>((void*)r33, 0x0);
                                                    if (v137 == (u32)m97) {
                                                        goto tail10;
                                                    }
                                                    {
                                                        u64 v138 = self->mUnk30;
                                                        u32 v139 = At<u32>((void*)v138, 0x38);
                                                        if (!(v137 != v139)) {
                                                            goto tail10;
                                                        }
                                                        goto tail11;
                                                    }
                                                    tail10:;
                                                    {
                                                        At<u8>((void*)r33, 0x14) = 0x1;
                                                    }
                                                    tail11:;
                                                }
                                            }
                                            u64 v140 = At<u64>(loc78, 0x2B0);
                                            u32 v141 = At<u32>(loc0, 0x0);
                                            u64 m109;
                                            if (v140 == 0) {
                                                m109 = r33;
                                            } else {
                                                u64 m106;
                                                u64 l19 = v140;
                                                for (;;) {
                                                    u64 v142 = At<u64>((void*)l19, 0x1C);
                                                    u64 v143 = At<u64>((void*)l19, 0x24);
                                                    u32 v144 = At<u32>((void*)l19, 0x2C);
                                                    At<u64>(loc18, 0x0) = v142;
                                                    At<u64>(loc18, 0x8) = v143;
                                                    u64 v145 = self->mUnk30;
                                                    At<u32>(loc18, 0x10) = v144;
                                                    Fn_7100F10F5C(self, a1, (loc18 + 0x0), (u8*)v145 + 0x38, 0x0);
                                                    u64 r35 = Fn_RBTreeNext((loc78 + 0x2B0), l19);
                                                    if (r35 != 0) {
                                                        l19 = r35;
                                                        continue;
                                                    } else {
                                                        m106 = r35;
                                                        break;
                                                    }
                                                }
                                                m109 = m106;
                                            }
                                            u64 m112;
                                            if (((v141 >> 0) & 1) == 0) {
                                                m112 = m109;
                                            } else {
                                                u64 r36 = Fn_7100A1684C(self, a1);
                                                m112 = r36;
                                            }
                                            u64 v146 = At<u64>(loc78, 0x2C0);
                                            if (v146 == 0) {
                                                m114 = m112;
                                                break;
                                            } else {
                                                u64 r37 = Fn_71006C0238((loc78 + 0x2A8), v146);
                                                m114 = r37;
                                                break;
                                            }
                                        } else {
                                            m114 = r1;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        m121 = m114;
                        break;
                    }
                } else {
                    u64 t25 = (u64)(l1 - 0x58ull);
                    if (l1 != 0x58ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x58);
                        u64 nl1 = t25;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m121 = r1;
                        break;
                    }
                }
            }
            m127 = m121;
        }
        m132 = m127;
    } else {
        m132 = r1;
    }
    return m132;
}
