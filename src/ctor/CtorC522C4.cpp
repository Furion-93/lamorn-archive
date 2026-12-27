// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DF800[] __asm__("g_71017DF800");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjC522C4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void InitC522C4(ObjC522C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C522C4
void InitC522C4(ObjC522C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk58;
    self->mVtable = Vtable_71017DF800;
    u64 v1 = (u64)(s32)self->mUnk50;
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
        m23 = self->mUnk58;  // cold
    } else {
        m23 = v0;
    }
    if ((u64)(self->mUnk48) == (u64)m23)
        At<void*>(self, 0x48) = (u8*)self + 0x40;
    else if (m23)
        HeapFree((void*)m23);  // cold
    u64 v12 = self->mUnk30;
    if (v12 != 0) {
        u32 t10 = __atomic_fetch_sub(&At<u32>(v12, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        if ((t10 != 1) != 0) {  // cold
            return;
        }
        Free(self->mUnk30);  // cold
        return;  // cold
    }
}
