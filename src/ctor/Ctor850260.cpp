// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj850260 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Fn_7100850260(Obj850260* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100850260");

// 0x7100850260
void Fn_7100850260(Obj850260* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk30;
    u64 m23;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u;  // cold
        u64 l10 = v0;  // cold
        for (;;) {
            u64 v2 = At<u64>(l10, 0x8);  // cold
            if (v2 != 0) {  // cold
                u32 t1 = __atomic_fetch_sub(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                if ((t1 != 1) == 0) {  // cold
                    Free(At<u64>(l10, 0x8));
                }
            }
            if ((u64)((u64)l10 + 0x18) == t0) {  // cold
                break;
            }
            asm volatile("" : : "r"(self));
            l10 = (u64)l10 + 0x18;
        }
        m23 = self->mUnk38;  // cold
    } else {
        m23 = v0;
    }
    if ((u64)(self->mUnk28) == (u64)m23)
    At<void*>(self, 0x28) = (u8*)self + 0x20;
    else if (m23)
    HeapFree((void*)m23);  // cold
    u64 v12 = self->mUnk10;
    if (v12 != 0) {
        u32 t10 = __atomic_fetch_sub(&At<u32>(v12, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        if ((t10 != 1) != 0) {  // cold
            return;
        }
        Free(self->mUnk10);  // cold
        return;  // cold
    }
}
