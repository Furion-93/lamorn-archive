// How far along a path something is, from 0 to 1, and how long the path is, in one of three ways: at the point of the
// path nearest to an object (kObject) or to the place of a contact (kPlace), looked for from the last known way on, or
// by the clock of the object, the component of type 0x862D63F4 (ui/ElapsedTimeComponent.h). The other modes leave both
// as they are. Names are guesses.
// Status M: equiv EQUAL (100 % covered); the blocks are laid out differently (the original merges the kObject path into
// the kPlace tail and puts the call for kind 3 after the search of kClock).
#include "game/EntityWorld.h"
#include <arm_neon.h>

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct Vec3 {
    f32 x, y, z;
};
struct alignas(16) Range {
    f32 lo, hi, scale, unk;
};

f32 FindNearest(void* curve, const Vec3* p, u32 first, u32 last, const Range* range,
                f32 lastWay) __asm__("Fn_710009D860");
f32 FindNearestOfKind3(void* curve, const Vec3* p, u32 first, u32 last, const Range* range,
                       f32 lastWay) __asm__("Fn_71001A11A0");

struct Path {
    u8 _00[0xC0];
    u8 mCurve[0x40];  // 0xC0
    s32 mPointCount;  // 0x100
    u8 _104[0x168 - 0x104];
    f32 mLength;  // 0x168
    u8 _16C[4];
    s32 mKind;  // 0x170
};

struct Place {
    u8 _00[0x54];
    f32 x;  // 0x54
    u8 _58[0xC];
    f32 y;  // 0x64
    u8 _68[0xC];
    f32 z;  // 0x74
};

struct Params {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;  // 0xC8
    u32* mLinkKeys;  // 0xD0

    static const u32& Find(const u32* values, const u32* begin, s32 n, u32 key) {
        const u32* result = &kParamDefault;
        const u32* end = begin + n;
        const u32* it = begin;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &values[it - begin];
        return *result;
    }
    const u32& GetLink(u32 key) const { return Find(mValues, mLinkKeys, mLinkCount, key); }
};

struct PathObject {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual Vec3 GetPosition(EntityWorld* world, void* context);  // 0x88
    u8 _08[0x18];
    Params* mParams;  // 0x20
};

struct ClockComponent {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeId();  // 0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual f32 GetProgress();  // 0x70
    virtual f32 GetLength();    // 0x78
};

enum ProgressMode : u32 { kObject = 0, kClock = 1, kPlace = 3 };

static inline f32 FastRecip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t r = vrecpe_f32(v);
    r = vmul_f32(r, vrecps_f32(r, v));
    r = vmul_f32(r, vrecps_f32(r, v));
    return vget_lane_f32(r, 0);
}

static inline void Measure(void* curve, Path* path, const Vec3& at, f32 lastProgress, f32* progress, f32* length) {
    Range range;
    range.lo = -1.0f;
    range.hi = 1.0f;
    range.scale = 1.0f;
    range.unk = 0.0f;
    Vec3 p = at;
    f32 lastWay = *length * lastProgress;
    f32 way;
    if (path->mKind == 3)
        way = FindNearestOfKind3(curve, &p, 0, path->mPointCount - 1, &range, lastWay);
    else
        way = FindNearest(curve, &p, 0, path->mPointCount - 1, &range, lastWay);
    *progress = way * FastRecip(*length);
}

void MeasureProgress(EntityWorld* world, void* context, const Place* place, Path* path, PathObject* obj, u32 mode,
                     f32* progress, f32* length, f32 lastProgress) __asm__(
    "_Z18AnimProgress432EE0P11EntityWorldPvPK12Mtx34_432EE0P10Anim432EE0P12Object432EE0jPfS9_f");  // 0x7100432EE0

// 0x7100432EE0
void MeasureProgress(EntityWorld* world, void* context, const Place* place, Path* path, PathObject* obj, u32 mode,
                     f32* progress, f32* length, f32 lastProgress) {
    switch (mode) {
    case kObject: {
        if (!path || !obj)
            return;
        f32 pathLength = path->mLength;
        *length = pathLength;
        if (!(pathLength > 0.0f))
            return;
        Measure(path->mCurve, path, obj->GetPosition(world, context), lastProgress, progress, length);
        break;
    }
    case kClock: {
        if (!obj)
            return;
        u32 type = 0x862D63F4;
        u32 handle = obj->mParams->GetLink(type);
        if (handle == 0xFFFFFFFF)
            return;
        EntityBase* e = FindAliveEntity(world, handle);
        if (!e)
            return;
        ClockComponent* clock = (ClockComponent*)e;
        if (clock->GetTypeId() != type)
            return;
        *progress = clock->GetProgress();
        *length = clock->GetLength();
        break;
    }
    case kPlace:
        if (!path)
            return;
        *length = path->mLength;
        Measure(path->mCurve, path, {place->x, place->y, place->z}, lastProgress, progress, length);
        break;
    }
}
