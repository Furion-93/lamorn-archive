// Resolves the links of every item of a set: each link names its target by GUID; the target is the item
// whose data has that GUID, and the link takes the target's id. Links that already have an id keep it
// unless `force` is 1. With `init` 1, items of type 0x749749F1 are then set up with the list of GUIDs
// (Init2E06AC). Names are guesses.
#include "types.h"

struct Guid2E0420 {
    u64 lo, hi;
};

extern const Guid2E0420 kNullGuid2E0420 __asm__("g_71013CE3B0");  // 0x71013CE3B0

struct [[gnu::packed]] LinkB2E0420 {
    u32 _00;
    Guid2E0420 mTarget;  // 0x04
    u32 mId;             // 0x14
    u8 _18[0x30 - 0x18];
};

struct LinkA2E0420 {
    u64 _00;
    Guid2E0420 mTarget;  // 0x08
    u32 mId;             // 0x18
    u8 _1C[0x40 - 0x1C];
};

struct Data2E0420 {
    u8 _00[0x10];
    Guid2E0420 mGuid;       // 0x10
    u8 _20[0x30 - 0x20];
    s32 mNumLinksA;         // 0x30
    LinkA2E0420* mLinksA;   // 0x38
    u8 _40[0x50 - 0x40];
    s32 mNumLinksB;         // 0x50
    LinkB2E0420* mLinksB;   // 0x58
};

struct Item2E0420 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u64 _08;
    Data2E0420* mData;  // 0x10
    u32 mId;            // 0x18
};

struct ItemSet2E0420 {
    s32 mCount;  // 0x00
    u8 _04[0xA0 - 0x4];
    Item2E0420** mItems;  // 0xA0
};

struct GuidSpan2E0420 {
    Guid2E0420* mData;
    s64 mSize;
};

void Init2E0420(Item2E0420* item, ItemSet2E0420* set, GuidSpan2E0420* guids) __asm__("_Z10Init2E06ACP9Obj2E06ACPhS1_");

void ResolveLinks2E0420(ItemSet2E0420* self, u32 force, u32 init) __asm__("fn_71002E0420");

static inline bool operator==(const Guid2E0420& a, const Guid2E0420& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

static inline Guid2E0420* FindGuid2E0420(const GuidSpan2E0420& s, const Guid2E0420& g) {
    Guid2E0420* it = s.mData;
    Guid2E0420* end = s.mData + s.mSize;
    for (; it != end; ++it)
        if (*it == g)
            break;
    return it;
}

template <class Link>
static inline void Resolve2E0420(ItemSet2E0420* self, const GuidSpan2E0420& guids, Link* links, s32 n, u16 force) {
    for (Link* l = links; l != links + n; ++l) {
        if (force != 1 && l->mId != 0xFFFFFFFF)
            continue;
        if (l->mTarget == kNullGuid2E0420)
            continue;
        Guid2E0420* it = FindGuid2E0420(guids, l->mTarget);
        if (it == guids.mData + guids.mSize)
            continue;
        l->mId = self->mItems[it - guids.mData]->mId;
    }
}

// M: equiv INCONCLUSIVE without notes, 97 % / 88 % covered (--force 0x71002E04F0:0). clang unswitches
// the `force` test out of both link loops; the original tests it on every link
// 0x71002E0420
void ResolveLinks2E0420(ItemSet2E0420* self, u32 force, u32 init) {
    s32 n = self->mCount;  // hot
    Guid2E0420 keys[n];
    for (s32 i = 0; i < n; i++)
        keys[i] = self->mItems[i]->mData->mGuid;  // count 10000
    GuidSpan2E0420 guids = {keys, n};
    for (s64 i = 0; i < self->mCount; i++) {
        Item2E0420* item = self->mItems[i];
        if (!item)
            continue;
        Data2E0420* d = item->mData;
        if (d->mNumLinksA != 0)
            Resolve2E0420(self, guids, d->mLinksA, d->mNumLinksA, force);
        d = item->mData;
        if (d->mNumLinksB != 0)
            Resolve2E0420(self, guids, d->mLinksB, d->mNumLinksB, force);
        if (init == 1 && item->GetTypeId() == 0x749749F1)
            Init2E0420(item, self, &guids);
    }
}
