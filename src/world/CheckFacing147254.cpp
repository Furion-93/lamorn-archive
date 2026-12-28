// Checks whether the object a handle names (the handle of the link at +0x188 or +0x190, else the own
// one at +8) still lines up with this one: the offset to it (stored at +0x124) must be shorter than
// 10, the values at +0x394 / +0x108 closer than 5 degrees (in radians), and both axis pairs nearly
// parallel (signed squared cosine above 0.97). When disabled or any test fails, the number of
// the frame is stored. Names are guesses.
#include "game/EntityWorld.h"

extern const f32 kAngleLimit __asm__("g_71013BE798");  // 0x71013BE798, 0.0872665 (5 degrees)
extern const f32 kCosSqLimit __asm__("g_71013BE4DC");  // 0x71013BE4DC, 0.9698474

struct Link {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

// the entity that must line up, seen as a camera (camera/View.h has the angle at the same place)
struct FacedEntity {
    u8 _000[0x364];
    f32 m[3][4];  // 0x364, a matrix, its last column is the place
    f32 mAngle;   // 0x394
};

struct Self {
    u8 _000[8];
    u32 mHandle;     // 0x08
    u8 _00C[0xD8 - 0xC];
    f32 m[3][4];     // 0x0D8, as in FacedEntity
    f32 mAngle;      // 0x108
    u8 _10C[0x120 - 0x10C];
    u8 mEnabled;     // 0x120
    u8 _121[3];
    f32 mOffset[3];  // 0x124
    u32 mLastFrame;  // 0x130, the last one in which they did not line up
    u8 _134[0x188 - 0x134];
    Link* mLinkA;    // 0x188
    Link* mLinkB;    // 0x190
};

void CheckFacing(Self* self, EntityWorld* world) __asm__("fn_7100147254");

// 0x7100147254
void CheckFacing(Self* self, EntityWorld* world) {
    if (self->mEnabled) {
        const u32* hp;
        if (self->mLinkA)
            hp = &self->mLinkA->mHandle;
        else
            hp = self->mLinkB ? &self->mLinkB->mHandle : &self->mHandle;
        const FacedEntity* o = (FacedEntity*)world->mEntries[SlotOf(*hp)].mEntity;
        f32 dx = o->m[0][3] - self->m[0][3];
        f32 dy = o->m[1][3] - self->m[1][3];
        f32 dz = o->m[2][3] - self->m[2][3];
        self->mOffset[0] = dx;
        self->mOffset[1] = dy;
        self->mOffset[2] = dz;
        if (!(__builtin_fabsf(o->mAngle - self->mAngle) >= kAngleLimit) &&
            !(dx * dx + dy * dy + dz * dz >= 100.0f)) {
            f32 k = kCosSqLimit;
            f32 oy = o->m[1][2], sy = self->m[1][2];
            f32 a = o->m[0][2] * self->m[0][2] + oy * sy + o->m[2][2] * self->m[2][2];
            f32 sa = a >= 0.0f ? a * a : -(a * a);
            f32 lo = o->m[0][2] * o->m[0][2] + oy * oy + o->m[2][2] * o->m[2][2];
            f32 ls = self->m[0][2] * self->m[0][2] + sy * sy + self->m[2][2] * self->m[2][2];
            if (!(sa <= lo * k * ls)) {
                f32 by = o->m[1][1], ty = self->m[1][1];
                f32 b = o->m[0][1] * self->m[0][1] + by * ty + o->m[2][1] * self->m[2][1];
                f32 lb = o->m[0][1] * o->m[0][1] + by * by + o->m[2][1] * o->m[2][1];
                f32 lt = self->m[0][1] * self->m[0][1] + ty * ty + self->m[2][1] * self->m[2][1];
                f32 sb = b >= 0.0f ? b * b : -(b * b);
                if (!(sb <= lb * k * lt))
                    return;
            }
        }
    }
    self->mLastFrame = world->mFrame;
}
