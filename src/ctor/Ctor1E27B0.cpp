// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710061D6C8(u64, void*) __asm__("Fn_710061D6C8");

struct Obj1E27B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xF8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

struct Ret1E27B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1E27B0 Fn_71001E27B0(Obj1E27B0* self, u64 a1) __asm__("Fn_71001E27B0");

// 0x71001E27B0
Ret1E27B0 Fn_71001E27B0(Obj1E27B0* self, u64 a1) {
    Ret1E27B0 ret;
    if (At<u8>(self->mUnk08, 0x210) != 0) {
        Obj1E27B0* owner = self;  // cold
        asm("" : "+r"(owner));  // cold
        EntityBase* e = ((EntityWorld*)a1)->mEntries[self->mUnk1C & 0x1FFFF].mEntity;  // cold
        e->GetTypeId();  // cold
        new (&ret) Result(Fn_710061D6C8((u64)e, (u8*)owner->mUnk08 + 0xF4));  // cold
        return ret;  // cold
    }
    u64 object = self->mUnk118;
    u64 shared = self->mUnk120;
    ret.mUnk00 = object;
    ret.mUnk08 = shared;
    ADD_REF_COUNT(shared);
    return ret;
}
