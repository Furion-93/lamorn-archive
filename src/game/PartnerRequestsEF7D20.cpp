// build-flags: -fno-builtin-memcpy
// Culling of an object against the volumes of a group (up to 32 boxes, most with a clip frustum of their own): for one
// volume of a list it works out how the object lies in it (VolumeResult::mState), adds the frustum to test it with, and
// marks the volume in `seen` (and in `shown` when the object says so). Then every neighbour of the volume that is
// active and has not asked yet asks for the volume, with the squared distance to the object: at once for an object with
// mImmediate, otherwise through the volume's frustum, clipped to the volume's box where the neighbour wants that. That
// the volumes are something like rooms with their neighbours is a guess, and so are all names.
// Status M: hand-made states (tools/synth/PartnerRequestsEF7D20.py, equiv --real --no-step-in with the options
// given there): REAL-EQUAL apart from weak notes on stale frame bytes (the clip's out buffer, planes past the
// count) at 93 % / 89 % in 128 states, 17/24 mutations noticed (the others only behind that out-buffer note).
#include "types.h"
#include "util/CString.h"

struct Point {
    f32 v[3];
};
struct Plane {
    f32 v[4];  // normal, distance
};
struct Frustum {
    s32 mPlaneCount;   // 0x00
    Plane mPlanes[6];  // 0x04
    s32 mPointCount;   // 0x64
    Point mPoints[8];  // 0x68, the corners
    u8 mFlag;          // 0xC8
    u8 _C9[3];
};
SIZE_ASSERT(Frustum, 0xCC);
struct OptionalFrustum {
    Frustum mFrustum;
    bool mValid;  // 0xCC
};

struct Box {
    f32 mMin[3];
    f32 mMax[3];
};
struct OrientedBox {
    f32 mTransform[12];
    f32 mHalfSize[3];
};
SIZE_ASSERT(OrientedBox, 0x3C);
struct OptionalOrientedBox {
    OrientedBox mBox;
    bool mValid;  // 0x3C
};

struct Neighbour {
    u8 mVolume;          // 0
    u8 mThroughFrustum;  // 1, it only sees what the volume's frustum lets through
    u8 mOnlyWhenOn;      // 2, asks only for an object that is on (VolumeResult::mOn)
};
struct Volume {
    u8 _000;
    u8 mFlag;  // 0x001
    u8 _002[2];
    u8 mIndex;  // 0x004, its bit in the masks
    u8 _005[3];
    OrientedBox mOrientedBox;  // 0x008
    Box mBox;                  // 0x044
    u8 mUnk5C[0x12C];          // 0x05C
    s32 mNeighbourCount;       // 0x188
    u8 _18C[0x24];
    Neighbour* mNeighbours;  // 0x1B0
};
SIZE_ASSERT(Volume, 0x1B8);

// what a volume has asked for so far
struct Request {
    u8 _00[4];
    u32 mAsked;  // 0x04, the volumes it asked for
    u8 mFlags;   // 0x08, 0x20: asks again
    u8 _09[3];
};
struct VolumeList {
    bool mChanged;  // 0x000
    u8 _001[7];
    s32 mCount;  // 0x008
    u8 _00C[4];
    Volume* mVolumes[0x20];   // 0x010
    bool mUsesOrientedBoxes;  // 0x110
};

struct VolumeGroup {
    static constexpr u8 kNoFrustum = 0xFF;

    u8 _0000[0x38];
    u8* mFrustumOf;  // 0x0038, the index of a volume's frustum
    u8 _0040[8];
    Frustum* mFrustums;  // 0x0048
    u8 _0050[0xDC];
    Frustum mWholeFrustum;  // 0x012C, for requests without one of their own
    u32 mActive;            // 0x01F8, a mask of volumes
    u8 _01FC[4];
    Volume mVolumes[0x20];    // 0x0200
    Request mRequests[0x20];  // 0x3900
    u8 mQueue[0xA6A8 - 0x3A80];  // 0x3A80
    VolumeList mList;            // 0xA6A8

    bool IsActive(u32 volume) const { return mActive >> volume & 1; }
    bool HasFrustum(u32 volume) const { return IsActive(volume) && mFrustumOf[volume] != kNoFrustum; }
};
OFFSET_ASSERT(VolumeGroup, mActive, 0x1F8);
OFFSET_ASSERT(VolumeGroup, mRequests, 0x3900);
OFFSET_ASSERT(VolumeGroup, mQueue, 0x3A80);

struct CulledObject {
    u8 _00[4];
    u8 mShape[0xCD];  // 0x04
    u8 mOwner;        // 0xD1, a volume
    bool mShow;       // 0xD2
    bool mWait;       // 0xD3
    bool mImmediate;  // 0xD4
};

