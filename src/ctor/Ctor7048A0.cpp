// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C1C264[] __asm__("g_7100C1C264");
extern u8 G_71013AB34B[] __asm__("g_71013AB34B");  // "ShouldBeInCinematicIdle"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101823E18 __asm__("g_7101823E18");
u64 Fn_710036A354(void*, void*, u64) __asm__("Fn_710036A354");
u64 Fn_7100704B68(void*, u64) __asm__("Fn_7100704B68");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj7048A0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Init7048A0(Obj7048A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71007048A0
void Init7048A0(Obj7048A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m49;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m29;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = v2;  // cold
        u64 l10 = v2;  // cold
        u64 l11 = a2;  // cold
        u64 l12 = a3;  // cold
        u64 l13 = a4;  // cold
        u64 l14 = a5;  // cold
        u64 l15 = a6;  // cold
        u64 l16 = a7;  // cold
        u64 l17 = (u64)v1;  // cold
        u64 l18 = 0x30;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m18;
            u64 m19;
            u64 m10;
            u64 m9;
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            u64 m8;
            u64 m12;
            u64 m13;
            u64 m14;
            u64 m15;
            u64 m16;
            u64 m17;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m18 = (u64)v5;
                m19 = 0x30;
                m10 = v4;
                m9 = r0;
                m4 = 0.0f;
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = 0.0f;
                m8 = r0;
                m12 = 0x0;
                m13 = 0x0;
                m14 = 0x0;
                m15 = 0x0;
                m16 = 0x0;
                m17 = 0x0;
            } else {
                m18 = l17;
                m19 = l18;
                m10 = l10;
                m9 = (u64)(u64)(u8*)l9 + 0x30;
                m4 = l4;
                m5 = l5;
                m6 = l6;
                m7 = l7;
                m8 = l8;
                m12 = l11;
                m13 = l12;
                m14 = l13;
                m15 = l14;
                m16 = l15;
                m17 = l16;
            }
            u64 t0 = (u64)(m10 + (u64)(s64)(s32)(u32)m18 * (u64)(s64)(s32)(u32)m19);
            if ((u8*)m9 == (u8*)t0) {
                m29 = m9;
                break;
            } else {
                f32 nl4 = m4;
                f32 nl5 = m5;
                f32 nl6 = m6;
                f32 nl7 = m7;
                u64 nl8 = m8;
                u64 nl9 = m9;
                u64 nl10 = m10;
                u64 nl11 = m12;
                u64 nl12 = m13;
                u64 nl13 = m14;
                u64 nl14 = m15;
                u64 nl15 = m16;
                u64 nl16 = m17;
                u64 nl17 = m18;
                u64 nl18 = m19;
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
                continue;
            }
        }
        m49 = m29;  // cold
    } else {
        m49 = a1;
    }
    u64 v6 = self->mUnk20;
    u32 v7 = (u32)At<u16>((void*)v6, 0x8C);
    u32 t1 = (u32)(v7 | 0x100u);
    At<u16>((void*)v6, 0x8C) = (u16)t1;
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>((void*)v8, 0xF0);
    u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
    u64 m72;
    if ((u32)v10 == 0) {
        u64 t2 = (u64)(v9 + (v10 << 2));
        u64 m61;
        if ((u8*)v9 == (u8*)t2) {
            m61 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v11 = At<u64>((void*)v8, 0xB0);
            u64 t3 = (u64)(v9 - v9);
            u64 t4 = (u64)(v11 + t3);
            m61 = t4;
        }
        m72 = m61;
    } else {
        u64 t5 = (u64)(v10 << 2);
        u64 m65;
        u64 l19 = v9;
        u64 l20 = t5;
        for (;;) {
            u32 v12 = At<u32>((void*)l19, 0x0);
            if (v12 == 0xBCA078F7u) {
                u64 t6 = (u64)(v9 + (v10 << 2));
                if ((u8*)l19 == (u8*)t6) {
                    m65 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v13 = At<u64>((void*)v8, 0xB0);
                    u64 t7 = (u64)(l19 - v9);
                    u64 t8 = (u64)(v13 + t7);
                    m65 = t8;
                    break;
                }
            } else {
                u64 t9 = (u64)(l20 - 0x4ull);
                if (l20 != 0x4ull) {
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                    u64 nl20 = t9;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m65 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m72 = m65;
    }
    u32 v14 = At<u32>((void*)m72, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v14, 0xBCA078F7u);
    if (ent0) {
        u64 v15 = (u64)ent0;
        u64 v20 = G_7101823E18;
        At<void*>((void*)v15, 0x420) = (u8*)self + 0x280;
        At<u64>((void*)v15, 0x430) = 0x0;
        At<u64>((void*)v15, 0x438) = 0x0;
        At<u64>((void*)v15, 0x428) = v20;
        u64 v21 = At<u64>((void*)v15, 0x2E8);
        if (!(v21 == 0)) {
            u64 v22 = At<u64>((void*)v21, 0x0);
            if (!((u64)(u64)((u8*)v22 + 0x748) == (u64)(u64)((u8*)v15 + 0x420))) {
                At<void*>((void*)v22, 0x748) = (u8*)self + 0x280;
                u64 v23 = At<u64>((void*)v15, 0x428);
                u64 v24 = At<u64>((void*)v15, 0x430);
                At<u64>((void*)v22, 0x750) = v23;
                At<u64>((void*)v22, 0x758) = v24;
                u64 v25 = At<u64>((void*)v15, 0x438);
                At<u64>((void*)v22, 0x760) = v25;
                if (v25 != 0) {
                    At<void*>((void*)v22, 0x748) = (u8*)v22 + 0x748;
                }
            }
        }
    }
    Fn_7100704B68(self, a1);
    u64 v26 = self->mUnk20;
    u64 v27 = At<u64>((void*)v26, 0xF0);
    u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
    u64 m192;
    if ((u32)v28 == 0) {
        u64 t14 = (u64)(v27 + (v28 << 2));
        u64 m181;
        if ((u8*)v27 == (u8*)t14) {
            m181 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v29 = At<u64>((void*)v26, 0xB0);
            u64 t15 = (u64)(v27 - v27);
            u64 t16 = (u64)(v29 + t15);
            m181 = t16;
        }
        m192 = m181;
    } else {
        u64 t17 = (u64)(v28 << 2);
        u64 m185;
        u64 l21 = v27;
        u64 l22 = t17;
        for (;;) {
            u32 v30 = At<u32>((void*)l21, 0x0);
            if (v30 == 0x8F6C4769u) {
                u64 t18 = (u64)(v27 + (v28 << 2));
                if ((u8*)l21 == (u8*)t18) {
                    m185 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v31 = At<u64>((void*)v26, 0xB0);
                    u64 t19 = (u64)(l21 - v27);
                    u64 t20 = (u64)(v31 + t19);
                    m185 = t20;
                    break;
                }
            } else {
                u64 t21 = (u64)(l22 - 0x4ull);
                if (l22 != 0x4ull) {
                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x4;
                    u64 nl22 = t21;
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    m185 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m192 = m185;
    }
    u32 v32 = At<u32>((void*)m192, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v32, 0x8F6C4769u);
    if (ent1) {
        u64 v33 = (u64)ent1;
        At<u32>(frame, 0x8) = 0x1CCE7DEA;
        At<void*>(frame, 0x0) = G_71013AB34B;
        u64 v38 = At<u64>((void*)v33, 0xB8);
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_7100C1C264;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        Fn_710036A354((u8*)v38 + 0x18, (frame + 0x0), 0x1);
    }
}
