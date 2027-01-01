// Arrays that keep their first elements inside themselves: taking elements out. Names are guesses.
#include "util/Opaque.h"
#include "util/SmallArray.h"

template <int Size>
struct alignas(8) Elem {
    u8 mBytes[Size];
};

using Items3DC4E8 = SmallArray<Elem<0x28>, 64>;
void EraseInline3DC4E8(void* items, Elem<0x28>* from, Elem<0x28>* to) __asm__("Fn_71003DB6D0");
void EraseHeap3DC4E8(void* heap, Elem<0x28>* from, Elem<0x28>* to) __asm__("Fn_71003DD66C");
void Erase3DC4E8(Items3DC4E8* self, Elem<0x28>* at) __asm__("Fn_71003DC4E8");

// 0x71003DC4E8: one element
void Erase3DC4E8(Items3DC4E8* self, Elem<0x28>* at) {
    u64 from = at - self->mItems, to = at + 1 - self->mItems;  // hot 100000
    self->mState.mCount += Opaque((s32)from - (s32)to);
    if (self->mState.mIsOnHeap) {
        EraseHeap3DC4E8(&self->mHeap, self->mHeap.mItems + from, self->mHeap.mItems + to);  // cold
        self->mItems = self->mHeap.mItems;  // cold
    } else {
        EraseInline3DC4E8(&self->mInline, self->mInline.Data() + from, self->mInline.Data() + to);
    }
}

using Items367C7C = SmallArray<Elem<0x48>, 8>;
void EraseInline367C7C(void* items, Elem<0x48>* from, Elem<0x48>* to) __asm__("Fn_7100367F08");
void EraseHeap367C7C(void* heap, Elem<0x48>* from, Elem<0x48>* to) __asm__("Fn_7100368648");
void Erase367C7C(Items367C7C* self, Elem<0x48>* first, Elem<0x48>* last) __asm__("Fn_7100367C7C");

// 0x7100367C7C
void Erase367C7C(Items367C7C* self, Elem<0x48>* first, Elem<0x48>* last) {
    s64 from = first - self->mItems, to = last - self->mItems;
    self->mState.mCount += Opaque((s32)from - (s32)to);
    if (!self->mState.mIsOnHeap) {
        EraseInline367C7C(&self->mInline, self->mInline.Data() + from, self->mInline.Data() + to);
    } else {
        EraseHeap367C7C(&self->mHeap, self->mHeap.mItems + from, self->mHeap.mItems + to);  // cold
        self->mItems = self->mHeap.mItems;  // cold
    }
}

using Items7652EC = SmallArray<Elem<0x48>, 20>;
void EraseInline7652EC(void* items, Elem<0x48>* from, Elem<0x48>* to) __asm__("Fn_710076538C");
void EraseHeap7652EC(void* heap, Elem<0x48>* from, Elem<0x48>* to) __asm__("Fn_7100765620");
void Erase7652EC(Items7652EC* self, Elem<0x48>* first, Elem<0x48>* last) __asm__("Fn_71007652EC");

// 0x71007652EC
void Erase7652EC(Items7652EC* self, Elem<0x48>* first, Elem<0x48>* last) {
    s64 from = first - self->mItems, to = last - self->mItems;
    self->mState.mCount += Opaque((s32)from - (s32)to);
    if (!self->mState.mIsOnHeap) {
        EraseInline7652EC(&self->mInline, self->mInline.Data() + from, self->mInline.Data() + to);
    } else {
        EraseHeap7652EC(&self->mHeap, self->mHeap.mItems + from, self->mHeap.mItems + to);  // cold
        self->mItems = self->mHeap.mItems;  // cold
    }
}

using Items8814E8 = SmallArray<Elem<0x108>, 5>;
void EraseInline8814E8(void* items, Elem<0x108>* from, Elem<0x108>* to) __asm__("Fn_7100881588");
void EraseHeap8814E8(void* heap, Elem<0x108>* from, Elem<0x108>* to) __asm__("Fn_71008817E4");
void Erase8814E8(Items8814E8* self, Elem<0x108>* first, Elem<0x108>* last) __asm__("Fn_71008814E8");