// how an object lies in a volume; the low bits come from the tests of the shape
enum : u8 {
    kStatePart = 1,      // a guess, the volume's own box is used then
    kStateInFrustum = 4,  // a guess
    kStateWaits = 0x10,
    kStateOut = 0x20,
};
struct VolumeResult {
    bool mOn;  // 0
    u8 _01[3];
    u32 mMask;  // 4, neighbours that need not ask
    u8 mState;  // 8
};

// what the frustum is built for
struct FrustumRequest {
    u8 mVolume;  // 0x00
    u8 mState;   // 0x01
    u8 _02[2];
    Box mBox;                         // 0x04
    OptionalOrientedBox mOriented;    // 0x1C
};

typedef void GetFrustumFn();
void GetWholeFrustum() __asm__("_Z10InitB5B67CP9ObjB5B67Cmm");
void GetVolumeFrustum() __asm__("Fn_7100EF7628");  // 0x7100EF7628
u8 TestShapeInBox(const f32* position, void* shape, void* unk, const Box* box)
    __asm__("_Z10Init233C50P9Obj233C50PhS1_S1_");  // 0x7100233C50
u8 TestShapeInOrientedBox(const f32* position, void* shape, void* unk, const OrientedBox* box)
    __asm__("_Z10Init233760P9Obj233760PhS1_S1_");  // 0x7100233760
// `camera` is the address of its lens (kind, angle, ratio of the sides, near and far, see Fn_71001FE90C)
void AddFrustum(VolumeGroup* self, FrustumRequest* request, u64 camera, void* shape, const f32* transform,
                GetFrustumFn* getter, void* getterOffset, bool flag, u8 volumeFlag, OptionalFrustum* frustum)
    __asm__("_Z10Init1FD15CP9Obj1FD15CPhmS1_mmmmmS1_");  // 0x71001FD15C
void AddToQueue(void* queue, u8* neighbour, u8* volume, f32* distanceSquared, void* frustum, u8* a, u8* b, u8* c)
    __asm__("_Z10InitAF358CP9ObjAF358Cmmmmmmm");  // 0x7100AF358C
u32 TestBoxInFrustum(Frustum* frustum, const OrientedBox* box) __asm__("Fn_7100233A90");  // 0x7100233A90
u32 IsBoxInAnyFrustum(VolumeGroup* self, const Box* box) __asm__("Fn_7100EF7700");        // 0x7100EF7700
void ClipFrustum(OptionalFrustum* out, Frustum* frustum, const Box* box, u64 camera, const f32* transform, u8 state,
                 OptionalOrientedBox* oriented, u8 volumeFlag) __asm__("Fn_71001FD820");      // 0x71001FD820
void UpdateCorners(OptionalFrustum* frustum) __asm__("_Z10Init1FD480P9Obj1FD480");             // 0x71001FD480

extern const Box kEmptyBox __asm__("g_71013C2E70");  // 0x71013C2E70

// whether the volume's box lies in the frustum of a volume in the list
[[gnu::always_inline]] static inline bool IsInAnyFrustum(VolumeGroup* self, const Volume* volume) {
    const VolumeList* list = &self->mList;
    if (!list->mUsesOrientedBoxes)
        return IsBoxInAnyFrustum(self, &volume->mBox) & 1;
    for (s32 i = 0; i < list->mCount; i++) {
        u32 other = list->mVolumes[i]->mIndex;
        if (self->HasFrustum(other) &&
            TestBoxInFrustum(&self->mFrustums[self->mFrustumOf[other]], &volume->mOrientedBox) == 1)
            return true;
    }
    return false;
}

[[gnu::always_inline]] static inline void CopyFrustum(Frustum* to, const Frustum* from) {
    s32 planes = from->mPlaneCount;
    to->mPlaneCount = planes;
    if (planes != 0)
        memcpy(to->mPlanes, from->mPlanes, planes * sizeof(Plane));
    s32 points = from->mPointCount;
    to->mPointCount = points;
    if (points != 0)
        memcpy(to->mPoints, from->mPoints, points * sizeof(Point));
}

[[gnu::always_inline]] static inline bool IsInFront(const Plane& plane, const Point& point) {
    const f32* n = plane.v;
    const f32* p = point.v;
    return n[0] * p[0] + n[1] * p[1] + n[2] * p[2] >= n[3];
}

