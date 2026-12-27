// Passes an activation on to all entities that a component is linked to, and notes in them and in their components
// whether the first one is active. A component that carries such links itself passes the note on. What the letters
// 'LACT' and 'TACT' stand for is not known. Names are guesses.
// Status M: tools/synth/LinkedActivate488000.py (--real --no-step-in) REAL-EQUAL at 93 % / 95 % and 100 % / 100 %.
#include "game/EntityWorld.h"
#include "ui/LinkIterator.h"
#include "ui/Message.h"

static constexpr u32 kLinkKind = 0x434F4D50;  // 'COMP'
static constexpr u32 kLinkType = 0x749749F1;
static constexpr u32 kLinkCarrier = 0xD645278A;  // the class of the components with this code
static constexpr s32 kMsgLinkActivate = 0x4C414354;    // 'LACT'
static constexpr s32 kMsgTargetActivate = 0x54414354;  // 'TACT'

struct LinkedEntity {
    // bit 7 of the flags, the same in an entity and in a component
    static constexpr u8 kLinkIsActive = 0x80;

    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void HandleMessage(EntityWorld* world, Message* msg);  // +0x38

    u8 _08[0x1C - 0x08];
    u8 mFlags;  // 0x1C
    u8 _1D[0xA8 - 0x1D];
    s32 mNumComponents;  // 0xA8
    u8 _AC[4];
    u32* mComponents;  // 0xB0, handles

    const u32* begin() const { return mComponents; }
    const u32* end() const { return mComponents + mNumComponents; }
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
[[gnu::always_inline]] static inline LinkedEntity* GetEntity(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    CEntityComponent* component = (CEntityComponent*)world->mEntries[handle & 0x1FFFF].mEntity;
    if (!component || component->mId != handle || (component->mFlags & 6) != 2)
        return nullptr;
    return (LinkedEntity*)component->mEntity;
}

// it may be about to go away
[[gnu::always_inline]] static inline EntityBase* GetComponent(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* component = world->mEntries[handle & 0x1FFFF].mEntity;
    return component && component->mHandle == handle ? component : nullptr;
}

void NoteInLinked(CEntityComponent* self, EntityWorld* world)
    __asm__("_Z16MarkLinked48823CP12Entity488000P11World488000");  // 0x710048823C

// 0x710048823C
[[gnu::cold]] [[gnu::noinline]] void NoteInLinked(CEntityComponent* self, EntityWorld* world) {
    LinkQuery query(self, (StateContext*)world, kLinkKind, kLinkType);
    u8 note = (self->mFlags & 0xF8) == 0xD8 ? LinkedEntity::kLinkIsActive : 0;
    for (LinkCursor it = LinkCursor::First(&query); !it.IsAtEnd();
         FindLink((const LinkQuery*)it.mQuery, &it, it.mEnd, &it.mTargets)) {
        LinkedEntity* entity = GetEntity(world, it.mTargets.mHandle);
        if (!entity)
            continue;
        entity->mFlags = (entity->mFlags & ~LinkedEntity::kLinkIsActive) | note;
        for (const u32* handle = entity->begin(); handle != entity->end(); ++handle) {
            if (EntityBase* component = GetComponent(world, *handle))
                component->mFlags = (component->mFlags & ~LinkedEntity::kLinkIsActive) | note;
        }
        for (u32 handle : *entity) {
            EntityBase* component = GetComponent(world, handle);
            if (component && component->GetTypeId() == kLinkCarrier)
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
    LinkQuery query(self, (StateContext*)world, kLinkKind, kLinkType);
    if (msg->id != kMsgTargetActivate)
        NoteInLinked(self, world);
    for (LinkCursor it = LinkCursor::First(&query); !it.IsAtEnd();
         FindLink((const LinkQuery*)it.mQuery, &it, it.mEnd, &it.mTargets)) {
        u32 handle = it.mTargets.mHandle;
        LinkedEntity* entity = GetEntity(world, handle);
        if (!entity)
            continue;
        EmptyMessage out(self->mId, handle, kMsgTargetActivate);  // warm 100
        entity->HandleMessage(world, &out.mMessage);
    }
}
