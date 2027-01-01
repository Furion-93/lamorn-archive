// Small functions that prepare the arguments of another call. Names are guesses.
#include "types.h"
#include "math/Types.h"

ENGINE_API extern void (*gSelectSlot82E6B0)(void* target, s32 slot) __asm__("g_710182E6B0");
[[gnu::always_inline]] inline void SelectSlot(void* target, s32 slot) {
    gSelectSlot82E6B0(target, slot);
}
struct DeviceD5A6FC {
    u8 unk00[0x978];
    u8* mContext;  // 0x978
};
void SelectSlotD5A6FC(DeviceD5A6FC* self, s32 kind) __asm__("Fn_7100D5A6FC");

// 0x7100D5A6FC
void SelectSlotD5A6FC(DeviceD5A6FC* self, s32 kind) {
    s32 slot;
    auto context = self->mContext;
    switch (kind) {
    case 0: slot = 17; break;
    case 1: slot = 18; break;
    case 2: slot = 20; break;
    case 3: slot = 40; break;
    case 4: slot = 33; break;
    case 5: slot = 34; break;
    default: return;
    }
    SelectSlot(context + 0x28, slot);
}

struct Clock979A8C {
    u8 unk00[0x7F600];
    f64 mTime;  // 0x7F600
};
void SetTime979A8C(Clock979A8C* self, f64 time) __asm__("Fn_7100979A8C");

// 0x7100979A8C
[[gnu::cold]] void SetTime979A8C(Clock979A8C* self, f64 time) {
    time = 0.0 - time >= 0.0 ? 0.0 : time;
    self->mTime = time + -35999999.0 >= 0.0 ? 35999999.0 : time;
}

struct Message7873D0 {
    u64 unk00;
    u32 mType;   // 0x08
    f32 mValue;  // 0x0C
};
u32 Handle787414(void* self, void* a, f32 value) __asm__("Fn_7100787414");
u32 HandleMessage7873D0(void* self, void* a, Message7873D0* const* message) __asm__("Fn_71007873D0");

// 0x71007873D0
[[gnu::cold]] u32 HandleMessage7873D0(void* self, void* a, Message7873D0* const* message) {
    u32 has = 0;
    u32 result;
    if (const Message7873D0* m = *message) {
        if (m->mType == 0x93A7ECC9) {
            result = Handle787414(self, a, m->mValue);
            has = 1;
        }
    }
    return has & result;  // cold
}

struct Walker24D35C {
    u8 unk00[0x780];
    bool mSlow;  // 0x780
};
struct MaybePlace24D35C {
    MaybePlace24D35C() : mHas(false) {}
    u64 mPlace[4];
    bool mHas;  // 0x20
};
void Walk24D3A4(Walker24D35C* self, void* a, bool now, void* b, const MaybePlace24D35C* place, f32 speed, f32 time)
    __asm__("Fn_710024D3A4");
void WalkOn24D35C(Walker24D35C* self, void* a, void* b, f32 time) __asm__("Fn_710024D35C");

// 0x710024D35C
[[gnu::cold]] void WalkOn24D35C(Walker24D35C* self, void* a, void* b, f32 time) {
    MaybePlace24D35C place;
    Walk24D3A4(self, a, false, b, &place, self->mSlow ? 0.9f : 3.0f, time);
}

struct RegionInfoAC0078;
typedef bool (*RegionFuncAC0078)(u32 id, RegionInfoAC0078* info, void* arg);

struct ObjectBB5050 {
    u8 unk00[0xC];
    u32 mId;  // 0x0C
};
struct OwnerBB5050 {
    u8 unk00[0x2C];
    u32 mIds[1];  // 0x2C
};
struct CallbackBB5050 {
    void* mSelf;
    void (*mFunc)(void*);
    u64 unk10;
    u64 unk18;
};
void OnGone474CA0(void*) __asm__("Fn_7100474CA0");
void Subscribe53E704(ObjectBB5050* object, __attribute__((noescape)) const CallbackBB5050* callback) __asm__("Fn_710053E704");
void Added474CA8(OwnerBB5050* self, ObjectBB5050* object) __asm__("Fn_7100474CA8");
void AddBB5050(OwnerBB5050* self, ObjectBB5050* object) __asm__("Fn_7100BB5050");