// 0x71008814E8
void Erase8814E8(Items8814E8* self, Elem<0x108>* first, Elem<0x108>* last) {
    s64 from = first - self->mItems, to = last - self->mItems;
    self->mState.mCount += Opaque((s32)from - (s32)to);
    if (!self->mState.mIsOnHeap) {
        EraseInline8814E8(&self->mInline, self->mInline.Data() + from, self->mInline.Data() + to);
    } else {
        EraseHeap8814E8(&self->mHeap, self->mHeap.mItems + from, self->mHeap.mItems + to);  // cold
        self->mItems = self->mHeap.mItems;  // cold
    }
}

using Items131686C = SmallArray<Elem<0x18>, 3>;
void EraseInline131686C(void* items, Elem<0x18>* from, Elem<0x18>* to) __asm__("Fn_7101316904");
void EraseHeap131686C(void* heap, Elem<0x18>* from, Elem<0x18>* to) __asm__("Fn_7100B37054");
void Erase131686C(Items131686C* self, Elem<0x18>* first, Elem<0x18>* last) __asm__("Fn_710131686C");

// 0x710131686C
void Erase131686C(Items131686C* self, Elem<0x18>* first, Elem<0x18>* last) {
    s64 from = first - self->mItems, to = last - self->mItems;
    self->mState.mCount += Opaque((s32)from - (s32)to);
    if (self->mState.mIsOnHeap) {
        EraseHeap131686C(&self->mHeap, self->mHeap.mItems + from, self->mHeap.mItems + to);
        self->mItems = self->mHeap.mItems;
    } else {
        EraseInline131686C(&self->mInline, self->mInline.Data() + from, self->mInline.Data() + to);
    }
}

using Items89F60 = SmallArray<Elem<0x90>, 5>;
void EraseInline89F60(void* items, Elem<0x90>* from, Elem<0x90>* to) __asm__("_ZN18InlineOwnerRecords5EraseEP13OwnerRecord90S1_");
void EraseHeap89F60(void* heap, Elem<0x90>* from, Elem<0x90>* to) __asm__("_ZN17OwnerRecordVector5EraseEP13OwnerRecord90S1_");
Elem<0x90>* Erase89F60(Items89F60* self, Elem<0x90>* first, Elem<0x90>* last) __asm__("Fn_7100089F60");

// 0x7100089F60
Elem<0x90>* Erase89F60(Items89F60* self, Elem<0x90>* first, Elem<0x90>* last) {
    s64 from = first - self->mItems, to = last - self->mItems;
    self->mState.mCount += Opaque((s32)from - (s32)to);
    Elem<0x90>* at;
    if (self->mState.mIsOnHeap) {
        at = self->mHeap.mItems + from;
        EraseHeap89F60(&self->mHeap, at, self->mHeap.mItems + to);
        self->mItems = self->mHeap.mItems;
    } else {
        Elem<0x90>* end = self->mInline.Data() + to;  // cold
        at = self->mInline.Data() + from;  // cold
        EraseInline89F60(Opaque(&self->mInline), at, end);  // cold
    }
    return at;
}

using Items7C0580 = SmallArray<Elem<0x58>, 36>;
void EraseInline7C0580(void* items, Elem<0x58>* from, Elem<0x58>* to) __asm__("Fn_7100F00DC4");
void EraseHeap7C0580(void* heap, Elem<0x58>* from, Elem<0x58>* to) __asm__("Fn_7100F00CF4");
Elem<0x58>* Erase7C0580(Items7C0580* self, Elem<0x58>* first, Elem<0x58>* last) __asm__("Fn_71007C0580");

// 0x71007C0580
Elem<0x58>* Erase7C0580(Items7C0580* self, Elem<0x58>* first, Elem<0x58>* last) {
    s64 from = first - self->mItems, to = last - self->mItems;
    self->mState.mCount += Opaque((s32)from - (s32)to);
    Elem<0x58>* at;
    if (self->mState.mIsOnHeap) {
        at = self->mHeap.mItems + from;
        EraseHeap7C0580(&self->mHeap, at, self->mHeap.mItems + to);
        self->mItems = self->mHeap.mItems;
    } else {
        Elem<0x58>* end = self->mInline.Data() + to;  // cold
        at = self->mInline.Data() + from;  // cold
        EraseInline7C0580(Opaque(&self->mInline), at, end);  // cold
    }
    return at;
}
