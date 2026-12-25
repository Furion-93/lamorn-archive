// build-flags: -fno-builtin-memcpy
// Fires a component's connections of one state with a sender: the first world node whose def has
// the component's def key (the node's entity id and reference), else the component itself (its id
// and its entity's reference). Two copies that differ in the state only. Names are guesses.
// Status M: equiv 0 different at 100 % (only weak notes); the block layout of the node search differs.
#include "ui/Component.h"

struct Key12941C4 {
    u8 _00[8];
    u32 mKey;  // 0x08
};

struct Node12941C4 {
    u8 _00[0x20];
    EntityInfo* mEntity;  // 0x20
    u8 _28[8];
    Key12941C4* mDef;  // 0x30
    u8 _38[8];
    Node12941C4* mNext;  // 0x40
};

struct Head12941C4 {
    u8 _00[0x10];
    Node12941C4* mFirst;  // 0x10
};

struct Bucket12941C4 {
    Head12941C4* mHead;
    u64 _08;
};

struct Lists12941C4 {
    u8 _00[0x2C0];
    s32 mCount;               // 0x2C0
    Bucket12941C4* mBuckets;  // 0x2C8
};

struct Scene12941C4 {
    u8 _00[0x20];
    u8* mWorld;  // 0x20
};

struct Comp12941C4 : CEntityComponent {
    u8 _28[8];
    Key12941C4* mKeyDef;  // 0x30
};

static inline u32 EntityId(const EntityInfo* e) { return *(const u32*)((const u8*)e + 0x18); }

template <u32 State>
[[gnu::always_inline]] static inline void FireMatching(Comp12941C4* self, StateContext* ctx) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    Key12941C4* keyDef = self->mKeyDef;
    Scene12941C4* scene = *(Scene12941C4**)((u8*)ctx + 0x6F0270);
    Lists12941C4* lists = *(Lists12941C4**)(scene->mWorld + 0x6F0178);
    Bucket12941C4* b = lists->mBuckets;
    Bucket12941C4* end = b + lists->mCount;
    Node12941C4* cur = nullptr;
    Node12941C4** link = nullptr;
    bool valid = false;
    for (; b != end; ++b) {
        if (b->mHead && (cur = b->mHead->mFirst)) {
            link = &b->mHead->mFirst;
            valid = true;
            break;
        }
    }
    u32 key = keyDef->mKey;
    Node12941C4* found = nullptr;
    while (valid) {
        Node12941C4* n = cur;
        cur = *(n ? &n->mNext : link);
        valid = true;
        if (!cur) {
            valid = false;
            while (++b != end) {
                if (b->mHead && (cur = b->mHead->mFirst)) {
                    link = &b->mHead->mFirst;
                    valid = true;
                    break;
                }
            }
        }
        if (n->mDef->mKey == key) {
            found = n;
            break;
        }
    }
    ComponentDef* def;
    if (!found) {
        SenderInfo sender;
        sender.sender = self->mId;
        memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
        sender.valid = true;
        ConnectionArgs args{ConnectionArgs::Direct{}};
        def = self->mDef;
        for (Connection *c = def->connections, *ce = c + def->numConnections; c != ce; ++c)
            if (c->state == State)
                FireConnection(self, ctx, c, &args, &sender);
    } else {
        ConnectionArgs args{ConnectionArgs::Direct{}};
        EntityInfo* e = found->mEntity;
        SenderInfo sender;
        sender.sender = EntityId(e);
        memcpy(sender.ref, e->ref, sizeof(sender.ref));
        sender.valid = true;
        def = self->mDef;
        for (Connection *c = def->connections, *ce = c + def->numConnections; c != ce; ++c)
            if (c->state == State)
                FireConnection(self, ctx, c, &args, &sender);
    }
}

void FireMatching12941C4(Comp12941C4* self, StateContext* ctx);
void FireMatching129445C(Comp12941C4* self, StateContext* ctx);

// 0x71012941C4
void FireMatching12941C4(Comp12941C4* self, StateContext* ctx) { FireMatching<0x7479296D>(self, ctx); }

// 0x710129445C
void FireMatching129445C(Comp12941C4* self, StateContext* ctx) { FireMatching<0x3BE84BB3>(self, ctx); }
