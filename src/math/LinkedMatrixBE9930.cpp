// The world matrix of the object the handle at +0x13C refers to: its pose (Fn_710058CB20), advanced
// by t through the world's entity table when t > 0 (created on demand), else the pose's own matrix;
// without such an object the stored matrix at +0xC0. Names are guesses.
#include "math/Transform.h"

struct PoseBE9930;
struct PoseStateBE9930 {
    f32 mPos[3];
    f32 mRot[4];
    f32 mUnk1C[6];  // 0x1C
};

Matrix34 PoseMatrixBE9930(const PoseStateBE9930* pose) __asm__("_Z16PoseMatrixE05BB0PK10PoseE05BB0");
Matrix34 GetMatrixBE9930(const PoseBE9930* pose) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
// forwards x8 and s0 to the pose's handler
PoseStateBE9930 AdvanceBE9930(PoseBE9930* pose, void* table, f32 t) __asm__("_ZN11OwnerE060787ForwardEPv");

struct EntityBE9930 {
    u8 _00[0x18];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C, bits 1..2: 2 = alive
    u8 _1D[3];
    void* mComponent;  // 0x20
};

struct SlotBE9930 {
    EntityBE9930* mObject;
    u64 mUnk08;
};

struct WorldBE9930 {
    u8 _00[0x570160];
    SlotBE9930 mSlots[(0x6F02B8 - 0x570160) / 16];  // 0x570160
    u8 _6F02B0[8];
    void* mEntities;  // 0x6F02B8
};

PoseBE9930* FindPoseBE9930(WorldBE9930* world, void* component, u32 index) __asm__("Fn_710058CB20");
void CreateEntitiesBE9930(WorldBE9930* world) __asm__("Fn_710017316C");

struct OwnerBE9930 {
    u8 _00[0xC0];
    Matrix34 mMatrix;  // 0xC0
    u8 _F0[0x13C - 0xF0];
    u32 mHandle;       // 0x13C
};

Matrix34 LinkedMatrixBE9930(OwnerBE9930* self, WorldBE9930* world, f32 t) __asm__("fn_7100BE9930");

// 0x7100BE9930
[[gnu::cold]] Matrix34 LinkedMatrixBE9930(OwnerBE9930* self, WorldBE9930* world, f32 t) {  // hot
    Matrix34 r = self->mMatrix;
    u32 handle = self->mHandle;
    if (handle == 0xFFFFFFFF)
        return r;
    EntityBE9930* e = world->mSlots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return r;  // warm 300
    if (!e->mComponent)
        return r;
    PoseBE9930* pose = FindPoseBE9930(world, e->mComponent, 0xFFFFFFFF);  // warm 300
    if (!pose)  // warm 300
        return r;
    if (!(t > 0.0f)) {  // warm 300
        r = GetMatrixBE9930(pose);  // warm 300
        return r;  // warm 300
    }
    void* table = world->mEntities;  // warm 300
    if (!table) {  // warm 300
        CreateEntitiesBE9930(world);  // cold
        table = world->mEntities;  // cold
    }
    PoseStateBE9930 s = AdvanceBE9930(pose, table, t);  // warm 300
    r = PoseMatrixBE9930(&s);  // warm 300
    return r;
}
