// Small checks of an entity's target. Names are guesses.
#include "types.h"

struct Vector3f {
    [[gnu::always_inline]] Vector3f(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    [[gnu::always_inline]] Vector3f() {}
    [[gnu::always_inline]] Vector3f operator+(const Vector3f& o) const { return Vector3f(x + o.x, y + o.y, z + o.z); }
    [[gnu::always_inline]] Vector3f operator*(f32 k) const { return Vector3f(x * k, y * k, z * k); }
    [[gnu::always_inline]] Vector3f operator-(const Vector3f& o) const { return Vector3f(x - o.x, y - o.y, z - o.z); }
    f32 x, y, z;
};
struct BodyF5B4E0 {
    u8 unk00[8];
    f32 m08;
    u8 unk0C[0xC];
    f32 m18;
    u8 unk1C[0xC];
    f32 m28;
    u8 unk2C[0x10];
    Vector3f mPos;  // 0x3C
};
struct ActorF5B4E0 {
    u8 unk00[0x38];
    BodyF5B4E0* mBody;  // 0x38
};
struct OwnerF5B4E0 {
    u8 unk00[0x20];
    ActorF5B4E0* mActor;  // 0x20
    u8 unk28[0xB8];
    u32 mTarget;  // 0xE0
};
void* FindAliveF5B4E0(void* table, u32 id) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void* CastF5B4E0(void*) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
ActorF5B4E0* LinkedF5B4E0(void*, u8* world) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
bool IsBehindF5B4E0(OwnerF5B4E0* self, u8* world) __asm__("Fn_7100F5B4E0");

// 0x7100F5B4E0
bool IsBehindF5B4E0(OwnerF5B4E0* self, u8* world) {
    ActorF5B4E0* target = LinkedF5B4E0(CastF5B4E0(FindAliveF5B4E0(world + 0x38, self->mTarget)), world);
    if (!target)
        return false;  // hot
    Vector3f d = target->mBody->mPos - self->mActor->mBody->mPos;
    f32 dirX = self->mActor->mBody->m08;
    f32 dirY = self->mActor->mBody->m18;
    f32 dirZ = self->mActor->mBody->m28;
    return d.x * dirX + d.y * dirY + d.z * dirZ < 0.0f;
}

struct WhereC1A020 {
    WhereC1A020(const WhereC1A020&);

    Vector3f mAt;
    bool mSet;  // 0x0C
};
struct FrameC1A020 {
    u8 unk00[0x3C];
    Vector3f mAt;
};
struct ObjC1A020 {
    u8 unk00[0x20];
    struct {
        u8 unk00[0x38];
        FrameC1A020* mFrame;
    }* mOwner;  // 0x20
    u8 unk28[8];
    struct {
        u8 unk00[0x160];
        f32 mReach;
    }* mDef;  // 0x30
    u8 unk38[0xC];
    u32 mTarget;  // 0x44
};
void* CastC1A020(void*) __asm__("_Z16CastEntity575D28P10EntityBase");
WhereC1A020 WhereOfC1A020(void*) __asm__("_ZN11Owner2F3A748GetValueEv");
bool FarC1A020(ObjC1A020* self, u8* world) __asm__("Fn_7100C1A020");

// 0x7100C1A020
bool FarC1A020(ObjC1A020* self, u8* world) {
    WhereC1A020 w = WhereOfC1A020(CastC1A020(FindAliveF5B4E0(world + 0x38, self->mTarget)));
    if (!w.mSet)
        return false;  // cold
    const Vector3f& at = self->mOwner->mFrame->mAt;
    f32 x = at.x - w.mAt.x, y = at.y - w.mAt.y, z = at.z - w.mAt.z;
    return x * x + y * y + z * z >= self->mDef->mReach * self->mDef->mReach;
}

struct Frame2E76B0 {
    u8 unk00[0x144];
    f32 m144;
    u8 unk148[0xC];
    f32 m154;
    u8 unk158[0xC];
    f32 m164;
};
struct Obj2E76B0 {
    u8 unk00[0x1C];
    u32 mTarget;  // 0x1C
    u32 unk20;
    Vector3f mAt;     // 0x24
    u8 mSet;  // 0x30
};
Frame2E76B0* FrameOf2E76B0(Obj2E76B0* self, u8* world) __asm__("Fn_71012E66A4");
void* Cast2E76B0(void*) __asm__("Fn_71007C0AA8");
void Update2E76B0(void*, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");
void Moved2E76B0(void*, const Vector3f*) __asm__("Fn_71002DB3D0");
void Follow2E76B0(Obj2E76B0* self, u8* world) __asm__("Fn_71012E76B0");

// 0x71012E76B0
[[gnu::cold]] void Follow2E76B0(Obj2E76B0* self, u8* world) {
    Frame2E76B0* frame = FrameOf2E76B0(self, world);
    Update2E76B0(Cast2E76B0(FindAliveF5B4E0(world + 0x38, self->mTarget)), world);
    Vector3f at = {frame->m144, frame->m154, frame->m164};
    Moved2E76B0(world, &at);
    u8 had = self->mSet;
    self->mAt = at;
    if (!had)
        self->mSet = true;
}

class Door6B1000 {
public:
    virtual void V0();
    virtual void V1();
    virtual void Update();

    u8 unk08[0x974];
    bool mOpen;  // 0x97C
};
struct Obj6B1000 {
    u8 unk00[0x30];
    struct {
        u8 unk00[0x18C];
        f32 mDelay;
    }* mDef;  // 0x30
    u8 unk38[0x78];
    u32 mDoor;  // 0xB0
    u8 unkB4[0x7C];
    f32 m130;
    f32 m134;
    u8 unk138;
    bool m139;
    u8 unk13A[2];
    bool mDone;  // 0x13C
};
struct World6B1000 {
    u8 unk00[0x570160];
    struct {
        Door6B1000* mEntity;
        u64 b;
    } mSlots[1];
};
bool Ready6B1000(Obj6B1000* self, World6B1000* world) __asm__("Fn_71006B1000");

// 0x71006B1000
[[gnu::cold]] bool Ready6B1000(Obj6B1000* self, World6B1000* world) {
    if (self->mDone)
        return true;
    Door6B1000* door = world->mSlots[self->mDoor & 0x1FFFF].mEntity;
    door->Update();
    if (door->mOpen)
        return true;
    if (self->m139) {
        return (self->m130 > self->mDef->mDelay) & (self->m134 > 0.0f);
    }
    return false;
}
