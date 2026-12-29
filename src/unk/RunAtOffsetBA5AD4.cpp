// Forwards to Fn_71001B5378 for a part of a larger target: the offset, from the start of the part or from its current
// place, becomes one from the start of the target. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Result {
    u8 mData[0x18];
};
struct Opts {
    u64 v[4];
};
Result RunOn(void* target, u64 unk1, u64 unk2, u64 unk3, u32 mode, u64 offset, u32 unk6, u32 unk7, Opts opts,
                 void* extra) __asm__("Fn_71001B5378");

// what an offset counts from
enum OffsetMode : u32 { kFromStart = 0, kFromCurrent = 1 };  // others: the start, without the offset

struct Object : VirtualSlots<7> {
    virtual u64 GetCurrentOffset();  // 0x38

    void* mTarget;  // 0x08
    u64 mUnk10;     // 0x10
    u64 mStart;     // 0x18, in the target

    Result Run(u64 unk1, u64 unk2, u64 unk3, u32 mode, u64 offset, u32 unk6, u32 unk7)
        __asm__("_ZN9ObjBA5AD43RunEmmmjmjj");  // 0x7100BA5AD4
};

// 0x7100BA5AD4
Result Object::Run(u64 unk1, u64 unk2, u64 unk3, u32 mode, u64 offset, u32 unk6, u32 unk7) {
    u64 start = mStart;
    if (mode != kFromStart) {
        if (mode == kFromCurrent)  // cold
            offset = GetCurrentOffset() + offset;  // cold
        else
            offset = 0;  // cold
    }
    return RunOn(mTarget, unk1, unk2, unk3, kFromStart, offset + start, unk6, unk7, Opts{}, nullptr);  // hot 20000
}
