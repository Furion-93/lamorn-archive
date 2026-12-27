// Which portals (world/RoomManager.h) lie next to which, so that the rooms behind the neighbors of the current portal
// can be loaded early. Every portal gets the nearest other ones within a radius, at most eight, nearest first. When
// that changes for the current portal, the rooms behind its new neighbors are asked for and the old ones count one
// less. It takes only 0.5 ms each time and goes on where it stopped; a listener hears whether work is left. Names are
// guesses.
// Status M: REAL-EQUAL at 99 % / 92 % with tools/synth/NeighborScan98A578.py; 15 of 17 executed mutations
// and a broken listener argument are caught. Registers and block order differ.
#include "game/EntityWorld.h"
#include "world/RoomManager.h"

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

struct Vec3 {
    f32 x, y, z;
};

// placement of an entity: a matrix, then two vectors (the second is the position)
struct Placement {
    u8 mMatrix[0x30];  // 0x00
    Vec3 mUnk30;       // 0x30
    Vec3 mPosition;    // 0x3C
};

struct PortalEntity {
    u8 mUnk00[0x38];
    Placement* mPlacement;  // 0x38
};

void UpdateShape(PortalShape* shape, Placement* placement) __asm__("Fn_710038E750");
void ClosestPoint(Placement* placement, PortalShape* shape, const Vec3* point, Vec3* out)
    __asm__("Fn_71000931D0");

// the placement with the second vector cleared
[[gnu::always_inline]] inline void CopyPlacement(Placement* dst, const Placement* src) {
    CopyBytes(dst->mMatrix, src->mMatrix, sizeof(dst->mMatrix));
    dst->mPosition = {};
    dst->mUnk30 = src->mUnk30;
}

struct OptionalPoint {
    Vec3 v;
    bool has;
};

// the entity's shape updated to its placement
[[gnu::always_inline]] inline void UpdatePortalShape(RoomPortal* portal) {
    if (PortalShape* shape = portal->mShape) {
        Placement p;
        CopyPlacement(&p, portal->mEntity->mPlacement);
        UpdateShape(shape, &p);
    }
}

// the point of the entity's shape nearest to point; none without a shape
[[gnu::always_inline]] inline OptionalPoint FindClosestPoint(RoomPortal* portal, const Vec3* point) {
    OptionalPoint r;
    PortalShape* shape = portal->mShape;
    if (!shape) {
        r.has = false;
        return r;
    }
    Placement p;
    CopyPlacement(&p, portal->mEntity->mPlacement);
    Vec3 out = {};
    ClosestPoint(&p, shape, point, &out);
    r.v = out;
    r.has = true;
    return r;
}

// the same into c, which keeps its value without a shape
[[gnu::always_inline]] inline void MoveToClosestPoint(RoomPortal* portal, const Vec3* point, Vec3* c) {
    PortalShape* shape = portal->mShape;
    if (!shape)
        return;
    Placement p;
    CopyPlacement(&p, portal->mEntity->mPlacement);
    Vec3 out = {};
    ClosestPoint(&p, shape, point, &out);
    *c = out;
}

RoomId GetRoomBehind(RoomPortal* portal, EntityWorld* world) __asm__("Fn_71005C71DC");  // 0x71005C71DC

struct Candidate {
    u32 mHandle;
    f32 mDistSq;
};
void SortCandidates(Candidate* begin, Candidate* end) __asm__("_Z10InitB49E00P9ObjB49E00Phf");

struct PortalNode {
    PortalNode* mLeft;    // 0x00
    PortalNode* mRight;   // 0x08
    PortalNode* mParent;  // 0x10
    u8 mUnk18[8];
    u32 mHandle;        // 0x20
    s32 mCount;         // 0x24
    u32 mNeighbors[8];  // 0x28
    bool mIsDone;       // 0x48
};

[[gnu::always_inline]] inline PortalNode* NextNode(PortalNode* n) {
    if (PortalNode* r = n->mRight) {
        while (r->mLeft)
            r = r->mLeft;
        return r;
    }
    if (n->mParent && n->mParent->mLeft == n)
        return n->mParent;
    while (n->mParent && n->mParent->mRight == n)
        n = n->mParent;
    return n->mParent;
}

struct PortalMap {
    PortalNode* mFirst;
};

struct NeighborProps {
    u8 mUnk00[8];
    u32 mMaxNeighbors;  // 0x08
    f32 mRadius;        // 0x0C
};

struct WorkListener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void SetHasWork(void* source, bool hasWork);  // +0x10
};

struct SearchState {
    bool mIsUnderway;  // 0x00, false: start with the first portal
    u8 mUnk01[7];
    u32 mCurrentPortal;  // 0x08
    u8 mUnk0C[0xC];
    bool mStartAgain;  // 0x18
    bool mHasWork;     // 0x19
};

// 0x6F0260 of the world
struct WorldRooms {
    enum : s32 { kPhase11 = 0xB };  // nothing is asked for; what the phase means is not known

    RoomManager* mRooms;  // 0x000
    u8 mUnk08[0x6CC];
    s32 mPhase;  // 0x6D4
};

struct PortalNeighbors {
    u8 mUnk00[0x1C];
    u8 mFlags;  // 0x1C
    u8 mUnk1D[0x13];
    NeighborProps* mProps;  // 0x30
    u8 mUnk38[8];
    u8 mSource[8];            // 0x40
    WorkListener* mListener;  // 0x48
    u8 mUnk50[0x88];
    PortalMap mPortals;  // 0xD8
    u8 mUnkE0[0x2110];
    PortalNode* mNextNode;  // 0x21F0
    PortalMap* mNextMap;    // 0x21F8
    SearchState mState;     // 0x2200
};
static_assert(__builtin_offsetof(PortalNeighbors, mNextNode) == 0x21F0);