// the frustum of the volume, clipped to its box; false: nothing is left of it
[[gnu::always_inline]] static inline bool MakeClippedFrustum(OptionalFrustum* out, VolumeGroup* self,
                                                             const Volume* volume, u8 state, u64 camera,
                                                             const f32* transform) {
    Frustum* own = &self->mFrustums[self->mFrustumOf[volume->mIndex]];
    OptionalOrientedBox oriented;
    bool usesOriented = false;
    if (self->mList.mUsesOrientedBoxes) {
        oriented.mBox = volume->mOrientedBox;
        usesOriented = true;
    }
    oriented.mValid = usesOriented;

    OptionalFrustum clipped;
    ClipFrustum(&clipped, own, &volume->mBox, camera, transform, state, &oriented, volume->mFlag);
    if (clipped.mValid) {
        CopyFrustum(&out->mFrustum, &clipped.mFrustum);
        out->mFrustum.mFlag = clipped.mFrustum.mFlag;
        out->mValid = true;
    } else {
        out->mValid = false;
    }

    // a side of the volume's frustum that is narrower than the clipped one takes its place; planes 0 and 2 are
    // tested with the first corner, 1 and 3 with the third
    bool changed = false;
    Frustum& result = out->mFrustum;
    const Point& first = result.mPoints[0];
    const Point& third = result.mPoints[2];
    for (int i = 0; i < 4; i += 2) {
        if (IsInFront(own->mPlanes[i], first)) {
            result.mPlanes[i] = own->mPlanes[i];
            changed = true;
        }
    }
    for (int i = 1; i < 4; i += 2) {
        if (IsInFront(own->mPlanes[i], third)) {
            result.mPlanes[i] = own->mPlanes[i];
            changed = true;
        }
    }
    if (changed)
        UpdateCorners(out);
    return out->mValid;
}

// what the object gets from the volume itself: its state, and the frustum it is tested with
[[gnu::always_inline]] static inline void CullInVolume(VolumeGroup* self, Volume* volume, VolumeResult* out,
                                                       CulledObject* object, u64 camera, const Box* box,
                                                       const f32* transform, const f32* position) {
    u32 index = volume->mIndex;
    FrustumRequest request;
    OptionalFrustum frustum;

    if (out->mOn) {
        u8 state = TestShapeInBox(position, object->mShape, volume->mUnk5C, &volume->mBox);
        out->mState = state;
        request.mState = state;
        request.mVolume = index;
        request.mBox = *box;
        request.mOriented.mValid = false;
        frustum.mValid = false;
        AddFrustum(self, &request, camera, object->mShape, transform, GetWholeFrustum, nullptr, false, volume->mFlag,
                   &frustum);
        return;
    }

    if (object->mWait) {
        out->mState = kStateWaits;
        request.mState = kStateWaits;
        request.mVolume = index;
        request.mOriented.mValid = false;
        request.mBox = kEmptyBox;
        GetFrustumFn* getter = self->HasFrustum(volume->mIndex) ? GetVolumeFrustum : GetWholeFrustum;
        frustum.mValid = false;
        AddFrustum(self, &request, camera, object->mShape, transform, getter, nullptr, false, volume->mFlag, &frustum);
        return;
    }

    bool usesOriented = self->mList.mUsesOrientedBoxes;
    u8 state = usesOriented
                   ? TestShapeInOrientedBox(position, object->mShape, volume->mUnk5C, &volume->mOrientedBox)
                   : TestShapeInBox(position, object->mShape, volume->mUnk5C, &volume->mBox);
    out->mState = state;

    if (volume->mFlag) {
        if (!(state & kStatePart))
            return;
        request.mOriented.mBox = volume->mOrientedBox;
        request.mBox = volume->mBox;
        request.mVolume = index;
        request.mState = state;
        request.mOriented.mValid = true;
        frustum.mValid = false;
        AddFrustum(self, &request, camera, object->mShape, transform, GetWholeFrustum, nullptr, false, 1, &frustum);
        return;
    }

    u8 where = state & (kStatePart | kStateInFrustum);
    if (where == 0) {
        if (!self->HasFrustum(index))
            out->mState = kStateOut;
        return;
    }
    if (where == kStatePart && IsInAnyFrustum(self, volume))
        return;

    frustum.mValid = false;
    GetFrustumFn* getter = GetWholeFrustum;
    if (self->HasFrustum(index)) {
        const Frustum* own = &self->mFrustums[self->mFrustumOf[index]];
        CopyFrustum(&frustum.mFrustum, own);
        frustum.mValid = true;
        frustum.mFrustum.mFlag = own->mFlag;
        getter = GetVolumeFrustum;
    }
    state = out->mState;
    bool waits = object->mWait;
    bool usesOwnBox = (state & 0xD) == kStatePart;
    bool hasOriented = usesOwnBox && self->mList.mUsesOrientedBoxes;
    if (hasOriented)
        request.mOriented.mBox = volume->mOrientedBox;
    request.mBox = usesOwnBox ? volume->mBox : *box;
    request.mState = state;
    request.mOriented.mValid = hasOriented;
    request.mVolume = index;
    AddFrustum(self, &request, camera, object->mShape, transform, getter, nullptr, !waits, volume->mFlag, &frustum);
}

