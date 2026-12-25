// A world position for an entity: through link 0x21C57D2B (or, without it, 0x0FBBDACD) an object of
// type 0x0FBBDACD gives a transform (rotation quaternion w, x, y, z and a double position relative to
// an origin); link 0x647EFCCA gives a shape of kind 7 (a segment a-b). The end picked by
// `(dot(b - a, {0, 0, 1}) <= 0) != flip` is moved into the world by that transform. Without any of
// them the entity's own translation. Names are guesses.
#include "types.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing key

struct V3_0EA2A4 {
    f32 x, y, z;
};

struct Params0EA2A4 {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;   // 0xC8
    u8 _CC[4];
    u32* mKeys2;   // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;    // 0xE8
    u8 _EC[4];
    u32* mKeys;    // 0xF0

    static u32 Find(const u32* keys, s32 count, const u32* values, u32 key) {
        const u32* result = &kParamDefault;
        const u32* end = keys + count;
        const u32* it = keys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &values[it - keys];
        return *result;
    }
    u32 Get(u32 key) const { return Find(mKeys, mCount, mValues, key); }
    u32 Get2(u32 key) const { return Find(mKeys2, mCount2, mValues, key); }
};

struct Matrix0EA2A4 {
    f32 m[3][4];
};

struct Object0EA2A4 {
    u8 _00[0x38];
    Matrix0EA2A4* mMatrix;  // 0x38
};

struct Self0EA2A4 {
    u8 _00[0x20];
    Object0EA2A4* mObject;  // 0x20
};

struct Transform0EA2A4 {
    u8 _00[0x28];
    f64 mPos[3];     // 0x28
    f32 mRot[4];     // 0x40, w x y z
    u8 _50[0x120 - 0x50];
    f64 mOrigin[3];  // 0x120
};

struct World0EA2A4;

struct Shape0EA2A4 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual s32 GetKind();  // +0x20
    u8 _08[0x24 - 8];
    V3_0EA2A4 mA;           // 0x24
    V3_0EA2A4 mB;           // 0x30
};

struct LinkObj0EA2A4 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();     // +0x10
    virtual u32 GetTypeId18();   // +0x18
    u8 _08[0x10];
    u32 mId;                     // 0x18
    u8 mFlags;                   // 0x1C
    u8 _1D[0x38 - 0x1D];
    Shape0EA2A4* mShape;         // 0x38

    // vtable +0x80
    Transform0EA2A4* GetTransform(World0EA2A4* w) {
        return (*(Transform0EA2A4* (**)(LinkObj0EA2A4*, World0EA2A4*))(*(u8**)this + 0x80))(this, w);
    }
};

struct World0EA2A4 {
    u8 _000000[0x570160];
    struct {
        LinkObj0EA2A4* mObject;
        u64 _08;
    } mSlots[1];  // 0x570160

    LinkObj0EA2A4* Alive(u32 handle) {
        LinkObj0EA2A4* o = mSlots[handle & 0x1FFFF].mObject;
        if (!o || o->mId != handle || (o->mFlags & 6) != 2)
            return nullptr;
        return o;
    }
};

V3_0EA2A4 LinkedEndPoint0EA2A4(Self0EA2A4* self, World0EA2A4* world, bool flip) __asm__("fn_71000EA2A4");

// 0x71000EA2A4
V3_0EA2A4 LinkedEndPoint0EA2A4(Self0EA2A4* self, World0EA2A4* world, bool flip) {
    const Params0EA2A4* p = (const Params0EA2A4*)self->mObject;
    u32 h = p->Get(0x21C57D2B);
    if (h == 0xFFFFFFFF)
        h = p->Get2(0x0FBBDACD);
    if (h != 0xFFFFFFFF) {
        LinkObj0EA2A4* e = world->Alive(h);
        if (e && e->GetTypeId18() == 0x0FBBDACD) {
            if (Transform0EA2A4* t = e->GetTransform(world)) {
                u32 h2 = ((const Params0EA2A4*)self->mObject)->Get(0x647EFCCA);
                if (h2 != 0xFFFFFFFF) {
                    LinkObj0EA2A4* s = world->Alive(h2);
                    if (s && s->GetTypeId() == 0x647EFCCA && s->GetTypeId() == 0x647EFCCA && s->mShape &&
                        s->mShape->GetKind() == 7) {
                        Shape0EA2A4* sh = s->mShape;
                        f32 dx = sh->mB.x - sh->mA.x;
                        f32 dy = sh->mB.y - sh->mA.y;
                        f32 dz = sh->mB.z - sh->mA.z;
                        bool down = dz + (dx * 0.0f + dy * 0.0f) <= 0.0f;
                        const V3_0EA2A4* pt = (down != flip) ? &sh->mB : &sh->mA;
                        f32 px = (f32)(t->mPos[0] - t->mOrigin[0]);
                        f32 py = (f32)(t->mPos[1] - t->mOrigin[1]);
                        f32 pz = (f32)(t->mPos[2] - t->mOrigin[2]);
                        f32 w = t->mRot[0], x = t->mRot[1], y = t->mRot[2], z = t->mRot[3];
                        f32 x2 = x + x, y2 = y + y, z2 = z + z;
                        f32 xx = x * x2, yy = y * y2, zz = z * z2, xy = x2 * y, xz = x2 * z, yz = y2 * z;
                        f32 prod1 = w * z2;
                        f32 wx = w * x2, wy = w * y2, wz = prod1;
                        f32 m00 = 1.0f - yy - zz, m10 = xy + wz, m20 = xz - wy;
                        f32 m01 = xy - wz, m11 = 1.0f - xx - zz, m21 = wx + yz;
                        f32 m02 = xz + wy, m12 = yz - wx, m22 = 1.0f - xx - yy;
                        f32 vx = pt->x, vy = pt->y, vz = pt->z;
                        V3_0EA2A4 r;
                        r.x = px + (m01 * vy + m00 * vx + m02 * vz);
                        r.y = py + (m11 * vy + m10 * vx + m12 * vz);
                        r.z = pz + (m21 * vy + m20 * vx + m22 * vz);
                        return r;
                    }
                }
            }
        }
    }
    const Matrix0EA2A4* m = self->mObject->mMatrix;
    return {m->m[0][3], m->m[1][3], m->m[2][3]};
}
