#pragma once
// What the sources of the enemies share: entities with their placement, their components, and how a component finds
// its target. The game's class names are not known, only their ids. What a class is for comes from the script functions
// that read it, which have the original's names (see the list below). All names are guesses unless marked "script".
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Types.h"

constexpr u32 kNoHandle = kNullHandle;  // the name that src/ctor uses

// Component classes, with the script functions that lead to them

using AiVec3 = Vec3;  // src/ctor uses this name

// the columns of the matrix are the right, up and forward axes and the position
struct AiTransform {
    f32 m[3][4];  // 0x00
    u8 _30[0xC];
    Vec3 mPos;    // 0x3C
};

struct AiRoom {
    u32 mSeed;  // 0x00, of its random numbers
    u8 _04[8];
    u32 mId;  // 0x0C (script: Target_IsInSameRoomAsTarget)
};

// an entity with the handles of its components
struct AiEntity {
    enum EntityFlags : u16 { kIsPlayer = 1 << 7 };  // script: ..._TargetIsPlayer

    u8 _00[0x18];
    u32 mHandle;              // 0x18
    u8 mFlags;                // 0x1C
    u8 _1D[0x38 - 0x1D];
    AiTransform* mTransform;  // 0x38
    u8 _40[0x8C - 0x40];
    u16 mEntityFlags;         // 0x8C, see EntityFlags
    u8 _8E[2];
    AiRoom* mRoom;            // 0x90
    u8 _98[0xB0 - 0x98];
    u32* mComponents;         // 0xB0, handles, parallel to mClasses
    u8 _B8[0xE8 - 0xB8];
    s32 mClassCount;          // 0xE8
    u8 _EC[4];
    u32* mClasses;            // 0xF0
};
OFFSET_ASSERT(AiEntity, mClasses, 0xF0);

// what all components begin with
struct AiComponent {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
    u8 _1D[3];
    AiEntity* mEntity;  // 0x20
    u8 _28[8];
};
static_assert(sizeof(AiComponent) == 0x30);

// Enabled and running, of an entity or a component. Not a member function: the compiler may read ahead through `this`.
template <class T>
[[gnu::always_inline]] inline bool IsActive(const T* e) {
    return IsActiveState(e->mFlags);
}

[[gnu::always_inline]] inline AiEntity* EntityOf(EntityBase* component) { return ((AiComponent*)component)->mEntity; }

// not always_inline: that changes the order of the instructions around it
static inline AiTransform* TransformOf(EntityBase* component) { return ((AiComponent*)component)->mEntity->mTransform; }

struct Targeting : AiComponent {
    u8 _30[0x120 - 0x30];
    u32 mTarget;  // 0x120, handle (script)
};
OFFSET_ASSERT(Targeting, mTarget, 0x120);

// the entity of the target when it is active
AiEntity* FindTarget(Targeting* targeting,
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
EntityBase* CastHealthHolder(EntityBase* e) __asm__("_Z16CastEntity56B8F8P10EntityBase");         // 0x710056B8F8

// ---- the component that moves an entity along a path to a point ----

struct Navigation;
void SetNavigationTarget(Navigation* navigation,
                         const Vec3& target) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");  // 0x71003C5D5C
void SetNavigationValue4ED474(Navigation* navigation, f32 value) __asm__("Fn_71004ED474");