// 0x7100BB5050
void AddBB5050(OwnerBB5050* self, ObjectBB5050* object) {
    CallbackBB5050 callback = {self, OnGone474CA0, 0, 0};
    Subscribe53E704(object, &callback);
    u32 id = object->mId;
    self->mIds[(u16)id] = id;
    Added474CA8(self, object);
}

ENGINE_API extern u64 (*gGetHandle82EA10)(void* pool, u32 program, u32 slot) __asm__("g_710182EA10");

struct Range769420 {
    u8 unk00[0x14];
    u32 mId;  // 0x14
    u8 unk18[0x44];
    f32 mValue;  // 0x5C
    bool mById;  // 0x60
};
struct Defaults769420 {
    u8 unk00[0x3CC];
    f32 mValue;  // 0x3CC
};
struct World769420 {
    u8 unk00[0x30];
    const Defaults769420* mDefaults;  // 0x30
    u8 unk38[0x8C6A0];
    u8 mValues[8];  // 0x8C6D8
};
struct Owner769420 {
    u8 unk00[0x30];
    const Range769420* mShared;  // 0x30
    const Range769420* mOwn;     // 0x38
};
const f32* FindValue769628(const void* values, const u32* id) __asm__("Fn_7100769628");
f32 GetValue769420(const Owner769420* self, const World769420* world) __asm__("Fn_7100769420");

// 0x7100769420
f32 GetValue769420(const Owner769420* self, const World769420* world) {
    const f32* value;
    if (const Range769420* own = self->mOwn) {
        if (own->mById) {
            value = FindValue769628(world->mValues, &own->mId);
            if (!value)  // count 3000
                value = &world->mDefaults->mValue;
        } else {
            value = &own->mValue;
        }
    } else {
        const Range769420* shared = self->mShared;  // cold
        auto value2 = &shared->mValue;  // warm 100
        const f32* fallback = &world->mDefaults->mValue;  // cold
        value = shared ? value2 : fallback;  // cold
    }
    return *value;
}

struct Listener100D7F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* place, bool on);  // +0x10
};
struct Player100D7F0 {
    u8 unk00[0x140];
    void* mTarget;  // 0x140
    u8 unk148[0xF];
    u8 mAiming;  // 0x157
};
struct Players100D7F0 {
    u8 unk00[0x7F5D0];
    const Player100D7F0* mPlayer;  // 0x7F5D0
};
struct Services100D7F0 {
    u64 unk00;
    const Players100D7F0* mPlayers;  // 0x08
};
struct World100D7F0 {
    u8 unk00[0x10];
    const Services100D7F0* mServices;  // 0x10
};
struct Component100D7F0 {
    u8 unk00[0x1C];
    u8 mLow : 3;
    u8 mPhase : 5;  // 0x1C
    u8 unk1D[0x23];
    u64 mPlace;                   // 0x40
    Listener100D7F0* mListener;  // 0x48
};
void Notify100D7F0(Component100D7F0* self, const World100D7F0* world) __asm__("Fn_710100D7F0");

// 0x710100D7F0
[[gnu::cold]] void Notify100D7F0(Component100D7F0* self, const World100D7F0* world) {
    if (self->mPhase == 27) {
        if (self->mListener) {
            const Player100D7F0* player = world->mServices->mPlayers->mPlayer;
            self->mListener->Notify(&self->mPlace, (player->mAiming != 0) | (player->mTarget != nullptr));
        }
    } else {
        if (self->mListener)
            self->mListener->Notify(&self->mPlace, false);
    }
}
