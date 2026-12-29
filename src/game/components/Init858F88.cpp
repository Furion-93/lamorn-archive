// The component that knows how a character moves, its movement context, is activated (kTypeMoveState: it stands,
// falls, flies, ...). It drops the links that are not kept and looks up four other components of its entity
// (without character physics and animated model it is activated later). When the properties ask for it, it hooks
// into a list of the character physics (+0x218). It copies the placement of the entity twice, runs the pose
// attachment (when it is active and has the property set) and hooks into a second list (+0x200). Then it has itself
// called by the restarter, the script and, when the properties ask for it, twice by the animated model, and at eight
// events in its animations. Names are guesses.
// Status M: hand-made states (tools/synth/Init858F88.py, equiv --real --no-step-in --native with the four
// GetTypeId functions): no difference at 89 % / 85 % in 40 states (weak notes past the listener results only);
// a broken listener id, node delete and parameter key are caught.
#include "game/ComponentCallbacks.h"
#include "game/ComponentState.h"
#include "unk/ParamSet.h"
#include "util/Bytes.h"
#include "world/AnimatedModel.h"

// the character physics component as it is used here
struct PhysicsCallbacks {
    u8 _000[0x200];
    CallbackList mListB;  // 0x200
    CallbackList mListA;  // 0x218
};

struct Config {
    u8 _00[8];
    s32 mMode;      // 0x08
    u8 _0C[0x1E - 0x0C];
    bool mHookA;    // 0x1E
    u8 _1F;
    bool mAttach;   // 0x20
    bool mHookB;    // 0x21
};

extern const u8 gNodeVtblA[] __asm__("g_71017D4B78");
extern const u8 gNodeVtblB[] __asm__("g_71017D4B50");

void AddA(EntityBase* e, const BoundCallback* cb, u64 unk) __asm__("_Z10Init85989CP9Obj85989CPhj");
void AddB(EntityBase* e, const BoundCallback* cb, u64 unk) __asm__("_Z10Init859AACP9Obj859AACPhj");
struct MoveStateComponent;
void AttachToPose(MoveStateComponent* self, EntityWorld* world) __asm__("fn_7100859E4C");

// what the component has called; the parameters are not written down here
void OnPhysicsState() __asm__("Fn_71005571E4");  // the state of the physics becomes a movement context
void OnPhysicsStep() __asm__("_Z10Init215B00P9Obj215B00Phf");
void OnRestart() __asm__("Fn_7100F77AF0");
void RegisterScriptFunctions() __asm__("Fn_7100C0B284");  // SetMovementContext, EnableGravity, ...
void OnModelA() __asm__("Fn_7100316D0C");
void OnModelB() __asm__("Fn_710022D700");
void OnEvent0() __asm__("Fn_71008A7B38");
void OnEvent1() __asm__("Fn_71007A3E24");
void OnEvent4E20() __asm__("Fn_7100F786A4");
void OnEvent4E57() __asm__("Fn_7100C0BA24");  // ends the motion of the target
void OnEvent4E55() __asm__("Fn_7100C0BA28");  // also 0x4E79
void OnEvent4E6C() __asm__("Fn_7100C0BB10");
void OnEvent4F5A() __asm__("Fn_7100C0BB24");  // holds on to a transform while the event lasts

struct MoveStateComponent {
    u8 _00[0x10];
    ComponentDef* mDef;       // 0x10
    u8 _18[0x1C - 0x18];
    u8 mFlags;                // 0x1C
    u8 _1D[0x20 - 0x1D];
    const ParamSet* mEntity;  // 0x20, the placement at +0x38 of it
    u8 _28[0x30 - 0x28];
    Config* mConfig;          // 0x30
    u8 _38[0xC0 - 0x38];
    CallbackNode* mHookB;     // 0xC0
    u32 mCharacterPhysics;    // 0xC8
    u32 mModel;               // 0xCC
    u32 mMovement;            // 0xD0
    u32 mScript;              // 0xD4
    u8 _D8[0x120 - 0xD8];
    CallbackNode* mHookA;     // 0x120
    u8 _128[0x158 - 0x128];
    u8 mMatrix[0x30];         // 0x158
    u8 mPrevMatrix[0x30];     // 0x188
};

void* MoveBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDD0");

void Activate(MoveStateComponent* self, EntityWorld* world) __asm__("fn_7100858F88");

// 0x7100858F88
void Activate(MoveStateComponent* self, EntityWorld* world) {
    DropUnkeptLinks(self->mDef);
    const ParamSet* entity = self->mEntity;
    u32 a = self->mCharacterPhysics = entity->GetCounted(kTypeCharacterPhysics);
    if ((self->mModel = entity->GetCounted(kTypeAnimatedModel)) == kNullHandle || a == kNullHandle) {
        ActivateLater(world->mObjectTable, self, nullptr);
        return;
    }
    self->mMovement = entity->GetCounted(kTypeMovement);
    self->mScript = entity->GetCounted(kTypeScript);
    Config* cfg = self->mConfig;
    if (cfg->mHookA) {
        EntityBase* e = FindTypedEntityOnce(world, a, kTypeCharacterPhysics);
        BoundCallback cb = {self, (void*)&OnPhysicsState, 0, 0};
        CallbackNode* node = AddNode(&((PhysicsCallbacks*)e)->mListA, cb, gNodeVtblA);
        SetNode(&self->mHookA, node);
        cfg = self->mConfig;
        entity = self->mEntity;
    }
    const u8* matrix = (const u8*)entity->mPlace;
    CopyBytes(self->mMatrix, matrix, 0x30);
    MoveBytes(self->mPrevMatrix, matrix, 0x30);
    if (cfg->mMode == 0 && IsActiveState(self->mFlags) && cfg->mAttach) {
        AttachToPose(self, world);
        entity = self->mEntity;
    }
    {
        EntityBase* e = FindTypedEntityOnce(world, self->mCharacterPhysics, kTypeCharacterPhysics);
        BoundCallback cb = {self, (void*)&OnPhysicsStep, 0, 0};
        CallbackNode* node = AddNode(&((PhysicsCallbacks*)e)->mListB, cb, gNodeVtblB);
        SetNode(&self->mHookB, node);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeRestarter), kTypeRestarter)) {
        BoundCallback cb = {self, (void*)&OnRestart, 0, 0};
        AddRestartCallback(t, cb);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeScript), kTypeScript)) {
        BoundCallback cb = {self, (void*)&RegisterScriptFunctions, 0, 0};
        AddScriptCallback(t, cb, 1);
    }
    if (self->mConfig->mHookB) {
        if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeAnimatedModel), kTypeAnimatedModel)) {
            BoundCallback cb = {self, (void*)&OnModelA, 0, 0};
            AddA(t, &cb, 0);
            BoundCallback cb2 = {self, (void*)&OnModelB, 0, 0};
            AddB(t, &cb2, 0);
        }
    }
    EntityBase* t = FindTypedEntityOnce(world, self->mModel, kTypeAnimatedModel);
    void* list = AnimatedModelComponent::Of(t)->mAnimationEvents;
    {
        BoundCallback cb = {self, (void*)&OnEvent0, 0, 0};
        ListenToAnimation(list, 0, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent1, 0, 0};
        ListenToAnimation(list, 1, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4E20, 0, 0};
        ListenToAnimation(list, 0x4E20, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4E57, 0, 0};
        ListenToAnimation(list, 0x4E57, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4E55, 0, 0};
        ListenToAnimation(list, 0x4E79, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4E55, 0, 0};
        ListenToAnimation(list, 0x4E55, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4E6C, 0, 0};
        ListenToAnimation(list, 0x4E6C, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4F5A, 0, 0};
        ListenToAnimation(list, 0x4F5A, &cb);
    }
}
