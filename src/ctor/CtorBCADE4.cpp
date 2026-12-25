// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BCB030[] __asm__("g_7100BCB030");
extern u8 G_7100BCB058[] __asm__("g_7100BCB058");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBCADE4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void InitBCADE4(ObjBCADE4* self, u64 a1, f32 f0);

// 0x7100BCADE4
void InitBCADE4(ObjBCADE4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {  // cold
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                m5 = m1;  // cold
                break;  // cold
            } else {  // cold
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;  // cold
            }
        }
        m10 = m5;  // cold
    } else {
        m10 = a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m21;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m12;
        if (v7 == t1) {
            m12 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m12 = t3;
        }
        m21 = m12;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m15;
        u64 l5 = v7;
        u64 l6 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l5, 0x0);
            if (v10 == 0x7DB10F4Cu) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if (l5 == t5) {
                    m15 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l5 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m15 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t8;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m21 = m15;
    }
    u32 v12 = At<u32>((void*)m21, 0x0);
    u64 m38;
    u64 m36;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v12);
    if (!ent0) {
        m36 = m10;
    } else {
        u64 m34;
        u64 m32;
        u64 v13 = (u64)ent0;
        u64 v16 = At<u64>((void*)v13, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v17)(v13, m10);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m30;
        if ((u32)r1 != 0x7DB10F4Cu) {
            m30 = y1;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BCB030;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Pair2 p2 = Fn_71003AFF20(v13, (frame + 0x0));
            u64 y2 = p2.y;
            m30 = y2;
        }
        m32 = m30;
        m34 = m32;
        m36 = m34;
    }
    m38 = m36;
    u64 v18 = At<u64>((void*)v6, 0xF0);
    u64 v19 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m48;
    if ((u32)v19 == 0) {
        u64 t13 = (u64)(v18 + (v19 << 2));
        u64 m39;
        if (v18 == t13) {
            m39 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v20 = At<u64>((void*)v6, 0xB0);
            u64 t14 = (u64)(v18 - v18);
            u64 t15 = (u64)(v20 + t14);
            m39 = t15;
        }
        m48 = m39;
    } else {
        u64 t16 = (u64)(v19 << 2);
        u64 m42;
        u64 l7 = v18;
        u64 l8 = t16;
        for (;;) {
            u32 v21 = At<u32>((void*)l7, 0x0);
            if (v21 == 0x8F6C4769u) {
                u64 t17 = (u64)&((f32*)(v18))[v19];
                if (l7 == t17) {
                    m42 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v22 = At<u64>((void*)v6, 0xB0);
                    u64 t18 = (u64)(l7 - v18);
                    u64 t19 = (u64)(v22 + t18);
                    m42 = t19;
                    break;
                }
            } else {
                u64 t20 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t20;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m42 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m48 = m42;
    }
    u32 v23 = At<u32>((void*)m48, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v23, 0x8F6C4769u);
    if (ent1) {
        u64 v24 = (u64)ent1;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100BCB058;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(v24, (frame + 0x0), 0x1);
    }
}
