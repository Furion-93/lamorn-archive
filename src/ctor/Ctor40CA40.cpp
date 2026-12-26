// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void ConstructAssetRef(u64, void*) __asm__("_ZN8AssetRefC1EOS_");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj40CA40 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710040CA40(Obj40CA40* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710040CA40");

// 0x710040CA40
u64 Fn_710040CA40(Obj40CA40* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_7100019F00((u8*)l2 + 0x30);
            if ((u64)((u8*)l2 + 0x48) != (u64)a2) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)(u8*)l2 + 0x48;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t3 = (u64)((s64)t0 / 72);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t4 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u);
        u64 m24;
        if (t4 != (u64)a2) {
            u64 t5 = (u64)(v0 + t3 * 0x48ull);
            u64 t6 = (u64)(t5 + 0x30ull);
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = t6;
            u64 l6 = t3;
            for (;;) {
                RawMemcpy((u8*)l5 - 0x30, l4, 0x30);
                ConstructAssetRef(l5, (u8*)l4 + 0x30);
                u64 v2 = At<u64>((void*)l4, 0x40);
                At<u64>((void*)l4, 0x40) = 0;
                At<u64>((void*)l5, 0x10) = v2;
                u64 r3 = ((u64 (*)(void*))Fn_7100019F00)((u8*)l4 + 0x30);
                u64 v3 = self->mUnk08;
                u64 v4 = (u64)(s32)self->mUnk00;
                u8* t7 = (u8*)((u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x48u));
                if ((u8*)((u8*)l4 + 0x48) == t7) {
                    break;
                }
                l3 = r3;
                l4 = (u64)(u8*)l4 + 0x48;
                l5 = (u64)(u8*)l5 + 0x48;
                l6 = (u64)(u8*)l6 + 0x1;
            }
            m24 = (u64)(u8*)l6 + 0x1;
        } else {
            m24 = t3;
        }
        self->mUnk00 = (u32)m24;
    }
    return a1;
}
