// Counts the receivers of a component's connections with one state that the component can see. Names are guesses.
#include "ui/Component.h"

// of the entity world's handle table (EntityWorld.h), which starts 0x38 bytes before this part
struct WorldPart7D6F8C {
    static constexpr u32 kNoHandle = 0xFFFFFFFF;

    // the components registered under a key, all in one list; those with the same key are neighbours
    struct KeyNode {
        [[gnu::always_inline]] bool HasKey(const u64* key) const { return mKey[0] == key[0] && mKey[1] == key[1]; }

        KeyNode* mPrev;  // 0x00
        KeyNode* mNext;  // 0x08
        u64 mKey[2];     // 0x10
        u32 mHandle;     // 0x20
    };
    struct HandleEntry {
        EntityInfo* mEntity;
        u64 _08;
    };

    // the first component with the key, the end of the list without one
    [[gnu::always_inline]] KeyNode* FindFirst(const u64* key) const {
        s64 hash = (s32)key[0];
        u64 num_buckets = (s64)mNumBucketEnds - 1;
        u64 bucket = num_buckets != 0 ? (u64)hash % num_buckets : (u64)hash;
        KeyNode* end = mBuckets[bucket + 1];
        for (KeyNode* node = mBuckets[bucket]; node != end; node = node->mNext) {
            if (node->HasKey(key))
                return node;
        }
        return mEnd;
    }

    // null when it is not alive
    [[gnu::always_inline]] EntityInfo* FindEntity(u32 handle) const {
        EntityInfo* component = mHandles[handle & 0x1FFFF].mEntity;
        if (!component || component->id != handle || (component->_1C[0] & 6) != 2)
            return nullptr;
        return component->self;
    }

    // whether both are the same in the first scope they share; without one they see each other
    [[gnu::always_inline]] bool CanSee(const EntityInfo* from, u32 handle) const {
        if (from->parent == kNoHandle)
            return true;
        const EntityInfo* to = handle != kNoHandle ? FindEntity(handle) : nullptr;
        if (!to)
            return false;
        if (to->parent == kNoHandle)
            return true;
        for (const EntityInfo* a = from; a && a->parent != kNoHandle; a = FindEntity(a->parent)) {
            for (const EntityInfo* b = to; b && b->parent != kNoHandle; b = FindEntity(b->parent)) {
                if (a->scope[0] == b->scope[0] && a->scope[1] == b->scope[1])
                    return a->parent == b->parent && a->layer == b->layer;
            }
        }
        return true;
    }

    u8 _000000[0x90028];
    KeyNode* mEnd;            // 0x090028
    u8 _090030[0x4B0048 - 0x90030];
    s32 mNumBucketEnds;       // 0x4B0048, one more than there are buckets
    // 0x4B0050, a bucket ends where the next one starts; the real length is not known
    KeyNode* mBuckets[(0x570128 - 0x4B0050) / 8];
    HandleEntry mHandles[1];  // 0x570128, the real length is not known
};
OFFSET_ASSERT(WorldPart7D6F8C, mEnd, 0x90028);
OFFSET_ASSERT(WorldPart7D6F8C, mBuckets, 0x4B0050);
OFFSET_ASSERT(WorldPart7D6F8C, mHandles, 0x570128);

struct Connection7D6F8C {
    s32 mState;                        // 0x00
    u64 mKey[2] __attribute__((packed));  // 0x04, the receivers registered under this key, 0: none
    u32 mTarget;                       // 0x14, handle of the only receiver, -1: look them up by key
    u8 _18[0x18];
};
SIZE_ASSERT(Connection7D6F8C, 0x30);
OFFSET_ASSERT(Connection7D6F8C, mTarget, 0x14);

struct Def7D6F8C {
    u8 _00[0x50];
    s32 mNumConnections;              // 0x50
    Connection7D6F8C* mConnections;  // 0x58
};

struct Component7D6F8C {
    u8 _00[0x10];
    const Def7D6F8C* mDef;  // 0x10
    u8 _18[8];
    EntityInfo* mEntity;    // 0x20
};

s32 CountVisibleReceivers(const Component7D6F8C* self, const WorldPart7D6F8C* world, s32 state)
    __asm__("Fn_71007D6F8C");

// 0x71007D6F8C
s32 CountVisibleReceivers(const Component7D6F8C* self, const WorldPart7D6F8C* world, s32 state) {
    using KeyNode = WorldPart7D6F8C::KeyNode;

    s32 count = 0;
    const Def7D6F8C* def = self->mDef;
    KeyNode* list_end = world->mEnd;
    for (const Connection7D6F8C *it = def->mConnections, *end = it + def->mNumConnections; it != end; ++it) {
        if (it->mState != state)
            continue;
        if (it->mTarget != WorldPart7D6F8C::kNoHandle) {
            count += world->CanSee(self->mEntity, it->mTarget);
            continue;
        }
        u64 key[2] = {it->mKey[0], it->mKey[1]};
        if (key[0] == 0 && key[1] == 0)
            continue;
        for (KeyNode* node = world->FindFirst(key); node != list_end && node->HasKey(key); node = node->mNext)
            count += world->CanSee(self->mEntity, node->mHandle);
    }
    return count;
}
