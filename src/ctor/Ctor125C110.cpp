// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");

struct Obj125C110 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
};

void Get125C110(Obj125C110* self, u8* a1);

// 0x710125C110
void Get125C110(Obj125C110* self, u8* a1) {
    u32 v0 = self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = v0 & 0xF8u;
    if (v1 != 0) {
        u32 v2 = self->mUnk80;
        u32 t1 = (u32)(((t0 == 0xD8u) ? (u32)(v2 + 1) != 0 : 0) ? 1 : 0);
        ((void (*)(u64, void*, u64))VtableEntry(v1, 0x10))(v1, (u8*)self + 0x40, (u64)t1);
    }
    u64 v6 = At<u64>(self->mUnk20, 0x90);
    u64 v7 = At<u64>(v6, 0x4038);
    u64 v8 = At<u64>(v6, 0x4030);
    ADD_REF_COUNT(v7);
    if (v8 != 0) {
        u8* early1 = (u8*)a1 + 0x38;
        u64 r1 = GetSlot900490(v8, 5);
        if (t0 != 0xD8u) {
            ((u64 (*)(u64, void*))VtableEntry(r1, 0x38))(r1, self);
        } else {
            ((u64 (*)(u64, void*, void*, u64))VtableEntry(r1, 0x40))(r1, early1, self, 1);
        }
    }
    if ((s32)DROP_REF_COUNT(v7) <= 0) {
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
        return;
    }
}
