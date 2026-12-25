// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F3A28[] __asm__("g_71017F3A28");
f32 Fn_ReleaseRefAt8(u64) __asm__("_Z13ReleaseRefAt8P6RefAt8");

struct Obj111CB50 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Init111CB50(Obj111CB50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710111CB50
void Init111CB50(Obj111CB50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017F3A28;
    u64 v1 = (u64)(s32)self->mUnk28;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u);
        u64 l10 = v0;
        for (;;) {  // warm
            u64 v2 = At<u64>((void*)l10, 0x30);  // warm
            u64 v3 = (u64)(s32)At<u32>((void*)l10, 0x28);  // warm
            u64 m12;  // warm
            if ((u32)v3 != 0) {  // warm
                u64 t1 = (u64)(v3 + (v3 << 1));  // warm
                u64 t2 = (u64)(t1 << 3);  // warm
                u8* l18 = (u8*)(v2);  // warm
                u8* e19 = (u8*)((u64)(l18 + (t2)));  // warm
                for (;;) {  // warm
                    Fn_ReleaseRefAt8((u64)l18);  // warm 10
                    u8* nl18 = l18 + 0x18;  // warm 10
                    if (nl18 != e19) {  // warm 10
                        l18 = nl18;  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
                u64 v4 = At<u64>((void*)l10, 0x30);  // cold
                m12 = v4;  // cold
            } else {
                m12 = v2;  // cold
            }
            u64 v5 = At<u64>((void*)l10, 0x20);  // cold
            if (v5 != m12) {  // cold
                if (m12 != 0) {  // cold
                    HeapFreeSel((void*)m12);  // inline HeapFreeSel  // cold
                }
            } else {
                At<void*>((void*)l10, 0x20) = (u8*)l10 + 0x18;  // cold
            }
            if ((u64)((u64)l10 + 0x38) == t0) {  // cold
                break;  // cold
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x38);  // cold
                l10 = nl10;  // cold
                continue;  // cold
            }
        }
    }
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
