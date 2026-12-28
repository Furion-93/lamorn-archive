// Per-frame update of a component that drives a value at +0xA8 from two curves of its data (+0x30): the owner
// entity (handle +0x88) is asked for its type; when the owner's object at +0x878 has type 0xBA0B192C and the
// entity at +0x8C (type 0xC04D4753) is alive, the first curve (+0x38) at the object's +0x8C is sent to that
// entity with a description built from +0x18 / +0x20 (Fn_7100065CA0). The rate at +0xAC (the object's -+0x90
// when that is not tiny) moves by the data's +0x8C times the time step and stays in [-1, 1]; the second curve
// (+0x08) at the value of the parameter entity 0x7BC4824B / 96 (clamped to [0, 1]) scales the change of +0xA8.
// The time step is the world's (+0x6F02E0, its +4) unless the owner's data has the flag +0x642. Names are guesses.
// M: 171 differences (the first curve's wrap block is laid out early, the description's loads are in another
// order, ldrb instead of ldrsb for the curve mode). Generated equiv EQUAL 100 %, 0 different; breaks caught
// (rate clamp, time step); a wrong divisor or description flag only reaches stubbed calls (weak).
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

extern const f32 kTiny __asm__("g_71013BEEAC");   // 0x71013BEEAC, 1e-5
extern const f32 kScale __asm__("g_71013BEF24");  // 0x71013BEF24
extern const u8 kSendId[] __asm__("g_71013CB294");  // 0x71013CB294

struct OwnerData {
    u8 _00[0x642];
    u8 mUseOwnStep;  // 0x642
};

struct Linked {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x84];
    f32 mInput;  // 0x8C
    f32 mRate;   // 0x90
};

struct Owner {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x28];
    OwnerData* mData;         // 0x30
    u8 _38[0x878 - 0x38];
    Linked* mLinked;          // 0x878
};

struct DescSource {
    u8 _00[0x38];
    u8* m38;  // 0x38
};

struct Desc {
    u32 m00;       // 0x00
    u8 m04[0x30];  // 0x04
    u8 m34;        // 0x34
};

struct Data {
    u8 _00[8];
    SoundCurve mScaleCurve;  // 0x08
    SoundCurve mSendCurve;   // 0x38
    u8 _68[0x24];
    f32 mRateSpeed;          // 0x8C
};

struct Step {
    u8 _00[4];
    f32 mStep;  // 0x04
};

struct World {
    u8 _00[0x6F0268];
    ParamUser* mParams;  // 0x6F0268
    u8 _6F0270[0x70];
    Step* mStep;         // 0x6F02E0
};

struct ObjCB6328 {
    u8 _00[0x18];
    u32 m18;          // 0x18
    u8 _1C[4];
    DescSource* m20;  // 0x20
    u8 _28[8];
    Data* mData;      // 0x30
    u8 _38[0x50];
    u32 mOwner;       // 0x88
    u32 mTarget;      // 0x8C
    u8 _90[0x18];
    f32 mValue;       // 0xA8
    f32 mRate;        // 0xAC
};

void Send(EntityBase* target, EntityWorld* world, Desc* desc, const u8* id, f32 value)
    __asm__("Fn_7100065CA0");
f32 Level(EntityBase* e, EntityWorld* world) __asm__("Fn_71002431CC");

void Update(ObjCB6328* self, EntityWorld* world, f32 step)
    __asm__("_Z12UpdateCB6328P9ObjCB6328P11EntityWorldf");

// FindTypedEntityTwiceOnce on the entry table itself
[[gnu::always_inline]] inline EntityBase* FindTypedEntityTwiceOnceIn(EntityEntry* table, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type || e->GetTypeId() != type)
        e = nullptr;
    return e;
}

// 0x7100CB6328
void Update(ObjCB6328* self, EntityWorld* world, f32 step) {  // hot
    World* w = (World*)world;
    EntityEntry* table = world->mEntries;
    Owner* owner = (Owner*)table[self->mOwner & 0x1FFFF].mEntity;
    owner->GetTypeId();
    if (!owner->mData->mUseOwnStep)
        step = w->mStep->mStep;
    f32 rate = self->mRate;
    if (Linked* linked = owner->mLinked) {
        if (linked->GetTypeId() == 0xBA0B192C) {
            linked = owner->mLinked;
            f32 r = linked->mRate;
            rate = __builtin_fabsf(r) < kTiny ? rate : -r;
            if (EntityBase* target = FindTypedEntityOnceIn(table, self->mTarget, 0xC04D4753)) {
                f32 y = self->mData->mSendCurve.Evaluate(linked->mInput, nullptr);  // inline Evaluate
                Desc desc;
                desc.m00 = self->m18;
                CopyBytes(desc.m04, self->m20->m38, 0x30);
                desc.m34 = 1;
                Send(target, world, &desc, kSendId, y);
            }
        }
    }
    [[gnu::nodebug]] f32 prod1 = rate * self->mData->mRateSpeed;
    f32 v = self->mRate + prod1 * step;
    v = -1.0f - v >= 0.0f ? -1.0f : v;
    v = v - 1.0f >= 0.0f ? 1.0f : v;
    self->mRate = v;
    f32 level = 0.0f;
    if (const ParamSet* params = w->mParams->mParams) {
        if (EntityBase* e = FindTypedEntityTwiceOnceIn(table, params->GetCounted(0x7BC4824B), 0x7BC4824B))  // inline GetCounted
            level = Level(e, world);
    }
    f32 t = level / 96.0f;
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    f32 scale = self->mData->mScaleCurve.Evaluate(t, nullptr);  // inline Evaluate
    [[gnu::nodebug]] f32 change = step * (scale * self->mRate * kScale);
    self->mValue = self->mValue + change;
}
