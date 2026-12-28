// Copies the parts of one object into another: room for all is made first, then each entry has its own copy
// function. Names are guesses.
#include "types.h"

template <typename Entry, typename Tail>
struct PartList {
    u8 _00[8];
    u8 mEntryHeap[0x10];  // 0x08
    s32 mCount;           // 0x18
    s32 mCapacity;        // 0x1C
    Entry* mEntries;      // 0x20
    Tail mTail;           // 0x28
};

template <u32 Size>
struct Part {
    u8 mBytes[Size];
};

template <void (*Resize)(void*, s64), auto Copy, typename List>
[[gnu::always_inline]] inline void CopyParts(const List* self, List* out) {
    Resize(out->mEntryHeap, self->mCount);
    for (s64 i = 0; i < self->mCount; i++)
        Copy(&self->mEntries[i], &out->mEntries[i]);
    out->mTail = self->mTail;
}

void ResizeFE6AA8(void* list, s64 count) __asm__("Fn_7100FE6AA8");                         // 0x7100FE6AA8
void Copy11D5544(const Part<0x10>* self, Part<0x10>* out) __asm__("Fn_71011D5544");       // 0x71011D5544
void CopyParts1061E84(const PartList<Part<0x10>, u32>* self, PartList<Part<0x10>, u32>* out) __asm__("Fn_7101061E84");
// 0x7101061E84
void CopyParts1061E84(const PartList<Part<0x10>, u32>* self, PartList<Part<0x10>, u32>* out) {
    CopyParts<ResizeFE6AA8, Copy11D5544>(self, out);
}

void Resize106D974(void* list, s64 count) __asm__("Fn_710106D974");                        // 0x710106D974
void Copy11CAC84(const Part<0x18>* self, Part<0x18>* out) __asm__("Fn_71011CAC84");       // 0x71011CAC84
void CopyParts106D8FC(const PartList<Part<0x18>, u8>* self, PartList<Part<0x18>, u8>* out) __asm__("Fn_710106D8FC");
// 0x710106D8FC
void CopyParts106D8FC(const PartList<Part<0x18>, u8>* self, PartList<Part<0x18>, u8>* out) {
    CopyParts<Resize106D974, Copy11CAC84>(self, out);
}

void Resize119C8F4(void* list, s64 count) __asm__("Fn_710119C8F4");                        // 0x710119C8F4
void Copy11D8F90(const Part<0x30>* self, Part<0x30>* out) __asm__("Fn_71011D8F90");       // 0x71011D8F90
void CopyParts119C87C(const PartList<Part<0x30>, u8>* self, PartList<Part<0x30>, u8>* out) __asm__("Fn_710119C87C");
// 0x710119C87C
void CopyParts119C87C(const PartList<Part<0x30>, u8>* self, PartList<Part<0x30>, u8>* out) {
    CopyParts<Resize119C8F4, Copy11D8F90>(self, out);
}