extern f32 gTickToSeconds __asm__("g_710182A050");
extern const f32 kTimeLimit __asm__("g_71013BE7F0");  // 0x71013BE7F0, 0.0005 seconds

// the neighbors of one portal, searched anew
[[gnu::always_inline]] static inline void FindNeighbors(PortalNeighbors* self, EntityWorld* world, PortalNode* n) {
    struct {
        s32 count;
        Candidate items[96];
    } found;
    NeighborProps* props = self->mProps;
    found.count = 0;
    u32 maxNeighbors = props->mMaxNeighbors;
    f32 radius = props->mRadius;
    struct {
        s32 count;
        u32 items[8];
    } old;
    old.count = n->mCount;
    u32 keep = maxNeighbors < 8 ? maxNeighbors : 8;
    if (old.count)
        CopyBytes(old.items, n->mNeighbors, old.count * sizeof(u32));
    n->mCount = 0;
    EntityEntry* table = world->mEntries;
    RoomPortal* portal = (RoomPortal*)FindTypedEntityOnceIn(table, n->mHandle, RoomPortal::kClass);
    if (!portal)
        return;
    UpdatePortalShape(portal);
    Vec3 pos = portal->mEntity->mPlacement->mPosition;
    f32 r2 = radius * radius;
    OptionalPoint q;
    for (PortalNode* o = self->mPortals.mFirst; o; o = NextNode(o)) {
        if (o->mHandle == n->mHandle)
            continue;
        RoomPortal* other = (RoomPortal*)FindTypedEntityOnceIn(table, o->mHandle, RoomPortal::kClass);
        if (!other)
            continue;
        q = FindClosestPoint(other, &pos);
        if (!q.has)
            continue;
        f32 dx = pos.x - q.v.x, dy = pos.y - q.v.y, dz = pos.z - q.v.z;
        if (dx * dx + dy * dy + dz * dz > r2)
            continue;
        Vec3 c = pos;
        MoveToClosestPoint(portal, &q.v, &c);
        f32 ex = q.v.x - c.x, ey = q.v.y - c.y, ez = q.v.z - c.z;
        Candidate* slot = &found.items[found.count];
        slot->mHandle = other->mHandle;
        slot->mDistSq = ex * ex + ey * ey + ez * ez;
        found.count++;
    }
    SortCandidates(found.items, found.items + found.count);
    {
        s32 k = (s32)keep < found.count ? (s32)keep : found.count;
        for (s32 i = 0; i < k; i++)
            n->mNeighbors[n->mCount++] = found.items[i].mHandle;
    }
    n->mIsDone = true;
    if (self->mState.mCurrentPortal == n->mHandle) {
        WorldRooms* worldRooms = (WorldRooms*)((u8*)world + 0x6F0260);
        for (s32 i = 0; i < n->mCount; i++) {
            RoomPortal* neighbor =
                (RoomPortal*)FindTypedEntityOnceIn(table, n->mNeighbors[i], RoomPortal::kClass);
            if (!neighbor)
                continue;
            neighbor->mWantedCount++;
            if (worldRooms->mPhase == WorldRooms::kPhase11)
                continue;
            RoomManager* rooms = worldRooms->mRooms;
            RoomId room = GetRoomBehind(neighbor, world);
            rooms->SetWanted(world, &room, 1);
        }
        for (s32 i = 0; i < old.count; i++) {
            RoomPortal* before = (RoomPortal*)FindTypedEntityOnceIn(table, old.items[i], RoomPortal::kClass);
            if (before)
                before->mWantedCount--;
        }
    }
}

void UpdateNeighbors(PortalNeighbors* self, EntityWorld* world) __asm__("fn_710098A578");

// 0x710098A578
void UpdateNeighbors(PortalNeighbors* self, EntityWorld* world) {  // hot
    s64 start = nn::os::GetSystemTick().value;
    SearchState* state = &self->mState;
    PortalNode* node;
    PortalMap* map;
    if (state->mStartAgain) {
        for (PortalNode* n = self->mPortals.mFirst; n; n = NextNode(n))
            n->mIsDone = false;
        state->mStartAgain = false;
        state->mIsUnderway = false;
        node = self->mPortals.mFirst;
        map = &self->mPortals;
    } else if (!state->mIsUnderway) {
        node = self->mPortals.mFirst;
        map = &self->mPortals;
    } else {
        node = self->mNextNode;
        map = self->mNextMap;
    }

    bool hasWork;
    for (;;) {
        hasWork = node || map != &self->mPortals;
        f32 time = (f32)(nn::os::GetSystemTick().value - start) * gTickToSeconds;
        if (!hasWork || !(time < kTimeLimit))
            break;
        PortalNode* n = node;
        if (!n->mIsDone)
            FindNeighbors(self, world, n);
        node = n ? NextNode(n) : map->mFirst;
    }
    state->mHasWork = hasWork;
    if (hasWork) {
        self->mNextNode = node;
        self->mNextMap = map;
        if (!state->mIsUnderway)
            state->mIsUnderway = true;
    } else {
        state->mIsUnderway = false;
    }
    if (WorkListener* l = self->mListener)
        l->SetHasWork(self->mSource, (self->mFlags & 0xF8) == 0xD8 && (state->mStartAgain || hasWork));
}
