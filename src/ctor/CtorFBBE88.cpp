// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

f32 Fn_7100E684DC(u64) __asm__("Fn_7100E684DC");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjFBBE88 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100FBBE88(ObjFBBE88* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100FBBE88");

// 0x7100FBBE88
u64 Fn_7100FBBE88(ObjFBBE88* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_7100E684DC(l2);
            if ((u8*)((u64)l2 + 0x24) != (u8*)a2) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)l2 + 0x24;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = self->mUnk08;
        u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);
        u64 t3 = ((s64)t1 >> 1) + (t1 >> 63);
        u64 v1 = (u64)(s32)self->mUnk00;
        u8* t4 = (u8*)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x24u);
        u64 m22;
        if (t4 == (u8*)a2) {
            m22 = t3;
        } else {
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = v0 + t3 * 0x24ull;
            u64 l6 = t3;
            for (;;) {
                RawMemcpy(l5, l4, 0x24);
                u64 r2 = ((u64 (*)(u64))Fn_7100E684DC)(l4);
                u64 v2 = self->mUnk08;
                u64 v3 = (u64)(s32)self->mUnk00;
                u8* t6 = (u8*)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x24u);
                if ((u8*)((u64)l4 + 0x24) != t6) {
                    l3 = r2;
                    l4 = (u64)l4 + 0x24;
                    l5 = (u64)l5 + 0x24;
                    l6 = (u64)l6 + 0x1;
                    continue;
                }
                break;
            }
            m22 = (u64)((u64)l6 + 0x1);
        }
        self->mUnk00 = (u32)m22;
    }
    return a1;
}
