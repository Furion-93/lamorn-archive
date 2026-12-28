// Destructor body: the slot reference at +0x78 when it is set (flag +0x90), the shared pointer array
// at +0x40, the owned object at +0x38 (deleted through its virtual +0x08), then the base
// (Fn_71002ED5C4, tail call). Three identical copies (D). Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct SlotEntryRef;
struct SharedPtrSmallArray;
void ReleaseSlotEntryRef(SlotEntryRef* r);  // 0x71001DD0B4
void DestroySharedPtrSmallArray(SharedPtrSmallArray* a);  // 0x7100379858
void DestroyComponent(u8* self) __asm__("Fn_71002ED5C4");

struct Object {
    u8 unk00[0x38];
    OwnedObject* mOwned;  // 0x38
    u8 mArray[0x38];      // 0x40, SharedPtrSmallArray
    u8 mSlotRef[0x18];    // 0x78
    u8 mHasSlotRef;       // 0x90
};

void Dtor(Object* self) __asm__("Fn_7100BD4E0C");
// 0x7100BD4E0C
void Dtor(Object* self) {  // hot
    if (self->mHasSlotRef)
        ReleaseSlotEntryRef((SlotEntryRef*)self->mSlotRef);  // warm 1
    DestroySharedPtrSmallArray((SharedPtrSmallArray*)self->mArray);
    if (OwnedObject* o = self->mOwned) {
        self->mOwned = nullptr;  // warm 2
        o->Delete();  // warm 2
    }
    DestroyComponent((u8*)self);
}
