// Whether every 0x83CC17AA member (kind 0xD8) of the group an object belongs to has a shared record
// that is in state 3 or whose info reaches 0x14: the record is looked up by the member's id in the
// world's first list, then in its second. Names are guesses.
#include "game/EntityWorld.h"
#include "util/SharedPtr.h"

struct Id16_43BB00 {
    u64 mLo;
    u64 mHi;
};

struct Keyed43BB00 {
    u8 unk00[0x10];
    Id16_43BB00 mId;  // 0x10
};

struct Node43BB00 {
    Node43BB00* mPrev;
    Node43BB00* mNext;               // 0x08
    TSharedPtr<Keyed43BB00> mValue;  // 0x10
};

struct SharedList43BB00 {
    u8 unk00[0x30];
    Node43BB00* mFirst;  // 0x30
    Node43BB00* mEnd;    // 0x38

    TSharedPtr<Keyed43BB00> Find(const Id16_43BB00* id) const;  // 0x710043BB00
    // Find's body, for the callers that have it inline
    TSharedPtr<Keyed43BB00> FindInline(const Id16_43BB00* id) const {
        for (Node43BB00* n = mFirst; n != mEnd; n = n->mNext) {
            Keyed43BB00* obj = n->mValue.mPtr;
            if (obj->mId.mLo == id->mLo && obj->mId.mHi == id->mHi)
                return n->mValue;
        }
        return TSharedPtr<Keyed43BB00>();
    }
};

struct SharedLists43B808 {
    SharedList43BB00 mFirst;    // 0x000
    u8 _040[0x538 - 0x40];
    SharedList43BB00 mSecond;   // 0x538
};

static inline TSharedPtr<Keyed43BB00> FindAny43B808(const SharedLists43B808* lists, const Id16_43BB00* id) {
    TSharedPtr<Keyed43BB00> r = lists->mFirst.FindInline(id);
    if (r.mPtr)
        return static_cast<TSharedPtr<Keyed43BB00>&&>(r);
    return lists->mSecond.FindInline(id);
}

struct Member43B808 {
    u8 _00[0x14];
    u32 mHandle;  // 0x14
};

struct Group43B808 {
    u8 _00[0x70];
    s32 mCount;             // 0x70
    u8 _74[0xC0 - 0x74];
    Member43B808* mMembers; // 0xC0, 0x18 bytes each
};
static_assert(sizeof(Member43B808) == 0x18);

Group43B808* GroupOf2AD0E0(EntityWorld* world, void* key, Keyed43BB00* record) __asm__("Fn_71002AD0E0");

struct Owner43B808 {
    u8 _0000[0x10];
    u8 mKey[0x68];      // 0x10
    u8* mInfo;          // 0x78, id at +0xC8
    u8 _0080[0x3CD0 - 0x80];
    Id16_43BB00 mId;    // 0x3CD0
};

static inline EntityBase* LiveOfType43B808(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        return nullptr;
    return e;
}

bool AllReady43B808(Owner43B808* self, EntityWorld* world) __asm__("fn_710043B808");

// M: equiv on 12 hand-made states (tools/synth/AllReady43B808.py, --real --no-step-in --max-insns 200000):
// no difference at 91 % / 91 %; a wrong info bound, kind mask, id compare or result is caught.
// 0x710043B808
bool AllReady43B808(Owner43B808* self, EntityWorld* world) {
    SharedLists43B808* lists = *(SharedLists43B808**)((u8*)world + 0x6F0260);
    const Id16_43BB00* key = self->mInfo ? (const Id16_43BB00*)(self->mInfo + 0xC8) : &self->mId;
    TSharedPtr<Keyed43BB00> found = lists->mFirst.Find(key);
    Group43B808* g = GroupOf2AD0E0(world, self->mKey, found.mPtr);
    if (!g)
        return true;
    for (Member43B808 *m = g->mMembers, *end = m + g->mCount; m != end; ++m) {
        EntityBase* e = LiveOfType43B808(world, m->mHandle, 0x83CC17AA);
        if (!e || (e->mFlags & 0xF8) != 0xD8)
            continue;
        TSharedPtr<Keyed43BB00> r = FindAny43B808(lists, (const Id16_43BB00*)(*(u8**)((u8*)e + 0x30) + 8));
        u8* rec = (u8*)r.mPtr;
        if (!rec)
            return false;
        if (*(s32*)(rec + 0x3DB4) != 3) {
            u8* info = *(u8**)(rec + 0x78);
            if (!info || *(s32*)(info + 4) < 0x14)
                return false;
        }
    }
    return true;
}
