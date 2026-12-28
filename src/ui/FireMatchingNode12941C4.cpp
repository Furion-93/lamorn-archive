// build-flags: -fno-builtin-memcpy
// Sends one of two states of a component in the name of the first other one in the world with the same key, or in its
// own when there is none. Names are guesses. Status M: equiv 0 different at 100 % (only weak notes); the block layout
// of the search differs.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"
#include "ui/Component.h"

struct KeyedProps {
    u8 _00[8];
    u32 mKey;  // 0x08
};

struct KeyedComponent {
    u8 _00[0x20];
    EntityInfo* mEntity;  // 0x20
    u8 _28[8];
    KeyedProps* mProps;  // 0x30
    u8 _38[8];
    KeyedComponent* mNext;  // 0x40
};

struct ComponentList {
    u8 _00[0x10];
    KeyedComponent* mFirst;  // 0x10
};

struct Bucket {
    ComponentList* mHead;
    u64 _08;
};

struct ComponentsByClass {
    u8 _00[0x2C0];
    s32 mCount;        // 0x2C0
    Bucket* mBuckets;  // 0x2C8
};

// EntityWorld::mUpdater
struct Scene {
    u8 _00[0x20];
    EntityWorld* mWorld;  // 0x20
};

struct KeyedSender : CEntityComponent {
    u8 _28[8];
    KeyedProps* mProps;  // 0x30
};

template <u32 State>
[[gnu::always_inline]] static inline void SendInNameOf(KeyedSender* self, StateContext* ctx) {
    if (!IsActiveState(self->mFlags))
        return;
    KeyedProps* props = self->mProps;
    Scene* scene = (Scene*)((EntityWorld*)ctx)->mUpdater;
    ComponentsByClass* lists = (ComponentsByClass*)scene->mWorld->mComponentTables;
    Bucket* bucket = lists->mBuckets;
    Bucket* end = bucket + lists->mCount;
    KeyedComponent* cur = nullptr;
    KeyedComponent** link = nullptr;
    bool valid = false;
    for (; bucket != end; ++bucket) {
        if (bucket->mHead && (cur = bucket->mHead->mFirst)) {
            link = &bucket->mHead->mFirst;
            valid = true;
            break;
        }
    }
    u32 key = props->mKey;
    KeyedComponent* found = nullptr;
    while (valid) {
        KeyedComponent* component = cur;
        cur = *(component ? &component->mNext : link);
        valid = true;
        if (!cur) {
            valid = false;
            while (++bucket != end) {
                if (bucket->mHead && (cur = bucket->mHead->mFirst)) {
                    link = &bucket->mHead->mFirst;
                    valid = true;
                    break;
                }
            }
        }
        if (component->mProps->mKey == key) {
            found = component;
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
        sender.sender = e->id;
        memcpy(sender.ref, e->ref, sizeof(sender.ref));
        sender.valid = true;
        def = self->mDef;
        for (Connection *c = def->connections, *ce = c + def->numConnections; c != ce; ++c)
            if (c->state == State)
                FireConnection(self, ctx, c, &args, &sender);
    }
}

void SendFirstState(KeyedSender* self,
                    StateContext* ctx) __asm__("_Z19FireMatching12941C4P11Comp12941C4P12StateContext");
void SendSecondState(KeyedSender* self,
                     StateContext* ctx) __asm__("_Z19FireMatching129445CP11Comp12941C4P12StateContext");

// 0x71012941C4
void SendFirstState(KeyedSender* self, StateContext* ctx) { SendInNameOf<0x7479296D>(self, ctx); }

// 0x710129445C
void SendSecondState(KeyedSender* self, StateContext* ctx) { SendInNameOf<0x3BE84BB3>(self, ctx); }
