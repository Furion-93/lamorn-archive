// build-flags: -fno-builtin-memcpy
// The rotation of the body that belongs to a character (component of type kTypeCharacterPhysics, handle at +0x48 of the
// owner) as a matrix, alone or with the owner's own rotation behind it; the identity for other settings or without a
// body. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Functions.h"
#include "physics/Physics.h"


typedef f32 Row __attribute__((ext_vector_type(4), aligned(4)));

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168

struct Rows {
    Row r[3];
};

// QuatToMatrix as rows (translation 0)
[[gnu::always_inline]] static inline Rows RotationRows(const Quat& q) {
    f32 w = q.w, x = q.x, y = q.y, z = q.z;
    f32 x2 = x + x;
    f32 z2 = z + z;
    f32 y2 = y + y;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 xy = x2 * y;
    f32 yz = y2 * z;
    f32 xz = x2 * z;
    f32 zz = z * z2;
    Rows m;
    m.r[0] = (Row){1.0f - yy - zz, xy - wz, xz + wy, 0.0f};
    m.r[1] = (Row){xy + wz, 1.0f - xx - zz, yz - wx, 0.0f};
    m.r[2] = (Row){xz - wy, wx + yz, 1.0f - xx - yy, 0.0f};
    return m;
}

static inline Row Combine(const Rows& m, Row row) {
    Row t = {0.0f, 0.0f, 0.0f, row.w};
    return t + ((m.r[1] * row.y + m.r[0] * row.x) + m.r[2] * row.z);
}

struct RotationProps {
    enum Mode : s32 {
        kOfBody = 0,
        kOwnFirst = 1,  // the owner's rotation, then that of the body
    };

    u8 _00[0xBC];
    s32 mMode;  // 0xBC, Mode
};

struct RotationOwner {
    u8 _00[0x30];
    const RotationProps* mProps;  // 0x30
    u8 _38[0x48 - 0x38];
    u32 mCharacter;               // 0x48
    u8 _4C[0x80 - 0x4C];
    Quat mRot;                    // 0x80
};

Matrix34 GetBodyRotation(const RotationOwner* self, EntityWorld* world) __asm__("fn_71002E98BC");

// M: equiv EQUAL (--force 0x71002E9934:0,0x71002E9944:0,0x71002E9950:0,0x71002E996C:0,0x71002E9960:0);
// the quaternion math is scheduled differently
// 0x71002E98BC
Matrix34 GetBodyRotation(const RotationOwner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mCharacter, kTypeCharacterPhysics);
    RecordTable* bodies = world->mRecords;
    if (bodies) {
        u32 handle = e->mLinkHandle;
        const phys::Body* body;
        if (handle != kNullHandle && (body = (const phys::Body*)bodies->mRecords[RecordSlotOf(handle)]) &&
            body->mHandle == handle) {
            s32 mode = self->mProps->mMode;
            if (mode == RotationProps::kOwnFirst) {
                Rows a = RotationRows(self->mRot);
                Rows b = RotationRows((const Quat&)body->mNow.mRot);
                Matrix34 out;
                for (s32 i = 0; i < 3; i++) {
                    Row r = Combine(a, b.r[i]);
                    __builtin_memcpy(out.m[i], &r, sizeof(r));
                }
                return out;
            }
            if (mode == RotationProps::kOfBody)
                return QuatToMatrix((const Quat&)body->mNow.mRot);
        }
    }
    Matrix34 out;
    memcpy(&out, &kIdentityMatrix34, sizeof(out));
    return out;
}
