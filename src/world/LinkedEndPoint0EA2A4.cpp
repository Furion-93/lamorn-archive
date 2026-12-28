// The rear end of the long shape that an entity has, or its front end, where the body of the entity is. Without a
// body or such a shape the place of the entity. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/PlayerAim.h"
#include "physics/Physics.h"
#include "ui/ComponentLinks.h"
#include "util/Product.h"
#include "world/EntityPlace.h"

static constexpr u32 kTypeShape = 0x647EFCCA;

// shape kind 7, here the way from one end to the other (Physics.h: kBox, with an edge radius)
struct LongShape : phys::Shape {
    phys::Vec3 mStart;  // 0x24
    phys::Vec3 mEnd;    // 0x30
};

class MoverComponent : public CEntityComponent {
public:
    // vtable +0x80
    phys::Body* GetBody(EntityWorld* world) {
        return (*(phys::Body * (**)(MoverComponent*, EntityWorld*))(*(u8**)this + 0x80))(this, world);
    }
};
struct ShapeComponent : CEntityComponent {
    u8 _28[0x38 - 0x28];
    phys::Shape* mShape;  // 0x38
};

// by the class; the component of the character's physics goes first
[[gnu::always_inline]] static inline MoverComponent* FindMover(EntityWorld* world, const EntityInfo* entity) {
    u32 handle = FindSibling(entity, kTypeCharacterPhysics);
    if (handle == kNullHandle)
        handle = FindSiblingOfClass(entity, kMoverClass);
    return (MoverComponent*)FindTypedEntityEven18(world, handle, kMoverClass);
}

[[gnu::always_inline]] static inline const LongShape* FindLongShape(EntityWorld* world, const EntityInfo* entity) {
    EntityBase* e = FindLiveEntity(world, FindSibling(entity, kTypeShape));
    if (!e || e->GetTypeId() != kTypeShape || e->GetTypeId() != kTypeShape)
        return nullptr;
    phys::Shape* shape = ((ShapeComponent*)e)->mShape;
    if (!shape || shape->GetKind() != phys::Shape::kBox)
        return nullptr;
    return (const LongShape*)((ShapeComponent*)e)->mShape;
}

// from the space of the body to the world
[[gnu::always_inline]] static inline Vec3 ToWorld(const phys::MotionState& motion, const phys::Vec3& point) {
    f32 px = (f32)(motion.mPos[0] - motion.mOrigin[0]);
    f32 py = (f32)(motion.mPos[1] - motion.mOrigin[1]);
    f32 pz = (f32)(motion.mPos[2] - motion.mOrigin[2]);
    f32 w = motion.mRot.w, x = motion.mRot.x, y = motion.mRot.y, z = motion.mRot.z;
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, yy = y * y2, zz = z * z2, xy = x2 * y, xz = x2 * z, yz = y2 * z;
    f32 wx = w * x2, wy = w * y2, wz = Product(w, z2);
    f32 m00 = 1.0f - yy - zz, m10 = xy + wz, m20 = xz - wy;
    f32 m01 = xy - wz, m11 = 1.0f - xx - zz, m21 = wx + yz;
    f32 m02 = xz + wy, m12 = yz - wx, m22 = 1.0f - xx - yy;
    f32 vx = point.x, vy = point.y, vz = point.z;
    Vec3 result;
    result.x = px + (m01 * vy + m00 * vx + m02 * vz);
    result.y = py + (m11 * vy + m10 * vx + m12 * vz);
    result.z = pz + (m21 * vy + m20 * vx + m22 * vz);
    return result;
}

Vec3 GetShapeEnd(CEntityComponent* self, EntityWorld* world, bool front) __asm__("fn_71000EA2A4");

// 0x71000EA2A4
Vec3 GetShapeEnd(CEntityComponent* self, EntityWorld* world, bool front) {
    if (MoverComponent* mover = FindMover(world, self->mEntity)) {
        if (const phys::Body* body = mover->GetBody(world)) {
            if (const LongShape* shape = FindLongShape(world, self->mEntity)) {
                f32 dx = shape->mEnd.x - shape->mStart.x;
                f32 dy = shape->mEnd.y - shape->mStart.y;
                f32 dz = shape->mEnd.z - shape->mStart.z;
                bool endIsRear = dz + (dx * 0.0f + dy * 0.0f) <= 0.0f;  // along the z axis
                return ToWorld(body->mNow, endIsRear != front ? shape->mEnd : shape->mStart);
            }
        }
    }
    const f32(*m)[4] = GetPlace(self->mEntity)->mToWorld;
    return {m[0][3], m[1][3], m[2][3]};
}