[[gnu::always_inline]] static inline const Neighbour* FindNeighbour(const Volume* volume, u32 index) {
    const Neighbour* end = volume->mNeighbours + volume->mNeighbourCount;
    for (const Neighbour* it = volume->mNeighbours; it != end; it++)
        if (it->mVolume == index)
            return it;
    return nullptr;
}

void CullObjectInVolume(VolumeGroup* self, Volume* volume, VolumeResult* out, CulledObject* object, u64 camera,
                        const Box* box, const f32* transform, u32* shown, u32* seen)
    __asm__("_Z10InitEF7D20P9ObjEF7D20PhS1_S1_mS1_S1_S1_S1_");

// 0x7100EF7D20
void CullObjectInVolume(VolumeGroup* self, Volume* volume, VolumeResult* out, CulledObject* object, u64 camera,
                        const Box* box, const f32* transform, u32* shown, u32* seen) {
    u32 index = volume->mIndex;
    u32 bit = 1u << index;
    f32 position[3] = {transform[3], transform[7], transform[11]};

    if (object->mImmediate) {
        if (self->HasFrustum(index))
            return;
        out->mState = kStateOut;
    } else {
        CullInVolume(self, volume, out, object, camera, box, transform, position);
    }

    *seen |= 1u << volume->mIndex;
    if (object->mShow || (object->mWait && !object->mImmediate))
        *shown |= 1u << volume->mIndex;

    bool hasFrustum = self->HasFrustum(index);
    OptionalFrustum clipped;  // made for the first neighbour that needs it
    clipped.mValid = false;
    Neighbour* end = volume->mNeighbours + volume->mNeighbourCount;
    for (Neighbour* it = volume->mNeighbours; it != end; it++) {
        u32 neighbour = it->mVolume;
        if (!self->IsActive(neighbour))
            continue;
        Volume* other = &self->mVolumes[neighbour];
        if (*shown >> other->mIndex & 1)
            continue;
        Request* request = &self->mRequests[neighbour];
        bool again = hasFrustum && (request->mFlags & 0x20) && object->mOwner != neighbour;
        if (!again && (request->mAsked & bit))
            continue;
        const Neighbour* back = FindNeighbour(other, index);
        bool onlyWhenOn = back && back->mOnlyWhenOn;
        if (onlyWhenOn && !out->mOn)
            continue;
        request->mAsked |= bit;
        if (!again && (out->mMask >> it->mVolume & 1))
            continue;

        const f32* m = other->mOrientedBox.mTransform;
        f32 dx = m[3] - position[0];
        f32 dy = m[7] - position[1];
        f32 dz = m[11] - position[2];
        f32 distanceSquared = dx * dx + dy * dy + dz * dz;
        u32 seenBefore = *seen;
        u32 otherBit = 1u << other->mIndex;
        *seen = otherBit | seenBefore;

        auto ask = [&](Frustum* frustum, bool b, bool c) __attribute__((always_inline)) {
            u8 from = it->mVolume;
            u8 to = index;
            u8 argA = 0;
            u8 argB = b;
            u8 argC = c;
            self->mList.mChanged = true;
            AddToQueue(self->mQueue, &from, &to, &distanceSquared, frustum, &argA, &argB, &argC);
        };

        if (object->mImmediate) {
            ask(&self->mWholeFrustum, true, true);
            continue;
        }
        u8 state = out->mState;
        if (state & kStateWaits)
            continue;
        if (onlyWhenOn) {
            ask(&self->mWholeFrustum, true, false);
        } else if (it->mThroughFrustum) {
            if (!(state & kStateInFrustum)) {
                if (!(otherBit & seenBefore))
                    *seen &= ~otherBit;
            } else if (!(state & kStatePart)) {
                ask(&self->mWholeFrustum, true, true);
            } else if (!IsInAnyFrustum(self, volume)) {
                if (clipped.mValid || MakeClippedFrustum(&clipped, self, volume, state, camera, transform))
                    ask(&clipped.mFrustum, false, false);
            }
        } else if ((state & (kStatePart | kStateInFrustum)) && self->HasFrustum(index)) {
            ask(&self->mFrustums[self->mFrustumOf[index]], false, false);
        } else {
            ask(&self->mWholeFrustum, true, true);
        }
    }
}
