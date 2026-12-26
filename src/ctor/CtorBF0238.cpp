// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBF0238 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
};

u64 InitBF0238(ObjBF0238* self, u8* a1, f32 f0);

// 0x7100BF0238
u64 InitBF0238(ObjBF0238* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = v0;
        u64 l6 = (u64)v1;
        for (;;) {
            u32 v3 = At<u8>(l2, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l5;  // warm 1
                u64 r0 = SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // warm 1
                u64 v4 = At<u64>(frame, 0x18);  // warm 1
                u64 v5 = At<u64>(v4, 0x58);  // warm 1
                m5 = (u64)At<u32>(v4, 0x50);  // warm 1
                m2 = 0x30;  // warm 1
                m3 = v5;  // warm 1
                m1 = r0;  // warm 1
                m0 = r0;  // warm 1
                m4 = v4;  // warm 1
            } else {
                m5 = l6;
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
                m4 = l5;
            }
            u64 t0 = m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2;
            if (m1 == t0) {
                break;
            }
            l1 = m0;
            l2 = m1;
            l3 = m2;
            l4 = m3;
            l5 = m4;
            l6 = m5;
        }
    }
    u64 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xBA8416E);
    u64 m23;
    if ((u32)((u32)r1 + 1) == 0) {
        u64 v7 = self->mUnk20;
        m23 = v7;
    } else {
        u8* t2 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4)));
        u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
        u8* v8 = At<u8*>(t3, 0);
        u64 m21;
        if (v8 == 0) {
            m21 = self->mUnk20;
        } else {
            u32 v10 = At<u32>(v8, 0x18);
            u64 m19;
            if (v10 != (u32)r1) {
                u64 v11 = self->mUnk20;
                m19 = v11;
            } else {
                u32 v12 = At<u8>(v8, 0x1C);
                u64 m18;
                if ((v12 & 6) != 2) {
                    m18 = self->mUnk20;
                } else {
                    u64 v14 = At<u64>(v8, 0x20);
                    u64 m17;
                    if (v14 != 0) {
                        m17 = v14;
                    } else {
                        u64 v15 = self->mUnk20;
                        m17 = v15;
                    }
                    m18 = m17;
                }
                m19 = m18;
            }
            m21 = m19;
        }
        m23 = m21;
    }
    u64 v16 = At<u64>(m23, 0xF0);
    u64 v17 = (u64)(s32)At<u32>(m23, 0xE8);
    u64 m35;
    if ((u32)v17 == 0) {
        u64 m24 = v16 == (v16 + (v17 << 2)) ? (u64)kNoParam : At<u64>(m23, 0xB0) + (v16 - v16);
        m35 = m24;
    } else {
        u64 m28;
        u64 l7 = v16;
        u64 l8 = v17 << 2;
        for (;;) {
            u32 v19 = At<u32>(l7, 0);
            if (v19 == 0x3175DF36u) {
                u64 t9 = (u64)&((f32*)(v16))[v17];
                if (l7 == t9) {
                    m28 = (u64)kNoParam;  // cold
                    break;
                }
                m28 = At<u64>(m23, 0xB0) + (l7 - v16);
                break;
            }
            u64 t12 = l8 - 4;
            if (l8 == 4) {
                m28 = (u64)kNoParam;
                break;
            }
            l7 = (u64)l7 + 0x4;
            l8 = t12;
        }
        m35 = m28;
    }
    u32 v21 = At<u32>(m35, 0);
    self->mUnk58 = v21;
    if ((u32)(v21 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    }
    return r1;
}
