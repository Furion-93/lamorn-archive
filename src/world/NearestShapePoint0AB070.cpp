// The point closest to p on the shapes of a list of objects: for every alive object with a node, the
// shape set of its link 0x3F069BE4 (an object of that type, vtable +0x80) is tested shape by shape
// (Fn_71000931D0 with the node's transform); the nearest hit wins. Returns the squared distance
// (FLT_MAX for none) and stores the point when asked. Names are guesses.
#include "types.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing key

struct V3_0AB070 {
    f32 x, y, z;
};

struct Matrix0AB070 {
    f32 m[3][4];
};

struct Xform0AB070 {
    Matrix0AB070 mMatrix;  // 0x00
    V3_0AB070 mPos;        // 0x30
};

// the transform handed to the shape test
struct Placement0AB070 {
    Matrix0AB070 mMatrix;  // 0x00
    V3_0AB070 mPos;        // 0x30
    V3_0AB070 mUnk3C;      // 0x3C
};

struct Node0AB070 {
    u8 _000[0x38];
    Xform0AB070* mXform;  // 0x38
    u8 _040[0xB0 - 0x40];
    u32* mValues;         // 0xB0
    u8 _0B8[0xC8 - 0xB8];
    s32 mCount;           // 0xC8
    u8 _0CC[4];
    u32* mKeys;           // 0xD0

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

struct ShapeEntry0AB070 {
    void* mShape;
    u64 _08;
};

struct ShapeSet0AB070 {
    s32 mCount;                  // 0x00
    u8 _04[0x30 - 4];
    ShapeEntry0AB070* mEntries;  // 0x30
};

struct Object0AB070 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 GetTypeId();  // +0x18
    u8 _08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C
    u8 _1D[3];
    Node0AB070* mNode;        // 0x20

    // vtable +0x80
    ShapeSet0AB070* Shapes() { return (*(ShapeSet0AB070* (**)(Object0AB070*))(*(u8**)this + 0x80))(this); }
};

struct Db0AB070 {
    u8 _000000[0x570128];
    struct {
        Object0AB070* mObject;
        u64 _08;
    } mSlots[0x20000];  // 0x570128

    Object0AB070* Alive(u32 handle) {
        if (handle == 0xFFFFFFFF)
            return nullptr;
        Object0AB070* o = mSlots[handle & 0x1FFFF].mObject;
        if (!o || o->mId != handle || (o->mFlags & 6) != 2)
            return nullptr;
        return o;
    }
};

struct HandleList0AB070 {
    s32 mCount;
    u32* mHandles;  // 0x08
};

u32 ShapeClosest0AB070(Placement0AB070* at, void* shape, const V3_0AB070* p, V3_0AB070* out)
    __asm__("Fn_71000931D0");  // 0x71000931D0

f32 NearestShapePoint0AB070(Db0AB070* db, const V3_0AB070* p, const HandleList0AB070* list, V3_0AB070* out)
    __asm__("fn_71000AB070");

// 0x71000AB070
f32 NearestShapePoint0AB070(Db0AB070* db, const V3_0AB070* p, const HandleList0AB070* list, V3_0AB070* out) {
    V3_0AB070 best = {0.0f, 0.0f, 0.0f};
    f32 bestDist = 3.40282347e+38f;
    for (u32 *it = list->mHandles, *end = it + list->mCount; it != end; ++it) {
        Object0AB070* o = db->Alive(*it);
        if (!o)
            continue;
        Node0AB070* node = o->mNode;
        if (!node)
            continue;
        Object0AB070* e = db->Alive(node->Get(0x3F069BE4));
        if (!e || e->GetTypeId() != 0x3F069BE4)
            continue;
        ShapeSet0AB070* set = e->Shapes();
        Xform0AB070* xf = node->mXform;
        Placement0AB070 at;
        __builtin_memcpy(&at.mMatrix, &xf->mMatrix, sizeof(Matrix0AB070));
        at.mUnk3C = {0.0f, 0.0f, 0.0f};
        at.mPos = xf->mPos;
        V3_0AB070 local = {0.0f, 0.0f, 0.0f};
        f32 localDist = 3.40282347e+38f;
        for (s64 i = 0, n = set->mCount; i < n; ++i) {
            void* shape = set->mEntries[i].mShape;
            if (!shape)
                continue;
            V3_0AB070 hit = {0.0f, 0.0f, 0.0f};
            if (!(ShapeClosest0AB070(&at, shape, p, &hit) & 1))
                continue;
            f32 dx = p->x - hit.x, dy = p->y - hit.y, dz = p->z - hit.z;
            f32 d = dy * dy + dx * dx + dz * dz;
            if (d < localDist) {
                localDist = d;
                local = hit;
            }
        }
        if (localDist < bestDist) {
            bestDist = localDist;
            best = local;
        }
    }
    if (out)
        *out = best;
    return bestDist;
}
