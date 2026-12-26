// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017F39F8[] __asm__("g_71017F39F8");
f32 ReleaseRefAt8(u64) __asm__("_Z13ReleaseRefAt8P6RefAt8");

struct Obj111C98C {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Init111C98C(Obj111C98C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710111C98C
void Init111C98C(Obj111C98C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk40;
    self->mVtable = Vtable_71017F39F8;
    u64 v1 = (u64)(s32)self->mUnk38;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u;
        u64 l10 = v0;
        for (;;) {  // warm
            u64 v2 = At<u64>(l10, 0x30);  // warm
            u64 v3 = (u64)(s32)At<u32>(l10, 0x28);  // warm
            u64 m12;  // warm
            if ((u32)v3 != 0) {  // warm
                u8* l18 = (u8*)(v2);  // warm
                u8* e19 = (u8*)((u64)(l18 + ((v3 + (v3 << 1)) << 3)));  // warm
                do {  // warm
                    u8* nl18 = l18 + 0x18;
                    ReleaseRefAt8((u64)l18);  // warm 10
                    l18 = nl18;
                } while (l18 != e19);
                m12 = At<u64>(l10, 0x30);  // cold
            } else {
                m12 = v2;  // cold
            }
            if (At<u64>(l10, 0x20) != m12) {  // cold
                if (m12 != 0) {  // cold
                    HeapFreeSel((void*)m12);  // inline HeapFreeSel  // cold
                }
            } else {
                At<void*>(l10, 0x20) = (u8*)l10 + 0x18;  // cold
            }
            if ((u64)((u64)l10 + 0x38) == t0) {  // cold
                break;  // cold
            }
            l10 = (u64)l10 + 0x38;  // cold
        }
    }
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
