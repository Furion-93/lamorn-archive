// The point closest to p on the shapes of a list of objects: for every alive object with a node, the
// shape set of its link kColliderClass (an object of that type, vtable +0x80) is tested shape by shape
// (Fn_71000931D0 with the node's transform); the nearest hit wins. Returns the squared distance
// (FLT_MAX for none) and stores the point when asked. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Numbers.h"
#include "math/Types.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

// the transform handed to the shape test
struct Placement {
    Matrix34 mMatrix;  // 0x00
    Vec3 mScale;       // 0x30
    Vec3 mUnk3C;       // 0x3C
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

struct Object : EntityHead {
    ParamSet* mParams;            // 0x20
};
// a component of class kColliderClass
struct Collider : EntityHead {
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual ShapeSet* GetShapes();  // +0x80
};

inline Object* FindAlive(EntityTable* table, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    Object* o = (Object*)table->mEntries[SlotOf(handle)].mEntity;
    if (!IsAliveAs(o, handle))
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
        ParamSet* node = o->mParams;
        if (!node)
            continue;
        Object* e = FindAlive(table, node->FindOfClass(kColliderClass));
        if (!e || e->GetClassType() != kColliderClass)
            continue;
        ShapeSet* set = ((Collider*)e)->GetShapes();
        const EntityPlace* place = node->mPlace;
        Placement at;
        __builtin_memcpy(&at.mMatrix, &place->mToWorld, sizeof(Matrix34));
        at.mUnk3C = {0.0f, 0.0f, 0.0f};
        at.mScale = place->mScale;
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
