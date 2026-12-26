// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 gArrayVtable[] __asm__("g_71017B00C0");  // " \\o"
extern u8 Vtable_71017BA640[] __asm__("g_71017BA640");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjEAA9FC {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    void* mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE0];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x10];
    u64 mUnk120;  // 0x120
};

void InitEAA9FC(ObjEAA9FC* self);

// 0x7100EAA9FC
void InitEAA9FC(ObjEAA9FC* self) {
    self->mVtable = Vtable_71017BA640;
    ReleaseRefAtWarm1((u8*)self + 0x120);
    u64 v4 = self->mUnk108;
    u64 m19;
    if (v4 != 0) {
        u8* v5 = At<u8*>(G_710182C348, 0x10);
        u64 v6 = At<u64>(G_710182C348, 0);
        u8* t7 = (u8*)((u64)(v5) + (((v4 - v6) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v7 = At<u64>(t7, 0);
        u64 v8 = At<u64>(G_710182C348, 0x20);
        u64 t8 = (v7 == 0) ? v8 : v7;
        u64 m13;
        if (t8 == 0) {
            m13 = v4;
        } else {
            u8* v9 = At<u8*>(t8, 0);
            u64 v10 = At<u64>(v9, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(t8, v4);
            m13 = p1.y;
        }
        m19 = m13;
    } else {
        m19 = v4;
    }
    u64 v11 = self->mUnk20;
    self->mUnk10 = gArrayVtable;
    u64 v12 = (u64)(s32)self->mUnk18;
    if ((u32)v12 != 0) {
        u64 t9 = v11 + (v12 << 4);
        u64 l1 = m19;
        u64 l2 = v11;
        for (;;) {
            u64 v13 = At<u64>(l2, 0x8);
            u32 m21 = DROP_REF_COUNT(v13);
            u64 m23;
            if ((s32)m21 <= 0) {
                u64 v14 = At<u64>(l2, 0x8);
                u8* v15 = At<u8*>(v14, 0);
                u64 v16 = At<u64>(v15, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64, u64))v16)(v14, l1);
                m23 = p2.y;
            } else {
                m23 = l1;
            }
            if ((u64)((u64)l2 + 0x10) == t9) {
                break;
            }
            l1 = m23;
            l2 = (u64)l2 + 0x10;
        }
        u64 v17 = self->mUnk20;
        if (v17 != 0) {
            u8* v18 = At<u8*>(G_710182C348, 0x10);
            u64 v19 = At<u64>(G_710182C348, 0);
            u8* t17 = (u8*)((u64)(v18) + (((v17 - v19) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v20 = At<u64>(t17, 0);
            u64 v21 = At<u64>(G_710182C348, 0x20);
            u64 t18 = (v20 == 0) ? v21 : v20;
            if (t18 == 0) {
                return;
            }
            u8* v22 = At<u8*>(t18, 0);
            u64 v23 = At<u64>(v22, 0x30);
            ((u64 (*)(u64, u64, u64))v23)(t18, v17, v23);
            return;
        }
        return;
    }
    if (v11 == 0) {
        return;
    }
    u8* v24 = At<u8*>(G_710182C348, 0x10);
    u64 v25 = At<u64>(G_710182C348, 0);
    u8* t22 = (u8*)((u64)(v24) + (((v11 - v25) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v26 = At<u64>(t22, 0);
    u64 v27 = At<u64>(G_710182C348, 0x20);
    u64 t23 = (v26 == 0) ? v27 : v26;
    if (t23 == 0) {
        return;
    }
    u8* v28 = At<u8*>(t23, 0);
    u64 v29 = At<u64>(v28, 0x30);
    ((u64 (*)(u64, u64, u64))v29)(t23, v11, v29);
}
