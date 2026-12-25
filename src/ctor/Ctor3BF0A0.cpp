// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B3760(void*, void*, f32) __asm__("Fn_71001B3760");
Result Fn_71001B3960(void*, void*) __asm__("Fn_71001B3960");
void Fn_7100224FC0(void*, void*, u64, void*, f32, f32, f32) __asm__("Fn_7100224FC0");
Floats2f Fn_71003BF5C0(void*, void*, f32) __asm__("Fn_71003BF5C0");
Floats3f Fn_71003BF77C(u64) __asm__("Fn_71003BF77C");
u64 Fn_FindEntity1B7B20(void*, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3BF0A0 {
    u8 mData[1];
};

void Fn_71003BF0A0(Obj3BF0A0* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_71003BF0A0");

// 0x71003BF0A0
void Fn_71003BF0A0(Obj3BF0A0* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 loc10[0xB0];
    alignas(4) u8 loc4[0xC];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x5148C30Eu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    f32 m53;
    f32 m56;
    f32 m45;
    f32 m48;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x5148C30Eu);
    if (!ent0) {
        m45 = 1.0f;  // warm 3
        m48 = 1.0f;  // warm 3
    } else {
        f32 m37;
        f32 m40;
        f32 m29;
        f32 m32;
        f32 m21;
        f32 m24;
        f32 m15;
        f32 m18;
        u64 v6 = (u64)ent0;
        f32 v13 = At<f32>((void*)v6, 0x36C);
        f32 v14 = At<f32>(G_71013BEEAC, 0);
        f32 t12 = v13 + -1.0f;
        f32 v15 = At<f32>((void*)v6, 0x380);
        f32 v16 = At<f32>((void*)v6, 0x384);
        f32 t13 = __builtin_fabsf(t12);
        f32 t14 = (t13 < v14) ? v15 : v13;
        m15 = t14;
        m18 = v16;
        m21 = m15;
        m24 = m18;
        m29 = m21;
        m32 = m24;
        m37 = m29;
        m40 = m32;
        m45 = m37;
        m48 = m40;
    }
    m53 = m45;
    m56 = m48;
    u64 v17 = At<u64>(a1, 0xF0);
    u64 v18 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m68;
    if ((u32)v18 == 0) {
        u64 t15 = (u64)(v17 + (v18 << 2));
        u64 m59;
        if (v17 == t15) {
            m59 = (u64)(u64)G_71013CE3C0;  // warm 7
        } else {
            u64 v19 = At<u64>(a1, 0xB0);
            u64 t16 = (u64)(v17 - v17);
            u64 t17 = (u64)(v19 + t16);
            m59 = t17;
        }
        m68 = m59;
    } else {
        u64 t18 = (u64)(v18 << 2);
        u64 m62;
        u64 l2 = v17;
        u64 l3 = t18;
        for (;;) {
            u32 v20 = At<u32>((void*)l2, 0x0);
            if (v20 == 0x9E4D5A1Bu) {
                u64 t19 = (u64)&((f32*)(v17))[v18];
                if (l2 == t19) {
                    m62 = (u64)(u64)G_71013CE3C0;  // warm 8
                    break;
                } else {
                    u64 v21 = At<u64>(a1, 0xB0);
                    u64 t20 = (u64)(l2 - v17);
                    u64 t21 = (u64)(v21 + t20);
                    m62 = t21;
                    break;
                }
            } else {
                u64 t22 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t22;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m62 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m68 = m62;
    }
    u32 v22 = At<u32>((void*)m68, 0x0);
    f32 m124;
    f32 m126;
    f32 m125;
    f32 m117;
    f32 m119;
    f32 m118;
    EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)self, v22, 0x9E4D5A1Bu);
    if (!ent1) {
        m117 = 1.0f;  // warm 10
        m119 = 3.4028234663852886e+38f;  // warm 10
        m118 = 1.0f;  // warm 10
    } else {
        f32 m110;
        f32 m112;
        f32 m111;
        f32 m103;
        f32 m105;
        f32 m104;
        f32 m96;
        f32 m98;
        f32 m97;
        f32 m89;
        f32 m91;
        f32 m90;
        u64 v23 = (u64)ent1;
        u64 v30 = (u64)(s32)At<u32>((void*)v23, 0xA0);
        f32 m83;
        f32 m85;
        f32 m84;
        if ((u32)v30 == 0) {
            m83 = 1.0f;  // warm 15
            m85 = 3.4028234663852886e+38f;  // warm 15
            m84 = 1.0f;  // warm 15
        } else {
            u64 v31 = At<u64>((void*)v23, 0x1C0);
            u64 t27 = (u64)(v31 + (v30 << 5));
            f32 m76;
            f32 m78;
            f32 m77;
            f32 l4 = 1.0f;
            f32 l5 = 1.0f;
            f32 l6 = 3.4028234663852886e+38f;
            u64 l7 = v31;
            for (;;) {
                At<u32>(loc10, 0x0) = 0x7F7FFFFF;
                At<u32>(loc4, 0x0) = 0x7F7FFFFF;
                u64 v32 = At<u64>((void*)l7, 0x10);
                u64 v33 = At<u64>((void*)l7, 0x0);
                u64 v34 = At<u64>((void*)l7, 0x8);
                u64 t28 = (u64)(v33 + (u64)((s64)v32 >> 1));
                At<u32>(loc10, 0x7C) = 0x7F7FFFFF;
                u64 m72;
                if ((((u32)v32 >> 0) & 1) == 0) {
                    m72 = v34;
                } else {
                    u64 v35 = At<u64>((void*)t28, 0x0);
                    u64 t29 = (u64)((u8*)v35) + v34;
                    u64 v36 = At<u64>((void*)t29, 0x0);
                    m72 = v36;
                }
                ((void (*)(u64, void*, void*, void*, void*))m72)(t28, self, (loc10 + 0x0), (loc4 + 0x0), (loc10 + 0x7C));
                f32 v37 = At<f32>(loc10, 0x0);
                f32 t30 = l4 - v37;
                f32 t31 = (t30 >= 0.0f) ? v37 : l4;
                f32 v38 = At<f32>(loc4, 0x0);
                f32 t32 = (v37 == 3.4028234663852886e+38f) ? l4 : t31;
                f32 t33 = l5 - v38;
                f32 t34 = (t33 >= 0.0f) ? v38 : l5;
                f32 v39 = At<f32>(loc10, 0x7C);
                f32 t35 = (v38 == 3.4028234663852886e+38f) ? l5 : t34;
                f32 t36 = l6 - v39;
                f32 t37 = (t36 >= 0.0f) ? v39 : l6;
                if ((u64)((u64)l7 + 0x20) != t27) {
                    f32 nl4 = t32;
                    f32 nl5 = t35;
                    f32 nl6 = t37;
                    u64 nl7 = (u64)((u64)l7 + 0x20);
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m76 = t32;
                    m78 = t37;
                    m77 = t35;
                    break;
                }
            }
            m83 = m76;
            m85 = m78;
            m84 = m77;
        }
        m89 = m83;
        m91 = m85;
        m90 = m84;
        m96 = m89;
        m98 = m91;
        m97 = m90;
        m103 = m96;
        m105 = m98;
        m104 = m97;
        m110 = m103;
        m112 = m105;
        m111 = m104;
        m117 = m110;
        m119 = m112;
        m118 = m111;
    }
    m124 = m117;
    m126 = m119;
    m125 = m118;
    Fn_7100224FC0(self, a1, a2, a3, m53, m56, f0);
    Floats3f r6 = Fn_71001B3760(self, a1, f0);
    At<f32>(loc4, 0x0) = r6.f0;
    At<f32>(loc4, 0x4) = r6.f1;
    At<f32>(loc4, 0x8) = r6.f2;
    new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
    Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
    Floats2f r9 = Fn_71003BF5C0(self, a1, f0);
    f32 t38 = m124 * r9.f1;
    f32 m130;
    if (!(m126 == 3.4028234663852886e+38f)) {
        f32 t39 = m126 + t38;
        f32 t40 = -(m126);
        At<f32>(a3, 0x44) = m126;
        At<u8>(a3, 0x48) = 0x1;
        f32 t41 = (t39 >= 0.0f) ? t38 : t40;
        m130 = t41;
    } else {
        m130 = t38;
    }
    At<f32>(a3, 0x4) = m130;
    if (!(m125 == 1.0f)) {
        u64 r10 = Fn_FindEntity1B7B20(a1, self);
        if (r10 == 0) {
        } else {
            Floats3f r11 = Fn_71003BF77C(r10);
            f32 t42 = m125 * r11.f0;
            f32 t43 = m125 * r11.f1;
            u32 v40 = (u32)At<u8>(a3, 0x58);
            f32 t44 = m125 * r11.f2;
            At<f32>(a3, 0x4C) = t42;
            At<f32>(a3, 0x50) = t43;
            At<f32>(a3, 0x54) = t44;
            if (!(v40 != 0)) {
                At<u8>(a3, 0x58) = 0x1;
            }
        }
    } else {
    }
    u64 v41 = At<u64>(a1, 0xF0);
    u64 v42 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m148;
    if ((u32)v42 == 0) {
        u64 t45 = (u64)(v41 + (v42 << 2));
        u64 m139;
        if (v41 == t45) {
            m139 = (u64)(u64)G_71013CE3C0;  // warm 16
        } else {
            u64 v43 = At<u64>(a1, 0xB0);
            u64 t46 = (u64)(v41 - v41);
            u64 t47 = (u64)(v43 + t46);
            m139 = t47;
        }
        m148 = m139;
    } else {
        u64 t48 = (u64)(v42 << 2);
        u64 m142;
        u64 l8 = v41;
        u64 l9 = t48;
        for (;;) {
            u32 v44 = At<u32>((void*)l8, 0x0);
            if (v44 == 0x7BC4824Bu) {
                u64 t49 = (u64)&((f32*)(v41))[v42];
                if (l8 == t49) {
                    m142 = (u64)(u64)G_71013CE3C0;  // warm 17
                    break;
                } else {
                    u64 v45 = At<u64>(a1, 0xB0);
                    u64 t50 = (u64)(l8 - v41);
                    u64 t51 = (u64)(v45 + t50);
                    m142 = t51;
                    break;
                }
            } else {
                u64 t52 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t52;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m142 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m148 = m142;
    }
    u32 v46 = At<u32>((void*)m148, 0x0);
    EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)self, v46, 0x7BC4824Bu);
    if (ent2) {
        u64 v47 = (u64)ent2;
        u32 v54 = (u32)At<u8>((void*)v47, 0x664);
        u32 v55 = (u32)At<u8>((void*)v47, 0x667);
        u32 t57 = (u32)(v54 | v55);
        if (t57 != 0) {
            u32 v56 = (u32)At<u8>((void*)v47, 0x666);  // warm 18
            if (!(v56 != 0)) {  // warm 18
                u32 v57 = (u32)At<u8>(a3, 0x58);  // warm 18
                At<u32>(a3, 0x8) = 0x0;  // warm 18
                At<u64>(a3, 0x0) = 0x0;  // warm 18
                At<u64>(a3, 0x4C) = 0x0;  // warm 18
                At<u32>(a3, 0x54) = 0x0;  // warm 18
                if (!(v57 != 0)) {  // warm 18
                    At<u8>(a3, 0x58) = 0x1;  // warm 18
                }
                At<u8>(a3, 0x5F) = 0x0;  // warm 19
            }
        }
    }
}
