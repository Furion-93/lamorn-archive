// The component that brings a character to its target is activated (kTypeNavigation: its script functions are
// NavigateToTarget_HasPath and so on). It drops the links that are not kept and looks up the other components of its
// entity: five that it needs (when one is missing, when it has no parts or a part is not ready, it is activated later),
// five that may be missing, and three more. Then it has itself called by them: script, kTypeGesture, restarter,
// physics, move state, kTypeTurn, movement, avoider and the animated model (two callbacks and four events in its
// animations), and by its own part at +0x170; Fn_710062F16C does the rest. Names are guesses.
// Status M: hand-made states (tools/synth/Init62D0D8.py, equiv --real --no-step-in --native with the six
// GetTypeId functions): REAL-EQUAL at 94 % / 97 % in 64 states; 22 of 24 mutations caught (the other two
// only touch the parameter default). The handle loop is kept rolled as in the original.
#include "game/ComponentCallbacks.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "util/VirtualSlots.h"
#include "world/AnimatedModel.h"
#include "world/Entity.h"

extern const u8 gNodeVtbl[] __asm__("g_71017B7610");

EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity619D84P10EntityBase");  // 0x7100619D84
void AddCallback622D80(EntityBase* e, const BoundCallback* cb, u32 id) __asm__("Fn_7100622D80");
void AddHeld62DD04(void* holder, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
void AddHeld62E454(void* holder, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder62E45411AddCallbackERK14InlineCallback");
void AddHeld62E7AC(void* holder, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder62E7AC11AddCallbackERK14InlineCallback");
void AddHeld72DC90(void* holder, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");
void AddHeld62E600(void* holder, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder62E60011AddCallbackERK14InlineCallback");
void AddHeld62E2A8(void* holder, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder62E2A811AddCallbackERK14InlineCallback");
void AddHeld62EAF8(void* holder, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder62EAF811AddCallbackERK14InlineCallback");
void AddCallback62EE50(EntityBase* e, const BoundCallback* cb, u32 id) __asm__("Fn_710062EE50");
struct Obj62ECA4;
u64 Init(Obj62ECA4* self, u8* cb) __asm__("_Z10Init62ECA4P9Obj62ECA4Ph");  // 0x710062ECA4
struct Obj62DEAC;
void Init(Obj62DEAC* self, u8* cb, u64 id) __asm__("_Z10Init62DEACP9Obj62DEACPhj");  // 0x710062DEAC
struct Obj62E958;
u64 Init(Obj62E958* self, u8* cb) __asm__("_Z10Init62E958P9Obj62E958Ph");  // 0x710062E958
struct NavigateToTargetComponent;
void Finish(NavigateToTargetComponent* self, EntityWorld* world) __asm__("Fn_710062F16C");

// what the component has called; the parameters are not written down here
void RegisterScriptFunctions() __asm__("_Z10InitC0C7A8P9ObjC0C7A8m");  // NavigateToTarget_...
void OnRestart() __asm__("Fn_7100C0D810");
void OnPhysicsStep() __asm__("_Z10Init348C2CP9Obj348C2CPhf");
void GetPhysicsVector() __asm__("Fn_7100F80FA4");  // a vector of the part in use, if any
void OnPhysicsValue() __asm__("_Z9GetF80FF4P9ObjF80FF4mmf");  // goes on to the part in use, scaled
void OnMoveState() __asm__("Fn_7100F810F8");  // ends the motion
void OnTurn() __asm__("Fn_7100F81164");
void MayTurn() __asm__("Fn_7100F81174");
void UpdateTurn() __asm__("_Z9Get43CE04P9Obj43CE04Phf");
void OnOwnPart2() __asm__("_Z9GetF812ECP9ObjF812ECmjPhf");
void OnMovement() __asm__("Fn_71006AD8D0");
void MayAvoid() __asm__("Fn_710011F710");
void MayAnimate() __asm__("_Z9GetC0DA48P9ObjC0DA48mj");
void GetPartUnkB0() __asm__("Fn_7100F81644");  // of the part in use
void OnEvent4F56() __asm__("Fn_7100F81660");  // a flag (+0x560) while the event lasts
void OnEvent4F58() __asm__("Fn_7100617954");  // a flag (+0x563) while the event lasts
void OnEvent4F59() __asm__("Fn_7100F81680");  // a flag (+0x564) while the event lasts
void OnEvent4F5B() __asm__("Fn_7100F816F0");  // a flag (+0x566) while the event lasts
void OnOwnPart() __asm__("_Z10InitA0D244P9ObjA0D244Phm");
void GetPartUnkC0() __asm__("Fn_7100F80E84");  // of the part in use

// the movement component as it is used here
struct MovementCallbacks {
    u8 _000[0x90];
    CallbackList mCallbacks;  // 0x90
};

// the turn component as it is used here
struct TurnCallback {
    u8 _000[0x498];
    BoundCallback mCallback;  // 0x498
};

// a part that has to be ready before the setup
struct Part : VirtualSlots<3> {
    virtual bool IsReady(EntityWorld* world, u32 id);  // +0x18
};
struct PartRef {
    Part* mPart;
    u64 mUnk08;
};

// one handle to read: its key, where it goes, whether the setup needs it
struct HandleRead {
    u32 mKey;
    u32* mDst;
    bool mRequired;
};

// the handles of the table; false when a required one is missing
[[gnu::always_inline]] inline bool ReadHandles(const Entity* entity, HandleRead (&reads)[5]) {
#pragma clang loop unroll(disable)
    for (HandleRead& r : reads) {
        if (r.mKey)
            *r.mDst = entity->GetCounted(r.mKey);
        if (r.mRequired && *r.mDst == kNullHandle)
            return false;
    }
    return true;
}

// the four listeners on the kTypeAnimatedModel entity's list
[[gnu::always_inline]] inline void ListenToEvents(void* list, void* self) {
    {
        BoundCallback cb = {self, (void*)&OnEvent4F56};
        ListenToAnimation(list, 0x4F56, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4F58};
        ListenToAnimation(list, 0x4F58, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4F59};
        ListenToAnimation(list, 0x4F59, &cb);
    }
    {
        BoundCallback cb = {self, (void*)&OnEvent4F5B};
        ListenToAnimation(list, 0x4F5B, &cb);
    }
}

struct NavigateToTargetComponent : EntityComponent {
    u8 _28[0xC0 - 0x28];
    CallbackNode* mNode;        // 0xC0
    u32 mModel;                 // 0xC8
    u32 mJump;              // 0xCC
    u32 mMoveState;             // 0xD0
    u32 mPositioning;              // 0xD4
    u32 mPhysics;               // 0xD8
    u32 mMovement;              // 0xDC
    u32 mCharacterPhysics;      // 0xE0
    u32 mTurn;              // 0xE4
    u32 mPathFollower;              // 0xE8
    u32 mSurfaceAttacher;              // 0xEC
    s32 mPartCount;             // 0xF0
    PartRef* mParts;            // 0xF8
    u8 _100[0x170 - 0x100];
    u8 mHolder[0x4D8 - 0x170];  // 0x170
    u32 mAttackPath;              // 0x4D8
    u32 mPatrol;              // 0x4DC
    u32 mApproach;              // 0x4E0
};

void Activate(NavigateToTargetComponent* self, EntityWorld* world) __asm__("fn_710062D0D8");
// false when something it needs is not there yet
[[gnu::always_inline, gnu::nodebug]] static inline bool TryActivate(NavigateToTargetComponent* self,
                                                                   EntityWorld* world) {
    if (self->mPartCount == 0)
        return false;
    {
        HandleRead required[5] = {{kTypeAnimatedModel, &self->mModel, true},
                                  {kTypeMoveState, &self->mMoveState, true},
                                  {kTypePhysics, &self->mPhysics, true},
                                  {kTypeMovement, &self->mMovement, true},
                                  {kTypeCharacterPhysics, &self->mCharacterPhysics, true}};
        if (!ReadHandles(self->mEntity, required))
            return false;
    }
    {
        HandleRead optional[5] = {{kTypeJump, &self->mJump, false},
                                  {kTypePositioning, &self->mPositioning, false},
                                  {kTypeTurn, &self->mTurn, false},
                                  {kTypePathFollower, &self->mPathFollower, false},
                                  {kTypeSurfaceAttacher, &self->mSurfaceAttacher, false}};
        ReadHandles(self->mEntity, optional);
    }
    {
        const Entity* entity = self->mEntity;
        self->mAttackPath = entity->GetCounted(kTypeAttackPath);
        self->mPatrol = entity->GetCounted(kTypePatrol);
        self->mApproach = entity->GetCounted(kTypeApproach);
    }
    for (s32 i = 0; i < self->mPartCount; i++) {
        Part* part = self->mParts[i].mPart;
        if (part && !part->IsReady(world, self->mHandle))
            return false;
    }
    const Entity* entity = self->mEntity;
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeScript), kTypeScript)) {
        BoundCallback cb = {self, (void*)&RegisterScriptFunctions};
        AddScriptCallback(t, cb, 1);
    }
    {
        u32 h = entity->GetCounted(kTypeGesture);
        if (h != kNullHandle) {
            if (EntityBase* t = CastEntity(FindAliveEntity(world, h))) {
                BoundCallback cb = {self, (void*)&RegisterScriptFunctions};
                AddCallback622D80(t, &cb, 1);
            }
        }
    }
    if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeRestarter), kTypeRestarter)) {
        BoundCallback cb = {self, (void*)&OnRestart};
        AddRestartCallback(t, cb);
    }
    EntityEntry* table = world->mEntries;
    {
        EntityBase* e = GetEntityAt(table, self->mPhysics);
        {
            BoundCallback cb = {self, (void*)&OnPhysicsStep};
            AddHeld62E454(e, cb);
        }
        {
            BoundCallback cb = {self, (void*)&GetPhysicsVector};
            AddCallback62EE50(e, &cb, 0);
        }
        {
            BoundCallback cb = {self, (void*)&OnPhysicsValue};
            AddHeld62E7AC(e, cb);
        }
    }
    {
        EntityBase* e = GetEntityAt(table, self->mMoveState);
        BoundCallback cb = {self, (void*)&OnMoveState};
        AddHeld62DD04(e, cb);
    }
    if (EntityBase* t = FindTypedEntityOnceIn(table, self->mTurn, kTypeTurn)) {
        {
            BoundCallback cb = {self, (void*)&OnTurn};
            Init((Obj62ECA4*)t, (u8*)&cb);
        }
        {
            BoundCallback cb = {self, (void*)&MayTurn};
            AddHeld72DC90(t, cb);
        }
        ((TurnCallback*)t)->mCallback = {self, (void*)&UpdateTurn};
    }
    {
        BoundCallback cb = {self, (void*)&OnOwnPart2};
        Init((Obj62DEAC*)self->mHolder, (u8*)&cb, 2);
    }
    {
        EntityBase* e = FindTypedEntityOnceIn(table, self->mMovement, kTypeMovement);
        BoundCallback cb = {self, (void*)&OnMovement};
        CallbackNode* node = AddNode(&((MovementCallbacks*)e)->mCallbacks, cb, gNodeVtbl);
        SetNode(&self->mNode, node);
    }
    if (EntityBase* t = FindTypedEntityOnceIn(table, entity->GetCounted(kTypeAvoider), kTypeAvoider)) {
        BoundCallback cb = {self, (void*)&MayAvoid};
        AddAvoiderCallback(t, cb);
    }
    {
        EntityBase* e = GetEntityAt(table, self->mModel);
        u8* sub = (u8*)*AnimatedModelComponent::Of(e)->mModel;
        BoundCallback cb = {self, (void*)&MayAnimate};
        AddHeld62E600(sub + 0x4D0, cb);
    }
    {
        EntityBase* e = GetEntityAt(table, self->mModel);
        BoundCallback cb = {self, (void*)&GetPartUnkB0};
        AddHeld62E2A8(AnimatedModelComponent::Of(e)->mModel, cb);
    }
    if (EntityBase* t = FindTypedEntityOnceIn(table, self->mModel, kTypeAnimatedModel)) {
        ListenToEvents(AnimatedModelComponent::Of(t)->mAnimationEvents, self);
    }
    {
        {
            BoundCallback cb = {self, (void*)&OnOwnPart};
            Init((Obj62E958*)self->mHolder, (u8*)&cb);
        }
        {
            BoundCallback cb = {self, (void*)&GetPartUnkC0};
            AddHeld62EAF8(self->mHolder, cb);
        }
    }
    Finish(self, world);
    return true;
}

void Activate(NavigateToTargetComponent* self, EntityWorld* world) {  // hot
    DropUnkeptLinks(self->mDef);
    if (!TryActivate(self, world))
        ActivateLater(world->mObjectTable, self, nullptr);  // cold
}
