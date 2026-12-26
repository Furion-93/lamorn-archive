// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101783C60[] __asm__("g_7101783C60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjDA86FC {
    void* mVtable;  // 0x00
    u8 mPad08[0x60];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

void InitDA86FC(ObjDA86FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DA86FC
void InitDA86FC(ObjDA86FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk70;
    self->mVtable = Vtable_7101783C60;
    u64 v1 = (u64)(s32)self->mUnk68;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u8* t0 = (u8*)(v0 + (v1 << 5));
        u8* l11 = (u8*)(v0);
        for (;;) {
            u64 v2 = At<u64>(l11, 0x18);
            if ((s32)DROP_REF_COUNT(v2) <= 0) {
                u64 v3 = At<u64>(l11, 0x18);  // warm 300
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);  // warm 300
                u64 y0 = p0.y;  // warm 300
            }
            if ((u8*)(l11 + 0x20) != t0) {
                l11 = l11 + 0x20;
                continue;
            }
            break;
        }
        u64 v6 = self->mUnk70;
        m20 = v6;
    }
    u64 v7 = At<u64>(G_710182C348, 0x10);
    u64 v8 = At<u64>(G_710182C348, 0);
    u64 v9 = At<u64>(G_710182C368, 0);
    u64 m36;
    u64 m37;
    u64 m38;
    if (m20 != 0) {
        u64 v10 = At<u64>((u8*)v7 + (u64)(((m20 - v8) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 t9 = (v10 == 0) ? v9 : v10;  // cold
        u64 m27;  // cold
        u64 m28;  // cold
        u64 m29;  // cold
        if (t9 == 0) {  // cold
            m27 = v8;  // cold
            m28 = v7;  // cold
            m29 = v9;  // cold
        } else {
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, m20);
            u64 v13 = At<u64>(G_710182C348, 0x10);
            u64 v14 = At<u64>(G_710182C348, 0);
            u64 v15 = At<u64>(G_710182C368, 0);
            m27 = v14;
            m28 = v13;
            m29 = v15;
        }
        m36 = m27;  // cold
        m37 = m28;  // cold
        m38 = m29;  // cold
    } else {
        m36 = v8;
        m37 = v7;
        m38 = v9;
    }
    u64 v16 = At<u64>((u8*)m37 + (u64)((((u64)self - m36) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 t14 = (v16 == 0) ? m38 : v16;
    if (t14 == 0) {
        return;  // cold
    }
    u64 v18 = At<u64>(At<u64>(t14, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v18)(t14, self, v18);
}
