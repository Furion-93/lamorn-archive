// Links two objects through a curve of their distance along the other's axis. Names are guesses.
#include "game/components/LinkB1CF50.h"

// 0x7100B1CF50
bool LinkObjectsB1CF50(ObjB1CF50* self, ObjB1CF50* other, const SoundCurve* curve, u32 key, u32 id) {  // hot 100000
    LinkB1CF50* begin = other->mLinks.mBegin;
    s32 n = other->mLinks.mSize;
    LinkB1CF50* it = begin;
    LinkB1CF50* end = begin + n;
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
    AddLinkB1CF50<EmplaceLinkB1CF50>(&self->mLinks, id, weight, height);  // inline AddLinkB1CF50
    if (self->mFlags < 0) {
        f32 back = curve->Evaluate(-dist, nullptr);
        f32 down = -height;
        AddLinkB1CF50<EmplaceLinkB1CF50b>(&other->mLinks, id, back, down);  // inline AddLinkB1CF50
    }
    return true;
}
