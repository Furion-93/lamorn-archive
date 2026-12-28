// Fills an empty slot of an array of 8-byte references (at +4 of the owner) with a reference of
// kind 4 to the given id. 4 identical copies (D). Names are guesses. Status M: the original keeps the
// slot address (+4 added) in x19; here the base stays in x20 and the store folds the +4.
#include "types.h"
#include "unk/KindRef.h"

void FillSlot(KindRefSlots* self, u32 index, u32 id) __asm__("Fn_7100A5B6E8");
// 0x7100A5B6E8
void FillSlot(KindRefSlots* self, u32 index, u32 id) {
    KindRef* slot = &self->mSlots[index];
    if (!KindRefId(slot))
        *slot = MakeKind4Ref(id);  // hot
}
