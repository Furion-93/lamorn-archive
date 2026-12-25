// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3DC[] __asm__("g_71013CE3DC");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
extern u8 G_71013CE4BC[] __asm__("g_71013CE4BC");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101832DF0[] __asm__("g_7101832DF0") __attribute__((aligned(8)));
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
Result Fn_7100426D90(void*) __asm__("Fn_7100426D90");
void Fn_7100426E70(void*, void*) __asm__("Fn_7100426E70");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_Lock(u64) __asm__("_ZN8AssetRef4LockEv");
Result Fn_Node426DDC_Find(void*, void*) __asm__("_ZN10Node426DDC4FindERK13TaskKey426DDC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj42662C {
    u16 mUnk00;  // 0x00
    u8 mPad2[0x2];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x3];
    u32 mUnk34;  // 0x34
    u8 mUnk38;  // 0x38
    u8 mPad39[0x1];
    u16 mUnk3A;  // 0x3A
};

void Fn_710042662C(Obj42662C* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_710042662C");

// 0x710042662C
void Fn_710042662C(Obj42662C* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x80];
    self->mUnk00 = 0x0;
    self->mUnk04 = 0xFFFFFFFF;
    self->mUnk08 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x3;
    self->mUnk34 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk3A = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    At<u64>(self, 0x44) = 0xFFFFFFFF;
    u64 v0 = At<u64>(a4, 0x0);
    void* m235;
    if (!(v0 == 0)) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(a4, 0x8);
        if (v1 != 0) {
            goto tail0;
        }
        {
            u64 v2 = At<u64>(a3, 0x0);
            if (!(v2 == 0)) {
                goto tail2;
            }
            {
                u64 v3 = At<u64>(a3, 0x8);
                if (!(v3 == 0)) {
                    goto tail2;
                }
                goto tail3;
            }
            tail2:;
            {
                u64 v4 = At<u64>(a2, 0x1C);
                At<u32>(loc20, 0x0) = 0x4D54524C;
                u64 v5 = At<u64>(a3, 0x0);
                u64 v6 = At<u64>(a3, 0x8);
                At<u64>(loc20, 0x28) = 0x0;
                At<u64>(loc20, 0x14) = v4;
                At<u64>(loc20, 0x4) = v5;
                u64 v7 = At<u64>(a2, 0x24);
                At<u64>(loc20, 0xC) = v6;
                At<u64>(loc20, 0x1C) = v7;
                new ((loc8 + 0x0)) Result(Fn_Node426DDC_Find(a2, (loc20 + 0x0)));
                u32 v8 = (u32)At<u8>(loc8, 0x10);
                if (!(v8 == 0)) {
                    new ((loc20 + 0x30)) Result(Fn_7100426D90((loc8 + 0x0)));
                    Fn_7100426E70((u8*)self + 0x8, (loc20 + 0x30));
                    u64 v9 = At<u64>(loc20, 0x30);
                    if (v9 != 0) {
                        Fn_7100019F00(v9);  // cold
                        HeapFreeSel((void*)v9);  // inline HeapFreeSel
                    }
                    u32 v16 = (u32)At<u8>(loc8, 0x10);
                    if (v16 != 0) {
                        goto tail1;
                    }
                }
            }
            tail3:;
            goto tail4;
        }
        tail1:;
        {
            Fn_7100019F00((u64)(u64)(loc8 + 0x0));
        }
        tail4:;
        m235 = a1;
        goto tail5;
    }
    tail0:;
    {
        u64 v17 = At<u64>(a2, 0x1C);
        At<u32>(loc20, 0x0) = 0x4D415449;
        u64 v18 = At<u64>(a4, 0x0);
        u64 v19 = At<u64>(a4, 0x8);
        At<u64>(loc20, 0x28) = 0x0;
        At<u64>(loc20, 0x14) = v17;
        At<u64>(loc20, 0xC) = v19;
        u64 v20 = At<u64>(a2, 0x24);
        At<u64>(loc20, 0x4) = v18;
        At<u64>(loc20, 0x1C) = v20;
        u64 m74;
        u64 m73;
        void* m214;
        if (!(v18 == 0)) {
            u64 m72;
            u64 l1 = (u64)(u64)a2;
            for (;;) {
                u64 v23 = At<u64>((void*)l1, 0x0);
                if (v23 != 0) {
                    l1 = v23;
                    continue;
                } else {
                    m72 = v23;
                    break;
                }
            }
            m74 = l1;
            m73 = m72;
            goto tail6;
        }
        {
            u64 v21 = At<u64>(loc20, 0xC);
            if (!(v21 == 0)) {
                u64 m71;
                u64 l0 = (u64)(u64)a2;
                for (;;) {
                    u64 v22 = At<u64>((void*)l0, 0x0);
                    if (v22 == 0) {
                        m71 = v22;
                        break;
                    } else {
                        l0 = v22;
                        continue;
                    }
                }
                m74 = l0;
                m73 = m71;
                goto tail6;
            }
            m214 = a1;
            goto tail7;
        }
        tail6:;
        {
            u64 v24 = At<u64>((void*)m74, 0x48);
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x20);
            new ((loc20 + 0x30)) Result(((Result (*)(u64, void*, u64))v26)(v24, (loc20 + 0x0), m73));
            u64 v27 = At<u64>(loc20, 0x30);
            At<u8>(loc8, 0x10) = 0x1;
            u32 v28 = (u32)At<u8>(loc20, 0x38);
            At<u64>(loc20, 0x30) = 0x0;
            At<u8>(loc20, 0x38) = 0x0;
            At<u64>(loc8, 0x0) = v27;
            At<u8>(loc8, 0x8) = (u8)v28;
            Fn_7100019F00((u64)(u64)(loc20 + 0x30));
            u64 r8 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
            Fn_AssetRef_C1ERKS_(r8, (loc8 + 0x0));
            u64 v29 = self->mUnk10;
            u64 m98;
            if (v29 == r8) {
                m98 = r8;
            } else {
                self->mUnk10 = r8;
                u64 m89;
                if (v29 != 0) {
                    Fn_7100019F00(v29);
                    HeapFree((void*)v29);
                    u64 v36 = self->mUnk10;
                    m89 = v36;
                } else {
                    m89 = r8;
                }
                m98 = m89;
            }
            Fn_AssetRef_Lock(m98);
            u64 r13 = Fn__ZnwmPKcPv(0xC, G_71013B3A56, 0x0);
            At<u64>((void*)r13, 0x0) = 0x0;
            At<u32>((void*)r13, 0x8) = 0x0;
            u64 v37 = self->mUnk18;
            u64 m121;
            if (v37 == r13) {
                m121 = r13;
            } else {
                self->mUnk18 = r13;
                u64 m113;
                if (v37 == 0) {
                    m113 = r13;
                } else {
                    u64 v38 = At<u64>(G_710182C348, 0x10);
                    u64 v39 = At<u64>(G_710182C348, 0);
                    u64 t10 = (u64)(v37 - v39);
                    u64 t11 = (u64)(t10 >> 17);
                    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                    u64 t13 = (u64)((u8*)v38) + t12;
                    u64 v40 = At<u64>((void*)t13, 0x0);
                    u64 v41 = At<u64>(G_710182C348, 0x20);
                    u64 t14 = (u64)((v40 == 0x0ull) ? v41 : v40);
                    u64 m105;
                    if (t14 == 0) {
                        m105 = r13;
                    } else {
                        u64 v42 = At<u64>((void*)t14, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x30);
                        Pair2 p14 = ((Pair2 (*)(u64, u64))v43)(t14, v37);
                        u64 y14 = p14.y;
                        u64 v44 = self->mUnk18;
                        m105 = v44;
                    }
                    m113 = m105;
                }
                m121 = m113;
            }
            At<u32>((void*)m121, 0x0) = 0x0;
            u64 v45 = self->mUnk18;
            At<u32>((void*)v45, 0x4) = 0x0;
            At<u64>(loc20, 0x30) = 0x0;
            At<u64>(loc20, 0x58) = 0x0;
            u64 v46 = self->mUnk18;
            At<u32>((void*)v46, 0x8) = 0x0;
            u32 v47 = At<u32>(a1, 0x8);
            u64 m167;
            u64 m166;
            if (!(v47 != 0)) {
                u64 v63 = At<u64>(a1, 0x4B0);
                At<u64>(loc20, 0x30) = v63;
                u64 v64 = At<u64>(a1, 0x4A8);
                m167 = v64;
                m166 = v63;
                goto tail8;
            }
            {
                u64 m131;
                if (!(v47 != 0x1u)) {
                    u64 v51 = At<u64>(a1, 0x198);
                    u64 v52 = At<u64>(a1, 0x1A0);
                    At<u64>(loc20, 0x30) = v52;
                    m167 = v51;
                    m166 = v52;
                    goto tail8;
                }
                {
                    if (!(v47 != 0x2u)) {
                        u64 v48 = At<u64>(a1, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x30);
                        Pair2 p15 = ((Pair2 (*)(void*, void*, void*))v49)(a1, (loc20 + 0x30), (loc20 + 0x58));
                        u64 y15 = p15.y;
                        u64 v50 = At<u64>(loc20, 0x30);
                        m131 = v50;
                        goto tail9;
                    }
                    goto tail10;
                }
                tail9:;
                {
                    if (!(m131 == 0)) {
                        u32 v53 = At<u32>((void*)m131, 0x18);
                        u64 v54 = self->mUnk18;
                        At<u32>((void*)v54, 0x0) = v53;
                        u64 v55 = At<u64>(loc20, 0x30);
                        u64 v56 = self->mUnk18;
                        u32 v57 = At<u32>((void*)v55, 0x28);
                        At<u32>((void*)v56, 0x8) = v57;
                    }
                    u64 v58 = At<u64>(loc20, 0x58);
                    if (!(v58 == 0)) {
                        u64 v59 = (u64)(s32)At<u32>((void*)v58, 0x18);
                        u64 m144;
                        if ((u32)v59 == 0) {
                            m144 = 0x0;
                        } else {
                            u64 v60 = At<u64>((void*)v58, 0x20);
                            u64 t15 = (u64)(v59 + (v59 << 1));
                            u64 t16 = (u64)(t15 << 2);
                            u64 m137;
                            u8* l2 = (u8*)(v60);
                            u64 l3 = 0x0;
                            u8* e4 = (u8*)((u64)(l2 + (t16)));
                            for (;;) {
                                u32 v61 = (u32)At<u8>(l2, 0x4);
                                u64 m135;
                                if (v61 > 0x3u) {
                                    m135 = l3;
                                } else {
                                    u32 m134;
                                    switch (v61) {
                                    case 0:
                                        {
                                            u32 t17 = (u32)(((u32)l3 > 0x1u) ? (u32)l3 : 0x0u + 1);
                                            m134 = t17;
                                        }
                                        break;
                                    case 1:
                                        {
                                            u32 t18 = (u32)(((u32)l3 > 0x2u) ? (u32)l3 : 0x2u);
                                            m134 = t18;
                                        }
                                        break;
                                    case 2:
                                        {
                                            u32 t19 = (u32)(((u32)l3 > 0x3u) ? (u32)l3 : 0x3u);
                                            m134 = t19;
                                        }
                                        break;
                                    case 3:
                                        {
                                            m134 = 0x4;
                                        }
                                        break;
                                    }
                                    m135 = (u64)m134;
                                }
                                u8* nl2 = l2 + 0xC;
                                if (nl2 != e4) {
                                    u64 nl3 = m135;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m137 = m135;
                                    break;
                                }
                            }
                            m144 = m137;
                        }
                        u64 v62 = self->mUnk18;
                        At<u32>((void*)v62, 0x4) = (u32)m144;
                    }
                }
                tail10:;
                goto tail11;
            }
            tail8:;
            {
                At<u64>(loc20, 0x58) = m167;
                if (!(m166 == 0)) {
                    u32 v65 = At<u32>((void*)m166, 0x18);
                    u64 v66 = self->mUnk18;
                    At<u32>((void*)v66, 0x0) = v65;
                    u64 v67 = At<u64>(loc20, 0x30);
                    u64 v68 = self->mUnk18;
                    u32 v69 = At<u32>((void*)v67, 0x28);
                    At<u32>((void*)v68, 0x8) = v69;
                }
                u64 v70 = At<u64>(loc20, 0x58);
                if (!(v70 == 0)) {
                    u64 v71 = (u64)(s32)At<u32>((void*)v70, 0x18);
                    u64 m180;
                    if ((u32)v71 == 0) {
                        m180 = 0x0;
                    } else {
                        u64 v72 = At<u64>((void*)v70, 0x20);
                        u64 t21 = (u64)(v71 + (v71 << 1));
                        u64 t22 = (u64)(t21 << 2);
                        u64 m173;
                        u64 l5 = (u64)((u64)v72 + 0x4);
                        u64 l6 = 0x0;
                        u64 l7 = t22;
                        for (;;) {
                            u32 v73 = (u32)At<u8>((void*)l5, 0x0);
                            u64 m171;
                            if (v73 > 0x3u) {
                                m171 = l6;
                            } else {
                                u32 m170;
                                switch (v73) {
                                case 0:
                                    {
                                        u32 t23 = (u32)(((u32)l6 > 0x1u) ? (u32)l6 : 0x0u + 1);
                                        m170 = t23;
                                    }
                                    break;
                                case 1:
                                    {
                                        u32 t24 = (u32)(((u32)l6 > 0x2u) ? (u32)l6 : 0x2u);
                                        m170 = t24;
                                    }
                                    break;
                                case 2:
                                    {
                                        u32 t25 = (u32)(((u32)l6 > 0x3u) ? (u32)l6 : 0x3u);
                                        m170 = t25;
                                    }
                                    break;
                                case 3:
                                    {
                                        m170 = 0x4;
                                    }
                                    break;
                                }
                                m171 = (u64)m170;
                            }
                            u64 t26 = (u64)(l7 - 0xCull);
                            if (l7 != 0xCull) {
                                u64 nl5 = (u64)((u64)l5 + 0xC);
                                u64 nl6 = m171;
                                u64 nl7 = t26;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m173 = m171;
                                break;
                            }
                        }
                        m180 = m173;
                    }
                    u64 v74 = self->mUnk18;
                    At<u32>((void*)v74, 0x4) = (u32)m180;
                }
            }
            tail11:;
            Fn_7100019F00((u64)(u64)(loc8 + 0x0));
            m214 = a1;
        }
        tail7:;
        m235 = m214;
    }
    tail5:;
    u32 v75 = (u32)At<u8>((void*)m235, 0x6B);
    if (v75 != 0) {
        u64 v76 = At<u64>(G_7101832DF0, 0);  // warm 1
        if (!(v76 == 0)) {  // warm 1
            u64 t27 = (u64)((v75 == 0x1u) ? 0x47524F46ull : 0x2D2D2D2Dull);  // warm 1
            u32 r17 = ((u32 (*)(u64))v76)(t27);  // warm 1
            if (!((u32)(0xFFFFu & (u32)~r17) == 0)) {  // warm 1
                self->mUnk3A = (u16)r17;  // warm 1
            }
        }
    }
    u32 v77 = At<u32>((void*)m235, 0x8);
    u32 m461;
    if (!(v77 != 0)) {
        u32 v93 = At<u32>((void*)m235, 0x300);
        u32 t56 = (u32)(v93 - 0x1u);
        u32 m417;
        if (t56 >= 0x3u) {
            u32 v94 = At<u32>((void*)m235, 0x6C);
            m417 = v94;
        } else {
            u64 t57 = (u64)(G_71013CE3EC) + ((u64)(s32)t56 << 2);
            u32 v95 = At<u32>((void*)t57, 0x0);
            self->mUnk04 = v95;
            u32 v96 = At<u32>((void*)m235, 0x300);
            u32 v97 = At<u32>((void*)m235, 0x6C);
            if (!(v96 != 0x3u)) {
                u64 v98 = At<u64>((void*)m235, 0x420);
                if (!(v98 == 0)) {
                    u64 v99 = At<u64>((void*)v98, 0x0);
                    u64 v100 = At<u64>((void*)v99, 0xC0);
                    ((void (*)(u64, void*))v100)(v98, (u8*)self + 0x20);
                }
            }
            m417 = v97;
        }
        u32 t58 = (u32)(m417 << 7);
        u32 t59 = (u32)(t58 & 0x800u);
        u32 v101 = (u32)At<u16>((void*)m235, 0x178);
        u32 m425;
        if (((v101 >> 2) & 1) != 0) {
            u32 t60 = (u32)(t59 | 0x200u);  // warm 1
            m425 = t60;  // warm 1
        } else {
            m425 = t59;
        }
        u32 v102 = (u32)At<u8>((void*)m235, 0x381);
        u32 t61 = (u32)(v101 << 7);
        u32 t62 = (u32)(t61 & 0x400u);
        u32 t63 = (u32)(m425 | t62);
        u32 m428;
        if (v102 != 0) {
            m428 = 0x3;
        } else {
            u32 v103 = At<u32>((void*)m235, 0x370);
            u32 m426;
            if (((v103 >> 30) & 1) != 0) {
                m426 = 0x3;
            } else {
                u32 v104 = (u32)At<u8>((void*)m235, 0x378);
                u32 t64 = (u32)(0x2u & ~ v104);
                m426 = t64;
            }
            m428 = m426;
        }
        u32 t65 = (u32)(t63 | m428);
        u32 m430;
        if (((v101 >> 0) & 1) != 0) {
            u32 t66 = (u32)(t65 | 0x8u);  // warm 1
            m430 = t66;  // warm 1
        } else {
            m430 = t65;
        }
        u32 t67 = (u32)(v101 << 3);
        u32 t68 = (u32)(t67 & 0x10u);
        u32 t69 = (u32)(m430 | t68);
        u32 v105 = (u32)At<u8>((void*)m235, 0x173);
        u32 m431;
        if (((v105 >> 6) & 1) != 0) {
            u32 t70 = (u32)(t69 | 0x4u);  // warm 1
            m431 = t70;  // warm 1
        } else {
            m431 = t69;
        }
        u32 v106 = At<u32>((void*)m235, 0x1E8);
        At<u32>(self, 0x44) = v106;
        f32 v107 = At<f32>((void*)m235, 0x1EC);
        At<f32>(self, 0x48) = v107;
        u64 v108 = (u64)(s8)At<u8>((void*)m235, 0x4C9);
        self->mUnk30 = (u8)(u32)v108;
        u32 m433;
        if (v108 > 0x3ull) {
            m433 = 0x0;
        } else {
            u64 t71 = (u64)(G_71013CE3DC) + (v108 << 2);
            u32 v109 = At<u32>((void*)t71, 0x0);
            m433 = v109;
        }
        self->mUnk34 = m433;
        u64 t72 = (u64)(0x1DA3ull >> ((u64)m433 & 63));
        u32 m439;
        if ((((u32)t72 >> 0) & 1) == 0) {
            goto tail17;
        }
        {
            u64 t73 = (u64)(0x1FE5ull >> ((u64)m433 & 63));
            if ((((u32)t73 >> 0) & 1) == 0) {
                goto tail17;
            }
            u64 t74 = (u64)(0x211ull >> ((u64)m433 & 63));
            u64 t75 = (u64)(0x67Full >> ((u64)m433 & 63));
            u32 t76 = (u32)((u32)t74 & (u32)t75);
            if (!(((t76 >> 0) & 1) != 0)) {
                goto tail17;
            }
            u32 t77 = (u32)(m431 | 0x20u);
            u32 t78 = (u32)(((u64)(t75 & 0x1ull) == 0) ? t77 : m431);
            m439 = t78;
            goto tail18;
        }
        tail17:;
        {
            u32 t79 = (u32)(m431 | 0x20u);
            m439 = t79;
        }
        tail18:;
        u32 v110 = (u32)At<u8>((void*)m235, 0x4CA);
        if (!(v110 > 0x2u)) {
            u64 t80 = (u64)(((u64)v110 & 0xFFFFFFFF) << 3);
            u32 t81 = (u32)(0x10000u >> ((u32)t80 & 31));
            self->mUnk38 = (u8)t81;
        }
        u32 v111 = self->mUnk04;
        u32 t82 = (u32)(((u32)(m439 & 0x20u) == 0) ? 0x1000u : 0x2000u);
        u32 t83 = (u32)((v111 == 0x0u) ? 0x3000u : t82);
        u32 v112 = (u32)self->mUnk00;
        u32 t84 = (u32)(v112 | m439);
        u32 t85 = (u32)(t84 | t83);
        m461 = t85;
        goto tail12;
    }
    {
        u32 m350;
        u32 m349;
        if (v77 != 0x1u) {
            if (!(v77 != 0x2u)) {
                u64 v78 = At<u64>((void*)m235, 0x0);
                At<u16>(loc20, 0x0) = 0x0;
                u64 v79 = At<u64>((void*)v78, 0x38);
                u32 r18 = ((u32 (*)(void*, void*, void*))v79)(m235, (loc20 + 0x0), self);
                if (!(((r18 >> 0) & 1) == 0)) {
                    u32 v80 = (u32)self->mUnk00;
                    self->mUnk04 = 0x4;
                    u32 v81 = (u32)At<u16>(loc20, 0x0);
                    m350 = v80;
                    m349 = v81;
                    goto tail13;
                }
            }
        } else {
            u32 v82 = At<u32>((void*)m235, 0x1E8);
            if (!((s32)v82 < (s32)0x2u)) {
                self->mUnk04 = 0x3;
                u32 v83 = (u32)At<u16>((void*)m235, 0x6C);
                u32 v84 = (u32)At<u8>((void*)m235, 0x20E);
                u32 v85 = (u32)At<u16>((void*)m235, 0x20C);
                u32 t28 = (u32)(v83 << 7);
                u32 t29 = (u32)(v85 | (v84 << 16));
                u32 t30 = (u32)(t28 & 0x800u);
                u32 m301;
                if (((t29 >> 12) & 1) == 0) {
                    m301 = t30;
                } else {
                    u32 v86 = At<u32>((void*)m235, 0x1E8);
                    u32 t31 = (u32)(t30 | 0x40u);
                    u32 t32 = (u32)((v86 == 0x2u) ? t31 : t30);
                    m301 = t32;
                }
                u32 m302;
                if (((t29 >> 10) & 1) != 0) {
                    u32 t33 = (u32)(m301 | 0x8u);
                    m302 = t33;
                } else {
                    m302 = m301;
                }
                u32 t34 = (u32)(t29 >> 7);
                u32 t35 = (u32)(t29 >> 3);
                u32 t36 = (u32)(t29 & 0x180u);
                u32 t37 = (u32)(t34 & 0x10u);
                u32 t38 = (u32)(t35 & 0x400u);
                u32 t39 = (u32)(t37 | t36);
                u32 v87 = At<u32>((void*)m235, 0x1E8);
                At<u32>(self, 0x3C) = v87;
                u32 t40 = (u32)(t38 | m302);
                u32 v88 = At<u32>((void*)m235, 0x204);
                At<u32>(self, 0x40) = v88;
                u64 v89 = (u64)(s8)At<u8>((void*)m235, 0x1E0);
                self->mUnk30 = (u8)(u32)v89;
                u32 m304;
                if (v89 > 0x3ull) {
                    m304 = 0x0;
                } else {
                    u64 t41 = (u64)(G_71013CE3DC) + (v89 << 2);
                    u32 v90 = At<u32>((void*)t41, 0x0);
                    m304 = v90;
                }
                u32 t42 = (u32)(t39 | t40);
                self->mUnk34 = m304;
                u64 t43 = (u64)(0x1DA3ull >> ((u64)m304 & 63));
                u32 m310;
                if ((((u32)t43 >> 0) & 1) == 0) {
                    goto tail14;
                }
                {
                    u64 t44 = (u64)(0x1FE5ull >> ((u64)m304 & 63));
                    if ((((u32)t44 >> 0) & 1) == 0) {
                        goto tail14;
                    }
                    u64 t45 = (u64)(0x211ull >> ((u64)m304 & 63));
                    u64 t46 = (u64)(0x67Full >> ((u64)m304 & 63));
                    u32 t47 = (u32)((u32)t45 & (u32)t46);
                    if (!(((t47 >> 0) & 1) != 0)) {
                        goto tail14;
                    }
                    u32 t48 = (u32)(t42 | 0x20u);
                    u32 t49 = (u32)(((u64)(t46 & 0x1ull) == 0) ? t48 : t42);
                    m310 = t49;
                    goto tail15;
                }
                tail14:;
                {
                    u32 t50 = (u32)(t42 | 0x20u);
                    m310 = t50;
                }
                tail15:;
                u32 v91 = (u32)At<u8>((void*)m235, 0x1E1);
                if (!(v91 > 0x2u)) {
                    u64 t51 = (u64)(((u64)v91 & 0xFFFFFFFF) << 3);
                    u32 t52 = (u32)(0x10000u >> ((u32)t51 & 31));
                    self->mUnk38 = (u8)t52;
                }
                u32 t53 = (u32)(((u32)(m310 & 0x20u) == 0) ? 0x1000u : 0x2000u);
                u32 v92 = (u32)self->mUnk00;
                u32 t54 = (u32)(v92 | m310);
                m350 = t53;
                m349 = t54;
                goto tail13;
            }
        }
        goto tail16;
        tail13:;
        {
            u32 t55 = (u32)(m350 | m349);
            m461 = t55;
            goto tail12;
        }
        tail16:;
        goto tail19;
    }
    tail12:;
    {
        self->mUnk00 = (u16)m461;
    }
    tail19:;
}
