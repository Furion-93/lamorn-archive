// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(u64) __asm__("Fn_7100019F00");

struct Obj6078DC {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Init6078DC(Obj6078DC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006078DC
void Init6078DC(Obj6078DC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)(s16)self->mUnk00;
    if (!((v0 != 0x0ull) ? (s32)v1 < (s32)0x1u : 1)) {
        u64 l10 = 0x0;
        u64 l16 = (u64)v1;
        for (;;) {
            u64 t0 = (u64)&((u64*)(v0))[l10];
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 m11;
            if (v2 != 0) {
                u64 t1 = (u64)&((u64*)(v0))[l10];
                At<u64>((void*)t1, 0x0) = 0x0;
                Fn_7100019F00(v2);
                HeapFreeSel((void*)v2);  // inline HeapFreeSel
                u32 v9 = (u32)self->mUnk00;
                m11 = (u64)v9;
            } else {
                m11 = l16;
            }
            if ((s64)(u64)((u64)l10 + 0x1) < (s64)(u64)(s16)(u32)m11) {
                u64 nl10 = (u64)((u64)l10 + 0x1);
                u64 nl16 = m11;
                l10 = nl10;
                l16 = nl16;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v10 = self->mUnk10;
    self->mUnk08 = 0x0;
    if (v10 != 0) {
        u32 v11 = (u32)(s16)self->mUnk02;  // warm 10
        self->mUnk10 = 0x0;  // warm 10
        if (!((s32)v11 < (s32)0x1u)) {  // warm 10
            u64 l18 = 0x0;  // warm 10
            u64 l19 = (u64)v11;  // warm 10
            for (;;) {  // warm 10
                u64 t7 = (u64)&((u64*)(v10))[l18];  // warm 10
                u64 v12 = At<u64>((void*)t7, 0x0);  // warm 10
                u64 m29;  // warm 10
                if (v12 == 0) {  // warm 10
                    m29 = l19;  // warm 10
                } else {
                    u64 t8 = (u64)&((u64*)(v10))[l18];  // warm 100
                    At<u64>((void*)t8, 0x0) = 0x0;  // warm 100
                    HeapFreeSel((void*)v12);  // inline HeapFreeSel
                    u32 v19 = (u32)self->mUnk02;  // warm 100
                    m29 = (u64)v19;  // warm 100
                }
                if ((s64)(u64)((u64)l18 + 0x1) < (s64)(u64)(s16)(u32)m29) {  // warm 300
                    u64 nl18 = (u64)((u64)l18 + 0x1);  // warm 300
                    u64 nl19 = m29;  // warm 300
                    l18 = nl18;  // warm 300
                    l19 = nl19;  // warm 300
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v20 = self->mUnk18;
    if (!(v20 == 0)) {
        self->mUnk18 = 0x0;
    }
}
