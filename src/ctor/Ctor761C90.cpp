// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Vtable_71017B3EB8[] __asm__("g_71017B3EB8");
void Fn_71004ECE60(void*) __asm__("Fn_71004ECE60");
void Fn_7100761D3C(u64, void*) __asm__("Fn_7100761D3C");

struct Obj761C90 {
    u8 mPad00[0x18];
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
};

u64 Init761C90(Obj761C90* self, u64 a1);

// 0x7100761C90
u64 Init761C90(Obj761C90* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x48) = 0;
    At<void*>(frame, 0) = Vtable_71017B3EB8;
    u32 v0 = self->mUnk1C;
    At<u64>(frame, 0x8) = a1;
    At<void*>(frame, 0x10) = self;
    u32 t0 = v0 * 0x68u;
    u32 v1 = self->mUnk18;
    At<u64>(frame, 0x28) = 0;
    At<u64>(frame, 0x30) = 0;
    At<u32>(frame, 0x20) = t0;
    At<u32>(frame, 0x24) = v1 << 3;
    u32 v2 = self->mUnk30;
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x40) = 0;
    At<u32>(frame, 0x18) = ((t0 + (v1 << 3)) + (v2 << 4)) + 0x78u;
    At<u32>(frame, 0x1C) = 0x78;
    Fn_71004ECE60(frame);
    ((void (*)(void*))VtableEntry(frame, 0x10))(frame);
    u64 v5 = At<u64>(frame, 0x28);
    Fn_7100761D3C(v5, frame);
    u32 r3 = ((u32 (*)(u64))VtableEntry(v5, 0x58))(v5);
    u64 t5 = (u64)(((u32)((u32)r3 & 1) != 0) ? v5 : 0);
    return t5;
}
