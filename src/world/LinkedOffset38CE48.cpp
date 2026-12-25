// The position of an owner's base frame, replaced by the pose of the object the handle at +0x13C refers
// to (advanced by t through the world's entity table when t > 0, else the pose's double position minus its
// origin), then moved by the offset the object at +0x140 (type 0xCEAFD99C) gives relative to the base
// frame. Names are guesses.
#include "types.h"

struct Vec38CE48 {
    f32 x, y, z;
};

struct Pose38CE48 {
    u8 _00[0x28];
    f64 mPos[3];     // 0x28
    u8 _40[0x120 - 0x40];
    f64 mOrigin[3];  // 0x120
};

struct PoseState38CE48 {
    Vec38CE48 mPos;
    f32 mRot[4];
    f32 mUnk1C[6];
};

struct Typed38CE48 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();
};

struct Entity38CE48 {
    u8 _00[0x18];
    u32 mId;           // 0x18
    u8 mFlags;         // 0x1C, bits 1..2: 2 = alive
    u8 _1D[3];
    void* mComponent;  // 0x20
};

struct Slot38CE48 {
    Entity38CE48* mObject;
    u64 mUnk08;
};

struct World38CE48 {
    u8 _00[0x570160];
    Slot38CE48 mSlots[(0x6F02B8 - 0x570160) / 16];  // 0x570160
    u8 _6F02B0[8];
    void* mEntities;  // 0x6F02B8
};

struct Frame38CE48 {
    u8 _00[0x3C];
    Vec38CE48 mPos;  // 0x3C
};

struct Base38CE48 {
    u8 _00[0x38];
    Frame38CE48* mFrame;  // 0x38
};

struct Owner38CE48 {
    u8 _00[0x20];
    Base38CE48* mBase;  // 0x20
    u8 _28[0x13C - 0x28];
    u32 mPoseHandle;    // 0x13C
    u32 mOffsetHandle;  // 0x140
};

Pose38CE48* FindPose38CE48(World38CE48* world, void* component, u32 index) __asm__("Fn_710058CB20");
void CreateEntities38CE48(World38CE48* world) __asm__("Fn_710017316C");
// forwards x8 and s0 to the pose's handler
PoseState38CE48 Advance38CE48(Pose38CE48* pose, void* table, f32 t) __asm__("_ZN11OwnerE060787ForwardEPv");
Vec38CE48 OffsetOf38CE48(Typed38CE48* object, World38CE48* world, u32 index) __asm__("Fn_71001A5334");

Vec38CE48 LinkedOffset38CE48(Owner38CE48* self, World38CE48* world, u32 index, f32 t) __asm__("fn_710038CE48");

[[gnu::always_inline]] static inline Entity38CE48* Alive38CE48(World38CE48* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity38CE48* e = world->mSlots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

// 0x710038CE48
Vec38CE48 LinkedOffset38CE48(Owner38CE48* self, World38CE48* world, u32 index, f32 t) {
    Vec38CE48 pos = self->mBase->mFrame->mPos;
    if (Entity38CE48* e = Alive38CE48(world, self->mPoseHandle)) {
        if (e->mComponent) {
            if (Pose38CE48* pose = FindPose38CE48(world, e->mComponent, 0xFFFFFFFF)) {  // cold
                if (!(t > 0.0f)) {  // cold
                    f64 dx = pose->mPos[0] - pose->mOrigin[0];
                    f64 dy = pose->mPos[1] - pose->mOrigin[1];
                    f64 dz = pose->mPos[2] - pose->mOrigin[2];
                    pos = {(f32)dx, (f32)dy, (f32)dz};
                } else {
                    void* table = world->mEntities;
                    if (!table) {
                        CreateEntities38CE48(world);  // cold
                        table = world->mEntities;  // cold
                    }
                    pos = Advance38CE48(pose, table, t).mPos;
                }
            }
        }
    }
    if (Entity38CE48* e = Alive38CE48(world, self->mOffsetHandle)) {
        auto* object = (Typed38CE48*)e;
        if (object->TypeId() == 0xCEAFD99C) {
            Vec38CE48 r = OffsetOf38CE48(object, world, index);
            const Vec38CE48& base = self->mBase->mFrame->mPos;
            Vec38CE48 d = {r.x - base.x, r.y - base.y, r.z - base.z};
            pos = {pos.x + d.x, pos.y + d.y, pos.z + d.z};
        }
    }
    return pos;
}
