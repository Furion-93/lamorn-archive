// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100134DDC(u64, void*, u64) __asm__("Fn_7100134DDC");
Result Fn_7100A1E3B0(void*) __asm__("Fn_7100A1E3B0");
Result InitA1E420() __asm__("_Z10InitA1E420P9ObjA1E420");

struct ObjA1E0E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_7100A1E0E4(ObjA1E0E4* self) __asm__("Fn_7100A1E0E4");

// 0x7100A1E0E4
void Fn_7100A1E0E4(ObjA1E0E4* self) {
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc0[0x10];
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0;
    self->mUnk08 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk10 = 0;
    self->mUnk18 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk20 = 0;
    self->mUnk28 = v0;
    ADD_REF_COUNT(v0);
    At<u64>(loc10, 0) = 1;
    At<u32>(loc10, 0x8) = 1;
    new (loc10 + 0x10) Result(Fn_7100A1E3B0(loc10));
    if (self->mUnk00 != At<u64>(loc10, 0x10)) {
        if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {
            u64 v4 = self->mUnk08;  // cold
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
        u64 v7 = At<u64>(loc10, 0x10);
        u64 v8 = At<u64>(loc10, 0x18);
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = v0;
        self->mUnk00 = v7;
        self->mUnk08 = v8;
        ADD_REF_COUNT(v0);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x18)) <= 0) {
        u64 v10 = At<u64>(loc10, 0x18);  // cold
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
    }
    At<u64>(loc10, 0) = 0x100000002;
    At<u32>(loc10, 0x8) = 1;
    new (loc10 + 0x10) Result(Fn_7100A1E3B0(loc10));
    if (self->mUnk10 != At<u64>(loc10, 0x10)) {
        if ((s32)DROP_REF_COUNT(self->mUnk18) <= 0) {
            u64 v16 = self->mUnk18;  // cold
            ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // cold
        }
        u64 v19 = At<u64>(loc10, 0x10);
        u64 v20 = At<u64>(loc10, 0x18);
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = v0;
        self->mUnk10 = v19;
        self->mUnk18 = v20;
        ADD_REF_COUNT(v0);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x18)) <= 0) {
        u64 v22 = At<u64>(loc10, 0x18);  // cold
        ((void (*)(u64))VtableEntry(v22, 0x8))(v22);  // cold
    }
    u64 v25 = self->mUnk00;
    At<u64>(loc10, 0x10) = 0x1C800000320;
    At<u64>(loc10, 0x18) = 0x100000001;
    Fn_7100134DDC(v25, loc10 + 0x10, 0xE);
    u64 v26 = self->mUnk10;
    At<u64>(loc10, 0) = 0x3900000064;
    At<u64>(loc10, 0x8) = 0x100000040;
    Fn_7100134DDC(v26, loc10, 0xE);
    new (loc0) Result(InitA1E420());
    if (self->mUnk20 != At<u64>(loc0, 0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk28) <= 0) {
            u64 v30 = self->mUnk28;  // cold
            ((void (*)(u64))VtableEntry(v30, 0x8))(v30);  // cold
        }
        u64 v33 = At<u64>(loc0, 0);
        u64 v34 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0) = 0;
        At<u64>(loc0, 0x8) = v0;
        self->mUnk20 = v33;
        self->mUnk28 = v34;
        ADD_REF_COUNT(v0);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v36 = At<u64>(loc0, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v36, 0x8))(v36);  // cold
    }
}
