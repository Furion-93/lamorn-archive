// Small functions that walk arrays of records. Names are guesses.
#include "types.h"

void Free(void* p) __asm__("_Z4FreePv");  // 0x7100002A38

template <class T>
struct CountedItems {
    s32 mCount;  // 0x00
    T* mItems;   // 0x08

    T* begin() { return mItems; }
    T* end() { return mItems + mCount; }
};

struct Listened07F560;
void ReleaseListened07F560(Listened07F560* p) __asm__("_ZN13ListenedEntry7ReleaseEv");  // 0x710007F560

struct ListenedSlot9B49E0 {
    u8 unk00[0x18];
    u8 mEntry[0x30];  // 0x18
    u8 mHas;          // 0x48
    u8 unk49[7];
};

void DestroyItems9B49E0(CountedItems<ListenedSlot9B49E0>* self) __asm__("Fn_71009B49E0");

// 0x71009B49E0
[[gnu::cold]] void DestroyItems9B49E0(CountedItems<ListenedSlot9B49E0>* self) {
    for (ListenedSlot9B49E0& slot : *self) {
        if (slot.mHas)
            ReleaseListened07F560((Listened07F560*)slot.mEntry);  // cold
    }
    Free(self->mItems);
}

struct SlotFF8D74 {
    u32 unk00;
    u32 mId;  // 0x04
    u8 unk08[5];
    u8 mActive;  // 0x0D
    u8 unk0E[10];
};
SIZE_ASSERT(SlotFF8D74, 0x18);

struct MessageFF8D74 {
    u8 unk00[8];
    u32 mValue;  // 0x08
    u32 mKind;   // 0x0C
    u32 unk10;
    u32 mId;  // 0x14
};

struct OwnerFF8D74 {
    u8 unk00[0x80];
    s32 mCount;             // 0x80
    SlotFF8D74* mSlots;   // 0x88
};

void SetSlotActiveFF8D74(OwnerFF8D74* self, void*, const MessageFF8D74* message) __asm__("Fn_7100FF8D74");

// 0x7100FF8D74
void SetSlotActiveFF8D74(OwnerFF8D74* self, void*, const MessageFF8D74* message) {  // hot 1
    if (message->mKind == 11) {
        u32 id = message->mId;
        for (SlotFF8D74 *it = self->mSlots, *end = it + self->mCount; it != end; ++it) {
            if (it->mId == id)
                it->mActive = message->mValue != 1;
        }
    }
}

void AppendRange265674(void* list, void* at, const u32* begin, const u32* end) __asm__("Fn_7100265674");

struct Record306468 {
    u64 mKey;     // 0x00
    s32 mCount;   // 0x08
    u8 mFlag;     // 0x0C
    s32 unk10;    // 0x10
    u32 mInline[25];  // 0x14
    u64 unk78;    // 0x78
    u64 unk80;    // 0x80
    u32* mItems;  // 0x88
    u64 mLast;    // 0x90
};

void CopyRecord306468(Record306468* self, const Record306468* o) __asm__("Fn_7100306468");

// 0x7100306468
void CopyRecord306468(Record306468* self, const Record306468* o) {
    self->mKey = o->mKey;
    self->mCount = 0;
    self->mFlag = 0;
    self->unk10 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->mItems = self->mInline;
    AppendRange265674(&self->mCount, self->mItems, o->mItems, o->mItems + o->mCount);
    self->mLast = o->mLast;
}
