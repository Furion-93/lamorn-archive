// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

f32 Fn_7100019F00(u64) __asm__("Fn_7100019F00");

struct ObjE2CBFC {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void GetE2CBFC(ObjE2CBFC* self, f32 f0);

// 0x7100E2CBFC
void GetE2CBFC(ObjE2CBFC* self, f32 f0) {
    u64 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk50;
    if ((u32)v1 != 0) {
        u64 l2 = v0;
        u64 l3 = v1 << 4;
        for (;;) {
            Fn_7100019F00(l2);
            u64 t1 = l3 - 0x10ull;
            if (l3 == 0x10ull) {
                break;
            }
            l2 = (u64)l2 + 0x10;
            l3 = t1;
        }
        u8* v2 = (u8*)self->mUnk58;
        if (v2 != 0) {
            HeapFree(v2);
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    }
    u8* v15 = (u8*)self->mUnk48;
    if (v15 != 0) {
        HeapFree(v15);
    }
    u8* v22 = (u8*)self->mUnk38;
    if (v22 != 0) {
        HeapFree(v22);
    }
    u8* v29 = (u8*)self->mUnk28;
    if (v29 != 0) {
        HeapFree(v29);
    }
    u8* v36 = (u8*)self->mUnk18;
    if (v36 != 0) {
        HeapFree(v36);
        return;
    }
}
