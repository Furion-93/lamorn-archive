// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7100BCB030[] __asm__("g_7100BCB030");
extern u8 G_7100BCB058[] __asm__("g_7100BCB058");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
Pair2 AddCallback(u64, void*) __asm__("Fn_71003AFF20");
u64 IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBCADE4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void InitBCADE4(ObjBCADE4* self, u64 a1, f32 f0);

// 0x7100BCADE4
void InitBCADE4(ObjBCADE4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = At<u8>(l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = SharedEntry30Vector_Erase(v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(v0, 0x58);  // cold
                u32 v5 = At<u32>(v0, 0x50);  // cold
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
            u64 t0 = m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u;  // cold
            if (m1 == t0) {  // cold
                m5 = m1;  // cold
                break;  // cold
            }  // cold
            l1 = m0;  // cold
            l2 = m1;  // cold
            l3 = m2;  // cold
            l4 = m3;  // cold
        }
        m10 = m5;  // cold
    } else {
        m10 = a1;
    }
    u8* v6 = (u8*)self->mUnk20;
    u64 v7 = At<u64>(v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>(v6, 0xE8);
    u64 m21;
    if ((u32)v8 == 0) {
        u64 m12;
        if (v7 == (v7 + (v8 << 2))) {
            m12 = (u64)kNoParam;  // cold
        } else {
            u64 v9 = At<u64>(v6, 0xB0);
            m12 = v9 + (v7 - v7);
        }
        m21 = m12;
    } else {
        u64 m15;
        u64 l5 = v7;
        u64 l6 = v8 << 2;
        for (;;) {
            u32 v10 = At<u32>(l5, 0);
            if (v10 == 0x7DB10F4Cu) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if (l5 == t5) {
                    m15 = (u64)kNoParam;  // cold
                    break;
                }
                m15 = At<u64>(v6, 0xB0) + (l5 - v7);
                break;
            }
            u64 t8 = l6 - 4;
            if (l6 == 4) {
                m15 = (u64)kNoParam;
                break;
            }
            l5 = (u64)l5 + 0x4;
            l6 = t8;
        }
        m21 = m15;
    }
    u32 v12 = At<u32>(m21, 0);
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v12);
    if (!ent0) {
    } else {
        u64 v13 = (u64)ent0;
        u64 v17 = (u64)VtableEntry(v13, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v17)(v13, m10);
        u64 y1 = p1.y;
        u64 m30;
        if ((u32)p1.x != 0x7DB10F4Cu) {
            m30 = y1;
        } else {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100BCB030;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            Pair2 p2 = AddCallback(v13, frame);
            m30 = p2.y;
        }
    }
    u64 v18 = At<u64>(v6, 0xF0);
    u64 v19 = (u64)(s32)At<u32>(v6, 0xE8);
    u64 m48;
    if ((u32)v19 == 0) {
        u64 m39 = v18 == (v18 + (v19 << 2)) ? (u64)kNoParam : At<u64>(v6, 0xB0) + (v18 - v18);
        m48 = m39;
    } else {
        u64 m42;
        u64 l7 = v18;
        u64 l8 = v19 << 2;
        for (;;) {
            u32 v21 = At<u32>(l7, 0);
            if (v21 == 0x8F6C4769u) {
                u64 t17 = (u64)&((f32*)(v18))[v19];
                if (l7 == t17) {
                    m42 = (u64)kNoParam;  // cold
                    break;
                }
                u64 v22 = At<u64>(v6, 0xB0);
                m42 = v22 + (l7 - v18);
                break;
            }
            u64 t20 = l8 - 4;
            if (l8 == 4) {
                m42 = (u64)kNoParam;
                break;
            }
            l7 = (u64)l7 + 0x4;
            l8 = t20;
        }
        m48 = m42;
    }
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m48, 0), 0x8F6C4769u);
    if (ent1) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100BCB058;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        IdCallbackOwner40DB38_Add((u64)ent1, frame, 1);
    }
}
