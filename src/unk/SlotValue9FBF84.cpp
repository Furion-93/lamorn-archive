// The value of a slot as a typed value (type 0): the slot's own count (+0x14 of the record) when it is
// positive, else what the owner's delegate (+0xD40) answers for the argument, 0 without an owner.
// Names are guesses.
#include "types.h"

// returned through x8 (it has a user-provided copy constructor)
struct TypedValue9FBF84 {
    u32 data;
    u32 type;
    TypedValue9FBF84(const TypedValue9FBF84& other);
};

TypedValue9FBF84 MakeValue4C69B0(u32 v) __asm__("Fn_71004C69B0");  // 0x71004C69B0
s32 ReadCount9157B0(const void* p) __asm__("Fn_71009157B0");        // 0x71009157B0

struct Owner93DC40;
s32 CallOwner9FBF84(Owner93DC40* owner, void* arg, s32 extra) __asm__("_ZN11Owner93DC404CallEPvS0_");

struct Record9FBF84 {
    u8 _00[0x14];
    u32 mCount;  // 0x14
};

struct Slots9FBF84 {
    u8 _000[0xD40];
    Owner93DC40* mOwner;  // 0xD40

    TypedValue9FBF84 SlotValue(void* arg, const Record9FBF84* rec);  // 0x71009FBF84
};

// 0x71009FBF84
TypedValue9FBF84 Slots9FBF84::SlotValue(void* arg, const Record9FBF84* rec) {  // hot
    s32 v = ReadCount9157B0(&rec->mCount);
    if (v <= 0) {
        v = 0;
        if (mOwner)
            v = CallOwner9FBF84(mOwner, arg, 0);
    }
    return MakeValue4C69B0(v);
}
