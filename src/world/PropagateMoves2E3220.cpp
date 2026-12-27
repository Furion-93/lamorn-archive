// build-flags: -fno-builtin-memcpy
// Moves along what hangs on newly placed entities: they were created together, so an entity can hang on another one of
// the list by its parent link, and only those at the top of such a chain are moved by the spawner itself. Each child is
// moved by the same change as its parent, then its own children. Names are guesses.
// Status M: equiv covers 83 % / 83 % with 0 differences and no notes.
#include <arm_neon.h>

#include "world/Spawner.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);

// a handle list that lives inline up to 32 entries and moves to the heap past that
struct HandleSet {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    s32 mHeapCount;  // 0x90
    s32 mHeapCap;    // 0x94
    u32* mHeap;      // 0x98
    u32* mData;      // 0xA0

    HandleSet()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet() { Free(mHeap); }
};
static_assert(sizeof(HandleSet) == 0xA8);

struct GrowingHandles {
    ~GrowingHandles() { Free(mData); }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04, for GetChildren
    u32* mData;     // 0x08
};

// an entity in the list, or one that hangs on such
struct SpawnedEntity : MatrixOwner {
    const u32& GetId() const { return ((const EntityInfo*)this)->id; }
    u32 GetComponent(u32 type) const { return FindSibling((const EntityInfo*)this, type); }
};

struct World;

static constexpr u32 kNoHandle = 0xFFFFFFFF;
static constexpr u32 kChildrenClass = 0xD645278A;  // the component of an entity whose children move with it
static constexpr u32 kLinkParent = 0x54454D50;     // 'TEMP'

u32 FindLinkedTarget(CEntityComponent* self, World* objects, u32 kind)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void GrowSet(HandleSet* set) __asm__("Fn_71001F43E4");
void PushSet(HandleSet* set, const u32* handle) __asm__("Fn_710026DFF8");
void InsertSet(HandleSet* set, u32* pos, const u32* end, const u32* begin) __asm__("Fn_71002E3B98");
EntityBase* FindChildrenComponent(SpawnedEntity* entity, EntityWorld* world) __asm__("Fn_71002E3940");
EntityBase* CastEntity(EntityBase* component) __asm__("_Z16CastEntity2E38F8P10EntityBase");
void GetChildren(EntityBase* component, EntityWorld* world, u64 unk, GrowingHandles* out)
    __asm__("_Z10Init2E3A2CP9Obj2E3A2CPhmS1_");

void MoveChildren(Spawner* self, EntityWorld* world, GrowingHandles* spawned) __asm__("fn_71002E3220");  // 0x71002E3220

[[gnu::always_inline]] static inline SpawnedEntity* EntityOf(EntityBase* component) {
    return (SpawnedEntity*)((CEntityComponent*)component)->mEntity;
}

[[gnu::always_inline]] static inline SpawnedEntity* FindEntity(const EntityEntry* table, u32 handle) {
    if (handle == kNoHandle)
        return nullptr;
    EntityBase* component = table[handle & 0x1FFFF].mEntity;
    if (!component || component->mHandle != handle || (component->mFlags & 6) != 2)
        return nullptr;
    return EntityOf(component);
}

[[gnu::always_inline]] static inline bool Contains(const u32* begin, const u32* end, u32 handle) {
    const u32* it = begin;
    for (; it != end; it++)
        if (*it == handle)
            break;
    return it != end;
}

// row of a * b for 3x4 affine matrices (the last row 0 0 0 1 implicit)
[[gnu::always_inline]] static inline float32x4_t MulRow(float32x4_t r, float32x4_t b0, float32x4_t b1, float32x4_t b2) {
    float32x4_t v = vmulq_laneq_f32(b0, r, 0);
    v = vfmaq_laneq_f32(v, b1, r, 1);
    v = vfmaq_laneq_f32(v, b2, r, 2);
    float32x4_t t = vsetq_lane_f32(vgetq_lane_f32(r, 3), vdupq_n_f32(0.0f), 3);
    return vaddq_f32(t, v);
}

[[gnu::always_inline]] static inline void Push(HandleSet* set, const u32& handle) {
    GrowSet(set);
    PushSet(set, &handle);
}

