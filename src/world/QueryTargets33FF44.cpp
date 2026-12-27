// Sweeps the shape of a body on its way in this step (physics/ShapeDriver.h). With mWideCollidesWith a wider copy of
// the shape is swept too, against other bodies. When the shape overlaps something where it starts, the overlaps of the
// wider copy are added. In the end the body's filter can refuse the hits. Names are guesses.
// M (equiv --real over tools/synth/QueryTargets33FF44.py: REAL-EQUAL, 93 %/91 % covered; a wrong target id
// store is caught, wrong checker / query arguments show up as notes): ~335 lines differ in block layout.
#include "physics/ShapeDriver.h"

namespace phys {

void AddResult(CastResult* to, CastResult* from) __asm__("Fn_7100099E70");  // 0x7100099E70

// 0x710033FF44
CastState SweepShape(ShapeDriver* driver, World* world, Body* body, Shape** shape, const Matrix* from, const Vec3* dir,
                     Pose* wanted, CastResult* out, f32* distance) {
    Shape* swept = *shape;
    if (!swept)
        return kFree;
    CastResult result;
    MotionState* motion = &body->mNext;
    CastState state = CastBody(world, &body->mIgnored, body, swept, from, motion->mCollidesWith, dir, kCastSettings,
                               &result, distance);
    if (driver->mWideCollidesWith) {
        f32 by = driver->mWiderBy;
        TSharedPtr<Shape> wider;
        GetWiderShape(&wider, body, by);
        if (wider.mPtr != TSharedPtr<Shape>().mPtr) {
            if (state == kOverlaps) {
                CastResult overlaps;
                AddHits(&result, &overlaps);
                if (FindOverlaps(world, &body->mIgnored, body, wider.mPtr, driver->mWideCollidesWith, from, &result))
                    AddResult(&overlaps, &result);
                state = kOverlaps;
            } else {
                CastState widerState = CastBody(world, &body->mIgnored, body, wider.mPtr, from,
                                                driver->mWideCollidesWith, dir, kCastSettings, &result, distance);
                if (widerState != kFree)
                    state = widerState;
            }
        }
    }
    if (state != kFree) {
        u32 self = body->mHandle;
        if (!motion->mFilter->Check(world, 0, wanted, &self, &result, out))
            state = kFree;
    }
    return state;
}

}  // namespace phys
