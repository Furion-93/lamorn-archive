// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Obj87611C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x28];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xDC];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x10];
    u64 mUnk150;  // 0x150
};

void Fn_710087611C(Obj87611C* self) __asm__("Fn_710087611C");

// 0x710087611C
[[gnu::cold]] void Fn_710087611C(Obj87611C* self) {
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk58;
    if ((v0 != 0) ? (s32)v1 <= (s32)0xFFFFD8F0u : 0) {
        u8* v2 = (u8*)self->mUnk150;  // cold
        if (v2 != 0) {  // cold
            HeapFree(v2);
        }
        self->mUnk150 = 0;  // cold
    }
    u8* v9 = (u8*)self->mUnk138;
    if (v9 != 0) {
        HeapFree(v9);  // count 1
    }
    u64 v16 = self->mUnk28;
    if ((s32)DROP_REF_COUNT(v16) <= 0) {
        u64 v17 = self->mUnk28;  // cold
        u64 v19 = At<u64>(At<u64>(v17, 0), 0x8);  // cold
        ((u64 (*)(u64))v19)(v17);  // cold
        return;  // cold
    }
}
