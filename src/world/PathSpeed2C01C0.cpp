// Asks the behaviour that Fn_71002C0570 picks for the way from `from` to `to` for a value: when the
// behaviour accepts the move (+0x50), the owner's speed (+0x4E0 / +0x4E4 of its data) is passed on, or,
// with a living 0x228A335D helper entity, the speed that reaches the distance under the helper's
// acceleration (component +0x188, +0x54 / +0x58) from its start speed (+0x444), clamped to 0 and the
// helper's top speed (+0x45C or component +0x60), turned into a step index by Fn_71001ED3FC. The
// result of +0x58 is returned as an optional float. Names are guesses.
// Status M: equiv covers 98 % / 96 % with 0 differences (only '? byte > 1' notes); ~165 lines differ in block layout.
#include "game/EntityWorld.h"
#include "util/FastMath.h"
#include "util/SharedPtr.h"

struct Vec3_2C01C0 {
    f32 x, y, z;
};

struct OptF32_2C01C0 {
    f32 mValue;
    bool mHas;
};

struct Self2C01C0;

struct Behavior2C01C0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual bool Accepts(EntityWorld* world, Self2C01C0* self, const Vec3_2C01C0* to);  // +0x50
    virtual f32 Value(EntityWorld* world, u32 step);                                     // +0x58
};

struct Self2C01C0 {
    u8 _00[0x110];
    u32 mOwner;   // 0x110
    u8 _114[0x10];
    u32 mHelper;  // 0x124
};

struct Accel2C01C0 {
    u8 _00[0x54];
    f32 mAccel[2];  // 0x54
};

struct Component2C01C0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual f32 TopSpeed(EntityWorld* world);  // +0x60
};

struct ComponentSlot2C01C0 {
    Component2C01C0* mPtr;
    u64 _08;
};

struct Helper2C01C0 {
    u8 _00[0xF8];
    ComponentSlot2C01C0* mComponents;  // 0xF8
    s32 mCurrent;                      // 0x100
    u8 _104[0x398 - 0x104];
    s32 mMode;                         // 0x398
    u8 _39C[0x444 - 0x39C];
    f32 mStartSpeed;                   // 0x444
    u8 _448[0x45C - 0x448];
    f32 mTopSpeed;                     // 0x45C
    bool mFixedTop;                    // 0x460
    u8 _461[0x550 - 0x461];
    bool mDisabled;                    // 0x550
};

struct Steps2C01C0;

struct OwnerData2C01C0 {
    u8 _00[0x18];
    u8* mTable;  // 0x18
    u8 _20[0x4D0 - 0x20];
    u8 mSteps[0x10];  // 0x4D0
    u32 mStep[2];     // 0x4E0
    u8 _4E8[0x56D - 0x4E8];
    bool mNoSound;    // 0x56D
    u8 _56E;
    bool mAlt;        // 0x56F
};

struct Owner2C01C0 : EntityBase {
    u8 _144[0x2E8 - sizeof(EntityBase)];
    OwnerData2C01C0** mData;  // 0x2E8
};

TSharedPtr<Behavior2C01C0> PickBehavior2C0570(Self2C01C0* self, EntityWorld* world, u32 a2, u32 mode, f32 fx, f32 fy,
                                              f32 fz, f32 tx, f32 ty, f32 tz) __asm__("Fn_71002C0570");
u8* FindEntry1D85AC(u8* table, u32 key, u32 a2) __asm__("Fn_71001D85AC");
void StartSteps19A44(u8* steps, EntityWorld* world, OwnerData2C01C0* data, u8* entry) __asm__("Fn_7100019A44");
u32 StepOf1ED3FC(u8* steps, EntityWorld* world, f32 speed) __asm__("Fn_71001ED3FC");

OptF32_2C01C0 PathSpeed2C01C0(Self2C01C0* self, EntityWorld* world, const Vec3_2C01C0* from, const Vec3_2C01C0* to,
                              u32 mode) __asm__("fn_71002C01C0");

static inline Accel2C01C0* AccelOf(Helper2C01C0* h) {
    Component2C01C0* c = h->mComponents[h->mCurrent].mPtr;
    return ((Accel2C01C0 * (*)(Component2C01C0*))(*(void***)c)[0x188 / 8])(c);
}

// 0x71002C01C0
OptF32_2C01C0 PathSpeed2C01C0(Self2C01C0* self, EntityWorld* world, const Vec3_2C01C0* from, const Vec3_2C01C0* to,
                              u32 mode) {
    TSharedPtr<Behavior2C01C0> b =
        PickBehavior2C0570(self, world, 0, mode, from->x, from->y, from->z, to->x, to->y, to->z);
    OptF32_2C01C0 ret;
    Behavior2C01C0* beh = b.mPtr;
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
    Owner2C01C0* owner = (Owner2C01C0*)table[self->mOwner & 0x1FFFF].mEntity;
    owner->GetTypeId();
    OwnerData2C01C0* data = *owner->mData;
    u32 step = *(data->mAlt ? &data->mStep[1] : &data->mStep[0]);
    Helper2C01C0* h = (Helper2C01C0*)FindTypedEntityOnceIn(table, self->mHelper, 0x228A335D);
    if (h && !h->mDisabled) {
        u32 keys[2];
        keys[0] = 0xFFE6A739;
        keys[1] = 0x73E60A23;
        if (!data->mNoSound) {
            u8* e = FindEntry1D85AC(data->mTable + 0x18, keys[h->mMode], 1);
            if (e)
                StartSteps19A44(data->mSteps, world, data, e + 0x50);
        }
        f32 dx = from->x - to->x;
        f32 dy = from->y - to->y;
        f32 dz = from->z - to->z;
        f32 dist = FastSqrt(dy * dy + dx * dx + dz * dz);
        f32 speed;
        if (__builtin_fabsf(dist) < 1e-5f) {
            speed = h->mStartSpeed;
        } else {
            f32 top = h->mFixedTop ? h->mTopSpeed : h->mComponents[h->mCurrent].mPtr->TopSpeed(world);
            f32 accel;
            if (h->mMode == 0)
                accel = AccelOf(h)->mAccel[0];
            else if (h->mMode == 1)
                accel = AccelOf(h)->mAccel[1];
            else
                accel = 0.0f;
            f32 v0 = h->mStartSpeed;
            f32 t = (FastSqrt(v0 * v0 + dist * (accel + accel)) - v0) / accel;
            speed = v0 + (top - v0 >= 0.0f ? accel : -accel) * t;
            if (0.0f - speed >= 0.0f)
                speed = 0.0f;
            if (speed - top >= 0.0f)
                speed = top;
        }
        step = StepOf1ED3FC(data->mSteps, world, speed);
    }
    ret.mValue = beh->Value(world, step);
    ret.mHas = true;
    return ret;
}
