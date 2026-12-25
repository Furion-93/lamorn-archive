// Destructor body: the slot reference at +0x78 when it is set (flag +0x90), the shared pointer array
// at +0x40, the owned object at +0x38 (deleted through its virtual +0x08), then the base
// (Fn_71002ED5C4, tail call). Three identical copies (D). Names are guesses.
#include "types.h"

struct SlotEntryRef;
struct SharedPtrSmallArray;
void ReleaseSlotEntryRef(SlotEntryRef* r);  // 0x71001DD0B4
void DestroySharedPtrSmallArray(SharedPtrSmallArray* a);  // 0x7100379858
void DtorBase2ED5C4(u8* self) __asm__("Fn_71002ED5C4");

struct OwnedBD4E0C {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct ObjBD4E0C {
    u8 unk00[0x38];
    OwnedBD4E0C* mOwned;          // 0x38
    u8 mArray[0x38];              // 0x40, SharedPtrSmallArray
    u8 mSlotRef[0x18];            // 0x78
    u8 mHasSlotRef;               // 0x90
};

void DtorBD4E0C(ObjBD4E0C* self) __asm__("Fn_7100BD4E0C");
// 0x7100BD4E0C
void DtorBD4E0C(ObjBD4E0C* self) {  // hot
    if (self->mHasSlotRef)
        ReleaseSlotEntryRef((SlotEntryRef*)self->mSlotRef);  // warm 1
    DestroySharedPtrSmallArray((SharedPtrSmallArray*)self->mArray);
    if (OwnedBD4E0C* o = self->mOwned) {
        self->mOwned = nullptr;  // warm 2
        o->Delete();  // warm 2
    }
    DtorBase2ED5C4((u8*)self);
}
