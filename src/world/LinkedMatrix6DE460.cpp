// Where a character looks from (a guess), upright: the component 0xC5CE49CA of the entity gives a joint of the model
// by its name, or the place of the entity, then from the point that can be aimed at when there is one. Without it the
// place of a component 0x3ED22227 counts. Unless its z axis points nearly straight up, the matrix gets new x and y
// axes, so that it does not lean to a side. Names are guesses.
#include "world/ComponentTable.h"
#include "world/EntityModel.h"
#include "world/TargetPoint.h"

static constexpr u32 kTypeEye = 0xC5CE49CA;
static constexpr u32 kTypePlaced = 0x3ED22227;

extern const Mtx34 kIdentityMatrix34;                      // 0x71013C0168
extern const f32 kNearlyVertical __asm__("g_71013BEBD8");  // 0x71013BEBD8

struct Owner;
s32 LookupName(Owner* character, const String* name, s32 kind)
    __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");  // 0x7100632F00

struct EyeProps {
    void* mVtable;
    String mJoint;  // 0x08, its length at 0x18
};
struct EyeComponent : CEntityComponent {
    u8 _28[8];
    const EyeProps* mProps;  // 0x30
};

template <typename T>
[[gnu::always_inline]] static inline T* FindPart(EntityWorld* world, const EntityInfo* entity, u32 type) {
    return (T*)FindTypedEntity(world, FindSibling(entity, type), type);
}

static inline PlaceVec3 Cross(const PlaceVec3& a, const PlaceVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

static inline Mtx34 MakeUpright(Mtx34 matrix) {
    PlaceVec3 forward = {matrix.m[0][2], matrix.m[1][2], matrix.m[2][2]};
    if (!(forward.y > kNearlyVertical)) {
        PlaceVec3 right = Cross({0.0f, 1.0f, 0.0f}, forward);
        PlaceVec3 up = Cross(forward, right);
        matrix.m[0][0] = right.x;
        matrix.m[1][0] = right.y;
        matrix.m[2][0] = right.z;
        matrix.m[0][1] = up.x;
        matrix.m[1][1] = up.y;
        matrix.m[2][1] = up.z;
    }
    return matrix;
}

Mtx34 GetEyeMatrix(EntityWorld* world, u32 handle) __asm__("_Z18LinkedMatrix6DE460P11EntityWorldj");  // 0x71006DE460

// M: 0x600 vs 0x578 bytes; register choice and block order differ, the original shares more of the
// two link lookups
// 0x71006DE460
Mtx34 GetEyeMatrix(EntityWorld* world, u32 handle) {
    if (const EntityInfo* self = FindEntityOf(world, handle)) {
        if (auto* eye = FindPart<EyeComponent>(world, self, kTypeEye)) {
            const EntityInfo* entity = eye->mEntity;
            Mtx34 matrix;
            if (eye->mProps->mJoint.mLength != 0) {
                AnimatedCharacter* character = FindCharacter(world, entity->id);
                if (!character)
                    return kIdentityMatrix34;
                u32 joint = LookupName((Owner*)character, &eye->mProps->mJoint, 3);
                matrix = GetJointToWorld(character, joint);
            } else {
                matrix = *(const Mtx34*)GetPlace(entity)->mToWorld;
                if (auto* points = FindPart<TargetPointComponent>(world, entity, kTargetPointsClass)) {
                    PlaceVec3 pos = GetTargetPoint(world, points);
                    matrix.m[0][3] = pos.x;
                    matrix.m[1][3] = pos.y;
                    matrix.m[2][3] = pos.z;
                }
            }
            return MakeUpright(matrix);
        }
    }
    if (const EntityInfo* self = FindEntityOf(world, handle)) {
        if (auto* placed = FindPart<CEntityComponent>(world, self, kTypePlaced))
            return MakeUpright(*(const Mtx34*)GetPlace(placed->mEntity)->mToWorld);
    }
    return kIdentityMatrix34;
}
