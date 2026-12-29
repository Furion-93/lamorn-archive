// The point closest to p on the shapes of a list of objects: for every alive object with a node, the
// shape set of its link kColliderClass (an object of that type, vtable +0x80) is tested shape by shape
// (Fn_71000931D0 with the node's transform); the nearest hit wins. Returns the squared distance
// (FLT_MAX for none) and stores the point when asked. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"
#include "math/Numbers.h"
#include "math/Types.h"
#include "util/VirtualSlots.h"

struct Xform {
    Matrix34 mMatrix;  // 0x00
    Vec3 mPos;         // 0x30
};

// the transform handed to the shape test
struct Placement {
    Matrix34 mMatrix;  // 0x00
    Vec3 mPos;         // 0x30
    Vec3 mUnk3C;       // 0x3C
};

struct Node {
    u8 _000[0x38];
    Xform* mXform;  // 0x38
    u8 _040[0xB0 - 0x40];
    u32* mValues;   // 0xB0
    u8 _0B8[0xC8 - 0xB8];
    s32 mCount;     // 0xC8
    u8 _0CC[4];
    u32* mKeys;     // 0xD0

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

struct ShapeEntry {
    void* mShape;
    u64 _08;
};

struct ShapeSet {
    s32 mCount;            // 0x00
    u8 _04[0x30 - 4];
    ShapeEntry* mEntries;  // 0x30
};

struct Object : VirtualSlots<3> {
    virtual u32 GetTypeId();  // +0x18
    u8 _08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C
    u8 _1D[3];
    Node* mNode;              // 0x20
};
// the same object, for a function further back in the vtable
struct ShapedObject : VirtualSlots<16> {
    virtual ShapeSet* Shapes();  // +0x80
};

inline Object* FindAlive(EntityTable* table, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    Object* o = (Object*)table->mEntries[SlotOf(handle)].mEntity;
    if (!o || o->mId != handle || !IsAlive(o))
        return nullptr;
    return o;
}

struct HandleList {
    s32 mCount;
    u32* mHandles;  // 0x08
};

u32 ClosestPoint(Placement* at, void* shape, const Vec3* p, Vec3* out)
    __asm__("Fn_71000931D0");  // 0x71000931D0

f32 NearestShapePoint(EntityTable* table, const Vec3* p, const HandleList* list, Vec3* out)
    __asm__("fn_71000AB070");

// 0x71000AB070
f32 NearestShapePoint(EntityTable* table, const Vec3* p, const HandleList* list, Vec3* out) {
    Vec3 best = {0.0f, 0.0f, 0.0f};
    f32 bestDist = kMaxFloat;
    for (u32 *it = list->mHandles, *end = it + list->mCount; it != end; ++it) {
        Object* o = FindAlive(table, *it);
        if (!o)
            continue;
        Node* node = o->mNode;
        if (!node)
            continue;
        Object* e = FindAlive(table, node->Get(kColliderClass));
        if (!e || e->GetTypeId() != kColliderClass)
            continue;
        ShapeSet* set = ((ShapedObject*)e)->Shapes();
        Xform* xf = node->mXform;
        Placement at;
        __builtin_memcpy(&at.mMatrix, &xf->mMatrix, sizeof(Matrix34));
        at.mUnk3C = {0.0f, 0.0f, 0.0f};
        at.mPos = xf->mPos;
        Vec3 local = {0.0f, 0.0f, 0.0f};
        f32 localDist = kMaxFloat;
        for (s64 i = 0, n = set->mCount; i < n; ++i) {
            void* shape = set->mEntries[i].mShape;
            if (!shape)
                continue;
            Vec3 hit = {0.0f, 0.0f, 0.0f};
            if (!(ClosestPoint(&at, shape, p, &hit) & 1))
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
