// Sorts three indices into an array of 0x48-byte entries (the array pointer is at +0x828 of the owner):
// entries of another kind first, then by the float at +0x3C. Names are guesses.
#include "types.h"

extern const u32 kSortKind;  // 0x71013CB294

struct SortEntry {
    u8 unk00[8];
    u32 mKind;  // 0x08
    u8 unk0C[0x30];
    f32 mKey;   // 0x3C
    u8 unk40[8];
};

struct SortOwner {
    u8 unk00[0x828];
    SortEntry* mEntries;  // 0x828
};

// true when index a has to go before b
[[gnu::always_inline]] static inline bool Before(SortOwner* o, s32 a, s32 b) {
    SortEntry* e = o->mEntries;
    return e[a].mKind != kSortKind || (e[b].mKind == kSortKind && e[a].mKey < e[b].mKey);
}

void SortIndices3(s32* a, s32* b, s32* c, SortOwner** owner);  // 0x71005C4CF0

// 0x71005C4CF0
void SortIndices3(s32* a, s32* b, s32* c, SortOwner** owner) {
    s32 vb = *b;
    s32 va = *a;
    if (Before(*owner, vb, va)) {
        *a = vb;
        *b = va;
        vb = va;
    }
    s32 vc = *c;
    if (Before(*owner, vc, vb)) {
        *c = vb;
        s32 na = *a;
        if (Before(*owner, vc, na)) {
            *b = na;
            b = a;
        }
        *b = vc;
    }
}
