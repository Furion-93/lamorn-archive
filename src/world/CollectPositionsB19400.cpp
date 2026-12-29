// Appends the position of every live object behind a list of handles to an array of 12-byte vectors.
// Names are guesses.
#include "game/EntityWorld.h"
#include "math/Types.h"

struct Transform {
    u8 _00[0x3C];
    Vec3 mPosition;  // 0x3C
};
struct ObjectInfo {
    u8 _00[0x38];
    Transform* mTransform;  // 0x38
};
struct ObjB194B0;

u64 Init(ObjB194B0* self, u64 unk) __asm__("_Z10InitB194B0P9ObjB194B0m");  // 0x7100B194B0
void PushVec3(ObjB194B0* array, const Vec3* v) __asm__("Fn_710069F8F8");

void CollectPositions(EntityWorld* world, s32 count, const u32* handles, ObjB194B0* out)
    __asm__("fn_7100B19400");
// 0x7100B19400
void CollectPositions(EntityWorld* world, s32 count, const u32* handles, ObjB194B0* out) {
    for (const u32* p = handles; p != handles + count; ++p) {
        u32 handle = *p;  // hot
        if (handle != kNullHandle) {
            EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;
            if (obj && obj->mHandle == handle && IsAlive(obj)) {
                if (ObjectInfo* info = (ObjectInfo*)obj->mParams) {
                    Init(out, 1);
                    PushVec3(out, &info->mTransform->mPosition);
                }
            }
        }
    }
}
