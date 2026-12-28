// A component is activated. It drops the links that are not kept and looks up the other components of its entity:
// five that it needs (when one is missing, when it has no parts or a part is not ready, it is activated later), five
// that may be missing, and three more. Then it has itself called by them: script, 0x16169AEA, restarter, physics,
// move state, 0x8BB84EB1, movement, avoider and the animated model (two callbacks and four events in its
// animations), and by its own part at +0x170; Fn_710062F16C does the rest. Names are guesses.
// Status M: hand-made states (tools/synth/Init62D0D8.py, equiv --real --no-step-in --native with the six
// GetTypeId functions): REAL-EQUAL at 94 % / 97 % in 64 states; 22 of 24 mutations caught (the other two
// only touch the parameter default). The handle loop is kept rolled as in the original.
#include "game/ComponentCallbacks.h"
#include "unk/ParamSet.h"
#include "world/AnimatedModel.h"

extern const u8 gNodeVtbl[] __asm__("g_71017B7610");

using CB = BoundCallback;
EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity619D84P10EntityBase");  // 0x7100619D84
void AddCallback622D80(EntityBase* e, const CB* cb, u32 id) __asm__("Fn_7100622D80");
void AddHeld62DD04(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
void AddHeld62E454(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E45411AddCallbackERK14InlineCallback");
void AddHeld62E7AC(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E7AC11AddCallbackERK14InlineCallback");
void AddHeld72DC90(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");
void AddHeld62E600(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E60011AddCallbackERK14InlineCallback");
void AddHeld62E2A8(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E2A811AddCallbackERK14InlineCallback");
void AddHeld62EAF8(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62EAF811AddCallbackERK14InlineCallback");
void AddCallback62EE50(EntityBase* e, const CB* cb, u32 id) __asm__("Fn_710062EE50");
struct Obj62ECA4;
u64 Init62ECA4(Obj62ECA4* self, u8* cb);  // 0x710062ECA4
struct Obj62DEAC;
void Init62DEAC(Obj62DEAC* self, u8* cb, u64 id);  // 0x710062DEAC
struct Obj62E958;
u64 Init62E958(Obj62E958* self, u8* cb);  // 0x710062E958
struct Component62D0D8;
void Finish(Component62D0D8* self, EntityWorld* world) __asm__("Fn_710062F16C");

extern "C" void _Z10InitC0C7A8P9ObjC0C7A8m();
extern "C" void Fn_7100C0D810();
extern "C" void _Z10Init348C2CP9Obj348C2CPhf();
extern "C" void Fn_7100F80FA4();
extern "C" void _Z9GetF80FF4P9ObjF80FF4mmf();
extern "C" void Fn_7100F810F8();
extern "C" void Fn_7100F81164();
extern "C" void Fn_7100F81174();
extern "C" void _Z9Get43CE04P9Obj43CE04Phf();
extern "C" void _Z9GetF812ECP9ObjF812ECmjPhf();
extern "C" void Fn_71006AD8D0();
extern "C" void Fn_710011F710();
extern "C" void _Z9GetC0DA48P9ObjC0DA48mj();
extern "C" void Fn_7100F81644();
extern "C" void Fn_7100F81660();
extern "C" void Fn_7100617954();
extern "C" void Fn_7100F81680();
extern "C" void Fn_7100F816F0();
extern "C" void _Z10InitA0D244P9ObjA0D244Phm();
extern "C" void Fn_7100F80E84();

// a part that has to be ready before the setup
struct Part {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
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
[[gnu::always_inline]] inline bool ReadHandles(const ParamSet* entity, HandleRead (&reads)[5]) {
#pragma clang loop unroll(disable)
    for (HandleRead& r : reads) {
        if (r.mKey)
            *r.mDst = entity->GetCounted(r.mKey);
        if (r.mRequired && *r.mDst == 0xFFFFFFFF)
            return false;
    }
    return true;
}

// the component behind a handle as it is (the cast checks only the type id)
[[gnu::always_inline]] inline EntityBase* ComponentOf(EntityEntry* table, u32 handle) {
    EntityBase* e = table[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return e;
}

// the four listeners on the kTypeAnimatedModel entity's list
[[gnu::always_inline]] inline void Listen62D0D8(void* list, void* self) {
    {
        CB cb = {self, (void*)&Fn_7100F81660, 0, 0};
        ListenToAnimation(list, 0x4F56, &cb);
    }
    {
        CB cb = {self, (void*)&Fn_7100617954, 0, 0};
        ListenToAnimation(list, 0x4F58, &cb);
    }
    {
        CB cb = {self, (void*)&Fn_7100F81680, 0, 0};
        ListenToAnimation(list, 0x4F59, &cb);
    }
    {
        CB cb = {self, (void*)&Fn_7100F816F0, 0, 0};
        ListenToAnimation(list, 0x4F5B, &cb);
    }
}

struct Component62D0D8 {
    u8 _00[0x10];
    ComponentDef* mDef;         // 0x10
    u32 mId;                    // 0x18
    u8 _1C[0x20 - 0x1C];
    const ParamSet* mEntity;    // 0x20
    u8 _28[0xC0 - 0x28];
    CallbackNode* mNode;        // 0xC0
    u32 mModel;                 // 0xC8
    u32 mHandleCC;              // 0xCC, 0x0AE5B877
    u32 mMoveState;             // 0xD0
    u32 mHandleD4;              // 0xD4, 0xD5DCB013
    u32 mPhysics;               // 0xD8
    u32 mMovement;              // 0xDC
    u32 mCharacterPhysics;      // 0xE0
    u32 mHandleE4;              // 0xE4, 0x8BB84EB1
    u32 mHandleE8;              // 0xE8, 0x49ECFCA2
    u32 mHandleEC;              // 0xEC, 0xC8308724
    s32 mPartCount;             // 0xF0
    PartRef* mParts;            // 0xF8
    u8 _100[0x170 - 0x100];
    u8 mHolder[0x4D8 - 0x170];  // 0x170
    u32 mValue4D8;              // 0x4D8, 0xF3133CDF
    u32 mValue4DC;              // 0x4DC, 0xFC76D74C
    u32 mValue4E0;              // 0x4E0, 0x5FF35B9C
};

void Activate(Component62D0D8* self, EntityWorld* world) __asm__("fn_710062D0D8");
void Activate(Component62D0D8* self, EntityWorld* world) {  // hot
    DropUnkeptLinks(self->mDef);
    if (self->mPartCount == 0)
        goto defer;
    {
        HandleRead required[5] = {{kTypeAnimatedModel, &self->mModel, true},
                                  {kTypeMoveState, &self->mMoveState, true},
                                  {kTypePhysics, &self->mPhysics, true},
                                  {kTypeMovement, &self->mMovement, true},
                                  {kTypeCharacterPhysics, &self->mCharacterPhysics, true}};
        if (!ReadHandles(self->mEntity, required))
            goto defer;
    }
    {
        HandleRead optional[5] = {{0x0AE5B877, &self->mHandleCC, false},
                                  {0xD5DCB013, &self->mHandleD4, false},
                                  {0x8BB84EB1, &self->mHandleE4, false},
                                  {0x49ECFCA2, &self->mHandleE8, false},
                                  {0xC8308724, &self->mHandleEC, false}};
        ReadHandles(self->mEntity, optional);
    }
    {
        const ParamSet* entity = self->mEntity;
        self->mValue4D8 = entity->GetCounted(0xF3133CDF);
        self->mValue4DC = entity->GetCounted(0xFC76D74C);
        self->mValue4E0 = entity->GetCounted(0x5FF35B9C);
    }
    for (s32 i = 0; i < self->mPartCount; i++) {
        Part* part = self->mParts[i].mPart;
        if (part && !part->IsReady(world, self->mId))
            goto defer;
    }
    {
        const ParamSet* entity = self->mEntity;
        if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeScript), kTypeScript)) {
            CB cb = {self, (void*)&_Z10InitC0C7A8P9ObjC0C7A8m, 0, 0};
            AddScriptCallback(t, cb, 1);
        }
        {
            u32 h = entity->GetCounted(0x16169AEA);
            if (h != kNullHandle) {
                if (EntityBase* t = CastEntity(FindAliveEntity(world, h))) {
                    CB cb = {self, (void*)&_Z10InitC0C7A8P9ObjC0C7A8m, 0, 0};
                    AddCallback622D80(t, &cb, 1);
                }
            }
        }
        if (EntityBase* t = FindTypedEntityOnce(world, entity->GetCounted(kTypeRestarter), kTypeRestarter)) {
            CB cb = {self, (void*)&Fn_7100C0D810, 0, 0};
            AddRestartCallback(t, cb);
        }
        EntityEntry* table = world->mEntries;
        {
            EntityBase* e = ComponentOf(table, self->mPhysics);
            {
                CB cb = {self, (void*)&_Z10Init348C2CP9Obj348C2CPhf, 0, 0};
                AddHeld62E454(e, cb);
            }
            {
                CB cb = {self, (void*)&Fn_7100F80FA4, 0, 0};
                AddCallback62EE50(e, &cb, 0);
            }
            {
                CB cb = {self, (void*)&_Z9GetF80FF4P9ObjF80FF4mmf, 0, 0};
                AddHeld62E7AC(e, cb);
            }
        }
        {
            EntityBase* e = ComponentOf(table, self->mMoveState);
            CB cb = {self, (void*)&Fn_7100F810F8, 0, 0};
            AddHeld62DD04(e, cb);
        }
        if (EntityBase* t = FindTypedEntityOnceIn(table, self->mHandleE4, 0x8BB84EB1)) {
            {
                CB cb = {self, (void*)&Fn_7100F81164, 0, 0};
                Init62ECA4((Obj62ECA4*)t, (u8*)&cb);
            }
            {
                CB cb = {self, (void*)&Fn_7100F81174, 0, 0};
                AddHeld72DC90(t, cb);
            }
            CB* slot = (CB*)((u8*)t + 0x498);
            slot->mSelf = self;
            slot->mFn = (void*)&_Z9Get43CE04P9Obj43CE04Phf;
            slot->mUnk10 = 0;
            slot->mUnk18 = 0;
        }
        {
            CB cb = {self, (void*)&_Z9GetF812ECP9ObjF812ECmjPhf, 0, 0};
            Init62DEAC((Obj62DEAC*)self->mHolder, (u8*)&cb, 2);
        }
        {
            EntityBase* e = FindTypedEntityOnceIn(table, self->mMovement, kTypeMovement);
            CB cb = {self, (void*)&Fn_71006AD8D0, 0, 0};
            CallbackNode* node = AddNode((CallbackList*)((u8*)e + 0x90), cb, gNodeVtbl);
            SetNode(&self->mNode, node);
        }
        if (EntityBase* t = FindTypedEntityOnceIn(table, entity->GetCounted(kTypeAvoider), kTypeAvoider)) {
            CB cb = {self, (void*)&Fn_710011F710, 0, 0};
            AddAvoiderCallback(t, cb);
        }
        {
            EntityBase* e = ComponentOf(table, self->mModel);
            u8* sub = (u8*)*AnimatedModelComponent::Of(e)->mModel;
            CB cb = {self, (void*)&_Z9GetC0DA48P9ObjC0DA48mj, 0, 0};
            AddHeld62E600(sub + 0x4D0, cb);
        }
        {
            EntityBase* e = ComponentOf(table, self->mModel);
            CB cb = {self, (void*)&Fn_7100F81644, 0, 0};
            AddHeld62E2A8(AnimatedModelComponent::Of(e)->mModel, cb);
        }
        if (EntityBase* t = FindTypedEntityOnceIn(table, self->mModel, kTypeAnimatedModel)) {
            Listen62D0D8(AnimatedModelComponent::Of(t)->mAnimationEvents, self);
        }
        {
            {
                CB cb = {self, (void*)&_Z10InitA0D244P9ObjA0D244Phm, 0, 0};
                Init62E958((Obj62E958*)self->mHolder, (u8*)&cb);
            }
            {
                CB cb = {self, (void*)&Fn_7100F80E84, 0, 0};
                AddHeld62EAF8(self->mHolder, cb);
            }
        }
        Finish(self, world);
        return;
    }
defer:
    ActivateLater(world->mObjectTable, self, nullptr);  // cold
}
