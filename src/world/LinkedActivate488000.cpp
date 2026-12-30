// Passes an activation on to all entities that a component is linked to, and notes in them and in their components
// whether the first one is active. A component that carries such links itself passes the note on. What the letters
// 'LACT' and 'TACT' stand for is not known. Names are guesses.
// Status M: tools/synth/LinkedActivate488000.py (--real --no-step-in) REAL-EQUAL at 93 % / 95 % and 100 % / 100 %.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "ui/LinkIterator.h"
#include "ui/Message.h"
#include "util/VirtualSlots.h"

static constexpr u32 kLinkKind = 'COMP';
// bit 7 of the flags, the same in an entity and in a component
static constexpr u8 kLinkIsActive = 0x80;
static constexpr s32 kMsgLinkActivate = 'LACT';
static constexpr s32 kMsgTargetActivate = 'TACT';

// the part of an entity's vtable that is used here
struct MessageReceiver : VirtualSlots<7> {
    virtual void HandleMessage(EntityWorld* world, Message* msg);  // +0x38
};

// a message without a value
struct EmptyMessage {
    EmptyMessage(u32 sender, u32 target, s32 id) : mOwner(&gNullResource) {
        mMessage.from = sender;
        mMessage.target = target;
        mMessage.sender.sender = sender;
        mMessage.sender.valid = false;
        mMessage.id = id;
        mMessage.state = 0;
        mMessage.value = nullptr;
    }

    Message mMessage;
    TRef<RefCounted> mOwner;  // 0x50
};

// the entity of the component that a link leads to
[[gnu::always_inline]] static inline Entity* GetEntity(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    CEntityComponent* component = (CEntityComponent*)world->mEntries[SlotOf(handle)].mEntity;
    if (!component || component->mId != handle || !IsAlive(component))
        return nullptr;
    return component->mEntity;
}

// it may be about to go away
[[gnu::always_inline]] static inline EntityBase* GetComponent(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* component = world->mEntries[SlotOf(handle)].mEntity;
    return component && component->mHandle == handle ? component : nullptr;
}

void NoteInLinked(CEntityComponent* self, EntityWorld* world)
    __asm__("_Z16MarkLinked48823CP12Entity488000P11World488000");  // 0x710048823C

// 0x710048823C
[[gnu::cold]] [[gnu::noinline]] void NoteInLinked(CEntityComponent* self, EntityWorld* world) {
    LinkQuery query(self, (StateContext*)world, kLinkKind, kTypeEntity);
    u8 note = IsActiveState(self->mFlags) ? kLinkIsActive : 0;
    for (LinkCursor it = LinkCursor::First(&query); !it.IsAtEnd();
         FindLink((const LinkQuery*)it.mQuery, &it, it.mEnd, &it.mTargets)) {
        Entity* entity = GetEntity(world, it.mTargets.mHandle);
        if (!entity)
            continue;
        entity->mFlags = (entity->mFlags & ~kLinkIsActive) | note;
        for (const u32* h = entity->mComponents; h != entity->mComponents + entity->mComponentCount; ++h) {
            if (EntityBase* component = GetComponent(world, *h))
                component->mFlags = (component->mFlags & ~kLinkIsActive) | note;
        }
        for (const u32 *h = entity->mComponents, *end = h + entity->mComponentCount; h != end; ++h) {
            EntityBase* component = GetComponent(world, *h);
            if (component && component->GetTypeId() == kTypeEmptyGroup)
                NoteInLinked((CEntityComponent*)component, world);
        }
    }
}

void HandleActivateLinked(CEntityComponent* self, EntityWorld* world, Message* msg)
    __asm__("_Z20HandleActivate488000P12Entity488000P11World488000P13Message488000");  // 0x7100488000

// 0x7100488000
void HandleActivateLinked(CEntityComponent* self, EntityWorld* world, Message* msg) {  // hot 1
    if (msg->id == kMsgLinkActivate)
        return;
    LinkQuery query(self, (StateContext*)world, kLinkKind, kTypeEntity);
    if (msg->id != kMsgTargetActivate)
        NoteInLinked(self, world);
    for (LinkCursor it = LinkCursor::First(&query); !it.IsAtEnd();
         FindLink((const LinkQuery*)it.mQuery, &it, it.mEnd, &it.mTargets)) {
        u32 handle = it.mTargets.mHandle;
        Entity* entity = GetEntity(world, handle);
        if (!entity)
            continue;
        EmptyMessage out(self->mId, handle, kMsgTargetActivate);  // warm 100
        ((MessageReceiver*)entity)->HandleMessage(world, &out.mMessage);
    }
}
