// A deleting destructor that runs the object's destructor through vtable slot +0x10 and frees it on
// its heap (shared by many classes). Names are guesses.
#include "util/Heap.h"

class SlotDestroyed {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Destroy();  // +0x10
};

void DeleteViaSlot(SlotDestroyed* obj);  // 0x7100D510D8 (29 exact copies)

// 0x7100D510D8
void DeleteViaSlot(SlotDestroyed* obj) {
    obj->Destroy();
    HeapFree(obj);
}
