// build-flags: -fno-builtin-memcpy
// Sends one of two states of a component in the name of the first other one in the world with the same key, or in its
// own when there is none. Names are guesses. Status M: equiv 0 different at 100 % (only weak notes); the block layout
// of the search differs.
#include "game/ComponentState.h"
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "ui/Component.h"
#include "world/ComponentLists.h"

struct KeyedProps {
    u8 _00[8];
    u32 mKey;  // 0x08
};

struct KeyedComponent : ComponentWith<KeyedProps, Entity> {
    u8 _38[8];
    KeyedComponent* mNext;  // 0x40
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
    ComponentCursor<KeyedComponent> cursor(ListsOf<KeyedComponent>(scene->mWorld, kKeyedSenderList));
    u32 key = props->mKey;
    KeyedComponent* found = nullptr;
    while (cursor.mValid) {
        KeyedComponent* component = cursor.Take();
        if (component->mProps->mKey == key) {
            found = component;
            break;
        }
    }
    ComponentDef* def;
    if (!found) {
        SenderInfo sender;
        FillSender(sender, self->mId, self->mEntity);
        ConnectionArgs args{ConnectionArgs::Direct{}};
        def = self->mDef;
        for (Connection *c = def->connections, *ce = c + def->numConnections; c != ce; ++c)
            if (c->state == State)
                FireConnection(self, ctx, c, &args, &sender);
    } else {
        ConnectionArgs args{ConnectionArgs::Direct{}};
        Entity* e = found->mEntity;
        SenderInfo sender;
        FillSender(sender, e->mHandle, e);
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
