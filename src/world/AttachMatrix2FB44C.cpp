// The matrix an entity is attached with: through link 0x9007569F (unless link 0x0A6893AB's entity asks
// for the model node) either the transform's matrix or, for a facing target, a frame built around a
// forward vector at the transform's position; else node matrices of the resolved model by name (the
// first gives the result, the second goes to the entity's own matrix at 0x4BC), each moved by a rotated
// offset. Names are guesses.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "util/Product.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct Matrix34A7714 {
    f32 m[3][4];
};

struct Xform2FB44C {
    Matrix34A7714 mMatrix;  // 0x00
    u8 _30[0xC];
    f32 mPos[3];            // 0x3C
};

extern const Matrix34A7714 kIdentityMatrix34;  // 0x71013C0168
extern const f32 kSegmentEpsilon;              // 0x71013BE960, 1e-28

struct ObjectTable;
struct ResolvedTarget;
ResolvedTarget* ResolveTargetDF31EC16(ObjectTable* world, u32 handle);  // 0x71000D2F20
Matrix34A7714 NodeMatrixA7714(const u8* node, u32 id);                  // 0x71000A7714

struct Object2FB44C {
    u8 _00[0x18];
    u32 mModelHandle;         // 0x18
    u8 _1C[0x38 - 0x1C];
    Xform2FB44C* mXform;      // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mValues;             // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;               // 0xE8
    u32* mKeys;               // 0xF0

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

struct Name2FB44C {
    const u8* mData;  // 0x00
    u8 _08[8];
    s32 mLength;      // 0x10
    u8 _14[4];
};

struct Config2FB44C {
    u8 _00[0x24];
    f32 mOffset[3];      // 0x24
    Name2FB44C mName;    // 0x30
    f32 mOffset2[3];     // 0x48
    u8 _54[4];
    Name2FB44C mName2;   // 0x58
};

struct NameHeader2FB44C {
    u16 mCount;
    u8 _02[6];
    u32 mHashes[1];  // 0x08
};

struct NameTable2FB44C {
    u8 _00[8];
    NameHeader2FB44C* mHeader;  // 0x08
    u32 mValues[1];             // 0x10
};

struct Holder2FB44C {
    u8 _00[0x18];
    NameTable2FB44C* mTable;  // 0x18
};

struct Tables2FB44C {
    u8 _00[0x18];
    Holder2FB44C* mB;  // 0x18
};

struct Model2FB44C {
    u8 _00[8];
    Tables2FB44C* mTables;  // 0x08
};

struct Self2FB44C {
    u8 _00[0x20];
    Object2FB44C* mObj;      // 0x20
    u8 _28[8];
    Config2FB44C* mConfig;   // 0x30
    u8 _38[0x124 - 0x38];
    f32 mForward[3];         // 0x124
    u8 _130[0x4BC - 0x130];
    Matrix34A7714 mAttach;   // 0x4BC
};

static inline s32 FindNode2FB44C(Model2FB44C* model, const Name2FB44C& name) {
    u32 hash = 0x811C9DC5;
    s32 len = name.mLength;
    if (len >= 1) {
        const u8* p = name.mData;
        for (s32 n = len; n != 0; n--)
            hash = (hash ^ *p++) * 0x01000193;
    }
    const NameTable2FB44C* t = model->mTables->mB->mTable;
    const NameHeader2FB44C* h = t->mHeader;
    const u32* hp = h->mHashes;
    const u32* vp = t->mValues;
    for (u64 n = h->mCount; n != 0; n--) {
        if (*hp++ == hash)
            return (s32)*vp;
        vp++;
    }
    return -1;
}

static inline bool IsFinite2FB44C(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

struct V3_2FB44C {
    f32 x, y, z;
};

static inline V3_2FB44C NormalizedFast2FB44C(const V3_2FB44C& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    float32x4_t q = vcombine_f32(lo, hi);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    V3_2FB44C r;
    r.z = vgetq_lane_f32(q, 2);
    r.y = vgetq_lane_f32(q, 1);
    r.x = vgetq_lane_f32(q, 0);
    return r;
}

// the rotation of `xf`, the translation of `node` plus its rotation applied to `o`
static inline void MovedNode2FB44C(Matrix34A7714* out, const Matrix34A7714& node, const Xform2FB44C* xf,
                                   const f32* o) {
    for (s32 i = 0; i < 3; i++) {
        f32 a = o[0] * node.m[i][0];
        f32 b = o[1] * node.m[i][1];
        f32 c = o[2] * node.m[i][2];
        f32 t = node.m[i][3] + a;
        t = t + b;
        t = t + c;
        out->m[i][0] = xf->mMatrix.m[i][0];
        out->m[i][1] = xf->mMatrix.m[i][1];
        out->m[i][2] = xf->mMatrix.m[i][2];
        out->m[i][3] = t;
    }
}

Matrix34A7714 AttachMatrix2FB44C(Self2FB44C* self, EntityWorld* world, bool ownForward);  // 0x71002FB44C

// M: compiler output differs (block order, register use); behaviour checked with equiv.py
// 0x71002FB44C
Matrix34A7714 AttachMatrix2FB44C(Self2FB44C* self, EntityWorld* world, bool ownForward) {
    Matrix34A7714 out = kIdentityMatrix34;
    bool useNode = false;
    if (EntityBase* e = FindTypedEntity(world, self->mObj->Get(0x0A6893AB), 0x0A6893AB))
        useNode = *((u8*)e + 0x5BA) != 0;
    EntityBase* t = FindTypedEntity(world, self->mObj->Get(0x9007569F), 0x9007569F);
    if (!useNode) {
        if (t && *((u8*)t + 0x266C) && *(u32*)((u8*)t + 0xF50) - 1 <= 1) {
            V3_2FB44C v;
            if (ownForward) {
                v = {self->mForward[0], self->mForward[1], self->mForward[2]};
            } else {
                const Matrix34A7714& m = self->mObj->mXform->mMatrix;
                v = {m.m[0][2], m.m[1][2], m.m[2][2]};
            }
            V3_2FB44C n = {0.0f, 0.0f, 0.0f};
            f32 c0 = v.y * 0.0f - v.z;
            if (IsFinite2FB44C(c0)) {
                f32 c1 = v.z * 0.0f + v.x * -0.0f;
                if (IsFinite2FB44C(c1)) {
                    f32 c2 = v.x + Product(v.y, -0.0f);
                    if (IsFinite2FB44C(c2)) {
                        f32 lsq = c0 * c0 + c1 * c1;
                        lsq = lsq + c2 * c2;
                        if (lsq >= kSegmentEpsilon)
                            n = NormalizedFast2FB44C({c0, c1, c2});
                    }
                }
            }
            const Xform2FB44C* xf = self->mObj->mXform;
            out.m[0][0] = -n.x;
            out.m[0][1] = 0.0f;
            out.m[0][2] = v.x;
            out.m[0][3] = xf->mPos[0];
            out.m[1][0] = -n.y;
            out.m[1][1] = 1.0f;
            out.m[1][2] = v.y;
            out.m[1][3] = xf->mPos[1];
            out.m[2][0] = -n.z;
            out.m[2][1] = 0.0f;
            out.m[2][2] = v.z;
            out.m[2][3] = xf->mPos[2];
            return out;
        }
        __builtin_memcpy(&out, &self->mObj->mXform->mMatrix, sizeof(out));
        return out;
    }
    Model2FB44C* model = (Model2FB44C*)ResolveTargetDF31EC16((ObjectTable*)world, self->mObj->mModelHandle);
    if (!model) {
        __builtin_memcpy(&out, &self->mObj->mXform->mMatrix, sizeof(out));
        return out;
    }
    Config2FB44C* cfg = self->mConfig;
    bool fail = true;
    s32 id = FindNode2FB44C(model, cfg->mName);
    if (id != -1) {
        Matrix34A7714 node = NodeMatrixA7714((const u8*)model, id);
        MovedNode2FB44C(&out, node, self->mObj->mXform, cfg->mOffset);
        fail = false;
    }
    s32 id2 = FindNode2FB44C(model, self->mConfig->mName2);
    if (id2 != -1) {
        Matrix34A7714 node = NodeMatrixA7714((const u8*)model, id2);
        MovedNode2FB44C(&self->mAttach, node, self->mObj->mXform, cfg->mOffset2);
    }
    if (fail)
        __builtin_memcpy(&out, &self->mObj->mXform->mMatrix, sizeof(out));
    return out;
}
