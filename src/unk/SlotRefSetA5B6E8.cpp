// Fills an empty slot of an array of 8-byte references (at +4 of the owner) with a reference of
// kind 4 to the given id. 4 identical copies (D). Names are guesses. Status M: the original keeps the
// slot address (+4 added) in x19; here the base stays in x20 and the store folds the +4.
#include "types.h"

// {id, kind}: returned through memory (not trivially destructible)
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

void FillSlotA5B6E8(KindRefSlots* self, u32 index, u32 id) __asm__("Fn_7100A5B6E8");
// 0x7100A5B6E8
void FillSlotA5B6E8(KindRefSlots* self, u32 index, u32 id) {
    KindRef* slot = &self->mSlots[index];
    if (!KindRefId(slot))
        *slot = MakeKind4Ref(id);  // hot
}
