// The component that chooses and runs the attacks of a character is activated (kTypeDeployAction: its script functions
// are DeployAction_ShouldDeployAction and so on). It drops the links that are not kept and looks up four other
// components of its entity (without targeting it is activated later). Then it has itself called by them: restarter,
// script (number 4), kTypeGesture and move state (cast first), damage handler (twice), targeting (a callback, and a
// node in its list at +0x158 that this component owns) and the animated model (eight events in its animations). Names
// are guesses.
// Status M: hand-made states (tools/synth/Init749774.py, equiv --real --no-step-in --native with the five
// GetTypeId functions): REAL-EQUAL at 91 % / 87 % in 48 states; 19 of 20 mutations differ, the last one
// with a note.
#include "game/ComponentCallbacks.h"
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"
#include "world/AnimatedModel.h"

extern const u8 gNodeVtbl[] __asm__("g_71017BD800");

EntityBase* AsGesture(EntityBase* e) __asm__("_Z16CastEntity619D84P10EntityBase");  // 0x7100619D84
EntityBase* AsMoveState2(EntityBase* e) __asm__("_Z16CastEntity635B14P10EntityBase");  // 0x7100635B14
void AddCallback622D80(EntityBase* e, const BoundCallback* cb, u32 id) __asm__("Fn_7100622D80");
void AddHeldCallback(EntityBase* holder, const BoundCallback& cb) __asm__(
    "_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
struct Obj74A544;
u64 Init(Obj74A544* self, u8* cb) __asm__("_Z10Init74A544P9Obj74A544Ph");  // 0x710074A544
struct Obj74A394;
u64 Init(Obj74A394* self, u8* cb) __asm__("_Z10Init74A394P9Obj74A394Ph");  // 0x710074A394
void AddCallback(EntityBase* e, const BoundCallback* cb) __asm__("Fn_710074A1E8");

// what the component has called; the parameters are not written down here
void OnRestart() __asm__("Fn_710073E610");
void RegisterScriptFunctions() __asm__("Fn_7100BFFE1C");  // DeployAction_..., 65 functions
void OnMoveState() __asm__("Fn_7100C00A68");  // state 0 ends the motion of the target
void OnDamage() __asm__("Fn_7100F64488");  // the action is off
void MayChangeTarget() __asm__("Fn_7100F644EC");  // asked by the targeting; the action in progress knows (a guess)
void OnTargetChange() __asm__("Fn_71005BEE14");
void IsUnk5CE() __asm__("Fn_7100F64548");  // asked by the damage handler; the flag of event 0x4E29
void OnEvent4E4B() __asm__("Fn_7100F64E08");  // a flag (+0x5D0) while the event lasts
void OnEvent4E29() __asm__("Fn_7100F64E1C");  // a flag (+0x5CE) while the event lasts
void OnAllParts() __asm__("Fn_7100C015FC");  // all bits of the mask +0x598
void OnOnePart() __asm__("Fn_7100C01630");  // one bit of the mask for each of the five events

// the targeting component as it is used here
struct TargetingCallbacks {
    u8 _000[0x158];
    CallbackList mCallbacks;  // 0x158
};

struct DeployActionComponent {
    u8 _00[0x10];
    ComponentDef* mDef;       // 0x10
    u8 _18[0x20 - 0x18];
    const ParamSet* mEntity;  // 0x20
    u8 _28[0xD8 - 0x28];
    CallbackNode* mNode;      // 0xD8
    u32 mTargeting;           // 0xE0
    u32 mNavigation;          // 0xE4
    u32 mMovement;            // 0xE8
    u32 mPositioning;             // 0xEC
};

void Activate(DeployActionComponent* self, EntityWorld* world) __asm__("fn_7100749774");
void Activate(DeployActionComponent* self, EntityWorld* world) {  // hot
    DropUnkeptLinks(self->mDef);
    const ParamSet* entity = self->mEntity;
    if ((self->mTargeting = entity->GetCounted(kTypeTargeting)) == kNullHandle) {
        ActivateLater(world->mObjectTable, self, nullptr);  // cold
        return;
    }
    self->mMovement = entity->GetCounted(kTypeMovement);
    self->mNavigation = entity->GetCounted(kTypeNavigation);
    self->mPositioning = entity->GetCounted(kTypePositioning);
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeRestarter), kTypeRestarter)) {
        BoundCallback cb = {self, (void*)&OnRestart, 0, 0};
        AddRestartCallback(t, cb);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeScript), kTypeScript)) {
        BoundCallback cb = {self, (void*)&RegisterScriptFunctions, 0, 0};
        AddScriptCallback(t, cb, 4);
    }
    {
        u32 h = entity->GetCounted(kTypeGesture);
        if (h != kNullHandle) {
            if (EntityBase* t = AsGesture(FindAliveEntity(world, h))) {
                BoundCallback cb = {self, (void*)&RegisterScriptFunctions, 0, 0};
                AddCallback622D80(t, &cb, 4);
            }
        }
    }
    {
        u32 h = entity->GetCounted(kTypeMoveState);
        if (h != kNullHandle) {
            if (EntityBase* t = AsMoveState2(FindAliveEntity(world, h))) {
                BoundCallback cb = {self, (void*)&OnMoveState, 0, 0};
                AddHeldCallback(t, cb);
            }
        }
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeDamageHandler), kTypeDamageHandler)) {
        BoundCallback cb = {self, (void*)&OnDamage, 0, 0};
        Init((Obj74A544*)t, (u8*)&cb);
    }
    {
        EntityBase* e = FindTypedEntityOnce(world, self->mTargeting, kTypeTargeting);
        BoundCallback cb = {self, (void*)&MayChangeTarget, 0, 0};
        AddCallback(e, &cb);
        BoundCallback cb2 = {self, (void*)&OnTargetChange, 0, 0};
        CallbackNode* node = AddNode(&((TargetingCallbacks*)e)->mCallbacks, cb2, gNodeVtbl);
        SetNode(&self->mNode, node);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeDamageHandler), kTypeDamageHandler)) {
        BoundCallback cb = {self, (void*)&IsUnk5CE, 0, 0};
        Init((Obj74A394*)t, (u8*)&cb);
    }
    entity = self->mEntity;
    EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeAnimatedModel), kTypeAnimatedModel);
    if (!t)
        return;
    void* list = AnimatedModelComponent::Of(t)->mAnimationEvents;
    {
        BoundCallback cb = {self, (void*)&OnEvent4E4B, 0, 0};
        ListenToAnimation(list, 0x4E4B, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4E29, 0, 0};
        ListenToAnimation(list, 0x4E29, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnAllParts, 0, 0};
        ListenToAnimation(list, 0x4E70, &cb);
    }
    for (u32 id = 0x4E71; id <= 0x4E75; id++) {
        BoundCallback cb = {self, (void*)&OnOnePart, 0, 0};
        ListenToAnimation(list, id, &cb);
    }
}
