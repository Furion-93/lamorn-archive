// build-flags: -fno-builtin-memcpy
// Where a wheel of a two-wheeled vehicle ends up when its chassis is at a given pose (TwoWheeler.h). The wheel moves
// along the up axis of the chassis: it starts at its place there, or higher (fromMaxHeight, canLift), and is swept
// down as far as it may travel in this step. What it hits decides:
//   nothing: it hangs in the air, which is fine.
//   floor that does not let the vehicle through: it stands there. If it had to start higher than its place because of
//     canLift, the chassis must be lifted by the rest.
//   something else: it fits only if the vehicle does not move into it.
// A wheel that takes no part or has no shape does not fit. Names are guesses.
// M (MP4_EQUIV_STORE_PAST_GAP=0 equiv --real --no-step-in over tools/synth/SweepMove3C9F3C.py: REAL-EQUAL,
// 87 %/90 % covered; with the rule on, words of the cast result's unused contacts that no instruction stores
// show up as weak notes. A wrong pad, cast result, normal test, handle mask or snapped position is caught):
// layout and registers differ.
#include "math/MatrixMath.h"
#include "math/Near.h"
#include "math/VectorMath.h"
#include "physics/TwoWheeler.h"
#include "util/Product.h"

namespace phys {

extern const f32 kCastMargin __asm__("g_71013BEA10");      // 0x71013BEA10, 0.01, the cast goes further by this
extern const f32 kCastMarginBack __asm__("g_71013BE640");  // 0x71013BE640, -0.01

// the wheel's place in the world: mode 0 keeps its current place on the chassis, 1 takes the one of `wheel`
Matrix GetWheelPose(Body* chassis, Wheel* wheel, const Pose* pose,
                    u32 mode) __asm__("_Z10InitCB8FBCP9ObjCB8FBCPhS1_j");  // 0x7100CB8FBC
// whether the shape touches something at `at`
bool TouchesAnything(World* world, IgnoreList* ignored, Body* body, Shape* shape,
                     Matrix* at) __asm__("Fn_7100184AF0");  // 0x7100184AF0

// PlaceWheel without the result -> whether the wheel fits. `pose` is the chassis' when it is called and the wheel's
// after that; `lift` and `isOnFloor` are only written where they change.
[[gnu::always_inline, gnu::nodebug]] static inline bool MoveWheel(
    TwoWheelerDriver* driver, World* world, Body* chassisBody, Wheel* wheel, const Pose* chassis, u32 mode,
    bool fromMaxHeight, bool canLift, const Vec3& start, const Vec3& up, Matrix& pose, CastResult& result, f32* lift,
    bool* isOnFloor) {
    if (!(wheel->mBody->mNow.mIsActive == 1 && wheel->mBody->mNow.mShape))
        return false;
    {
        Matrix wheelPose = GetWheelPose(chassisBody, wheel, chassis, mode);
        memcpy(&pose, &wheelPose, sizeof(Matrix));
    }
    const f32 x = pose.m[0][3], y = pose.m[1][3], z = pose.m[2][3];
    const f32 maxTravel = wheel->mMaxTravel;
    const f32 radius = wheel->mRadius;
    const f32 height = up.x * (x - start.x) + up.y * (y - start.y) + up.z * (z - start.z) - radius;
    const f32 restHeight = wheel->mHeight, minHeight = wheel->mMinHeight;
    const f32 maxHeight = wheel->mMaxHeight, raise = wheel->mRaise;
    const f32 above = (canLift ? raise : 0.0f) + (fromMaxHeight ? maxHeight - height : 0.0f);
    const Vec3 offset = up * above;
    const f32 travel = Max(Max(height - restHeight, 0.0f), maxTravel);
    const f32 room = Max(height - minHeight, 0.0f);
    const f32 total = above + (Min(travel, room) + kCastMargin);
    f32 distance = total;
    Matrix from;
    memcpy(&from, &pose, sizeof(Matrix));
    from.m[0][3] += offset.x;
    from.m[1][3] += offset.y;
    from.m[2][3] += offset.z;
    if (!(total > 0.0f) || IsNear(0.0f, total, kEpsilon)) {
        Body* body = wheel->mBody;
        if (TouchesAnything(world, &body->mIgnored, body, body->mNext.mShape, &pose))
            return false;
        *isOnFloor = false;
        return true;
    }
    Vec3 down = {-up.x, -up.y, -up.z};
    Body* body = wheel->mBody;
    CastState state = CastBody(world, &body->mIgnored, body, body->mNext.mShape, &from, body->mNext.mCollidesWith,
                               &down, kCastSettings, &result, &distance);
    if (state == kFree) {
        *isOnFloor = false;
        return true;
    }
    if (state != kHits)
        return false;

    bool standsOnFloor = false;
    {
        Body* wheelBody = wheel->mBody;
        u32 self = wheelBody->mHandle;
        Contact* first = result.mContacts.mData->Other(self);
        if (fromMaxHeight || canLift) {
            // it hits something above its lowest point where it starts: there is no room for it
            Vec3* point = &result.mPoints.mData[first->mFirstPoint];
            if ((point->x - from.m[0][3]) * down.x + (point->y - from.m[1][3]) * down.y +
                    (point->z - from.m[2][3]) * down.z - wheel->mRadius <
                0.0f)
                return false;
        }
        if (wheelBody->mNow.mIsActive == 1) {
            MotionState* motion = &wheelBody->mNext;
            for (ContactPair *it = result.mContacts.begin(), *end = result.mContacts.end(); it != end; ++it) {
                Contact* contact = it->Other(self);
                if (IsFloor(motion, contact) && !IsPassable(driver, world, contact)) {
                    standsOnFloor = true;
                    break;
                }
            }
        }
    }
    f32 way = distance + kCastMarginBack;
    if (way < 0.0f && __builtin_fabsf(above) < kEpsilon)
        way = 0.0f;
    if (way < 0.0f)
        return false;
    if (standsOnFloor) {
        f32 back = above - way;
        pose.m[0][3] = x - Product(back, down.x);
        pose.m[1][3] = y - Product(back, down.y);
        pose.m[2][3] = z - Product(back, down.z);
        if (canLift)
            *lift = Max(0.0f, raise - way);
        return true;
    }
    if (distance < above)
        return false;
    {
        Vec3 now = chassisBody->mNext.LocalPos();
        Body* wheelBody = wheel->mBody;
        if (!IsNear(chassis->mPos, now, kNearEpsilon)) {
            Vec3 move = chassis->mPos - now;
            u32 self = wheelBody->mHandle;
            for (ContactPair *it = result.mContacts.begin(), *end = result.mContacts.end(); it != end; ++it) {
                Contact* contact = it->Other(self);
                if (IsFloor(&wheelBody->mNext, contact))
                    continue;
                // it moves against a wall
                if (contact->mNormal.x * move.x + 0.0f * move.y + contact->mNormal.z * move.z < 0.0f)
                    return false;
            }
        }
    }
    *isOnFloor = false;
    return true;
}

// 0x71003C9F3C
WheelPlace PlaceWheel(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, Wheel* wheel, const Pose* chassis,
                      u32 mode, bool fromMaxHeight, bool canLift) {
    Matrix pose = ToMatrix(chassis->mRot, chassis->mPos);
    const Vec3 start = chassis->mPos;
    const Vec3 up = UpOf(pose);

    CastResult result;
    bool isOnFloor = true;
    f32 lift = 0.0f;
    bool fits = MoveWheel(driver, world, vehicle->mBody, wheel, chassis, mode, fromMaxHeight, canLift, start, up, pose,
                          result, &lift, &isOnFloor);
    return WheelPlace(pose, result, lift, isOnFloor, fits);
}

}  // namespace phys
