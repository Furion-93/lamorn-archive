// build-flags: -fno-builtin-memcpy
// The rotation of the pose record linked to an entity (handle at +0x48, type 0x21C57D2B) as a matrix:
// mode 1 (the owner's settings at +0x30) puts the owner's own rotation (+0x80) in front of it, mode 0
// takes the pose's rotation alone, anything else or a missing record gives the identity. Names are
// guesses.
#include "game/EntityWorld.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

typedef f32 F4_2E98BC __attribute__((ext_vector_type(4), aligned(4)));

struct QuatW {
    f32 w, x, y, z;
};

struct QMtx34 {
    f32 m[3][4];
};

QMtx34 QuatToMatrix(const QuatW& q);  // 0x71002AC088

extern const QMtx34 kIdentityMatrix34;  // 0x71013C0168

struct Rows2E98BC {
    F4_2E98BC r[3];
};

// QuatToMatrix as rows (translation 0)
[[gnu::always_inline]] static inline Rows2E98BC RotationRows2E98BC(const QuatW& q) {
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
    Rows2E98BC m;
    m.r[0] = (F4_2E98BC){1.0f - yy - zz, xy - wz, xz + wy, 0.0f};
    m.r[1] = (F4_2E98BC){xy + wz, 1.0f - xx - zz, yz - wx, 0.0f};
    m.r[2] = (F4_2E98BC){xz - wy, wx + yz, 1.0f - xx - yy, 0.0f};
    return m;
}

static inline F4_2E98BC Combine2E98BC(const Rows2E98BC& m, F4_2E98BC row) {
    F4_2E98BC t = {0.0f, 0.0f, 0.0f, row.w};
    return t + ((m.r[1] * row.y + m.r[0] * row.x) + m.r[2] * row.z);
}

struct Pose2E98BC {
    u32 mHandle;
    u8 _4[0x40 - 0x4];
    QuatW mRot;  // 0x40
};

struct Settings2E98BC {
    u8 _00[0xBC];
    s32 mMode;  // 0xBC
};

struct Owner2E98BC {
    u8 _00[0x30];
    const Settings2E98BC* mSettings;  // 0x30
    u8 _38[0x48 - 0x38];
    u32 mEntityHandle;  // 0x48
    u8 _4C[0x80 - 0x4C];
    QuatW mRot;  // 0x80
};

QMtx34 LinkedRotation2E98BC(const Owner2E98BC* self, EntityWorld* world) __asm__("fn_71002E98BC");

// M: equiv EQUAL (--force 0x71002E9934:0,0x71002E9944:0,0x71002E9950:0,0x71002E996C:0,0x71002E9960:0);
// the quaternion math is scheduled differently
// 0x71002E98BC
QMtx34 LinkedRotation2E98BC(const Owner2E98BC* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mEntityHandle, 0x21C57D2B);
    RecordTable* records = world->mRecords;
    if (records) {
        u32 handle = e->mLinkHandle;
        const Pose2E98BC* pose;
        if (handle != 0xFFFFFFFF && (pose = (const Pose2E98BC*)records->mRecords[handle & 0x7FF]) &&
            pose->mHandle == handle) {
            s32 mode = self->mSettings->mMode;
            if (mode == 1) {
                Rows2E98BC a = RotationRows2E98BC(self->mRot);
                Rows2E98BC b = RotationRows2E98BC(pose->mRot);
                QMtx34 out;
                for (s32 i = 0; i < 3; i++) {
                    F4_2E98BC r = Combine2E98BC(a, b.r[i]);
                    __builtin_memcpy(out.m[i], &r, sizeof(r));
                }
                return out;
            }
            if (mode == 0)
                return QuatToMatrix(pose->mRot);
        }
    }
    QMtx34 out;
    memcpy(&out, &kIdentityMatrix34, sizeof(out));
    return out;
}
