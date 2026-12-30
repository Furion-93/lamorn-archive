// Gives what is waiting to the body of a character: the character component (type kTypeCharacterPhysics) names the
// body, and when that is there it takes the filter, which is then no longer waiting. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityHandle.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/SharedPtr.h"

struct SurfaceFilter;
// what the body collides with from now on
void SetCollidesWith(phys::Body* body, const TSharedPtr<SurfaceFilter>& filter)
    __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");  // 0x710056B2AC

struct BodyFilterOwner {
    u8 _00[0x88];
    u32 mCharacter;  // 0x88
    u8 _8C[0xD0 - 0x8C];
    TSharedPtr<SurfaceFilter> mPending;  // 0xD0
};

[[gnu::always_inline]] inline EntityBase* FindCharacter(EntityWorld* world, u32 handle) {
    EntityBase* character = LiveAt(world, handle);
    if (!character)
        return nullptr;
    return character->GetTypeId() == kTypeCharacterPhysics ? character : nullptr;
}

void GiveFilterToBody(BodyFilterOwner* self, EntityWorld* world) __asm__("fn_710070F3E0");

// 0x710070F3E0
void GiveFilterToBody(BodyFilterOwner* self, EntityWorld* world) {  // hot
    EntityBase* character = FindCharacter(world, self->mCharacter);
    phys::World* physics = world->GetPhysics();
    if (physics == nullptr)
        return;
    phys::Body* body = physics->Find(character->mLinkHandle);
    if (!body)
        return;
    if (self->mPending.mPtr) {
        SetCollidesWith(body, self->mPending);  // warm 10
        // TSharedPtr::Reset, spelled out for the markers
        if (DropCount(&self->mPending.mOwner->mRefCount) <= 0)  // warm 10
            self->mPending.mOwner->Destroy();                                                 // cold
        RefCounted* null = &gNullResourceDirect;                                              // warm 10
        asm("" : "+r"(null));                                                                 // warm 10
        self->mPending.mPtr = nullptr;                                                        // warm 10
        self->mPending.mOwner = null;                                                         // warm 10
        null->AddRef();                                                                       // warm 10
    }
}
