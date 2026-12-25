// Fills a list of items (Init3DFBBC), then caches the product of their counts (+0x24), the sum of
// the counts and the sum of their flag bytes (+0x2C), fills a second list (Fn_71003E19C0) and lets
// every item of kind 1 register itself in the list at +0x30. Names are guesses.
// Status M: the original tests the count only once for the three sums; here each loop keeps its own guard.
// REAL-EQUAL on hand-made states (tools/synth/Init3E019C.py, --no-step-in), 100 % covered; registering
// kind 2 and a wrong sum are caught (DIFFERENT).
#include "types.h"

struct Item3E019C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void Register(void* list);  // +0x48
    u8 _08[0x20 - 0x08];
    u32 mKind;   // 0x20
    u32 mCount;  // 0x24
    u8 _28[4];
    u8 mFlags;   // 0x2C
};

struct Entry3E019C {
    Item3E019C* mItem;
    u64 mUnk08;
};

struct List3E019C {
    u64 mUnk00;
    u64 mUnk08;
};

struct Obj3E019C {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Entry3E019C* mData;    // 0x08
    u64 mProduct;          // 0x10
    u32 mSum;              // 0x18
    u16 mFlagSum;          // 0x1C
    List3E019C mSecond;    // 0x20
    List3E019C mRegistered;  // 0x30
};

void FillItems3E019C(Obj3E019C* self, u8* src) __asm__("_Z10Init3DFBBCP9Obj3DFBBCPh");
void FillSecond3E019C(List3E019C* list, u8* src) __asm__("Fn_71003E19C0");

void Init3E019C(Obj3E019C* self, u8* src) __asm__("fn_71003E019C");

// 0x71003E019C
void Init3E019C(Obj3E019C* self, u8* src) {  // hot
    self->mCount = 0;
    self->mCapacity = 0;
    self->mData = nullptr;
    FillItems3E019C(self, src);
    Entry3E019C* begin = self->mData;
    Entry3E019C* end = begin + self->mCount;
    u64 product = 1;
    #pragma nounroll
    for (Entry3E019C* it = begin; it != end; ++it)  // count 2000
        product *= it->mItem->mCount;  // count 2000
    self->mProduct = product;
    u32 sum = 0;
    #pragma nounroll
    for (Entry3E019C* it = begin; it != end; ++it)  // count 2000
        sum += it->mItem->mCount;  // count 2000
    self->mSum = sum;
    u16 flags = 0;
    #pragma nounroll
    for (Entry3E019C* it = begin; it != end; ++it)  // count 2000
        flags += it->mItem->mFlags;  // count 2000
    self->mFlagSum = flags;
    self->mSecond = {};
    FillSecond3E019C(&self->mSecond, src);
    self->mRegistered = {};
    #pragma nounroll
    for (Entry3E019C *it = self->mData, *end = it + self->mCount; it != end; ++it)  // count 2000
        if (it->mItem->mKind == 1)  // count 2000
            it->mItem->Register(&self->mRegistered);  // count 2000
}
