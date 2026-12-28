// Returns the given position as an optional, empty while the actor is in a state that has no target.
// Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct OptionalVec3 {
    Vec3 mValue;  // 0x00
    bool mHas;    // 0x0C
};

struct Actor {
    u8 unk000[0x96C];
    u8 mActive;     // 0x96C
    u8 unk96D[0xD60 - 0x96D];
    s32 mMode;      // 0xD60
    u8 unkD64[0x10];
    s32 mBlocked;   // 0xD74
    u8 unkD78[0x46];
    u16 mFlags;     // 0xDBE
};

void GetTarget(OptionalVec3* out, const Vec3* target, const Actor* actor)
    __asm__("_Z16GetTarget1278B74P20OptionalVec3_1278B74PK12Vec3_1278B74PK12Actor1278B74");  // 0x7101278B74

// 0x7101278B74
void GetTarget(OptionalVec3* out, const Vec3* target, const Actor* actor) {
    if (!(actor->mFlags & 0x140) && !actor->mBlocked && actor->mActive && actor->mMode != 0) {
        if (actor->mMode != 3) {  // cold
            out->mHas = true;  // cold
            // copied as 8 + 4 bytes
            *(u64*)&out->mValue = *(const u64*)target;  // cold
            *(u32*)&out->mValue.z = *(const u32*)&target->z;  // cold
            return;  // cold
        }
    }
    out->mHas = false;  // cold
}
