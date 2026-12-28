// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009742F0(u64, u64, u64, u64, void*) __asm__("Fn_71009742F0");

struct ObjCDE2EC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA60];
    u64 mUnkA88;  // 0xA88
    u8 mPadA90[0x30];
    u32 mUnkAC0;  // 0xAC0
    u8 mPadAC4[0x2C];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x8];
    u64 mUnkB00;  // 0xB00
    u8 mPadB08[0x40];
    u64 mUnkB48;  // 0xB48
    u8 mPadB50[0x38];
    u64 mUnkB88;  // 0xB88
    u8 mPadB90[0x38];
    u64 mUnkBC8;  // 0xBC8
};

void InitCDE2EC(ObjCDE2EC* self, u64 a1) __asm__("_Z10InitCDE2ECP9ObjCDE2ECm");

// 0x7100CDE2EC
void InitCDE2EC(ObjCDE2EC* self, u64 a1) {
    Fn_71009742F0(a1, self->mUnk20, 2, 0xD, self);
    if (u64 owner = self->mUnkA88)
        ((void (*)(u64, void*))VtableEntry(owner, 8))(owner, (u8*)self + 0xA80);
    self->mUnkA88 = 0;
    if (u64 owner = self->mUnkB48)
        ((void (*)(u64, void*))VtableEntry(owner, 8))(owner, (u8*)self + 0xB40);
    self->mUnkB48 = 0;
    if (u64 owner = self->mUnkB88)
        ((void (*)(u64, void*))VtableEntry(owner, 8))(owner, (u8*)self + 0xB80);
    self->mUnkB88 = 0;
    if (u64 owner = self->mUnkBC8)
        ((void (*)(u64, void*))VtableEntry(owner, 8))(owner, (u8*)self + 0xBC0);
    self->mUnkBC8 = 0;
    u64* it = (u64*)((u8*)self + 0xAC8);
    for (u64* end = it + (s32)self->mUnkAC0; it != end; ++it) {  // count 20000
        u64 item = *it;  // count 20000
        if (item != 0) {  // count 20000
            *it = 0;  // count 300
            ((void (*)(u64))VtableEntry(item, 8))(item);  // count 300
        }
    }
    if (u64 first = self->mUnkAF0) {
        self->mUnkAF0 = 0;  // cold
        ((void (*)(u64))VtableEntry(first, 8))(first);  // cold
    }
    if (u64 second = self->mUnkB00) {
        self->mUnkB00 = 0;  // cold
        ((void (*)(u64))VtableEntry(second, 8))(second);  // cold
    }
}
