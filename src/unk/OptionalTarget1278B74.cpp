// Returns the given position as an optional, empty while the actor is in a state that has no target.
// Names are guesses.
#include "types.h"

struct Vec3_1278B74 {
    f32 x, y, z;
};

struct OptionalVec3_1278B74 {
    Vec3_1278B74 mValue;  // 0x00
    bool mHas;            // 0x0C
};

struct Actor1278B74 {
    u8 unk000[0x96C];
    u8 mActive;     // 0x96C
    u8 unk96D[0xD60 - 0x96D];
    s32 mMode;      // 0xD60
    u8 unkD64[0x10];
    s32 mBlocked;   // 0xD74
    u8 unkD78[0x46];
    u16 mFlags;     // 0xDBE
};

void GetTarget1278B74(OptionalVec3_1278B74* out, const Vec3_1278B74* target, const Actor1278B74* actor);  // 0x7101278B74

// M: the original places the empty-result block after the last mode check
// 0x7101278B74
void GetTarget1278B74(OptionalVec3_1278B74* out, const Vec3_1278B74* target, const Actor1278B74* actor) {
    if ((actor->mFlags & 0x140) || actor->mBlocked || !actor->mActive || actor->mMode == 0)
        goto empty;
    if (actor->mMode != 3) {
        out->mHas = true;  // cold
        // copied as 8 + 4 bytes
        *(u64*)&out->mValue = *(const u64*)target;  // cold
        *(u32*)&out->mValue.z = *(const u32*)&target->z;  // cold
        return;  // cold
    }
empty:
    out->mHas = false;
}
