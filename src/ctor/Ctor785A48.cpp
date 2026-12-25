// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71007702A8[] __asm__("g_71007702A8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
f32 Fn_7100785CC0(void*, u64) __asm__("Fn_7100785CC0");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj785A48 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCD8];
    f32 mUnkD10;  // 0xD10
    u8 mPadD14[0x8];
    u32 mUnkD1C;  // 0xD1C
    u32 mUnkD20;  // 0xD20
};

f32 Init785A48(Obj785A48* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100785A48
f32 Init785A48(Obj785A48* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m51;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m30;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = 0x30;
        u64 l11 = v2;
        u64 l12 = a2;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        u64 l18 = v2;
        u64 l19 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l18, 0x28);
            u64 m20;
            u64 m10;
            u64 m11;
            u64 m19;
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            u64 m8;
            u64 m9;
            u64 m13;
            u64 m14;
            u64 m15;
            u64 m16;
            u64 m17;
            u64 m18;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(loc8, 0x0) = l9;
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l18, (u8*)l18 + 0x30);
                u64 v4 = At<u64>(loc8, 0x0);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m20 = (u64)v6;
                m10 = 0x30;
                m11 = v5;
                m19 = r0;
                m4 = 0.0f;
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = 0.0f;
                m8 = r0;
                m9 = v4;
                m13 = 0x0;
                m14 = 0x0;
                m15 = 0x0;
                m16 = 0x0;
                m17 = 0x0;
                m18 = 0x0;
            } else {
                m20 = l19;
                m10 = l10;
                m11 = l11;
                m19 = (u64)(u64)(u8*)l18 + 0x30;
                m4 = l4;
                m5 = l5;
                m6 = l6;
                m7 = l7;
                m8 = l8;
                m9 = l9;
                m13 = l12;
                m14 = l13;
                m15 = l14;
                m16 = l15;
                m17 = l16;
                m18 = l17;
            }
            u64 t0 = (u64)(m11 + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)(u32)m10);
            if (m19 == t0) {
                m30 = m9;
                break;
            } else {
                f32 nl4 = m4;
                f32 nl5 = m5;
                f32 nl6 = m6;
                f32 nl7 = m7;
                u64 nl8 = m8;
                u64 nl9 = m9;
                u64 nl10 = m10;
                u64 nl11 = m11;
                u64 nl12 = m13;
                u64 nl13 = m14;
                u64 nl14 = m15;
                u64 nl15 = m16;
                u64 nl16 = m17;
                u64 nl17 = m18;
                u64 nl18 = m19;
                u64 nl19 = m20;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            }
        }
        m51 = m30;
    } else {
        m51 = a1;
    }
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m73;
    if ((u32)v9 == 0) {
        u64 t1 = (u64)(v8 + (v9 << 2));
        u64 m64;
        if (v8 == t1) {
            m64 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v10 = At<u64>((void*)v7, 0xB0);
            u64 t2 = (u64)(v8 - v8);
            u64 t3 = (u64)(v10 + t2);
            m64 = t3;
        }
        m73 = m64;
    } else {
        u64 t4 = (u64)(v9 << 2);
        u64 m67;
        u64 l20 = v8;
        u64 l21 = t4;
        for (;;) {
            u32 v11 = At<u32>((void*)l20, 0x0);
            if (v11 == 0xBCA078F7u) {
                u64 t5 = (u64)(v8 + (v9 << 2));
                if (l20 == t5) {
                    m67 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v12 = At<u64>((void*)v7, 0xB0);  // cold
                    u64 t6 = (u64)(l20 - v8);  // cold
                    u64 t7 = (u64)(v12 + t6);  // cold
                    m67 = t7;  // cold
                    break;  // cold
                }
            } else {
                u64 t8 = (u64)(l21 - 0x4ull);
                if (l21 != 0x4ull) {
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                    u64 nl21 = t8;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m67 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m73 = m67;
    }
    u32 v13 = At<u32>((void*)m73, 0x0);
    self->mUnkD1C = v13;
    u64 v14 = At<u64>((void*)v7, 0xF0);
    u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m89;
    if ((u32)v15 == 0) {
        u64 t9 = (u64)(v14 + (v15 << 2));
        u64 m80;
        if (v14 == t9) {
            m80 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v16 = At<u64>((void*)v7, 0xB0);
            u64 t10 = (u64)(v14 - v14);
            u64 t11 = (u64)(v16 + t10);
            m80 = t11;
        }
        m89 = m80;
    } else {
        u64 t12 = (u64)(v15 << 2);
        u64 m83;
        u64 l22 = v14;
        u64 l23 = t12;
        for (;;) {
            u32 v17 = At<u32>((void*)l22, 0x0);
            if (v17 == 0xD0368513u) {
                u64 t13 = (u64)(v14 + (v15 << 2));
                if (l22 == t13) {
                    m83 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v18 = At<u64>((void*)v7, 0xB0);
                    u64 t14 = (u64)(l22 - v14);
                    u64 t15 = (u64)(v18 + t14);
                    m83 = t15;
                    break;
                }
            } else {
                u64 t16 = (u64)(l23 - 0x4ull);
                if (l23 != 0x4ull) {
                    u64 nl22 = (u64)(u64)(u8*)l22 + 0x4;
                    u64 nl23 = t16;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m83 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m89 = m83;
    }
    u32 v19 = At<u32>((void*)m89, 0x0);
    self->mUnkD20 = v19;
    u64 v20 = At<u64>((void*)v7, 0xF0);
    u64 v21 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m106;
    if ((u32)v21 == 0) {
        u64 t17 = (u64)(v20 + (v21 << 2));
        u64 m95;
        if (v20 == t17) {
            m95 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v22 = At<u64>((void*)v7, 0xB0);
            u64 t18 = (u64)(v20 - v20);
            u64 t19 = (u64)(v22 + t18);
            m95 = t19;
        }
        m106 = m95;
    } else {
        u64 t20 = (u64)(v21 << 2);
        u64 m99;
        u64 l24 = v20;
        u64 l25 = t20;
        for (;;) {
            u32 v23 = At<u32>((void*)l24, 0x0);
            if (v23 == 0x7DB10F4Cu) {
                u64 t21 = (u64)(v20 + (v21 << 2));
                if (l24 == t21) {
                    m99 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v24 = At<u64>((void*)v7, 0xB0);
                    u64 t22 = (u64)(l24 - v20);
                    u64 t23 = (u64)(v24 + t22);
                    m99 = t23;
                    break;
                }
            } else {
                u64 t24 = (u64)(l25 - 0x4ull);
                if (l25 != 0x4ull) {
                    u64 nl24 = (u64)(u64)(u8*)l24 + 0x4;
                    u64 nl25 = t24;
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    m99 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m106 = m99;
    }
    u32 v25 = At<u32>((void*)m106, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)m51, v25, 0x7DB10F4Cu);
    if (ent0) {
        u64 v26 = (u64)ent0;
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_71007702A8;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_71003AFF20(v26, (loc10 + 0x0));
    }
    u64 v31 = self->mUnk20;
    u64 v32 = At<u64>((void*)v31, 0x90);
    u64 v33 = self->mUnk30;
    f32 v34 = At<f32>((void*)v33, 0xC);
    f32 r3 = Fn_7100785CC0((u8*)self + 0xCF8, v32);
    f32 t29 = v34 * r3;
    self->mUnkD10 = t29;
    return t29;
}
