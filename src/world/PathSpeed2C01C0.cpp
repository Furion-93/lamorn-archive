// Asks the behaviour that Fn_71002C0570 picks for the way from `from` to `to` for a value: when the
// behaviour accepts the move (+0x50), the owner's speed (+0x4E0 / +0x4E4 of its data) is passed on, or,
// with a living kTypeNavigation helper entity, the speed that reaches the distance under the helper's
// acceleration (component +0x188, +0x54 / +0x58) from its start speed (+0x444), clamped to 0 and the
// helper's top speed (+0x45C or component +0x60), turned into a step index by Fn_71001ED3FC. The
// result of +0x58 is returned as an optional float. Names are guesses.
// Status M: equiv covers 98 % / 96 % with 0 differences (only '? byte > 1' notes); ~165 lines differ in block layout.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "math/Near.h"
#include "math/Types.h"
#include "util/FastMath.h"
#include "util/OptionalOf.h"
#include "util/SharedPtr.h"
#include "util/VirtualSlots.h"

// the CRC32 (without the final inversion) of the game's own names
static constexpr u32 kForwardLocomotion = 0xFFE6A739;      // NavigateToTarget_ForwardLocomotion
static constexpr u32 kDirectionalLocomotion = 0x73E60A23;  // NavigateToTarget_DirectionalLocomotion

struct Self;

struct Behavior : VirtualSlots<10> {
    virtual bool Accepts(EntityWorld* world, Self* self, const Vec3* to);  // +0x50
    virtual f32 Value(EntityWorld* world, u32 step);                              // +0x58
};

struct Self {
    u8 _00[0x110];
    u32 mOwner;  // 0x110
    u8 _114[0x10];
    u32 mHelper;  // 0x124
};

struct Accel {
    u8 _00[0x54];
    f32 mAccel[2];  // 0x54
};

struct Component : VirtualSlots<12> {
    virtual f32 TopSpeed(EntityWorld* world);  // +0x60
};

// the same object, for a function further back in the vtable
struct AcceleratedComponent : VirtualSlots<49> {
    virtual Accel* GetAccel();  // +0x188
};

struct ComponentSlot {
    Component* mPtr;
    u64 _08;
};

struct Helper {
    u8 _00[0xF8];
    ComponentSlot* mComponents;  // 0xF8
    s32 mCurrent;                // 0x100
    u8 _104[0x398 - 0x104];
    enum Mode : s32 { kForward = 0, kDirectional = 1 };  // kForwardLocomotion, kDirectionalLocomotion
    s32 mMode;  // 0x398
    u8 _39C[0x444 - 0x39C];
    f32 mStartSpeed;  // 0x444
    u8 _448[0x45C - 0x448];
    f32 mTopSpeed;   // 0x45C
    bool mFixedTop;  // 0x460
    u8 _461[0x550 - 0x461];
    bool mDisabled;  // 0x550
};

struct Steps;

struct OwnerData {
    u8 _00[0x18];
    u8* mTable;  // 0x18
    u8 _20[0x4D0 - 0x20];
    u8 mSteps[0x10];  // 0x4D0
    u32 mStep[2];     // 0x4E0
    u8 _4E8[0x56D - 0x4E8];
    bool mNoSound;  // 0x56D
    u8 _56E;
    bool mAlt;  // 0x56F
};

struct Owner : EntityBase {
    u8 _144[0x2E8 - sizeof(EntityBase)];
    OwnerData** mData;  // 0x2E8
};

TSharedPtr<Behavior> PickBehavior(Self* self, EntityWorld* world, u32 flags, u32 mode, f32 fx, f32 fy, f32 fz, f32 tx,
                                  f32 ty, f32 tz) __asm__("Fn_71002C0570");
u8* FindEntry(u8* table, u32 key, u32 searchChildren) __asm__("Fn_71001D85AC");
void StartSteps(u8* steps, EntityWorld* world, OwnerData* data, u8* entry) __asm__("Fn_7100019A44");
u32 StepOf(u8* steps, EntityWorld* world, f32 speed) __asm__("Fn_71001ED3FC");

OptionalOf<f32> PathSpeed(Self* self, EntityWorld* world, const Vec3* from, const Vec3* to,
                        u32 mode) __asm__("fn_71002C01C0");

static inline Accel* AccelOf(Helper* h) {
    Component* c = h->mComponents[h->mCurrent].mPtr;
    return ((AcceleratedComponent*)c)->GetAccel();
}

// 0x71002C01C0
OptionalOf<f32> PathSpeed(Self* self, EntityWorld* world, const Vec3* from, const Vec3* to, u32 mode) {
    TSharedPtr<Behavior> b = PickBehavior(self, world, 0, mode, from->x, from->y, from->z, to->x, to->y, to->z);
    OptionalOf<f32> ret;
    Behavior* beh = b.mPtr;
    if (!beh) {
        ret.mValue = 0.0f;
        ret.mHas = false;
        return ret;
    }
    if (!beh->Accepts(world, self, to)) {
        ret.mValue = 0.0f;
        ret.mHas = true;
        return ret;
    }
    EntityEntry* table = world->mEntries;
    Owner* owner = GetEntityAt<Owner>(table, self->mOwner);
    OwnerData* data = *owner->mData;
    u32 step = *(data->mAlt ? &data->mStep[1] : &data->mStep[0]);
    Helper* h = (Helper*)FindTypedEntityOnceIn(table, self->mHelper, kTypeNavigation);
    if (h && !h->mDisabled) {
        u32 keys[2];
        keys[0] = kForwardLocomotion;
        keys[1] = kDirectionalLocomotion;
        if (!data->mNoSound) {
            u8* e = FindEntry(data->mTable + 0x18, keys[h->mMode], 1);
            if (e)
                StartSteps(data->mSteps, world, data, e + 0x50);
        }
        f32 dx = from->x - to->x;
        f32 dy = from->y - to->y;
        f32 dz = from->z - to->z;
        f32 dist = FastSqrt(dy * dy + dx * dx + dz * dz);
        f32 speed;
        if (IsSmall(dist, 1e-5f)) {
            speed = h->mStartSpeed;
        } else {
            f32 top = h->mFixedTop ? h->mTopSpeed : h->mComponents[h->mCurrent].mPtr->TopSpeed(world);
            f32 accel;
            if (h->mMode == Helper::kForward)
                accel = AccelOf(h)->mAccel[0];
            else if (h->mMode == Helper::kDirectional)
                accel = AccelOf(h)->mAccel[1];
            else
                accel = 0.0f;
            f32 startSpeed = h->mStartSpeed;
            f32 t = (FastSqrt(startSpeed * startSpeed + dist * (accel + accel)) - startSpeed) / accel;
            speed = startSpeed + (top - startSpeed >= 0.0f ? accel : -accel) * t;
            if (0.0f - speed >= 0.0f)
                speed = 0.0f;
            if (speed - top >= 0.0f)
                speed = top;
        }
        step = StepOf(data->mSteps, world, speed);
    }
    ret.mValue = beh->Value(world, step);
    ret.mHas = true;
    return ret;
}
