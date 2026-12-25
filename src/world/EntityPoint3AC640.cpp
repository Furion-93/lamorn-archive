// A point of the 0x7AA90231 entity behind a handle, picked by mode: its position, one of its
// numbered points, the center of its bounds, its transform's translation or the middle between
// position and target. Zero when the handle names no such entity. Names are guesses.
#include "game/EntityWorld.h"

struct Vec3_048F28 {
    f32 x, y, z;
};
struct Box048F28 {
    f32 min[3];
    f32 max[3];
};

Vec3_048F28 BoxCenter048F28(const Box048F28* b);  // 0x7100048F28

// separate operators: no fused multiply-add across them
inline Vec3_048F28 operator-(const Vec3_048F28& a, const Vec3_048F28& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
inline Vec3_048F28 operator+(const Vec3_048F28& a, const Vec3_048F28& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
inline Vec3_048F28 operator*(const Vec3_048F28& a, f32 s) {
    return {a.x * s, a.y * s, a.z * s};
}

// returned through x8 like a non-trivial type
struct OptionalPoint3AC640 {
    Vec3_048F28 mValue;
    bool mValid;  // 0xC
    OptionalPoint3AC640(const OptionalPoint3AC640&);
};
struct OptionalBox3AC640 {
    Box048F28 mValue;
    bool mValid;  // 0x18
    OptionalBox3AC640(const OptionalBox3AC640&);
};
struct Mtx34_3AC640 {
    f32 m[3][4];
};

struct PointEntity3AC640 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeId18();  // 0x18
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
    virtual Vec3_048F28 GetPosition(EntityWorld* world, void* context);     // 0x88
    virtual Vec3_048F28 GetPoint(EntityWorld* world, s32 which);           // 0x90
    virtual void Unk98();
    virtual OptionalPoint3AC640 GetTarget(EntityWorld* world);             // 0xA0
    virtual const Mtx34_3AC640* GetTransform(EntityWorld* world);          // 0xA8
    virtual OptionalBox3AC640 GetBounds(EntityWorld* world);               // 0xB0
};

enum PointMode3AC640 {
    kPointPosition,
    kPointFirst,
    kPointBoundsCenter,
    kPointTranslation,
    kPointTarget,
    kPointMiddle,
    kPointSecond,
};

Vec3_048F28 EntityPoint(EntityWorld* world, void* context, u32 handle, u32 mode);  // 0x71003AC640

// M: equiv finds no difference (only when a valid flag holds a byte > 1: the original zeroes s1 / s2 before
// the switch, which callees then see)
// 0x71003AC640
Vec3_048F28 EntityPoint(EntityWorld* world, void* context, u32 handle, u32 mode) {
    if (handle == 0xFFFFFFFF)
        return {0.0f, 0.0f, 0.0f};
    EntityBase* base = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!base || base->mHandle != handle || (base->mFlags & 6) != 2)
        return {0.0f, 0.0f, 0.0f};
    PointEntity3AC640* e = (PointEntity3AC640*)base;
    if (e->GetTypeId18() != 0x7AA90231)
        return {0.0f, 0.0f, 0.0f};
    switch (mode) {
    case kPointPosition:
    position:
        return e->GetPosition(world, context);
    case kPointFirst:
        return e->GetPoint(world, 1);
    case kPointBoundsCenter: {
        OptionalBox3AC640 bounds = e->GetBounds(world);
        if (bounds.mValid)
            return BoxCenter048F28(&bounds.mValue);
        break;
    }
    case kPointTarget: {
        OptionalPoint3AC640 target = e->GetTarget(world);
        if (target.mValid)
            return target.mValue;
        goto position;
    }
    case kPointMiddle: {
        Vec3_048F28 p = e->GetPosition(world, context);
        OptionalPoint3AC640 target = e->GetTarget(world);
        if (target.mValid) {
            Vec3_048F28 t = target.mValue;
            p = p + (t - p) * 0.5f;
        }
        return p;
    }
    case kPointSecond:
        return e->GetPoint(world, 2);
    }
    const Mtx34_3AC640* m = e->GetTransform(world);
    return {m->m[0][3], m->m[1][3], m->m[2][3]};
}
