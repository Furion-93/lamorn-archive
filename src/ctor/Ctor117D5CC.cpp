// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");

struct Obj117D5CC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Init117D5CC(Obj117D5CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117D5CC
void Init117D5CC(Obj117D5CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk28;
    u64 m10;
    if ((u32)v1 == 0) {
        m10 = v0;
    } else {
        u64 t0 = (u64)(v1 + (v1 << 3));
        u64 l9 = v0;
        u64 l11 = t0 << 3;
        u64 l12 = (u64)(u8*)v0 + 0x38;
        for (;;) {
            u64 nl12 = (u64)(u8*)l12 + 0x48;
            u64 v2 = At<u64>((void*)l12, 0);
            u64 m1;
            if (v2 == 0) {
                m1 = l9;
            } else {
                At<u64>((void*)l12, 0) = 0;
                Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2, l9);
                m1 = p0.y;
            }
            u64 v5 = At<u64>((void*)l12, -8);
            u64 m3;
            if (v5 == 0) {
                m3 = m1;
            } else {
                At<u64>((void*)l12, -8) = 0;
                Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v5, 0), 0x8)))(v5, m1);
                m3 = p1.y;
            }
            u64 v8 = At<u64>((void*)l12, -0x10);
            u64 m5;
            if (v8 == 0) {
                m5 = m3;
            } else {
                At<u64>((void*)l12, -0x10) = 0;
                Pair2 p2 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8, m3);
                m5 = p2.y;
            }
            u64 t2 = l11 - 0x48ull;
            if (l11 == 0x48ull) {
                break;
            }
            l9 = m5;
            l11 = t2;
            l12 = nl12;
        }
        m10 = self->mUnk30;
    }
    u64 v12 = At<u64>(G_710182C358, 0);
    u64 v13 = G_710182C348;
    u64 v14 = G_710182C368;
    u64 m20;
    u64 m19;
    u64 m18;
    if (m10 != 0) {
        u8* t6 = (u8*)((u64)((u8*)v12) + (((m10 - v13) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
        u64 v15 = At<u64>(t6, 0);  // cold
        u64 t7 = (u64)((v15 == 0) ? v14 : v15);  // cold
        u64 m15;  // cold
        u64 m14;  // cold
        u64 m13;  // cold
        if (t7 == 0) {  // cold
            m15 = v13;
            m14 = v12;
            m13 = v14;
        } else {  // cold
            ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)t7, 0), 0x30)))(t7, m10);
            u64 v18 = At<u64>(G_710182C358, 0);
            m15 = G_710182C348;
            m14 = v18;
            m13 = G_710182C368;
        }
        m20 = m15;  // cold
        m19 = m14;  // cold
        m18 = m13;  // cold
    } else {
        m20 = v13;
        m19 = v12;
        m18 = v14;
    }
    u64 v21 = self->mUnk20;
    u64 m30;
    u64 m29;
    u64 m28;
    if (v21 != 0) {
        u8* t11 = (u8*)((u64)((u8*)m19) + (((v21 - m20) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v22 = At<u64>(t11, 0);
        u64 t12 = (u64)((v22 == 0) ? m18 : v22);
        u64 m25;
        u64 m24;
        u64 m23;
        if (t12 == 0) {
            m25 = m20;
            m24 = m19;
            m23 = m18;
        } else {
            ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)t12, 0), 0x30)))(t12, v21);
            u64 v25 = At<u64>(G_710182C358, 0);
            m25 = G_710182C348;
            m24 = v25;
            m23 = G_710182C368;
        }
        m30 = m25;
        m29 = m24;
        m28 = m23;
    } else {
        m30 = m20;
        m29 = m19;
        m28 = m18;
    }
    u64 t13 = (u64)((u64)self - m30);
    u8* t16 = (u8*)((u64)((u8*)m29) + ((t13 >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v28 = At<u64>(t16, 0);
    u64 t17 = (u64)((v28 == 0) ? m28 : v28);
    if (t17 == 0) {
        return;
    }
    u64 v30 = (u64)VtableEntry(t17, 0x30);
    ((u64 (*)(u64, void*, u64))v30)(t17, self, v30);
}
