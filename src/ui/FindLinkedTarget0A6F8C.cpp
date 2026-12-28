// The component that a link of a certain kind leads to: the link names it, or everything that is registered under the
// link's key counts, and the first one within reach of the component's entity is taken. -1 when there is none. The same
// lookup as in FireConnection.cpp. Names are guesses.
#include "ui/Component.h"
#include "world/ComponentTable.h"

static constexpr u32 kNone = 0xFFFFFFFF;
static constexpr u64 kNoKey[2] = {0, 0};

struct [[gnu::packed, gnu::aligned(4)]] Link {
    u32 kind;    // 0x00
    u64 key[2];  // 0x04
    u32 target;  // 0x14, handle of the receiver, -1: look them up by key
    u8 _18[0x18];
};
static_assert(sizeof(Link) == 0x30);

struct LinkTable {
    u8 _00[0x50];
    s32 numLinks;  // 0x50
    Link* links;   // 0x58
};

static inline EntityInfo* GetEntityOf(ComponentTable* w, u32 handle) {
    CEntityComponent* c = w->mSlots[SlotOf(handle)].mComponent;
    if (!c || c->mId != handle || !IsAlive(c))
        return nullptr;
    return c->mEntity;
}

// as FireConnection's InReach
static inline bool IsInReach(ComponentTable* w, EntityInfo* from, u32 handle) {
    if (from->parent == kNone)
        return true;
    if (handle == kNone)
        return false;
    EntityInfo* to = GetEntityOf(w, handle);
    if (!to)
        return false;
    if (to->parent == kNone)
        return true;
    for (EntityInfo* a = from;;) {
        u32 ap = a->parent;
        if (ap == kNone)
            return true;
        for (EntityInfo* b = to; b;) {
            u32 bp = b->parent;
            if (bp == kNone)
                break;
            if (a->scope[0] == b->scope[0] && a->scope[1] == b->scope[1]) {
                if (ap == bp && a->layer == b->layer)
                    return true;
                return false;
            }
            b = GetEntityOf(w, bp);
        }
        a = GetEntityOf(w, ap);
        if (!a)
            return true;
    }
}

s32 FindLinkedTarget(CEntityComponent* self, ComponentTable* w,
                     u32 kind) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

// 0x71000A6F8C
s32 FindLinkedTarget(CEntityComponent* self, ComponentTable* w, u32 kind) {
    LinkTable* table = (LinkTable*)self->mDef;
    for (Link *l = table->links, *end = l + table->numLinks; l != end; ++l) {
        if (l->kind != kind)
            continue;
        if (l->target != kNone) {
            if (IsInReach(w, self->mEntity, l->target))
                return l->target;
            continue;
        }
        u64 k0 = l->key[0], k1 = l->key[1];
        if (__builtin_memcmp(l->key, kNoKey, 16) == 0)
            continue;
        u64 bucket = (u64)(s64)(s32)k0 % (u64)((s64)w->mBucketCount - 1);
        GuidHandleNode* receiver = w->mBuckets[bucket];
        GuidHandleNode* bucketEnd = w->mBuckets[bucket + 1];
        for (; receiver != bucketEnd; receiver = receiver->mNext)
            if (k0 == receiver->mKey.lo && k1 == receiver->mKey.hi)
                break;
        if (receiver == bucketEnd)
            continue;
        for (; receiver != w->mEnd && receiver->mKey.lo == k0 && receiver->mKey.hi == k1; receiver = receiver->mNext) {
            if (IsInReach(w, self->mEntity, receiver->mHandle))
                return receiver->mHandle;
        }
    }
    return -1;
}
