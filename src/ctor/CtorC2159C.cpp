// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 QueueUpdate(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC2159C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void InitC2159C(ObjC2159C* self, u64 a1, f32 f0);

// 0x7100C2159C
void InitC2159C(ObjC2159C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m23;
    u64 m20;
    u64 m19;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m17;
        u64 m10;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = v0;
        u64 l4 = (u64)v0 + 0x40;
        u64 l5 = (u64)v1;
        u64 l6 = 0x30;
        u64 l7 = v2;
        u64 l8 = (u64)self;
        u64 l9 = v2;
        for (;;) {
            u32 v3 = At<u8>(l9, 0x28);
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m8;
            u64 m0;
            u64 m1;
            u64 m2;
            u64 m3;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l4;
                At<u64>(frame, 0x8) = l2;
                At<u64>(frame, 0x10) = l8;
                At<u64>(frame, 0) = l3;
                u64 r0 = SharedEntry30Vector_Erase(l4, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>(frame, 0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                u64 v7 = At<u64>(frame, 0x18);
                u64 v8 = At<u64>(v4, 0x58);
                m4 = (u64)At<u32>(v4, 0x50);
                m5 = 0x30;
                m6 = v8;
                m8 = r0;
                m0 = r0;
                m1 = v5;
                m2 = v4;
                m3 = v7;
                m7 = v6;
            } else {
                m4 = l5;
                m5 = l6;
                m6 = l7;
                m8 = (u64)l9 + 0x30;
                m0 = l1;
                m1 = l2;
                m2 = l3;
                m3 = l4;
                m7 = l8;
            }
            u8* t0 = (u8*)((u64)(m6 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)(u32)m5));
            if ((u8*)m8 == t0) {
                m17 = m7;
                m10 = m1;
                m9 = m0;
                break;
            }
            l1 = m0;
            l2 = m1;
            l3 = m2;
            l4 = m3;
            l5 = m4;
            l6 = m5;
            l7 = m6;
            l8 = m7;
            l9 = m8;
        }
        m23 = m17;
        m20 = m10;
        m19 = m9;
    } else {
        m23 = (u64)self;
        m20 = a1;
        m19 = (u64)self;
    }
    u8* v10 = At<u8*>(m23, 0x20);
    u64 v11 = At<u64>(v10, 0xF0);
    u64 v12 = (u64)(s32)At<u32>(v10, 0xE8);
    u64 m36;
    if ((u32)v12 == 0) {
        u8* t1 = (u8*)((u64)(v11 + (v12 << 2)));
        u64 m25 = (u8*)v11 == t1 ? (u64)kNoParam : At<u64>(v10, 0xB0) + (v11 - v11);
        m36 = m25;
    } else {
        u64 m29;
        u64 l10 = v11;
        u64 l11 = v12 << 2;
        for (;;) {
            u32 v14 = At<u32>(l10, 0);
            if (v14 == 0x9E8A4940u) {
                u8* t5 = (u8*)((u64)(v11 + (v12 << 2)));
                if ((u8*)l10 == t5) {
                    m29 = (u64)kNoParam;
                    break;
                }
                m29 = At<u64>(v10, 0xB0) + (l10 - v11);
                break;
            }
            u64 t8 = l11 - 4;
            if (l11 == 4) {
                m29 = (u64)kNoParam;
                break;
            }
            l10 = (u64)l10 + 0x4;
            l11 = t8;
        }
        m36 = m29;
    }
    u32 v16 = At<u32>(m36, 0);
    At<u32>(m23, 0x38) = v16;
    if ((u32)(v16 + 1) == 0) {
        QueueUpdate((u8*)m20 + 0x38, m23, 0);
        return;
    }
}
