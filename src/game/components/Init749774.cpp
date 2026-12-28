// A component is activated. It drops the links that are not kept and looks up four other components of its entity
// (without targeting it is activated later). Then it has itself called by them: restarter, script (number 4),
// kTypeGesture and move state (cast first), damage handler (twice), targeting (a callback, and a node in its list at
// +0x158 that this component owns) and the animated model (eight events in its animations). Names are guesses.
// Status M: hand-made states (tools/synth/Init749774.py, equiv --real --no-step-in --native with the five
// GetTypeId functions): REAL-EQUAL at 91 % / 87 % in 48 states; 19 of 20 mutations differ, the last one
// with a note.
#include "game/ComponentCallbacks.h"
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"
#include "world/AnimatedModel.h"

extern const u8 gNodeVtbl[] __asm__("g_71017BD800");

EntityBase* CastEntity619D84(EntityBase* e);  // 0x7100619D84
EntityBase* CastEntity635B14(EntityBase* e);  // 0x7100635B14
void AddCallback622D80(EntityBase* e, const BoundCallback* cb, u32 id) __asm__("Fn_7100622D80");
void AddHeldCallback(EntityBase* holder, const BoundCallback& cb) __asm__(
    "_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
struct Obj74A544;
u64 Init74A544(Obj74A544* self, u8* cb);  // 0x710074A544
struct Obj74A394;
u64 Init74A394(Obj74A394* self, u8* cb);  // 0x710074A394
void AddCallback74A1E8(EntityBase* e, const BoundCallback* cb) __asm__("Fn_710074A1E8");

extern "C" void Fn_710073E610();
extern "C" void Fn_7100BFFE1C();
extern "C" void Fn_7100C00A68();
extern "C" void Fn_7100F64488();
extern "C" void Fn_7100F644EC();
extern "C" void Fn_71005BEE14();
extern "C" void Fn_7100F64548();
extern "C" void Fn_7100F64E08();
extern "C" void Fn_7100F64E1C();
extern "C" void Fn_7100C015FC();
extern "C" void Fn_7100C01630();

struct Component749774 {
    u8 _00[0x10];
    ComponentDef* mDef;       // 0x10
    u8 _18[0x20 - 0x18];
    const ParamSet* mEntity;  // 0x20
    u8 _28[0xD8 - 0x28];
    CallbackNode* mNode;      // 0xD8
    u32 mTargeting;           // 0xE0
    u32 mNavigation;          // 0xE4
    u32 mMovement;            // 0xE8
    u32 mHandleD;             // 0xEC, kTypeDestination
};

void Activate(Component749774* self, EntityWorld* world) __asm__("fn_7100749774");
void Activate(Component749774* self, EntityWorld* world) {  // hot
    DropUnkeptLinks(self->mDef);
    const ParamSet* entity = self->mEntity;
    if ((self->mTargeting = entity->GetCounted(kTypeTargeting)) == kNullHandle) {
        ActivateLater(world->mObjectTable, self, nullptr);  // cold
        return;
    }
    self->mMovement = entity->GetCounted(kTypeMovement);
    self->mNavigation = entity->GetCounted(kTypeNavigation);
    self->mHandleD = entity->GetCounted(kTypeDestination);
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeRestarter), kTypeRestarter)) {
        BoundCallback cb = {self, (void*)&Fn_710073E610, 0, 0};
        AddRestartCallback(t, cb);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeScript), kTypeScript)) {
        BoundCallback cb = {self, (void*)&Fn_7100BFFE1C, 0, 0};
        AddScriptCallback(t, cb, 4);
    }
    {
        u32 h = entity->GetCounted(kTypeGesture);
        if (h != kNullHandle) {
            if (EntityBase* t = CastEntity619D84(FindAliveEntity(world, h))) {
                BoundCallback cb = {self, (void*)&Fn_7100BFFE1C, 0, 0};
                AddCallback622D80(t, &cb, 4);
            }
        }
    }
    {
        u32 h = entity->GetCounted(kTypeMoveState);
        if (h != kNullHandle) {
            if (EntityBase* t = CastEntity635B14(FindAliveEntity(world, h))) {
                BoundCallback cb = {self, (void*)&Fn_7100C00A68, 0, 0};
                AddHeldCallback(t, cb);
            }
        }
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeDamageHandler), kTypeDamageHandler)) {
        BoundCallback cb = {self, (void*)&Fn_7100F64488, 0, 0};
        Init74A544((Obj74A544*)t, (u8*)&cb);
    }
    {
        EntityBase* e = FindTypedEntityOnce(world, self->mTargeting, kTypeTargeting);
        BoundCallback cb = {self, (void*)&Fn_7100F644EC, 0, 0};
        AddCallback74A1E8(e, &cb);
        BoundCallback cb2 = {self, (void*)&Fn_71005BEE14, 0, 0};
        CallbackNode* node = AddNode((CallbackList*)((u8*)e + 0x158), cb2, gNodeVtbl);
        SetNode(&self->mNode, node);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeDamageHandler), kTypeDamageHandler)) {
        BoundCallback cb = {self, (void*)&Fn_7100F64548, 0, 0};
        Init74A394((Obj74A394*)t, (u8*)&cb);
    }
    entity = self->mEntity;
    EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeAnimatedModel), kTypeAnimatedModel);
    if (!t)
        return;
    void* list = AnimatedModelComponent::Of(t)->mAnimationEvents;
    {
        BoundCallback cb = {self, (void*)&Fn_7100F64E08, 0, 0};
        ListenToAnimation(list, 0x4E4B, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&Fn_7100F64E1C, 0, 0};
        ListenToAnimation(list, 0x4E29, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&Fn_7100C015FC, 0, 0};
        ListenToAnimation(list, 0x4E70, &cb);
    }
    for (u32 id = 0x4E71; id <= 0x4E75; id++) {
        BoundCallback cb = {self, (void*)&Fn_7100C01630, 0, 0};
        ListenToAnimation(list, id, &cb);
    }
}
