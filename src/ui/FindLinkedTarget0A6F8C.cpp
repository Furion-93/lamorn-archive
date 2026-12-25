// The first receiver of a component's links (0x30-byte link records at +0x50 of its definition) with the
// given state that is in reach of the component's entity: a link's fixed target, or else every receiver
// registered under the link's key (the same lookup as FireConnection); -1 when there is none.
// Names are guesses.
// Status M: the original runs the links and receivers as one state machine (candidate in w17, range in
// x16/x15) with FireConnection's profile-driven layout.
#include "ui/Component.h"

static constexpr u32 kNone = 0xFFFFFFFF;
static constexpr u64 kZero[2] = {0, 0};

struct [[gnu::packed, gnu::aligned(4)]] Link0A6F8C {
    u32 state;    // 0x00
    u64 key[2];   // 0x04
    u32 target;   // 0x14, handle of the receiver, -1: look them up by key
    u8 _18[0x18];
};
static_assert(sizeof(Link0A6F8C) == 0x30);

struct LinkDef0A6F8C {
    u8 _00[0x50];
    s32 numLinks;        // 0x50
    Link0A6F8C* links;   // 0x58
};

struct Node0A6F8C {
    u8 _00[8];
    Node0A6F8C* next;  // 0x08
    u64 key[2];        // 0x10
    u32 target;        // 0x20
};

struct Slot0A6F8C {
    CEntityComponent* component;
    u64 _08;
};

// the state context as seen from here (0x38 bytes into the world FireConnection uses)
struct World0A6F8C {
    u8 _00[0x90028];
    Node0A6F8C* listEnd;              // 0x90028
    u8 _90030[0x4B0048 - 0x90030];
    s32 numBuckets;                   // 0x4B0048
    u8 _4B004C[4];
    Node0A6F8C* buckets[1];           // 0x4B0050
    u8 _4B0058[0x570128 - 0x4B0058];
    Slot0A6F8C slots[1];              // 0x570128, indexed by handle & 0x1FFFF
};

static inline EntityInfo* EntityOf0A6F8C(World0A6F8C* w, u32 handle) {
    CEntityComponent* c = w->slots[handle & 0x1FFFF].component;
    if (!c || c->mId != handle || (c->mFlags & 6) != 2)
        return nullptr;
    return c->mEntity;
}

// as FireConnection's InReach
static inline bool InReach0A6F8C(World0A6F8C* w, EntityInfo* from, u32 handle) {
    if (from->parent == kNone)
        return true;
    if (handle == kNone)
        return false;
    EntityInfo* to = EntityOf0A6F8C(w, handle);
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
            b = EntityOf0A6F8C(w, bp);
        }
        a = EntityOf0A6F8C(w, ap);
        if (!a)
            return true;
    }
}

s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state);  // 0x71000A6F8C

// 0x71000A6F8C
s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state) {
    LinkDef0A6F8C* def = (LinkDef0A6F8C*)self->mDef;
    for (Link0A6F8C *l = def->links, *end = l + def->numLinks; l != end; ++l) {
        if (l->state != state)
            continue;
        if (l->target != kNone) {
            if (InReach0A6F8C(w, self->mEntity, l->target))
                return l->target;
            continue;
        }
        u64 k0 = l->key[0], k1 = l->key[1];
        if (__builtin_memcmp(l->key, kZero, 16) == 0)
            continue;
        u64 b = (u64)(s64)(s32)k0 % (u64)((s64)w->numBuckets - 1);
        Node0A6F8C* n = w->buckets[b];
        Node0A6F8C* bend = w->buckets[b + 1];
        for (; n != bend; n = n->next)
            if (k0 == n->key[0] && k1 == n->key[1])
                break;
        if (n == bend)
            continue;
        for (; n != w->listEnd && n->key[0] == k0 && n->key[1] == k1; n = n->next) {
            if (InReach0A6F8C(w, self->mEntity, n->target))
                return n->target;
        }
    }
    return -1;
}
