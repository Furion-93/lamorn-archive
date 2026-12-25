// Appends the position of every live object behind a list of handles to an array of 12-byte vectors.
// Names are guesses.
#include "types.h"

struct Vec3B19400 {
    f32 x, y, z;
};
struct TransformB19400 {
    u8 _00[0x3C];
    Vec3B19400 mPosition;  // 0x3C
};
struct ObjectInfoB19400 {
    u8 _00[0x38];
    TransformB19400* mTransform;  // 0x38
};
struct WorldObjectB19400 {
    u8 _00[0x18];
    u32 mId;                   // 0x18
    u8 mFlags;                 // 0x1C, bits 1-2 = state (2 = alive)
    ObjectInfoB19400* mInfo;   // 0x20
};
struct ObjectSlotB19400 {
    WorldObjectB19400* mObject;
    u64 mUnk08;
};
struct WorldB19400 {
    u8 _00[0x570160];
    ObjectSlotB19400 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};
struct ObjB194B0;

u64 InitB194B0(ObjB194B0* self, u64 a1);  // 0x7100B194B0
void PushVec3B19400(ObjB194B0* array, const Vec3B19400* v) __asm__("Fn_710069F8F8");

void CollectPositionsB19400(WorldB19400* world, s32 count, const u32* handles, ObjB194B0* out)
    __asm__("fn_7100B19400");
// 0x7100B19400
void CollectPositionsB19400(WorldB19400* world, s32 count, const u32* handles, ObjB194B0* out) {
    for (const u32* p = handles; p != handles + count; ++p) {
        u32 handle = *p;  // hot
        if (handle != 0xFFFFFFFF) {
            WorldObjectB19400* obj = world->mSlots[handle & 0x1FFFF].mObject;
            if (obj && obj->mId == handle && (obj->mFlags & 6) == 2) {
                if (ObjectInfoB19400* info = obj->mInfo) {
                    InitB194B0(out, 1);
                    PushVec3B19400(out, &info->mTransform->mPosition);
                }
            }
        }
    }
}
