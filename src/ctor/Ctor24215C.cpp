// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Free(u64) __asm__("_Z4FreePv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj24215C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

void Init24215C(Obj24215C* self, u8* a1);

// 0x710024215C
void Init24215C(Obj24215C* self, u8* a1) {
    ReleaseBlockAt((u8*)self + 0x10);
    self->mUnk08 = At<u64>(a1, 0x8);
    self->mUnk10 = At<u64>(a1, 0x10);
    self->mUnk18 = At<u64>(a1, 0x18);
    At<u64>(a1, 0x18) = 0;
    At<void*>(a1, 0x8) = G_71013BF994;
    At<u64>(a1, 0x10) = 0;
    if (!((u8*)a1 == (u8*)self)) {
        u64 v11 = self->mUnk38;
        u64 v12 = (u64)(s32)self->mUnk30;
        u64 m34;
        if ((u32)v12 != 0) {
            u64 t9 = v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x18u;  // cold
            u64 l1 = v11;  // cold
            for (;;) {  // cold
                u64 v13 = At<u64>(l1, 0x8);  // cold
                if (v13 != 0) {  // cold
                    u32 t10 = __atomic_fetch_sub(&At<u32>(v13, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                    if ((t10 != 1) == 0) {  // cold
                        Free(At<u64>(l1, 0x8));
                    }
                }
                if ((u64)((u64)l1 + 0x18) == t9) {  // cold
                    break;  // cold
                }  // cold
                l1 = (u64)l1 + 0x18;  // cold
            }
            m34 = self->mUnk38;  // cold
        } else {
            m34 = v11;
        }
        u64 v16 = self->mUnk28;
        self->mUnk30 = 0;
        if (v16 != m34) {
            if (m34 != 0) {
                HeapFreeSel((void*)m34);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x28) = (u8*)self + 0x20;
        }
        self->mUnk20 = At<u64>(a1, 0x20);
        self->mUnk28 = 0;
        u64 v24 = At<u64>(a1, 0x28);
        if (v24 != 0) {
            if (v24 == (u64)((u64)a1 + 0x20)) {
                At<void*>(self, 0x28) = (u8*)self + 0x20;
            } else {
                At<void*>(a1, 0x28) = (u8*)a1 + 0x20;
                self->mUnk28 = v24;
            }
        } else {
            At<void*>(a1, 0x28) = (u8*)a1 + 0x20;
        }
        self->mUnk30 = At<u32>(a1, 0x30);
        self->mUnk34 = At<u32>(a1, 0x34);
        self->mUnk38 = At<u64>(a1, 0x38);
        At<u64>(a1, 0x30) = 0;
        At<u64>(a1, 0x38) = 0;
    }
    RawMemcpy((u8*)self + 0x40, (u8*)a1 + 0x40, 0x32);
}
