#pragma once
// A reference with the kind of what it names. Names are guesses.
#include "types.h"

// {id, kind}: returned through memory (not trivially destructible), as in SlotRefSetA5B6E8.cpp
struct KindRef {
    u32 mId;
    u32 mKind;
    ~KindRef() {}
};

u32 KindRefId(const KindRef* ref) __asm__("Fn_710054FF1C");  // 0 = empty
KindRef MakeKind4Ref(u32 id) __asm__("Fn_71006B9CA4");

struct KindRefSlots {
    u32 unk00;
    KindRef mSlots[1];  // 0x04
};
