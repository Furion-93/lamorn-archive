// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7101019DD8(void*, u64) __asm__("Fn_7101019DD8");
Pair2 Fn_List1019E38_Erase(void*, u64, u64) __asm__("_ZN11List1019E385EraseEP11Node1019E38");
void Fn_SharedArrays_D1Ev(u64, u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjC47098 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x198];
    u64 mUnk268;  // 0x268
    u8 mPad270[0x10];
    u64 mUnk280;  // 0x280
    u8 mPad288[0x10];
    u64 mUnk298;  // 0x298
};

u64 Fn_7100C47098(ObjC47098* self, u64 a1, u64 a2) __asm__("Fn_7100C47098");

// 0x7100C47098
u64 Fn_7100C47098(ObjC47098* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk298;
    u64 m8;
    u64 m10;
    if (v0 != 0) {
        self->mUnk298 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 r0 = ((u64 (*)(u64))v2)(v0);
        m8 = r0;
        m10 = JUNK_X(2);
    } else {
        m8 = v0;
        m10 = a2;
    }
    u64 v3 = self->mUnk280;
    u64 m64;
    u64 m66;
    if (v3 != 0) {
        u64 l0 = v3;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v4 = At<u64>((void*)l0, 0x10);
            if (v4 != 0) {
                l0 = v4;
                continue;
            } else {
                break;
            }
        }
        u64 v5 = self->mUnk280;
        u64 m46;
        u64 m48;
        if (v5 == 0) {
            m46 = m8;
            m48 = m10;
        } else {
            u64 m21;
            u64 l1 = m8;
            u64 l2 = v5;
            for (;;) {
                u64 v6 = At<u64>((void*)l2, 0x10);
                u64 r1 = Fn_7101019DD8((u8*)self + 0x280, l2);
                if (v6 != 0) {
                    u64 nl1 = r1;
                    u64 nl2 = v6;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m21 = r1;
                    break;
                }
            }
            u64 v7 = self->mUnk280;
            u64 m35;
            if (v7 == 0) {
                m35 = m21;
            } else {
                u64 m28;
                u64 l3 = m21;
                u64 l4 = v7;
                for (;;) {
                    u64 v8 = At<u64>((void*)l4, 0x10);
                    u64 r2 = Fn_7101019DD8((u8*)self + 0x280, l4);
                    if (v8 == 0) {
                        m28 = r2;
                        break;
                    } else {
                        u64 nl3 = r2;
                        u64 nl4 = v8;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
                m35 = m28;
            }
            m46 = m35;
            m48 = JUNK_X(2);
        }
        m64 = m46;
        m66 = m48;
    } else {
        m64 = m8;
        m66 = m10;
    }
    u64 v9 = self->mUnk268;
    u64 m125;
    u64 m127;
    if (v9 != 0) {
        u64 l5 = v9;
        for (;;) {
            At<u64>((void*)l5, 0x38) = 0x0;
            u64 v10 = At<u64>((void*)l5, 0x10);
            if (v10 != 0) {
                l5 = v10;
                continue;
            } else {
                break;
            }
        }
        u64 v11 = self->mUnk268;
        u64 m108;
        u64 m110;
        if (v11 == 0) {
            m108 = m64;
            m110 = m66;
        } else {
            u64 m80;
            u64 m82;
            u64 l6 = m64;
            u64 l7 = v11;
            for (;;) {
                Pair2 p3 = Fn_List1019E38_Erase((u8*)self + 0x268, l7, JUNK_X(2));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if (r3 != 0) {
                    u64 nl6 = r3;
                    u64 nl7 = r3;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m80 = r3;
                    m82 = y3;
                    break;
                }
            }
            u64 v12 = self->mUnk268;
            u64 m96;
            u64 m98;
            if (v12 == 0) {
                m96 = m80;
                m98 = m82;
            } else {
                u64 m88;
                u64 m90;
                u64 l8 = m80;
                u64 l9 = v12;
                for (;;) {
                    Pair2 p4 = Fn_List1019E38_Erase((u8*)self + 0x268, l9, JUNK_X(2));
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (r4 == 0) {
                        m88 = r4;
                        m90 = y4;
                        break;
                    } else {
                        u64 nl8 = r4;
                        u64 nl9 = r4;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                m96 = m88;
                m98 = m90;
            }
            m108 = m96;
            m110 = m98;
        }
        m125 = m108;
        m127 = m110;
    } else {
        m125 = m64;
        m127 = m66;
    }
    u64 v13 = self->mUnkB0;
    u64 v14 = self->mUnkB8;
    if (v13 != v14) {
        u64 l10 = v14;
        u64 l11 = v13;
        for (;;) {
            u64 v15 = self->mUnkA0;
            u64 v16 = At<u64>((void*)l11, 0x8);
            u64 m135;
            if ((v15 <= l11) ? (u64)((u64)v15 + 0x190) <= l11 : 1) {
                m135 = l10;
            } else {
                u64 v17 = At<u64>(self, 0xA8);
                At<u64>((void*)l11, -0x8) = v17;
                u64 v18 = self->mUnkB8;
                At<void*>(self, 0xA8) = (u8*)l11 - 0x8;
                m135 = v18;
            }
            if (v16 == m135) {
                break;
            } else {
                u64 nl10 = m135;
                u64 nl11 = v16;
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
    }
    u64 v19 = self->mUnk98;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    u64 v20 = (u64)(s32)self->mUnk90;
    u64 m178;
    u64 m182;
    u64 m177;
    if ((u32)v20 != 0) {
        u64 t0 = (u64)(v20 + (v20 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m165;
        u64 l12 = m125;
        u8* l14 = (u8*)v19 + 0x10;
        u8* e13 = (u8*)((u64)(l14 + (t1)));
        for (;;) {
            u32 v21 = (u32)At<u8>(l14, -0x8);
            u64 m158;
            if (v21 != 0) {
                u64 v22 = At<u64>(l14, 0x0);
                u64 m151;
                if (v22 == 0) {
                    m151 = v22;
                } else {
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    u64 r5 = ((u64 (*)(u64, u64, u64))v24)(v22, JUNK_X(1), JUNK_X(2));
                    m151 = r5;
                }
                m158 = m151;
            } else {
                m158 = l12;
            }
            u8* nl14 = l14 + 0x18;
            if (nl14 == e13) {
                m165 = m158;
                break;
            } else {
                u64 nl12 = m158;
                l12 = nl12;
                l14 = nl14;
                continue;
            }
        }
        u64 v25 = self->mUnk98;
        m178 = v25;
        m182 = JUNK_X(2);
        m177 = m165;
    } else {
        m178 = v19;
        m182 = m127;
        m177 = m125;
    }
    u64 m221;
    u64 m226;
    if (m178 != 0) {
        u64 v26 = At<u64>(G_710182C348, 0x10);
        u64 v27 = At<u64>(G_710182C348, 0);
        u64 t3 = (u64)(m178 - v27);
        u64 t4 = (u64)(t3 >> 17);
        u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
        u64 t6 = (u64)((u8*)v26) + t5;
        u64 v28 = At<u64>((void*)t6, 0x0);
        u64 v29 = At<u64>(G_710182C348, 0x20);
        u64 t7 = (u64)((v28 == 0x0ull) ? v29 : v28);
        u64 m200;
        u64 m205;
        if (t7 == 0) {
            m200 = t7;
            m205 = m182;
        } else {
            u64 v30 = At<u64>((void*)t7, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x30);
            u64 r6 = ((u64 (*)(u64, u64, u64))v31)(t7, m178, m182);
            m200 = r6;
            m205 = JUNK_X(2);
        }
        m221 = m200;
        m226 = m205;
    } else {
        m221 = m177;
        m226 = m182;
    }
    u64 v32 = self->mUnk88;
    u64 v33 = (u64)(s32)self->mUnk80;
    u64 m265;
    u64 m269;
    if ((u32)v33 != 0) {
        u64 t8 = (u64)(v33 + (v33 << 1));
        u64 t9 = (u64)(t8 << 3);
        u64 l15 = m221;
        u8* l17 = (u8*)v32 + 0x10;
        u8* e16 = (u8*)((u64)(l17 + (t9)));
        for (;;) {
            u32 v34 = (u32)At<u8>(l17, -0x8);
            u64 m245;
            if (v34 != 0) {
                u64 v35 = At<u64>(l17, 0x0);
                u64 m238;
                if (v35 == 0) {
                    m238 = v35;
                } else {
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    u64 r7 = ((u64 (*)(u64, u64, u64))v37)(v35, JUNK_X(1), JUNK_X(2));
                    m238 = r7;
                }
                m245 = m238;
            } else {
                m245 = l15;
            }
            u8* nl17 = l17 + 0x18;
            if (nl17 == e16) {
                break;
            } else {
                u64 nl15 = m245;
                l15 = nl15;
                l17 = nl17;
                continue;
            }
        }
        u64 v38 = self->mUnk88;
        m265 = v38;
        m269 = JUNK_X(2);
    } else {
        m265 = v32;
        m269 = m226;
    }
    u64 m313;
    u64 m309;
    if (m265 != 0) {
        u64 v39 = At<u64>(G_710182C348, 0x10);
        u64 v40 = At<u64>(G_710182C348, 0);
        u64 t11 = (u64)(m265 - v40);
        u64 t12 = (u64)(t11 >> 17);
        u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
        u64 t14 = (u64)((u8*)v39) + t13;
        u64 v41 = At<u64>((void*)t14, 0x0);
        u64 v42 = At<u64>(G_710182C348, 0x20);
        u64 t15 = (u64)((v41 == 0x0ull) ? v42 : v41);
        u64 m292;
        u64 m288;
        if (t15 == 0) {
            m292 = m269;
            m288 = m265;
        } else {
            u64 v43 = At<u64>((void*)t15, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x30);
            Pair2 p8 = ((Pair2 (*)(u64, u64, u64))v44)(t15, m265, m269);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            m292 = JUNK_X(2);
            m288 = y8;
        }
        m313 = m292;
        m309 = m288;
    } else {
        m313 = m269;
        m309 = m265;
    }
    u64 v45 = self->mUnk48;
    u64 m330;
    u64 m334;
    u64 m329;
    if (v45 == 0) {
        m330 = m309;
        m334 = m313;
        m329 = v45;
    } else {
        u64 v46 = At<u64>((void*)v45, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x8);
        Pair2 p9 = ((Pair2 (*)(u64, void*, u64))v47)(v45, (u8*)self + 0x40, m313);
        u64 r9 = p9.x;
        u64 y9 = p9.y;
        m330 = y9;
        m334 = JUNK_X(2);
        m329 = r9;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v48 = (u32)self->mUnk28;
    u64 m372;
    u64 m376;
    u64 m371;
    if (v48 != 0) {
        u64 v49 = self->mUnk30;
        u64 m351;
        u64 m355;
        u64 m350;
        if (v49 == 0) {
            m351 = m330;
            m355 = m334;
            m350 = v49;
        } else {
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            Pair2 p10 = ((Pair2 (*)(u64, u64, u64))v51)(v49, m330, m334);
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            m351 = y10;
            m355 = JUNK_X(2);
            m350 = r10;
        }
        m372 = m351;
        m376 = m355;
        m371 = m350;
    } else {
        m372 = m330;
        m376 = m334;
        m371 = m329;
    }
    u32 v52 = (u32)self->mUnk08;
    u64 m392;
    if (v52 != 0) {
        u64 v53 = self->mUnk10;
        if (v53 == 0) {
            m392 = m371;
            goto tail0;
        } else {
            Fn_SharedArrays_D1Ev(v53, m372, m376);
            u64 v54 = At<u64>(G_710182C348, 0x10);
            u64 v55 = At<u64>(G_710182C348, 0);
            u64 t16 = (u64)(v53 - v55);
            u64 t17 = (u64)(t16 >> 17);
            u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
            u64 t19 = (u64)((u8*)v54) + t18;
            u64 v56 = At<u64>((void*)t19, 0x0);
            u64 v57 = At<u64>(G_710182C348, 0x20);
            u64 t20 = (u64)((v56 == 0x0ull) ? v57 : v56);
            if (t20 == 0) {
                m392 = t20;
                goto tail0;
            } else {
                u64 v58 = At<u64>((void*)t20, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x30);
                return ((u64 (*)(u64, u64, u64))v59)(t20, v53, v59);
            }
        }
    } else {
        m392 = m371;
        goto tail0;
    }
    tail0:;
    {
        return m392;
    }
}
