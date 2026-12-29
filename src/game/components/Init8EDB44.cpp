// The component that turns a character is activated (kTypeTurn: its script functions are Turn_ShouldTurn and so on).
// It drops the links that are not kept and looks up six other components of its entity
// (without animated model and move state it is activated later). It notes the handle of the animated model and the
// place of "UserState.AllowAbortTurn" (by the hash of the name) in the state table of its animation. Then it has
// itself called by 0x986AD9EA, the restarter, the script and at an event in the animations, and takes the mode from
// its properties. Names are guesses.
// Status M: equiv no difference at 76 % / 80 % (--solve 4 --max-insns 30000); a broken handle store is caught.
// Not covered: the three callback registrations (their linked entities are never found by generated inputs).
#include "game/ComponentCallbacks.h"
#include "unk/ParamSet.h"
#include "util/NameHash.h"
#include "world/AnimatedModel.h"

static constexpr u32 kNoSlot = 0xFFFFFFFF;

struct Config {
    u8 _00[0x65];
    u8 mMode;  // 0x65
};

void AddNamed(void* list, u32 id, const BoundCallback* cb) __asm__("Fn_7100618B50");
struct LinkedCallbacks {
    u8 _000[0x280];
    u8 mNamed[1];  // 0x280, a list of named callbacks; the real size is not known
};
void* Linked(EntityBase* e) __asm__("fn_71008EE284");

// what the component has called; the parameters are not written down here
void OnUnk2F582746() __asm__("Fn_710077B334");
void OnRestart() __asm__("Fn_7100790190");
void RegisterScriptFunctions() __asm__("Fn_7100C1ADA8");  // Turn_...
void OnEvent4EF9() __asm__("Fn_7100F907C0");  // a flag (+0x514) while the event lasts

// a name and its length
struct Name {
    const u8* mStr;  // 0x00
    u64 mUnk08;      // 0x08
    s32 mLength;     // 0x10
};
extern Name gAllowAbortTurn __asm__("g_7101909FE8");  // "UserState.AllowAbortTurn"

// name hashes and their slots: {u16 count, keys from +8}, the slots inline
struct Keys {
    u16 mCount;
    u8 _02[6];
    u32 mKeys[1];  // 0x08
};
struct StateTable {
    u8 _00[8];
    const Keys* mKeys;  // 0x08
    u32 mSlots[1];      // 0x10
};
struct AnimationLink3 {
    u8 _00[0x18];
    StateTable* mTable;  // 0x18
};
struct AnimationLink2 {
    u8 _00[0x18];
    AnimationLink3* mNext;  // 0x18
};
struct AnimationLink1 {
    u8 _00[8];
    AnimationLink2* mNext;  // 0x08
};
struct AnimationLink0 {
    u8 _00[0xF8];
    AnimationLink1* mNext;  // 0xF8
};

// the component behind mModel, an AnimatedModelComponent
struct ModelOwner {
    u8 _000[0x260];
    AnimationLink0* mAnimation;  // 0x260
};

struct TurnComponent {
    u8 _00[0x10];
    ComponentDef* mDef;       // 0x10
    u8 _18[0x20 - 0x18];
    const ParamSet* mEntity;  // 0x20
    u8 _28[0x30 - 0x28];
    Config* mConfig;          // 0x30
    u8 _38[0xC0 - 0x38];
    u32 mModel;               // 0xC0
    u32 mMoveState;           // 0xC4
    u32 mTargeting;           // 0xC8
    u32 mNavigation;          // 0xCC
    u32 mMovement;            // 0xD0
    u32 mHandleE;             // 0xD4, 0x986AD9EA
    u32 mSlot;                // 0xD8
    u8 _DC[0x4C0 - 0xDC];
    u32 mOwnerId;             // 0x4C0
    u8 _4C4[0x511 - 0x4C4];
    u8 mMode;                 // 0x511
};

void Activate(TurnComponent* self, EntityWorld* world) __asm__("fn_71008EDB44");

// 0x71008EDB44
void Activate(TurnComponent* self, EntityWorld* world) {
    DropUnkeptLinks(self->mDef);
    const ParamSet* entity = self->mEntity;
    u32 a = self->mModel = entity->GetCounted(kTypeAnimatedModel);
    if ((self->mMoveState = entity->GetCounted(kTypeMoveState)) == kNullHandle || a == kNullHandle) {
        ActivateLater(world->mObjectTable, self, nullptr);
        return;
    }
    self->mNavigation = entity->GetCounted(kTypeNavigation);
    self->mMovement = entity->GetCounted(kTypeMovement);
    self->mHandleE = entity->GetCounted(0x986AD9EA);
    self->mTargeting = entity->GetCounted(kTypeTargeting);
    EntityBase* e = world->mEntries[SlotOf(a)].mEntity;
    e->GetTypeId();
    self->mOwnerId = e->mHandle;
    u32 hash = kFnvStart;
    {
        s32 n = gAllowAbortTurn.mLength;
        const u8* s = gAllowAbortTurn.mStr;
        for (; n > 0; n--)
            hash = FnvStep(hash, *s++);
    }
    StateTable* table = ((ModelOwner*)e)->mAnimation->mNext->mNext->mNext->mTable;
    u32 slot = kNoSlot;
    {
        const Keys* keys = table->mKeys;
        const u32* k = keys->mKeys;
        const u32* v = table->mSlots;
        for (u64 n = keys->mCount; n != 0; n--, k++, v++) {
            if (*k == hash) {
                slot = *v;
                break;
            }
        }
    }
    self->mSlot = slot;
    entity = self->mEntity;
    u32 h = entity->GetCounted(0x986AD9EA);
    if (h != kNullHandle) {
        if (void* linked = Linked(FindAliveEntity(world, h))) {
            BoundCallback cb = {self, (void*)&OnUnk2F582746, 0, 0};
            AddNamed(((LinkedCallbacks*)linked)->mNamed, 0x2F582746, &cb);
        }
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeRestarter), kTypeRestarter)) {
        BoundCallback cb = {self, (void*)&OnRestart, 0, 0};
        AddRestartCallback(t, cb);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeScript), kTypeScript)) {
        BoundCallback cb = {self, (void*)&RegisterScriptFunctions, 0, 0};
        AddScriptCallback(t, cb, 1);
    }
    EntityBase* t = FindTypedEntityOnce(world, self->mModel, kTypeAnimatedModel);
    BoundCallback cb = {self, (void*)&OnEvent4EF9, 0, 0};
    ListenToAnimation(AnimatedModelComponent::Of(t)->mAnimationEvents, 0x4EF9, &cb);
    u8 mode = self->mConfig->mMode;
    if (self->mMode != mode)
        self->mMode = mode;
}
