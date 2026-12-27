// build-flags: -fno-builtin-memcpy
// The rotation of the body that belongs to a character (component of type 0x21C57D2B, handle at +0x48 of the owner) as
// a matrix, alone or with the owner's own rotation behind it; the identity for other settings or without a body. Names
// are guesses.
#include "game/EntityWorld.h"
#include "physics/Physics.h"

static constexpr u32 kCharacterPhysics = 0x21C57D2B;

typedef f32 Row __attribute__((ext_vector_type(4), aligned(4)));

struct QuatW {
    f32 w, x, y, z;
};

struct QMtx34 {
    f32 m[3][4];
};

QMtx34 QuatToMatrix(const QuatW& q);  // 0x71002AC088

extern const QMtx34 kIdentityMatrix34;  // 0x71013C0168

struct Rows {
    Row r[3];
};

// QuatToMatrix as rows (translation 0)
[[gnu::always_inline]] static inline Rows RotationRows(const QuatW& q) {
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
    u32 mCharacter;  // 0x48
    u8 _4C[0x80 - 0x4C];
    QuatW mRot;  // 0x80
};

QMtx34 GetBodyRotation(const RotationOwner* self, EntityWorld* world) __asm__("fn_71002E98BC");

// M: equiv EQUAL (--force 0x71002E9934:0,0x71002E9944:0,0x71002E9950:0,0x71002E996C:0,0x71002E9960:0);
// the quaternion math is scheduled differently
// 0x71002E98BC
QMtx34 GetBodyRotation(const RotationOwner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mCharacter, kCharacterPhysics);
    RecordTable* bodies = world->mRecords;
    if (bodies) {
        u32 handle = e->mLinkHandle;
        const phys::Body* body;
        if (handle != 0xFFFFFFFF && (body = (const phys::Body*)bodies->mRecords[handle & 0x7FF]) &&
            body->mHandle == handle) {
            s32 mode = self->mProps->mMode;
            if (mode == RotationProps::kOwnFirst) {
                Rows a = RotationRows(self->mRot);
                Rows b = RotationRows((const QuatW&)body->mNow.mRot);
                QMtx34 out;
                for (s32 i = 0; i < 3; i++) {
                    Row r = Combine(a, b.r[i]);
                    __builtin_memcpy(out.m[i], &r, sizeof(r));
                }
                return out;
            }
            if (mode == RotationProps::kOfBody)
                return QuatToMatrix((const QuatW&)body->mNow.mRot);
        }
    }
    QMtx34 out;
    memcpy(&out, &kIdentityMatrix34, sizeof(out));
    return out;
}
