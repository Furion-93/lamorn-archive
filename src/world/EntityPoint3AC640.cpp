// A point of the kPlayerBaseClass entity behind a handle, picked by mode: its position, one of its
// numbered points, the center of its bounds, its transform's translation or the middle between
// position and target. Zero when the handle names no such entity. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/MatrixMath.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "util/VirtualSlots.h"

struct Box {
    f32 min[3];
    f32 max[3];
};

Vec3 BoxCenter(const Box* b) __asm__("_Z15BoxCenter048F28PK9Box048F28");  // 0x7100048F28

// returned through x8 like a non-trivial type
struct OptionalPoint {
    Vec3 mValue;
    bool mValid;  // 0xC
    OptionalPoint(const OptionalPoint&);
};
struct OptionalBox {
    Box mValue;
    bool mValid;  // 0x18
    OptionalBox(const OptionalBox&);
};

struct PointEntity : VirtualSlots<3> {
    virtual u32 GetClassType();  // 0x18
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
    virtual Vec3 GetPosition(EntityWorld* world, void* context);     // 0x88
    virtual Vec3 GetPoint(EntityWorld* world, s32 which);           // 0x90
    virtual void Unk98();
    virtual OptionalPoint GetTarget(EntityWorld* world);       // 0xA0
    virtual const Matrix34* GetTransform(EntityWorld* world);  // 0xA8
    virtual OptionalBox GetBounds(EntityWorld* world);         // 0xB0
};

enum PointMode {
    kPointPosition,
    kPointFirst,
    kPointBoundsCenter,
    kPointTranslation,
    kPointTarget,
    kPointMiddle,
    kPointSecond,
};

Vec3 EntityPoint(EntityWorld* world, void* context, u32 handle, u32 mode)
    __asm__("_Z11EntityPointP11EntityWorldPvjj");  // 0x71003AC640

// M: equiv finds no difference (only when a valid flag holds a byte > 1: the original zeroes s1 / s2 before
// the switch, which callees then see)
// 0x71003AC640
Vec3 EntityPoint(EntityWorld* world, void* context, u32 handle, u32 mode) {
    if (handle == kNullHandle)
        return {0.0f, 0.0f, 0.0f};
    EntityBase* base = world->mEntries[SlotOf(handle)].mEntity;
    if (!base || base->mHandle != handle || !IsAlive(base))
        return {0.0f, 0.0f, 0.0f};
    PointEntity* e = (PointEntity*)base;
    if (e->GetClassType() != kPlayerBaseClass)
        return {0.0f, 0.0f, 0.0f};
    switch (mode) {
    case kPointPosition:
        return e->GetPosition(world, context);
    case kPointFirst:
        return e->GetPoint(world, 1);
    case kPointBoundsCenter: {
        OptionalBox bounds = e->GetBounds(world);
        if (bounds.mValid)
            return BoxCenter(&bounds.mValue);
        break;
    }
    case kPointTarget: {
        OptionalPoint target = e->GetTarget(world);
        if (target.mValid)
            return target.mValue;
        return e->GetPosition(world, context);
    }
    case kPointMiddle: {
        Vec3 p = e->GetPosition(world, context);
        OptionalPoint target = e->GetTarget(world);
        if (target.mValid) {
            Vec3 t = target.mValue;
            p = p + (t - p) * 0.5f;
        }
        return p;
    }
    case kPointSecond:
        return e->GetPoint(world, 2);
    }
    const Matrix34* m = e->GetTransform(world);
    return PositionOf(*m);
}
