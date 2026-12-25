// Progress and length of an animation, picked by mode: mode 0 measures at an object's position, mode 3 at
// a matrix's translation (both through the track's nearest-point search, 0x71001A11A0 for kind 3,
// 0x710009D860 otherwise, as a fraction of the length), mode 1 asks the 0x862D63F4 entity linked to
// the object. Names are guesses.
// Status M: equiv EQUAL (100 % covered); the blocks are laid out differently (the original merges the
// mode 0 path into the mode 3 tail and puts the kind 3 call after the mode 1 search).
#include "game/EntityWorld.h"
#include <arm_neon.h>

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct Vec3_432EE0 {
    f32 x, y, z;
};
struct alignas(16) Range432EE0 {
    f32 lo, hi, scale, unk;
};

f32 NearestOnTrack9D860(void* track, const Vec3_432EE0* p, u32 first, u32 last, const Range432EE0* range,
                        f32 limit) __asm__("Fn_710009D860");
f32 NearestOnTrack1A11A0(void* track, const Vec3_432EE0* p, u32 first, u32 last, const Range432EE0* range,
                         f32 limit) __asm__("Fn_71001A11A0");

struct Anim432EE0 {
    u8 _00[0xC0];
    u8 mTrack[0x40];  // 0xC0
    s32 mCount;       // 0x100
    u8 _104[0x168 - 0x104];
    f32 mLength;      // 0x168
    u8 _16C[4];
    s32 mKind;        // 0x170
};

struct Mtx34_432EE0 {
    u8 _00[0x54];
    f32 x;  // 0x54
    u8 _58[0xC];
    f32 y;  // 0x64
    u8 _68[0xC];
    f32 z;  // 0x74
};

struct Params432EE0 {
    u8 _00[0xB0];
    u32* mValues;     // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;   // 0xC8
    u32* mLinkKeys;   // 0xD0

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

struct Object432EE0 {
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
    virtual Vec3_432EE0 GetPosition(EntityWorld* world, void* context);  // 0x88
    u8 _08[0x18];
    Params432EE0* mParams;  // 0x20
};

struct Linked432EE0 {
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

static inline f32 FastRecip432EE0(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t r = vrecpe_f32(v);
    r = vmul_f32(r, vrecps_f32(r, v));
    r = vmul_f32(r, vrecps_f32(r, v));
    return vget_lane_f32(r, 0);
}

static inline void Measure(void* track, Anim432EE0* anim, const Vec3_432EE0& at, f32 scale, f32* progress,
                           f32* length) {
    Range432EE0 range;
    range.lo = -1.0f;
    range.hi = 1.0f;
    range.scale = 1.0f;
    range.unk = 0.0f;
    Vec3_432EE0 p = at;
    f32 limit = *length * scale;
    f32 d;
    if (anim->mKind == 3)
        d = NearestOnTrack1A11A0(track, &p, 0, anim->mCount - 1, &range, limit);
    else
        d = NearestOnTrack9D860(track, &p, 0, anim->mCount - 1, &range, limit);
    *progress = d * FastRecip432EE0(*length);
}

void AnimProgress432EE0(EntityWorld* world, void* context, const Mtx34_432EE0* mtx, Anim432EE0* anim,
                        Object432EE0* obj, u32 mode, f32* progress, f32* length, f32 scale);  // 0x7100432EE0

// 0x7100432EE0
void AnimProgress432EE0(EntityWorld* world, void* context, const Mtx34_432EE0* mtx, Anim432EE0* anim,
                        Object432EE0* obj, u32 mode, f32* progress, f32* length, f32 scale) {
    switch (mode) {
    case 0: {
        if (!anim || !obj)
            return;
        f32 len = anim->mLength;
        *length = len;
        if (!(len > 0.0f))
            return;
        Measure(anim->mTrack, anim, obj->GetPosition(world, context), scale, progress, length);
        break;
    }
    case 1: {
        if (!obj)
            return;
        u32 type = 0x862D63F4;
        u32 handle = obj->mParams->GetLink(type);
        if (handle == 0xFFFFFFFF)
            return;
        EntityBase* e = FindAliveEntity(world, handle);
        if (!e)
            return;
        Linked432EE0* l = (Linked432EE0*)e;
        if (l->GetTypeId() != type)
            return;
        *progress = l->GetProgress();
        *length = l->GetLength();
        break;
    }
    case 3:
        if (!anim)
            return;
        *length = anim->mLength;
        Measure(anim->mTrack, anim, {mtx->x, mtx->y, mtx->z}, scale, progress, length);
        break;
    }
}
