// Varmis_UpdateTerrainAlignment: links two points on the ground when their distance along the other one's axis lies
// within the curve, which gives the weight. Names are guesses, except that of the script function.
#include "game/components/LinkB1CF50.h"

// 0x7100B1CF50
bool LinkPoints(TerrainPoint* self, TerrainPoint* other, const SoundCurve* curve, u32 key, u32 id) {  // hot 100000
    PointLink* begin = other->mLinks.mBegin;
    s32 n = other->mLinks.mSize;
    PointLink* it = begin;
    PointLink* end = begin + n;
    if (n != 0) {
        for (; it != end; ++it)
            if (it->mId == key)
                goto found;
        goto missing;
    }
found:
    if (it != end)
        return true;
missing:
    f32 dx = self->mPos[0] - other->mAxisX[1];
    f32 dy = self->mPos[1] - other->mAxisY[1];
    f32 dz = self->mPos[2] - other->mAxisZ[1];
    f32 dot = other->mAxisX[0] * dx + other->mAxisY[0] * dy + other->mAxisZ[0] * dz;
    f32 dist = self->mFlags < 0 ? -dot : __builtin_fabsf(dot);
    const CurveKey* keys = (const CurveKey*)curve->mKeys;
    if (dist > keys[(s32)curve->mCount - 1].x || dist < keys[0].x)
        return false;
    f32 height = other->mPos[1] - self->mPos[1];
    f32 weight = curve->Evaluate(dist, nullptr);
    AddLink<EmplaceLink>(&self->mLinks, id, weight, height);  // inline AddLink
    if (self->mFlags < 0) {
        f32 back = curve->Evaluate(-dist, nullptr);
        f32 down = -height;
        AddLink<EmplaceBackLink>(&other->mLinks, id, back, down);  // inline AddLink
    }
    return true;
}
