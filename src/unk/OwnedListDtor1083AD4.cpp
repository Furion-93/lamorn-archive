// Destructors of objects that keep a heap array of optionally owned entries (+0x18 count, +0x20
// data): owned entries are deleted, the array is freed, then the base part drops its reference
// (+0x10). Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

class OwnedEntryObj1083AD4 {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedEntry1083AD4 {
    bool mOwned;                  // 0x00
    OwnedEntryObj1083AD4* mObj;   // 0x08
};

struct OwnedList1083AD4 {
    void* mVtbl;                  // 0x00
    u8 unk08[0x08];
    RefCounted* mRef;             // 0x10
    s32 mCount;                   // 0x18
    OwnedEntry1083AD4* mEntries;  // 0x20
};

extern u8 g_71017E3790[];  // 0x71017E3790, base vtable (+0x10)
extern u8 g_71017E6328[];  // 0x71017E6328, vtables (+0x10)
extern u8 g_71017E7908[];  // 0x71017E7908
extern u8 g_71017E80E8[];  // 0x71017E80E8

template <u8* Vtbl>
[[gnu::always_inline]] inline void DestroyOwnedList(OwnedList1083AD4* self) {
    OwnedEntry1083AD4* entries = self->mEntries;
    self->mVtbl = Vtbl;
    OwnedEntry1083AD4* end = entries + self->mCount;
    for (OwnedEntry1083AD4* e = entries; e != end; ++e) {  // count 10000
        if (e->mOwned && e->mObj)  // count 10000
            e->mObj->Delete();  // count 1000
    }
    if (self->mEntries)
        HeapFree(self->mEntries);  // cold
    self->mVtbl = g_71017E3790;
    if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRef->Destroy();  // cold
}

void DestroyOwnedList1083AD4(OwnedList1083AD4* self);  // 0x7101083AD4
void DestroyOwnedList10920AC(OwnedList1083AD4* self);  // 0x71010920AC
void DestroyOwnedList1097280(OwnedList1083AD4* self);  // 0x7101097280

// 0x7101083AD4
void DestroyOwnedList1083AD4(OwnedList1083AD4* self) {  // hot
    DestroyOwnedList<g_71017E6328>(self);  // inline DestroyOwnedList
}

// 0x71010920AC
void DestroyOwnedList10920AC(OwnedList1083AD4* self) {  // hot
    DestroyOwnedList<g_71017E7908>(self);  // inline DestroyOwnedList
}

// 0x7101097280
void DestroyOwnedList1097280(OwnedList1083AD4* self) {  // hot
    DestroyOwnedList<g_71017E80E8>(self);  // inline DestroyOwnedList
}
