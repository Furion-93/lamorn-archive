#pragma once
// What the sources of the enemies share: entities with their placement, their components, and how a component finds
// its target. The game's class names are not known, only their ids. What a class is for comes from the script functions
// that read it, which have the original's names (see the list below). All names are guesses unless marked "script".
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityFlags.h"
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "world/Entity.h"
#include "world/Room.h"

constexpr u32 kNoHandle = kNullHandle;  // the name that src/ctor uses

// Component classes, with the script functions that lead to them

using AiVec3 = Vec3;  // src/ctor uses this name

// what all components begin with
struct AiComponent : EntityComponent {
    u8 _28[8];
};
static_assert(sizeof(AiComponent) == 0x30);

// Enabled and running, of an entity or a component. Not a member function: the compiler may read ahead through `this`.
template <class T>
[[gnu::always_inline]] inline bool IsActive(const T* e) {
    return IsActiveState(e->mFlags);
}

// the place of an entity as src/ctor knows it; elsewhere it is Entity::mPlace
struct AiTransform {
    f32 m[3][4];  // 0x00
    u8 _30[0xC];
    Vec3 mPos;    // 0x3C
};
struct AiEntity {
    u8 _00[0x38];
    AiTransform* mTransform;  // 0x38
};
[[gnu::always_inline]] inline AiEntity* EntityOf(EntityBase* component) { return (AiEntity*)component->mEntity; }

// not always_inline: that changes the order of the instructions around it
static inline EntityPlace* PlaceOf(EntityBase* component) { return component->mEntity->mPlace; }

struct Targeting : AiComponent {
    u8 _30[0x120 - 0x30];
    u32 mTarget;  // 0x120, handle (script)
};
OFFSET_ASSERT(Targeting, mTarget, 0x120);

// the entity of the target when it is active
Entity* FindTarget(Targeting* targeting,
                   EntityWorld* world) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

EntityBase* CastTargeting(EntityBase* e) __asm__("_Z16CastEntity5F0D4CP10EntityBase");  // 0x71005F0D4C

// the object that keeps a health; the health holder in game/ProcessedDamage.h has the whole class
struct AiHealth {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetType();  // +0x10
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual f32 GetMax(EntityWorld* world);  // +0x48
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual f32 Get(EntityWorld* world);  // +0x78

    u8 _08[0x10];
    u32 mPhase;  // 0x18 (script), only of kPhasedHealthClass; counts from 0
};
struct AiHealthHolder : AiComponent {
    u8 _30[0x88 - 0x30];
    AiHealth* mHealth;  // 0x88
};
OFFSET_ASSERT(AiHealthHolder, mHealth, 0x88);
// the phase of a health, 0 for one without phases
u32 GetHealthPhase(AiHealthHolder* holder) __asm__("_Z17TypedHandle71B978P17TypedHolder71B978");  // 0x710071B978
EntityBase* CastHealthHolder(EntityBase* e) __asm__("_Z16CastEntity56B8F8P10EntityBase");  // 0x710056B8F8

// ---- the component that moves an entity along a path to a point ----

struct Navigation;
void SetNavigationTarget(Navigation* navigation,
                         const Vec3& target) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");  // 0x71003C5D5C
void SetNavigationValue(Navigation* navigation, f32 value) __asm__("Fn_71004ED474");
