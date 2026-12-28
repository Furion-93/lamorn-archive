// The value of a slot as a typed value (type 0): the slot's own count (+0x14 of the record) when it is
// positive, else what the owner's delegate (+0xD40) answers for the argument, 0 without an owner.
// Names are guesses.
#include "types.h"

// returned through x8 (it has a user-provided copy constructor)
struct TypedValue {
    u32 data;
    u32 type;
    TypedValue(const TypedValue& other);
};

TypedValue MakeValue(u32 v) __asm__("Fn_71004C69B0");  // 0x71004C69B0
s32 ReadCount(const void* p) __asm__("Fn_71009157B0");        // 0x71009157B0

struct Owner93DC40;
s32 CallOwner(Owner93DC40* owner, void* arg, s32 extra) __asm__("_ZN11Owner93DC404CallEPvS0_");

struct Record9FBF84 {
    u8 _00[0x14];
    u32 mCount;  // 0x14
};

struct Slots9FBF84 {
    u8 _000[0xD40];
    Owner93DC40* mOwner;  // 0xD40

    TypedValue SlotValue(void* arg, const Record9FBF84* rec)
        __asm__("_ZN11Slots9FBF849SlotValueEPvPK12Record9FBF84");  // 0x71009FBF84
};

// 0x71009FBF84
TypedValue Slots9FBF84::SlotValue(void* arg, const Record9FBF84* rec) {  // hot
    s32 v = ReadCount(&rec->mCount);
    if (v <= 0) {
        v = 0;
        if (mOwner)
            v = CallOwner(mOwner, arg, 0);
    }
    return MakeValue(v);
}
