// Destructors of the AppResUnk18 members that only have their sizes in res/AppResources.h.
#include "res/AppResources.h"

// count, capacity, items
struct AppResArrayView {
    s32 mCount;
    s32 mCapacity;
    u8* mItems;
};

void DestroyAppResUnk18Items(u8* begin, u8* end) __asm__("Fn_710030DB10");       // 0x710030DB10, 0x18 byte items
void DestroyAppResUnk18BaseItems(u8* begin, u8* end) __asm__("Fn_71006FDCE0");   // 0x71006FDCE0, 0x50 byte items

// 0x7100EA5138
AppResUnk18Unk10::~AppResUnk18Unk10() {
    AppResArrayView* self = reinterpret_cast<AppResArrayView*>(this);
    DestroyAppResUnk18Items(self->mItems, self->mItems + (s64)self->mCount * 0x18);
    Free(self->mItems);
}

// 0x71006FDCAC
AppResUnk18Base::~AppResUnk18Base() {
    AppResArrayView* self = reinterpret_cast<AppResArrayView*>(this);
    DestroyAppResUnk18BaseItems(self->mItems, self->mItems + (s64)self->mCount * 0x50);
    Free(self->mItems);
}

// 0x7100BB3BF0: three heap buffers and two references
AppResUnk18Unk48Item::~AppResUnk18Unk48Item() {}  // inline ~TRef
