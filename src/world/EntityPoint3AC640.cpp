// A point of the kPlayerBaseClass entity behind a handle, picked by mode: its position, one of its
// numbered points, the center of its bounds, its transform's translation or the middle between
// position and target. Zero when the handle names no such entity. Names are guesses.
#include "game/ComponentClasses.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Box.h"
#include "math/MatrixMath.h"
#include "math/Types.h"
#include "math/VectorMath.h"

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
    EntityBase* base = LiveAt(world, handle);
    if (!base)
        return {0.0f, 0.0f, 0.0f};
    PlayerBaseComponent* e = (PlayerBaseComponent*)base;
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
