// CarvexCore_ShouldOpen, CarvexVine_ShouldRevive: whether all vines of the Carvex are down, that is, all active
// entities that are linked to the core as kLinkVine: the health of the vine's part must have its flag at +0x194C set
// (the test for an empty health reads it too), or, for one without that health, its damage handler must report a
// certain key as flagged. The links are walked as in CollectLinked083558.cpp. Names are guesses.
// M: harness with every instruction covered (the word after the iterator pair, a spill slot of the original, is not
// compared). equiv on 12 hand-made states (tools/synth/AllLinked424290.py, --real --no-step-in): INCONCLUSIVE at 95 % /
// 95 %, only '? stack argument' notes for that word (x1 + 0x10, past the 16-byte iterator pair); a flipped byte test, a
// dropped type check and a wrong key offset are caught.
#include "ai/AiEntity.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

EntityBase* CastPartHealth(EntityBase* e) __asm__("_Z16CastEntity714480P10EntityBase");  // 0x7100714480

static constexpr u32 kLinkVine = 0xD04D6737;
static constexpr u32 kPartHealthClass = 0x81519976;     // UnkHealth81519976 in game/ProcessedDamage.h
static constexpr u32 kDamageHandlerClass = 0xC0AF4F1D;  // Downed_UpdateHealOutOfCombat

struct FlaggedKeyTable {
    bool IsFlagged(const u32& key) const;  // 0x7100082D3C
};

struct ComponentList {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0xB0 - 0x1D];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;  // 0xE8
    u32* mKeys;  // 0xF0

    const u32& Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

static inline EntityBase* FindLive(EntityWorld* world, u32 handle) {
    if (handle == kNoHandle)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e))
        return nullptr;
    return e;
}

static inline ComponentList* GetComponents(EntityBase* e) { return (ComponentList*)e->mParams; }

struct PartHealth {
    u8 _00[0x194C];
    bool mIsGone;  // 0x194C
};
struct HandlerProps {
    u8 _00[0xA4];
    u32 mGoneFlag;  // 0xA4
};

struct LinkNode {
    u8 _000[0x1A8];
    u64 mKeyLo;   // 0x1A8
    u64 mKeyHi;   // 0x1B0
    u32 mParent;  // 0x1B8, handle, kNoHandle at the root
    u16 mTag;     // 0x1BC
};

struct LinkObject {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
    u8 _1D[3];
    LinkNode* mNode;  // 0x20
};

struct LinkSlot {
    LinkObject* mObject;
    u64 _08;
};

struct MapNode {
    u64 _00;
    MapNode* mNext;  // 0x08
    u64 mKeyLo;      // 0x10
    u64 mKeyHi;      // 0x18
    u32 mValue;      // 0x20
};

struct LinkDb {
    u8 _000000[0x90028];
    MapNode* mListEnd;  // 0x90028
    u8 _090030[0x4B0048 - 0x90030];
    s32 mBucketCount;  // 0x4B0048
    u8 _4B004C[4];
    MapNode* mBuckets[1];  // 0x4B0050
    u8 _4B0058[0x570128 - 0x4B0058];
    LinkSlot mSlots[1];  // 0x570128
};

struct [[gnu::packed]] LinkEntry {
    u32 mKind;    // 0x00
    u64 mKeyLo;   // 0x04
    u64 mKeyHi;   // 0x0C
    u32 mHandle;  // 0x14
    u8 _18[0x30 - 0x18];
};
static_assert(sizeof(LinkEntry) == 0x30);

struct LinkList {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    LinkEntry* mData;  // 0x18
};

struct LinkOwner {
    u8 _00[0x40];
    LinkList mLinks;  // 0x40
};

struct LinkCtx {
    u8 _00[0x10];
    LinkOwner* mOwner;  // 0x10
    u8 _18[8];
    LinkNode* mNode;  // 0x20
};

class LinkFilter;

struct LinkQuery {
    LinkList* mList;      // 0x00
    LinkCtx* mCtx;        // 0x08
    LinkDb* mDb;          // 0x10
    u32 mKind;            // 0x18
    LinkFilter* mFilter;  // 0x20
};

struct LinkCursor {
    u32 mHandle;    // 0x00
    MapNode* mCur;  // 0x08
    MapNode* mEnd;  // 0x10
    bool mActive;   // 0x18
    u8 _19[7];
    u32 m20;  // 0x20
    u8 _24[4];
    u64 m28[4];   // 0x28
    u32 mResult;  // 0x48

    LinkCursor() : mActive(false), m20(kNoHandle), m28{0, 0, 0, 0}, mResult(kNoHandle) {}
};
static_assert(__builtin_offsetof(LinkCursor, mResult) == 0x48);

void Advance(LinkQuery* q, LinkEntry** it, LinkEntry* end,
             LinkCursor* cur) __asm__("Fn_7100065950");  // 0x7100065950

bool AreAllVinesDown(LinkCtx* ctx, EntityWorld* world) __asm__("fn_7100424290");

// 0x7100424290
bool AreAllVinesDown(LinkCtx* ctx, EntityWorld* world) {
    LinkList* list = &ctx->mOwner->mLinks;
    LinkQuery q = {list, ctx, (LinkDb*)world->mObjectTable, kLinkVine, nullptr};
    struct {
        LinkEntry* it;
        LinkEntry* end;
    } r = {list->mData, list->mData + list->mCount};
    LinkCursor cur;
    if (r.it != r.end)
        Advance(&q, &r.it, r.end, &cur);
    while (r.it != r.end) {
        EntityBase* vine = FindLive(world, cur.mResult);
        ComponentList* components;
        if (vine && (components = GetComponents(vine)) && IsActive(components)) {
            u32 healthHandle = components->Get(kPartHealthClass);
            EntityBase* health;
            if (healthHandle != kNoHandle && (health = CastPartHealth(FindLive(world, healthHandle))) &&
                health->GetTypeId() == kPartHealthClass) {
                if (!((PartHealth*)health)->mIsGone)
                    return false;
            } else {
                u32 handlerHandle = components->Get(kDamageHandlerClass);
                if (handlerHandle != kNoHandle) {
                    EntityBase* handler = FindLive(world, handlerHandle);
                    if (!handler || handler->GetTypeId() != kDamageHandlerClass)
                        return false;
                    const HandlerProps* props = (const HandlerProps*)handler->mProps;
                    if (!((FlaggedKeyTable*)handler)->IsFlagged(props->mGoneFlag))
                        return false;
                }
            }
        }
        Advance(&q, &r.it, r.end, &cur);
    }
    return true;
}
