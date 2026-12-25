// The matrix an entity's links describe: through link 0xC5CE49CA either a node matrix of a resolved
// model (by name) or the linked target's matrix, moved to a position from link 0xCEAFD99C plus a rotated
// offset; else the matrix of link 0x3ED22227's target; the identity when nothing is linked. Unless the
// forward axis (column 2) is nearly vertical, the other two axes are rebuilt around it. Names are guesses.
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct Matrix34A7714 {
    f32 m[3][4];
};

// an object's transform: the matrix, then a separate position
struct Xform6DE460 {
    Matrix34A7714 mMatrix;  // 0x00
    u8 _30[0xC];
    f32 mPos[3];            // 0x3C
};

extern const Matrix34A7714 kIdentityMatrix34;                  // 0x71013C0168
extern const f32 kVerticalLimit6DE460 __asm__("g_71013BEBD8");  // 0x71013BEBD8

struct ObjectTable;
struct ResolvedTarget;
struct Owner632F00;
struct String;
ResolvedTarget* ResolveTargetDF31EC16(ObjectTable* world, u32 handle);             // 0x71000D2F20
s32 LookupName632F00(Owner632F00* o, const String* name, s32 kind);                // 0x7100632F00
Matrix34A7714 NodeMatrixA7714(const u8* node, u32 id);                             // 0x71000A7714

struct Params6DE460 {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0

    u32 Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

// the object behind an entity (+0x20): parameters at its own offsets, the matrix at 0x38
struct Object6DE460 {
    u8 _00[0x18];
    u32 mModelHandle;            // 0x18
    u8 _1C[0x38 - 0x1C];
    Xform6DE460* mXform;         // 0x38

    const Params6DE460* Params() const { return (const Params6DE460*)this; }
};

struct Pos6DE460 {
    f32 x, y, z;
    u8 mValid;
    u32 _10;
};

struct PosSource6DE460 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Pos6DE460 GetPos(EntityWorld* world, Object6DE460* obj, s32 a, s32 b);  // +0x18
};

struct Info6DE460 {
    u8 _00[8];
    f32 mOffset[3];  // 0x08 (the model name for 0xC5CE49CA links)
    u8 _14[4];
    void* mNode;     // 0x18
};

static inline Object6DE460* ObjectOf(EntityBase* e) { return *(Object6DE460**)((u8*)e + 0x20); }
static inline Info6DE460* InfoOf(EntityBase* e) { return *(Info6DE460**)((u8*)e + 0x30); }
static inline PosSource6DE460* PosSourceOf(EntityBase* e) { return *(PosSource6DE460**)((u8*)e + 0x98); }

static inline Object6DE460* AliveObject(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, handle);
    return e ? ObjectOf(e) : nullptr;
}

struct V3_6DE460 {
    f32 x, y, z;
};

static inline V3_6DE460 Cross(const V3_6DE460& a, const V3_6DE460& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

static inline Matrix34A7714 Upright(Matrix34A7714 m) {
    V3_6DE460 f = {m.m[0][2], m.m[1][2], m.m[2][2]};
    if (!(f.y > kVerticalLimit6DE460)) {
        V3_6DE460 up = {0.0f, 1.0f, 0.0f};
        V3_6DE460 x = Cross(up, f);
        V3_6DE460 y = Cross(f, x);
        m.m[0][0] = x.x;
        m.m[1][0] = x.y;
        m.m[2][0] = x.z;
        m.m[0][1] = y.x;
        m.m[1][1] = y.y;
        m.m[2][1] = y.z;
    }
    return m;
}

Matrix34A7714 LinkedMatrix6DE460(EntityWorld* world, u32 handle);  // 0x71006DE460

// M: 0x600 vs 0x578 bytes; register choice and block order differ, the original shares more of the
// two link lookups
// 0x71006DE460
Matrix34A7714 LinkedMatrix6DE460(EntityWorld* world, u32 handle) {
    if (Object6DE460* obj = AliveObject(world, handle)) {
        u32 h = obj->Params()->Get(0xC5CE49CA);
        if (EntityBase* link = FindTypedEntity(world, h, 0xC5CE49CA)) {
            Object6DE460* target = ObjectOf(link);
            Matrix34A7714 m;
            if (InfoOf(link)->mNode) {
                ResolvedTarget* r = ResolveTargetDF31EC16((ObjectTable*)world, target->mModelHandle);
                if (!r)
                    return kIdentityMatrix34;
                s32 id = LookupName632F00((Owner632F00*)r, (const String*)((u8*)InfoOf(link) + 8), 3);
                m = NodeMatrixA7714((const u8*)r, id);
            } else {
                m = target->mXform->mMatrix;
                u32 h2 = target->Params()->Get(0xCEAFD99C);
                if (EntityBase* at = FindTypedEntity(world, h2, 0xCEAFD99C)) {
                    f32 px, py, pz;
                    Pos6DE460 p;
                    PosSource6DE460* src = PosSourceOf(at);
                    if (src && (p = src->GetPos(world, ObjectOf(at), -1, 0), p.mValid)) {
                        px = p.x;
                        py = p.y;
                        pz = p.z;
                    } else {
                        const Xform6DE460* ax = ObjectOf(at)->mXform;
                        px = ax->mPos[0];
                        py = ax->mPos[1];
                        pz = ax->mPos[2];
                    }
                    const f32* off = InfoOf(at)->mOffset;
                    f32 ox = off[0], oy = off[1], oz = off[2];
                    if (ox != 0.0f || oy != 0.0f || oz != 0.0f) {
                        const Matrix34A7714* r = &ObjectOf(at)->mXform->mMatrix;
                        px += r->m[0][0] * ox + r->m[0][1] * oy + r->m[0][2] * oz;
                        py += r->m[1][0] * ox + r->m[1][1] * oy + r->m[1][2] * oz;
                        pz += r->m[2][0] * ox + r->m[2][1] * oy + r->m[2][2] * oz;
                    }
                    m.m[0][3] = px;
                    m.m[1][3] = py;
                    m.m[2][3] = pz;
                }
            }
            return Upright(m);
        }
    }
    if (Object6DE460* obj = AliveObject(world, handle)) {
        u32 h = obj->Params()->Get(0x3ED22227);
        if (EntityBase* link = FindTypedEntity(world, h, 0x3ED22227))
            return Upright(ObjectOf(link)->mXform->mMatrix);
    }
    return kIdentityMatrix34;
}
