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
AppResUnk18Unk48Item::~AppResUnk18Unk48Item() {
    u8* self = reinterpret_cast<u8*>(this);
    Free(*reinterpret_cast<void**>(self + 0xF8));
    Free(*reinterpret_cast<void**>(self + 0xC0));
    Free(*reinterpret_cast<void**>(self + 0xB0));
    reinterpret_cast<TRef<RefCounted>*>(self + 0xA0)->~TRef();  // inline ~TRef
    reinterpret_cast<TRef<RefCounted>*>(self + 0x90)->~TRef();  // inline ~TRef
}
