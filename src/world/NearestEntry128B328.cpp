// The direction at a point from the nearest of an object's entries: the first entry that contains the
// point, else the one whose closest point is nearest; {0, 1, 0} without entries. Names are guesses.
#include "game/EntityComponent.h"
#include "math/Numbers.h"
#include "math/Types.h"
#include "util/CString.h"
#include "util/SpillArray.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

// the place of an entity as the frame of its shapes
struct Frame : EntityPlace {
    __attribute__((no_builtin("memcpy"))) explicit Frame(const EntityPlace* place) {
        memcpy(&mToWorld, &place->mToWorld, sizeof(mToWorld));
        mScale = place->mScale;
        mPosition = {0.0f, 0.0f, 0.0f};
    }
};

bool EntryContains(const Vec3* point, void* entry, const Frame* frame) __asm__("Fn_71000F43E0");
Vec3 ClosestOnEntry(const Vec3* point, void* entry, const Frame* frame) __asm__("Fn_7100365000");
Vec3 DirectionAtEntry(const Vec3* point, void* entry, const Frame* frame)
    __asm__("_Z11Init1031D30P10Obj1031D30Phm");

struct Entry {
    void* mShape;
    u64 unk08;
};

struct EntryField : EntityComponent {
    Vec3 DirectionAt(const Vec3* point)
        __asm__("_ZN12Field128B32811DirectionAtEPK12Vec3f128B328");  // 0x710128B328

    u8 unk28[0x18];
    SpillArray<Entry, 1> mEntries;  // 0x40
};

// M: the frame copy stores are scheduled differently and the empty-list block is placed at the end
// (equiv: EQUAL)
// 0x710128B328
__attribute__((no_builtin("memcpy"))) Vec3 EntryField::DirectionAt(const Vec3* point) {  // hot
    Frame frame(mEntity->mPlace);
    void* best = nullptr;
    f32 bestDist = kMaxFloat;
    Entry* e = mEntries.mData;
    Entry* end = e + mEntries.mCount;
    for (; e != end; ++e) {
        if (EntryContains(point, e->mShape, &frame)) {
            best = e->mShape;
            break;
        }
        Vec3 c = ClosestOnEntry(point, e->mShape, &frame);
        f32 dx = c.x - point->x;
        f32 dy = c.y - point->y;
        f32 dz = c.z - point->z;
        f32 d = dx * dx + dy * dy + dz * dz;
        if (d < bestDist) {
            best = e->mShape;
            bestDist = d;
        }
    }
    if (best == nullptr)
        return {0.0f, 1.0f, 0.0f};
    return DirectionAtEntry(point, best, &frame);
}
