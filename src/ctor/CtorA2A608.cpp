// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA2A608 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

struct Arg1_A2A608 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100A2A608(ObjA2A608* self, Arg1_A2A608* a1) __asm__("Fn_7100A2A608");

// 0x7100A2A608
void Fn_7100A2A608(ObjA2A608* self, Arg1_A2A608* a1) {
    u64 v0 = a1->mUnk00;
    a1->mUnk00 = 0;
    u64 v1 = self->mUnk00;
    if (v1 != v0) {
        self->mUnk00 = v0;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    u64 v4 = a1->mUnk08;
    a1->mUnk08 = 0;
    u64 v5 = self->mUnk08;
    if (v5 != v4) {
        self->mUnk08 = v4;
        if (v5 != 0) {
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
        }
    }
    u64 v8 = a1->mUnk10;
    a1->mUnk10 = 0;
    u64 v9 = self->mUnk10;
    if (v9 != v8) {
        self->mUnk10 = v8;
        if (v9 != 0) {
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
        }
    }
    u64 v12 = a1->mUnk18;
    a1->mUnk18 = 0;
    u64 v13 = self->mUnk18;
    if (v13 != v12) {
        self->mUnk18 = v12;
        if (v13 != 0) {
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
        }
    }
    u64 v16 = a1->mUnk20;
    a1->mUnk20 = 0;
    u64 v17 = self->mUnk20;
    if (v17 != v16) {
        self->mUnk20 = v16;
        if (v17 != 0) {
            ((void (*)(u64))VtableEntry(v17, 0x8))(v17);
        }
    }
    u64 v20 = a1->mUnk28;
    a1->mUnk28 = 0;
    u64 v21 = self->mUnk28;
    if (v21 != v20) {
        self->mUnk28 = v20;
        if (v21 != 0) {
            ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
        }
    }
    u64 v24 = a1->mUnk30;
    a1->mUnk30 = 0;
    u64 v25 = self->mUnk30;
    if (v25 != v24) {
        self->mUnk30 = v24;
        if (v25 != 0) {
            ((void (*)(u64))VtableEntry(v25, 0x8))(v25);
        }
    }
    u64 v28 = a1->mUnk38;
    a1->mUnk38 = 0;
    u64 v29 = self->mUnk38;
    if (v29 != v28) {
        self->mUnk38 = v28;
        if (v29 != 0) {
            ((void (*)(u64))VtableEntry(v29, 0x8))(v29);
        }
    }
    u64 v32 = a1->mUnk40;
    a1->mUnk40 = 0;
    u64 v33 = self->mUnk40;
    if (v33 != v32) {
        self->mUnk40 = v32;
        if (v33 != 0) {
            ((void (*)(u64))VtableEntry(v33, 0x8))(v33);
        }
    }
}