[[gnu::always_inline]] static inline u32 Pop(HandleSet* set) {
    s32 last = set->mCount - 1;
    u32 handle = set->mData[last];
    set->mCount = last;
    (set->mOnHeap ? set->mHeapCount : set->mInlineCount)--;
    return handle;
}

// follows the links to the parents up to the last one in the list; that is a root when it has children
[[gnu::always_inline]] static inline void AddRoot(HandleSet* roots, const GrowingHandles* spawned, EntityWorld* world,
                                                  SpawnedEntity* entity) {
    while (entity) {
        u32 parent = FindLinkedTarget((CEntityComponent*)entity, (World*)((u8*)world + 0x38), kLinkParent);
        if (Contains(roots->mData, roots->mData + roots->mCount, parent))
            return;
        if (!Contains(spawned->mData, spawned->mData + spawned->mCount, parent)) {
            if (entity->GetComponent(kChildrenClass) != kNoHandle &&
                !Contains(roots->mData, roots->mData + roots->mCount, entity->GetId()))
                Push(roots, entity->GetId());
            return;
        }
        if (parent == kNoHandle)
            return;
        EntityBase* component = world->mEntries[parent & 0x1FFFF].mEntity;
        if (!component || component->mHandle != parent || (component->mFlags & 7) == 4)
            return;
        entity = EntityOf(component);
    }
}

// The child's matrix = the parent's * the inverse of the parent's at the start * the child's at the start. The products
// are done in registers here.
[[gnu::always_inline]] static inline void MoveWithParent(SpawnedEntity* child, const SpawnedEntity* parent) {
    Matrix34 inverse = InvertMatrix34(parent->mStart);
    float32x4_t o0 = vld1q_f32(child->mStart.m[0]);
    float32x4_t o1 = vld1q_f32(child->mStart.m[1]);
    float32x4_t o2 = vld1q_f32(child->mStart.m[2]);
    float32x4_t a0 = MulRow(vld1q_f32(inverse.m[0]), o0, o1, o2);
    float32x4_t a1 = MulRow(vld1q_f32(inverse.m[1]), o0, o1, o2);
    float32x4_t a2 = MulRow(vld1q_f32(inverse.m[2]), o0, o1, o2);
    const Matrix34& now = parent->mState->mMatrix;
    Matrix34 moved;
    vst1q_f32(moved.m[0], MulRow(vld1q_f32(now.m[0]), a0, a1, a2));
    vst1q_f32(moved.m[1], MulRow(vld1q_f32(now.m[1]), a0, a1, a2));
    vst1q_f32(moved.m[2], MulRow(vld1q_f32(now.m[2]), a0, a1, a2));
    child->ChangeMatrix(&moved);
}

// 0x71002E3220
void MoveChildren(Spawner* self, EntityWorld* world, GrowingHandles* spawned) {
    if (spawned->mCount < 2)
        return;
    EntityEntry* table = world->mEntries;
    HandleSet roots;
    for (u32 *it = spawned->mData, *end = it + spawned->mCount; it != end; it++)
        AddRoot(&roots, spawned, world, FindEntity(table, *it));

    GrowingHandles children = {0, 0, nullptr};
    HandleSet work;
    InsertSet(&work, work.mData, roots.mData + roots.mCount, roots.mData);
    while (work.mCount) {
        SpawnedEntity* parent = FindEntity(table, Pop(&work));
        EntityBase* component = parent ? CastEntity(FindChildrenComponent(parent, world)) : nullptr;
        if (!component)
            continue;
        children.mCount = 0;
        GetChildren(component, world, 0, &children);
        for (u32 *it = children.mData, *end = it + children.mCount; it != end; it++) {
            SpawnedEntity* child = FindEntity(table, *it);
            if (!child)
                continue;
            MoveWithParent(child, parent);
            if (child->GetComponent(kChildrenClass) != kNoHandle)
                Push(&work, child->GetId());
        }
    }
    if (self->mProps->mKeepsAsStart) {
        for (u32 *it = spawned->mData, *end = it + spawned->mCount; it != end; it++) {
            if (SpawnedEntity* entity = FindEntity(table, *it))
                memcpy(&entity->mStart, &entity->mState->mMatrix, sizeof(entity->mStart));
        }
    }
}
