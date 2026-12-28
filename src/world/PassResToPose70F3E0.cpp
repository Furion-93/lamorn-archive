// Gives what is waiting to the body of a character: the character component (type kTypeCharacterPhysics) names the
// body, and when that is there it takes the resource, which is then no longer waiting. The place in the body is where
// phys::MotionState (physics/Physics.h) has mCollidesWith, so it may be a filter. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "util/SharedPtr.h"

struct Res56B2AC;
extern RefCounted gNullResourceDirect __asm__("gNullResource");  // addressed directly here

struct Holder {
    void SetRes(const TSharedPtr<Res56B2AC>& res)
        __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");  // 0x710056B2AC
};

class CharacterComponent {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x140 - 0x1D];
    u32 mBody;  // 0x140
};

struct Body {
    u32 mId;  // 0x00
};

struct Physics {
    u8 _00[0x10];
    Body* mSlots[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct BodyFilterOwner {
    u8 _00[0x88];
    u32 mCharacter;  // 0x88
    u8 _8C[0xD0 - 0x8C];
    TSharedPtr<Res56B2AC> mPending;  // 0xD0
};

[[gnu::always_inline]] inline CharacterComponent* FindCharacter(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    CharacterComponent* character = (CharacterComponent*)world->mEntries[SlotOf(handle)].mEntity;
    if (!character || character->mId != handle || !IsAlive(character))
        return nullptr;
    return character->TypeId() == kTypeCharacterPhysics ? character : nullptr;
}

void GiveFilterToBody(BodyFilterOwner* self, EntityWorld* world) __asm__("fn_710070F3E0");

// 0x710070F3E0
void GiveFilterToBody(BodyFilterOwner* self, EntityWorld* world) {  // hot
    CharacterComponent* character = FindCharacter(world, self->mCharacter);
    Physics* physics = (Physics*)world->GetPhysics();
    if (physics == nullptr)
        return;
    u32 bodyHandle = character->mBody;
    if (bodyHandle == kNullHandle)
        return;
    Body* body = physics->mSlots[bodyHandle & 0x7FF];
    if (body == nullptr || body->mId != bodyHandle)
        return;
    if (self->mPending.mPtr) {
        ((Holder*)body)->SetRes(self->mPending);  // warm 10
        // TSharedPtr::Reset, spelled out for the markers
        if (__atomic_sub_fetch(&self->mPending.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            self->mPending.mOwner->Destroy();                                                 // cold
        RefCounted* null = &gNullResourceDirect;                                              // warm 10
        asm("" : "+r"(null));                                                                 // warm 10
        self->mPending.mPtr = nullptr;                                                        // warm 10
        self->mPending.mOwner = null;                                                         // warm 10
        null->AddRef();                                                                       // warm 10
    }
}
