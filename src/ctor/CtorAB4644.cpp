// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "ui/SendStateFrom.h"

struct Owner : CEntityComponent {
    u8 mPad28[0x610];
    u32 mTarget;      // 0x638
    u8 mPad63C[0x28];
    u32 mState;       // 0x664
};
struct Point {
    f32 mX, mY, mZ;
};
extern u32 kFacing __asm__("g_7101AACF7C");
extern u32 kDefault __asm__("g_7101AACF80");
Entity* FindLinked(EntityBase* owner, EntityWorld* world)
    __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Point SafeNormalized(const Point* vector) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Matrix34 RotationZ(const f32* angle) __asm__("Fn_71001EC44C");
Matrix34 MulRotation(const Matrix34& a, const Matrix34& b) __asm__("_Z17MulRotation8ECFA8PK8Matrix34S1_");

static inline Point Flat(f32 x, f32 z) {
    Point flat;
    flat.mX = x;
    flat.mY = 0.0f;
    flat.mZ = z;
    return SafeNormalized(&flat);
}
void SendFacing(Owner* owner, EntityWorld* world) __asm__("_Z10InitAB4644P9ObjAB4644m");

// 0x7100AB4644
void SendFacing(Owner* owner, EntityWorld* world) {
    u32 state = kFacing;
    Matrix34 matrix;
    memcpy(&matrix, owner->mEntity->mPlace, 0x30);
    if (owner->mState & 2) {
        EntityBase* target = GetEntityAt(world, owner->mTarget);
        if (Entity* linked = FindLinked(target, world)) {
            const EntityPlace* place = owner->mEntity->mPlace;
            const EntityPlace* other = linked->mPlace;
            const Matrix34& m = place->mToWorld;
            f32 x = other->mPosition.x;
            f32 z = other->mPosition.z;
            f32 fromX = m.m[0][3];
            f32 fromZ = m.m[2][3];
            Point a = Flat(x - fromX, z - fromZ);
            Point b = Flat(m.m[0][2], m.m[2][2]);
            if (a.mX * b.mX + a.mY * b.mY + a.mZ * b.mZ >= 0.0f) {
                f32 half = 3.1415927f;  // cold
                Matrix34 turned = MulRotation(matrix, RotationZ(&half));  // cold
                memcpy(&matrix, &turned, 0x30);  // cold
            }
        }
    } else {
        state = kDefault;  // cold
    }
    SenderInfo sender;
    sender.sender = owner->mId;
    u8* to = sender.ref;
    sender.valid = true;
    memcpy(to, &matrix, 0x30);
    SendStateFrom(owner, StateId{state}, (StateContext*)world, &sender);
    owner->mState &= ~2u;
}
