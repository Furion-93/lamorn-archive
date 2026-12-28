// Forwards to Fn_71001B5378 for a part of a larger target: the offset, from the start of the part or from its current
// place, becomes one from the start of the target. Names are guesses.
#include "types.h"

struct Result {
    u8 mData[0x18];
};
struct Opts {
    u64 v[4];
};
Result Run1B5378(void* a0, u64 a1, u64 a2, u64 a3, u32 mode, u64 offset, u32 a6, u32 a7, Opts opts,
                 void* extra) __asm__("Fn_71001B5378");

// what an offset counts from
enum OffsetMode : u32 { kFromStart = 0, kFromCurrent = 1 };  // others: the start, without the offset

struct Object {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual u64 GetCurrentOffset();  // 0x38

    void* mTarget;  // 0x08
    u64 mUnk10;     // 0x10
    u64 mStart;     // 0x18, in the target

    Result Run(u64 a1, u64 a2, u64 a3, u32 mode, u64 offset, u32 a6, u32 a7)
        __asm__("_ZN9ObjBA5AD43RunEmmmjmjj");  // 0x7100BA5AD4
};

// 0x7100BA5AD4
Result Object::Run(u64 a1, u64 a2, u64 a3, u32 mode, u64 offset, u32 a6, u32 a7) {
    u64 start = mStart;
    if (mode != kFromStart) {
        if (mode == kFromCurrent)  // cold
            offset = GetCurrentOffset() + offset;  // cold
        else
            offset = 0;  // cold
    }
    return Run1B5378(mTarget, a1, a2, a3, kFromStart, offset + start, a6, a7, Opts{}, nullptr);  // hot 20000
}
