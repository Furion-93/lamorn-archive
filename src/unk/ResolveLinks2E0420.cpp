// Links entities that were created together: a link names the component it leads to by its GUID in the asset, and gets
// the handle of the one that was made from it. A link that has a handle already keeps it, unless all are to be resolved
// anew. Names are guesses.
#include "types.h"

struct AssetGuid {
    bool operator==(const AssetGuid& other) const { return lo == other.lo && hi == other.hi; }

    u64 lo, hi;
};
extern const AssetGuid kNoGuid __asm__("g_71013CE3B0");  // 0x71013CE3B0

static constexpr u32 kNoHandle = 0xFFFFFFFF;
static constexpr u32 kEntityClass = 0x749749F1;

// what is sent on (Connection in ui/Component.h)
struct ConnectionLink {
    u64 _00;
    AssetGuid mTarget;  // 0x08
    u32 mHandle;   // 0x18
    u8 _1C[0x40 - 0x1C];
};
struct [[gnu::packed]] EntityLink {
    u32 mKind;
    AssetGuid mTarget;  // 0x04
    u32 mHandle;   // 0x14
    u8 _18[0x30 - 0x18];
};

struct SpawnedDef {
    u8 _00[0x10];
    AssetGuid mGuid;  // 0x10
    u8 _20[0x30 - 0x20];
    s32 mNumConnections;           // 0x30
    ConnectionLink* mConnections;  // 0x38
    u8 _40[0x50 - 0x40];
    s32 mNumLinks;       // 0x50
    EntityLink* mLinks;  // 0x58
};

struct SpawnedObject {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10

    u64 _08;
    SpawnedDef* mDef;  // 0x10
    u32 mHandle;       // 0x18
};

struct SpawnedObjects {
    s32 mCount;  // 0x00
    u8 _04[0xA0 - 0x4];
    SpawnedObject** mData;  // 0xA0
};

// the GUIDs of the objects, in the same order
struct GuidSpan {
    [[gnu::always_inline]] AssetGuid* end() const { return mData + mCount; }
    // the end when it is not there
    [[gnu::always_inline]] AssetGuid* Find(const AssetGuid& guid) const {
        AssetGuid* it = mData;
        for (; it != end(); ++it)
            if (*it == guid)
                break;
        return it;
    }

    AssetGuid* mData;
    s64 mCount;
};

void ResolveInEntity(SpawnedObject* entity, SpawnedObjects* objects, GuidSpan* guids)
    __asm__("_Z10Init2E06ACP9Obj2E06ACPhS1_");  // 0x71002E06AC

template <class Link>
[[gnu::always_inline]] static inline void Resolve(SpawnedObjects* objects, const GuidSpan& guids, Link* links,
                                                  s32 count, u16 mode) {
    for (Link* link = links; link != links + count; ++link) {
        if (mode != 1 && link->mHandle != kNoHandle)
            continue;
        if (link->mTarget == kNoGuid)
            continue;
        AssetGuid* found = guids.Find(link->mTarget);
        if (found == guids.end())
            continue;
        link->mHandle = objects->mData[found - guids.mData]->mHandle;
    }
}

// `mode` is that of the spawn parameters, with 1 every link is resolved; entities have more to resolve
void ResolveLinks(SpawnedObjects* objects, u32 mode, u32 doesEntities) __asm__("fn_71002E0420");  // 0x71002E0420

// M: equiv INCONCLUSIVE without notes, 97 % / 88 % covered (--force 0x71002E04F0:0). clang unswitches
// the `mode` test out of both link loops; the original tests it on every link
// 0x71002E0420
void ResolveLinks(SpawnedObjects* objects, u32 mode, u32 doesEntities) {
    s32 count = objects->mCount;  // hot
    AssetGuid ids[count];
    for (s32 i = 0; i < count; i++)
        ids[i] = objects->mData[i]->mDef->mGuid;  // count 10000
    GuidSpan guids = {ids, count};
    for (s64 i = 0; i < objects->mCount; i++) {
        SpawnedObject* object = objects->mData[i];
        if (!object)
            continue;
        SpawnedDef* def = object->mDef;
        if (def->mNumConnections != 0)
            Resolve(objects, guids, def->mConnections, def->mNumConnections, mode);
        def = object->mDef;
        if (def->mNumLinks != 0)
            Resolve(objects, guids, def->mLinks, def->mNumLinks, mode);
        if (doesEntities == 1 && object->GetTypeId() == kEntityClass)
            ResolveInEntity(object, objects, &guids);
    }
}
