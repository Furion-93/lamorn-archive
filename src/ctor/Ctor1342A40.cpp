// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

f32 Fn_710054FB5C(u64) __asm__("Fn_710054FB5C");
u64 DestroyOwner7B8448(u64) __asm__("_Z18DestroyOwner7B8448P11Owner7B8448");

struct Obj1342A40 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Init1342A40(Obj1342A40* self, f32 f0);

// 0x7101342A40
[[gnu::cold]] void Init1342A40(Obj1342A40* self, f32 f0) {
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
    u64 m5;
    if ((u32)v1 == 0) {
        m5 = v0;
    } else {
        u64 l2 = v0;
        u64 end0 = (u64)((u64)(v0) + (v1 << 4));
        for (; l2 != end0; l2 += 0x10) {  // cold
            Fn_710054FB5C(l2);  // cold
        }
        m5 = self->mUnk40;
    }
    if ((u64)(self->mUnk30) == (u64)m5)
    At<void*>(self, 0x30) = (u8*)self + 0x28;  // warm 500
    else if (m5)  // warm 500
    HeapFree((void*)m5);  // warm 10
    u64 v10 = self->mUnk20;
    u64 v11 = (u64)(s32)self->mUnk18;
    u64 m17;
    if ((u32)v11 == 0) {
        m17 = v10;
    } else {
        u64 t7 = (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x68u;
        u64 l5 = v10;
        u64 end1 = (u64)((u64)(v10) + (t7));
        for (; l5 != end1; l5 += 0x68) {  // cold
            DestroyOwner7B8448(l5);  // cold
        }
        m17 = self->mUnk20;
    }
    if ((u64)(self->mUnk10) == (u64)m17)
    At<void*>(self, 0x10) = (u8*)self + 0x8;  // warm 500
    else if (m17)  // warm 500
    HeapFree((void*)m17);  // warm 10
    HeapFreeNonNull(self);
}
