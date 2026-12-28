// Appends the position of every live object behind a list of handles to an array of 12-byte vectors.
// Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};
struct Transform {
    u8 _00[0x3C];
    Vec3 mPosition;  // 0x3C
};
struct ObjectInfo {
    u8 _00[0x38];
    Transform* mTransform;  // 0x38
};
struct WorldObject {
    u8 _00[0x18];
    u32 mId;            // 0x18
    u8 mFlags;          // 0x1C, bits 1-2 = state (2 = alive)
    ObjectInfo* mInfo;  // 0x20
};
struct ObjectSlot {
    WorldObject* mObject;
    u64 mUnk08;
};
struct World {
    u8 _00[0x570160];
    ObjectSlot mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};
struct ObjB194B0;

u64 InitB194B0(ObjB194B0* self, u64 a1);  // 0x7100B194B0
void PushVec3(ObjB194B0* array, const Vec3* v) __asm__("Fn_710069F8F8");

void CollectPositions(World* world, s32 count, const u32* handles, ObjB194B0* out)
    __asm__("fn_7100B19400");
// 0x7100B19400
void CollectPositions(World* world, s32 count, const u32* handles, ObjB194B0* out) {
    for (const u32* p = handles; p != handles + count; ++p) {
        u32 handle = *p;  // hot
        if (handle != 0xFFFFFFFF) {
            WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
            if (obj && obj->mId == handle && (obj->mFlags & 6) == 2) {
                if (ObjectInfo* info = obj->mInfo) {
                    InitB194B0(out, 1);
                    PushVec3(out, &info->mTransform->mPosition);
                }
            }
        }
    }
}
