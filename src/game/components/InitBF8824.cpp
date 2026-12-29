// The component for the path of an attack is activated (kTypeAttackPath: its script functions are AttackPath_...).
// It drops the links that are not kept and looks up the other components of its entity:
// navigation, targeting and move state (when one is missing it is activated later) and four that may be missing.
// Then it has itself called by the script, the restarter and the avoider, sets up its part at +0x58 and starts with
// a scaled value from the properties of the navigation. Names are guesses.
// Status M (tools/synth/InitBF8824.py: REAL-EQUAL 93 %, 13/13 breaks caught): the original keeps each
// lookup key in a register and lays the loop over the links out after the first lookup.
#include "game/ComponentCallbacks.h"
#include "game/ComponentTypes.h"
#include "math/Numbers.h"
#include "unk/ParamSet.h"

struct Config {
    u8 _00[0xB6];
    u8 mMode;  // 0xB6
};

struct Data {
    u8 _00[0x100];
    f32 mValue;  // 0x100
};

void Setup(void* obj, EntityWorld* world, u32 id, s32 index, u8 mode, f32 a, f32 b) __asm__(
    "Fn_71006A22B8");  // 0x71006A22B8

// what the component has called; the parameters are not written down here
void RegisterScriptFunctions() __asm__("Fn_7100BF8FB8");  // AttackPath_...
void OnRestart() __asm__("Fn_7100F5E8D8");
void MayAvoid() __asm__("Fn_7100F5E918");  // not while the flag +0x1A8 is set
extern const f32 kValueFactor __asm__("g_71013BE790");

struct AttackPathComponent {
    u8 _00[0x10];
    ComponentDef* mDef;    // 0x10
    u8 _18[0x20 - 0x18];
    const ParamSet* mEntity;  // 0x20
    u8 _28[0x30 - 0x28];
    Config* mConfig;  // 0x30
    u8 _38[0x58 - 0x38];
    u8 mSetup[0x148 - 0x58];  // 0x58
    f32 mValueA;            // 0x148
    u8 _14C[0x188 - 0x14C];
    u32 mNavigation;           // 0x188
    u32 mPosture;           // 0x18C
    u32 mUnk51422A18;           // 0x190
    u32 mTargeting;           // 0x194
    u32 mPathFollower;           // 0x198
    u32 mMoveState;           // 0x19C
    u32 mSurfaceAttacher;           // 0x1A0
    f32 mValueB;            // 0x1A4
};

struct ParamSlot {
    u32 mKey;
    u32* mDst;
    bool mRequired;
};

void Activate(AttackPathComponent* self, EntityWorld* world) __asm__("fn_7100BF8824");

// 0x7100BF8824
void Activate(AttackPathComponent* self, EntityWorld* world) {  // hot
    DropUnkeptLinks(self->mDef);
    const ParamSet* entity = self->mEntity;
    if ((self->mNavigation = entity->Lookup(kTypeNavigation)) == kNullHandle ||
        (self->mTargeting = entity->Lookup(kTypeTargeting)) == kNullHandle ||
        (self->mMoveState = entity->Lookup(kTypeMoveState)) == kNullHandle) {
        ActivateLater(world->mObjectTable, self, nullptr);
        return;
    }
    {
        ParamSlot slots[4] = {
            {kTypePosture, &self->mPosture, false},
            {0x51422A18, &self->mUnk51422A18, false},
            {kTypePathFollower, &self->mPathFollower, false},
            {kTypeSurfaceAttacher, &self->mSurfaceAttacher, false},
        };
        for (s32 i = 0; i < 4; i++) {
            if (slots[i].mKey != 0)
                *slots[i].mDst = entity->Lookup(slots[i].mKey);
            if (slots[i].mRequired && *slots[i].mDst == kNullHandle)
                break;
        }
    }
    entity = self->mEntity;
    if (EntityBase* e = FindTypedEntityOnce(world, entity->Lookup(kTypeScript), kTypeScript)) {
        BoundCallback cb = {self, (void*)&RegisterScriptFunctions, 0, 0};
        AddScriptCallback(e, cb, 1);
    }
    if (EntityBase* e = FindTypedEntityOnce(world, entity->Lookup(kTypeRestarter), kTypeRestarter)) {
        BoundCallback cb = {self, (void*)&OnRestart, 0, 0};
        AddRestartCallback(e, cb);
    }
    if (EntityBase* e = FindTypedEntityOnce(world, entity->Lookup(kTypeAvoider), kTypeAvoider)) {
        BoundCallback cb = {self, (void*)&MayAvoid, 0, 0};
        AddAvoiderCallback(e, cb);
    }
    u8 mode = self->mConfig->mMode;
    const ParamSet* p = self->mEntity;
    const u32* id = p ? &p->mUnk18 : &kParamDefault;
    Setup(self->mSetup, world, *id, -1, mode, 0.0f, kMaxFloat);
    EntityBase* e = world->mEntries[SlotOf(self->mNavigation)].mEntity;
    e->GetTypeId();
    f32 v = ((Data*)e->mProps)->mValue * kValueFactor;
    self->mValueB = v;
    self->mValueA = v;
}
