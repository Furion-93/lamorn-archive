// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

void Fn_7100019F00(u64) __asm__("Fn_7100019F00");

struct Obj6078DC {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Init6078DC(Obj6078DC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006078DC
void Init6078DC(Obj6078DC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)(s16)self->mUnk00;
    if (!((v0 != 0) ? (s32)v1 < (s32)1 : 1)) {
        u64 l10 = 0;
        u64 l16 = (u64)v1;
        for (;;) {
            u64 t0 = (u64)&((u64*)(v0))[l10];
            u64 v2 = At<u64>(t0, 0);
            u64 m11;
            if (v2 != 0) {
                u64 t1 = (u64)&((u64*)(v0))[l10];
                At<u64>(t1, 0) = 0;
                Fn_7100019F00(v2);
                HeapFreeSel((void*)v2);  // inline HeapFreeSel
                m11 = (u64)self->mUnk00;
            } else {
                m11 = l16;
            }
            if ((s64)(u64)((u64)l10 + 0x1) < (s64)(u64)(s16)(u32)m11) {
                l10 = (u64)l10 + 0x1;
                l16 = m11;
                continue;
            }
            break;
        }
    }
    u64 v10 = self->mUnk10;
    self->mUnk08 = 0;
    if (v10 != 0) {
        u32 v11 = (u32)(s16)self->mUnk02;  // warm 10
        self->mUnk10 = 0;  // warm 10
        if (!((s32)v11 < (s32)1)) {  // warm 10
            u64 l18 = 0;  // warm 10
            u64 l19 = (u64)v11;  // warm 10
            for (;;) {  // warm 10
                u64 t7 = (u64)&((u64*)(v10))[l18];  // warm 10
                u64 v12 = At<u64>(t7, 0);  // warm 10
                u64 m29;  // warm 10
                if (v12 == 0) {  // warm 10
                    m29 = l19;  // warm 10
                } else {
                    u64 t8 = (u64)&((u64*)(v10))[l18];  // warm 100
                    At<u64>(t8, 0) = 0;  // warm 100
                    HeapFreeSel((void*)v12);  // inline HeapFreeSel
                    m29 = (u64)self->mUnk02;  // warm 100
                }
                if ((s64)(u64)((u64)l18 + 0x1) < (s64)(u64)(s16)(u32)m29) {  // warm 300
                    l18 = (u64)l18 + 0x1;  // warm 300
                    l19 = m29;  // warm 300
                    continue;
                }
                break;
            }
        }
    }
    if (self->mUnk18 != 0) {
        self->mUnk18 = 0;
    }
}
