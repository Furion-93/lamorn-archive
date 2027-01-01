// The position a target reference stands for: its stored position when it has one, otherwise the
// translation of the object its handle names (type kPlayerBaseClass) raised by 0.3; zero when the handle
// names no such object. M: the last adds are scheduled and allocated differently (EQUAL). Names
// are guesses.
#include "game/ComponentClasses.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "math/Types.h"

extern const f32 kHeightOffset __asm__("g_71013BECC4");  // 0x71013BECC4, 0.3

struct TargetRef {
    u32 mHandle;   // 0x00
    u8 _04[0x28 - 4];
    Vec3 mPos;     // 0x28
    bool mHasPos;  // 0x34
};

Vec3 TargetPos(EntityWorld* world, const TargetRef* ref) __asm__("fn_7100AD4FE4");

// 0x7100AD4FE4
Vec3 TargetPos(EntityWorld* world, const TargetRef* ref) {
    if (ref->mHasPos)
        return ref->mPos;  // cold
    PlayerBaseComponent* obj = LiveOfClass<PlayerBaseComponent>(world, ref->mHandle, kPlayerBaseClass);
    if (!obj)
        return {0.0f, 0.0f, 0.0f};
    const Matrix34* m = obj->GetTransform(world);
    auto mM03 = m->m[0][3];
    auto mM13 = m->m[1][3];
    auto mM23 = m->m[2][3];
    return {mM03 + 0.0f, mM13 + kHeightOffset, mM23 + 0.0f};
}
