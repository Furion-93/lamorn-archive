// Virtual resolve step of an entity: resolves its id references, finds its first link of kind 0x81AA34A0
// (the linked object's id into +0xC0) and, when that object has a target, looks the hash of the
// entity's name up in the target's id table (into +0xC4); then tells its listener whether both were
// found (only for kind 0xD8 entities that ask for it). Names are guesses.
// M (equiv --real --no-step-in over tools/synth/ResolveLinkedBD39A0.py): the id search loop keeps the "not
// equal" edge in line in the original (46 differences;
// equiv: no difference, 64 % coverage).
#include "types.h"

struct ObjectTable;
struct ResolvedTarget;
struct World062890;
struct GuidIdWorld;
struct LinkDb06221C;
struct LinkOwner06221C;
class LinkFilter06221C;
struct MapNode06221C;

struct [[gnu::packed]] LinkEntry06221C {
    u32 mKind;    // 0x00
    u64 mKeyLo;   // 0x04
    u64 mKeyHi;   // 0x0C
    u32 mHandle;  // 0x14
    u8 _18[0x30 - 0x18];
};

struct LinkQuery06221C {
    World062890* mWorld;        // 0x00
    void* mList;                // 0x08
    LinkOwner06221C* mOwner;    // 0x10
    LinkDb06221C* mDb;          // 0x18
    u32 mKind;                  // 0x20
    LinkFilter06221C* mFilter;  // 0x28
};

struct LinkCursor06221C {
    u32 mHandle;            // 0x00
    MapNode06221C* mCur;    // 0x08
    MapNode06221C* mEnd;    // 0x10
    bool mActive;           // 0x18
    u8 _19[7];
    u32 mUnk20;             // 0x20
    u8 _24[4];
    u64 mUnk28[4];          // 0x28
    u32 mResult;            // 0x48
};

void NextLinkedCandidate06221C(LinkQuery06221C* q, LinkEntry06221C** it, LinkEntry06221C* end,
                               LinkCursor06221C* cur);  // 0x710006221C
ResolvedTarget* ResolveTargetDF31EC16(ObjectTable* world, u32 handle);  // 0x71000D2F20

struct LinkListBD39A0 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntry06221C* mData;   // 0x18
};

struct RefListsBD39A0 {
    u8 _00[0x40];
    LinkListBD39A0 mLinks;  // 0x40
};

struct NameBD39A0 {
    u8 _00[8];
    const u8* mData;  // 0x08
    u8 _10[8];
    s32 mLength;      // 0x18
};

struct IdKeysBD39A0 {
    u16 mCount;
    u8 _02[6];
    u32 mKeys[1];  // 0x08
};

struct IdTableBD39A0 {
    u8 _00[8];
    IdKeysBD39A0* mKeys;  // 0x08
    u32 mValues[1];       // 0x10
};

struct TargetInfoBD39A0 {
    u8 _00[0x18];
    IdTableBD39A0* mIds;  // 0x18
};

struct TargetDataBD39A0 {
    u8 _00[0x18];
    TargetInfoBD39A0* mInfo;  // 0x18
};

struct TargetBD39A0 {
    u8 _00[8];
    TargetDataBD39A0* mData;  // 0x08
};

struct ListenerBD39A0;

struct CallbackBD39A0 {
    u8 _00[8];
    ListenerBD39A0* mListener;  // 0x08
};

struct ListenerBD39A0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(CallbackBD39A0* cb, bool found);  // +0x10
};

struct EntityBD39A0 {
    u8 _00[0x10];
    RefListsBD39A0* mLists;  // 0x10
    u8 _18[4];
    u8 mFlags;               // 0x1C, high five bits = kind
    u8 _1D[0x30 - 0x1D];
    NameBD39A0* mName;       // 0x30
    u8 _38[8];
    CallbackBD39A0 mCallback;  // 0x40
    u8 _50[0xC0 - 0x50];
    u32 mLinked;             // 0xC0
    u32 mLinkedId;           // 0xC4
    bool mNotify;            // 0xC8

    void ResolveHandles(GuidIdWorld* world) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
    void ResolveLinked(ObjectTable* world);
};

// 0x7100BD39A0
void EntityBD39A0::ResolveLinked(ObjectTable* world) {  // hot
    ResolveHandles((GuidIdWorld*)world);
    LinkListBD39A0* list = &mLists->mLinks;
    LinkQuery06221C q;
    q.mWorld = (World062890*)world;
    q.mList = list;
    q.mOwner = (LinkOwner06221C*)this;
    q.mDb = (LinkDb06221C*)((u8*)world + 0x38);
    q.mKind = 0x81AA34A0;
    q.mFilter = nullptr;
    struct {
        LinkEntry06221C* it;
        LinkEntry06221C* end;
        LinkQuery06221C* q;
        LinkCursor06221C cur;
    } range;
    range.it = list->mData;
    range.end = list->mData + list->mCount;
    range.q = &q;
    range.cur.mActive = false;
    range.cur.mUnk20 = 0xFFFFFFFF;
    range.cur.mUnk28[0] = 0;
    range.cur.mUnk28[1] = 0;
    range.cur.mUnk28[2] = 0;
    range.cur.mUnk28[3] = 0;
    range.cur.mResult = 0xFFFFFFFF;
    if (range.it != range.end)
        NextLinkedCandidate06221C(&q, &range.it, range.end, &range.cur);
    u32 linked = range.it != range.end ? range.cur.mResult : 0xFFFFFFFF;
    mLinked = linked;
    mLinkedId = 0xFFFFFFFF;
    if (linked != 0xFFFFFFFF) {
        if (TargetBD39A0* t = (TargetBD39A0*)ResolveTargetDF31EC16(world, linked)) {
            u32 hash = 0x811C9DC5;
            s32 n = mName->mLength;
            if (n > 0) {
                const u8* p = mName->mData;
#pragma nounroll
                do {
                    hash = (hash ^ *p++) * 0x01000193;
                } while (--n);
            }
            IdTableBD39A0* ids = t->mData->mInfo->mIds;
            u32 id = 0xFFFFFFFF;
            const u32* k = ids->mKeys->mKeys;
            const u32* v = ids->mValues;
            for (u64 n = ids->mKeys->mCount; n; --n, ++k, ++v) {
                if (*k == hash) {  // count 10000
                    id = *v;  // warm 300
                    break;  // warm 300
                }
            }
            mLinkedId = id;
        }
    }
    bool found = false;
    if ((mFlags & 0xF8) == 0xD8 && mNotify && mLinked != 0xFFFFFFFF)
        found = mLinkedId != 0xFFFFFFFF;
    if (ListenerBD39A0* l = mCallback.mListener) {
        TAIL_NEXT();
        l->Notify(&mCallback, found);
    }
}
