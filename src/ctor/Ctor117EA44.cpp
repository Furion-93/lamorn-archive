// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj117EA44 {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init117EA44(Obj117EA44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117EA44
void Init117EA44(Obj117EA44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        u64 l9 = v0;
        u64 l11 = v1 << 4;
        u64 l12 = (u64)((u64)v0 + 0x8);
        for (;;) {
            u64 nl12 = (u64)((u64)l12 + 0x10);
            u32 v2 = (u32)At<u8>((void*)l12, -8);
            u64 m11;
            if (v2 == 0) {
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0);
                u64 m5;
                if (v3 == 0) {
                    m5 = l9;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3, l9);
                    m5 = p0.y;
                }
                m11 = m5;
            }
            u64 t1 = l11 - 0x10ull;
            if (l11 == 0x10ull) {
                break;
            }
            l9 = m11;
            l11 = t1;
            l12 = nl12;
        }
        m24 = self->mUnk20;
    }
    u64 m36;
    if (m24 != 0) {
        u64 t6 = (u64)HeapOwner((void*)m24);  // cold
        u64 m30;  // cold
        if (t6 == 0) {  // cold
            m30 = m24;  // cold
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t6, 0), 0x30)))(t6, m24);  // cold
            m30 = p1.y;  // cold
        }
        m36 = m30;  // cold
    } else {
        m36 = m24;
    }
    u32 v13 = (u32)self->mUnk08;
    if (v13 != 0) {
        u64 v14 = self->mUnk10;
        u64 m42;
        if (v14 == 0) {
            m42 = m36;
        } else {
            Pair2 p2 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v14, 0), 0x8)))(v14, m36);
            m42 = p2.y;
        }
    }
    At<void*>(self, -0x18) = G_71017E3790;
    if ((s32)DROP_REF_COUNT(At<u64>(self, -8)) <= 0) {
        u64 v18 = At<u64>(self, -8);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v18, 0), 0x8)))(v18);  // cold
    }
    u64 t15 = (u64)HeapOwner((void*)((u64)((u64)self - 0x18)));
    if (t15 == 0) {
        return;  // cold
    }
    u64 v26 = (u64)VtableEntry(t15, 0x30);
    ((u64 (*)(u64, void*, u64))v26)(t15, (u8*)self - 0x18, v26);
}
