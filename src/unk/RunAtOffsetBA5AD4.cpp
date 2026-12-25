// Forwards to Fn_71001B5378 with the source offset made absolute: relative to the object's base, to
// the base plus what the virtual 0x38 reports, or the base alone. Names are guesses.
#include "types.h"

struct ResultBA5AD4 {
    u8 mData[0x18];
};
struct Opts1B5378 {
    u64 v[4];
};
ResultBA5AD4 Run1B5378(void* a0, u64 a1, u64 a2, u64 a3, u32 mode, u64 offset, u32 a6, u32 a7, Opts1B5378 opts,
                       void* extra) __asm__("Fn_71001B5378");

struct ObjBA5AD4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual u64 GetOffset();  // 0x38
    void* mTarget;  // 0x08
    u64 mUnk10;
    u64 mBase;      // 0x18

    ResultBA5AD4 Run(u64 a1, u64 a2, u64 a3, u32 mode, u64 offset, u32 a6, u32 a7);  // 0x7100BA5AD4
};

// 0x7100BA5AD4
ResultBA5AD4 ObjBA5AD4::Run(u64 a1, u64 a2, u64 a3, u32 mode, u64 offset, u32 a6, u32 a7) {
    u64 base = mBase;
    if (mode != 0) {
        if (mode == 1)  // cold
            offset = GetOffset() + offset;  // cold
        else
            offset = 0;  // cold
    }
    return Run1B5378(mTarget, a1, a2, a3, 0, offset + base, a6, a7, Opts1B5378{}, nullptr);  // hot 20000
}
