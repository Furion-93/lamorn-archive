// build-flags: -fno-builtin-memcpy
// Which of the portals of a group count as near: they are sorted by their distance to the camera (the nearest point of
// their shape, else their place), and as many as the settings say are marked. Portals that lead to the room the player
// is in come first, and when there are any only these are marked. Then the rooms behind the portals are asked for while
// the player's room is ready and is the group's own room or part of it, else they are given up. Names are guesses.
// M (equiv --real over tools/synth/RankByDistance298A38.py, --native 0x7100F405A4,0x71002992B0: REAL-EQUAL,
// 80 %/80 % covered; a wrong near flag or distance is caught): register and block order differ.
#include "game/EntityWorld.h"
#include "res/TypeRegistry.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"
#include "world/RoomManager.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct Vec3 {
    f32 x, y, z;
};

struct Transform {
    u8 mMatrix[0x30];  // 0x00
    Vec3 mPos;         // 0x30
    Vec3 mWorldPos;    // 0x3C
};

struct Placement {
    u8 mMatrix[0x30];  // 0x00
    Vec3 mPos;         // 0x30
    Vec3 mUnk3C;       // 0x3C
};

struct PortalEntity {
    u8 _00[0x38];
    Transform* mTransform;  // 0x38
};

struct PlayerCamera {
    u8 _00[0x20];
    PortalEntity* mCamera;  // 0x20, an entity, but not one with a portal
};

struct RankWorld {
    u8 _00[0x570160];
    EntityEntry mEntries[(0x6F0260 - 0x570160) / 0x10];  // 0x570160
    RoomManager* mRooms;                                 // 0x6F0260
    PlayerCamera* mPlayerCamera;                         // 0x6F0268
    u8 _6F0270[0x28];
    u8* mMainView;  // 0x6F0298
};

struct GroupSettings {
    u8 _00[8];
    s32 mNearCount;  // 0x08
};

struct GroupEntity {
    u8 _00[0x90];
    Room* mRoom;  // 0x90
};

struct PortalGroup {
    u8 _00[0x20];
    GroupEntity* mEntity;  // 0x20
    u8 _28[8];
    GroupSettings* mSettings;  // 0x30
    u8 _38[0x80 - 0x38];
    s32 mPortalCount;  // 0x80
    u8 _84[0xE0 - 0x84];
    u32* mPortals;  // 0xE0, handles
    bool mIsOn;     // 0xE8, the rooms are asked for
};

struct Distance {
    u32 mHandle;
    f32 mDistance;
};

struct DistanceHeap {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    Distance* mData;  // 0x08
};

struct DistanceList;
void Reserve(DistanceList* v, s64 capacity) __asm__("Fn_7100299498");                        // 0x7100299498
void ReserveHeap(DistanceHeap* h, s64 capacity) __asm__("fn_7100299618");                    // 0x7100299618
void MoveDistance(DistanceHeap* h, const Distance* entry) __asm__("Fn_7100299438");          // 0x7100299438
void PushDistance(DistanceHeap* h, const Distance* entry) __asm__("fn_71002994D8");          // 0x71002994D8
void SortDistances(Distance* first, Distance* last) __asm__("_Z10Init2992B0P9Obj2992B0mf");  // 0x71002992B0

struct DistanceList {
    s32 mCount;            // 0x00
    bool mOnHeap;          // 0x04
    s32 mInlineCount;      // 0x08
    Distance mInline[16];  // 0x0C
    DistanceHeap mHeap;    // 0x90
    Distance* mBegin;      // 0xA0

    DistanceList() : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{}, mBegin(mInline) {}
    ~DistanceList() { HeapFree(mHeap.mData); }
};

// the room behind the portal, null when it isn't there
Room* FindRoomBehind(RoomPortal* portal, RankWorld* world) __asm__("Fn_7100299070");  // 0x7100299070
// count RoomPortal::mWantedCount up and down; `other` concerns the number behind it
void AddWanted(RoomPortal* portal, RankWorld* world, u32 other) __asm__("Fn_710029940C");     // 0x710029940C
void RemoveWanted(RoomPortal* portal, RankWorld* world, u32 other) __asm__("Fn_71002993E8");  // 0x71002993E8
u64 GetDirector(const u8* point) __asm__("Fn_71005DD790");                                            // 0x71005DD790
PortalEntity* FindCameraEntity(u64 key, RankWorld* world) __asm__("fn_71002995A8");                   // 0x71002995A8
u32 ClosestPoint(Placement* at, void* shape, const Vec3* point, Vec3* out) __asm__("Fn_71000931D0");  // 0x71000931D0

static inline RoomPortal* FindPortal(RankWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* portal = world->mEntries[h & 0x1FFFF].mEntity;
    if (!portal || portal->mHandle != h || (portal->mFlags & 6) != 2 || portal->GetTypeId() != RoomPortal::kClass ||
        (portal->mFlags & 0x98) != 0x98)
        return nullptr;
    return (RoomPortal*)portal;
}

void UpdatePortalGroup(PortalGroup* self, RankWorld* world) __asm__("fn_7100298A38");  // 0x7100298A38

// 0x7100298A38
void UpdatePortalGroup(PortalGroup* self, RankWorld* world) {
    GroupSettings* settings = self->mSettings;
    u32 currentRoom = world->mRooms->mCurrent.mPtr->mId;
    PortalEntity* camera = world->mPlayerCamera->mCamera;
    if (!camera)
        camera = FindCameraEntity(GetDirector(world->mMainView), world);  // cold
    DistanceList distances;
    Vec3 eye = camera->mTransform->mWorldPos;
    s32 nearCount = 0;
#pragma nounroll
    for (u32 *it = self->mPortals, *end = it + self->mPortalCount; it != end; ++it) {
        RoomPortal* portal = FindPortal(world, *it);
        if (!portal)
            continue;
        f32 distance;
        Room* room = FindRoomBehind(portal, world);
        if (room && room->mId == currentRoom) {
            nearCount++;
            distance = -1.0f;
        } else {
            const Vec3* point;
            Vec3 hit;
            if (void* shape = portal->mShape) {
                Transform* transform = portal->mEntity->mTransform;
                Placement at;
                memcpy(at.mMatrix, transform->mMatrix, sizeof(at.mMatrix));
                at.mUnk3C = {0.0f, 0.0f, 0.0f};
                at.mPos = transform->mPos;
                Vec3 out = {0.0f, 0.0f, 0.0f};
                ClosestPoint(&at, shape, &eye, &out);
                hit = out;
                point = &hit;
            } else {
                point = &portal->mEntity->mTransform->mWorldPos;  // cold
            }
            f32 dx = point->x - eye.x;
            f32 dy = point->y - eye.y;
            f32 dz = point->z - eye.z;
            distance = dx * dx + dy * dy + dz * dz;
        }
        u64 need = (s64)distances.mCount + 1;
        s32 capacity = distances.mOnHeap ? distances.mHeap.mCapacity : 16;
        if (need > (u64)(s64)capacity) {
            u64 newCapacity = (s64)(s32)(1u > (u32)(capacity * 2) ? 1u : (u32)(capacity * 2));  // cold
#pragma nounroll
            while (newCapacity < need)         // cold
                newCapacity *= 2;              // cold
            Reserve(&distances, newCapacity);  // cold
        }
        Distance entry;
        entry.mHandle = ((EntityBase*)portal)->mHandle;
        entry.mDistance = distance;
        if (!distances.mOnHeap && (u32)(distances.mCount + 1) >= 17) {
            distances.mOnHeap = true;                             // cold
            ReserveHeap(&distances.mHeap, distances.mCount + 1);  // cold
#pragma nounroll
            for (Distance *it = distances.mInline, *end = it + distances.mInlineCount; it != end; ++it)  // cold
                MoveDistance(&distances.mHeap, it);                                                      // cold
            distances.mBegin = distances.mHeap.mData;                                                    // cold
        }
        if (distances.mOnHeap) {
            PushDistance(&distances.mHeap, &entry);    // cold
            distances.mBegin = distances.mHeap.mData;  // cold
        } else {
            distances.mInline[distances.mInlineCount] = entry;
            distances.mInlineCount++;
        }
        distances.mCount++;
    }
    SortDistances(distances.mBegin, distances.mBegin + distances.mCount);
    s32 limit = nearCount != 0 ? nearCount : settings->mNearCount;
    s32 i = 0;
#pragma nounroll
    for (Distance *it = distances.mBegin, *end = it + distances.mCount; it != end; ++it, ++i) {
        EntityBase* portal = world->mEntries[it->mHandle & 0x1FFFF].mEntity;
        portal->GetTypeId();
        ((RoomPortal*)portal)->mIsNear = i < limit;
    }
    bool ready;
    {
        TSharedPtr<Room> room = world->mRooms->mCurrent;
        ready = room.mPtr && room.mPtr->mIsReady;
    }
    const RoomKey* current = (const RoomKey*)&world->mRooms->mCurrent.mPtr->mAsset;
    const RoomKey* own = (const RoomKey*)&self->mEntity->mRoom->mAsset;
    if (ready && (IsSameRoom(current, own) || IsPartOf(gRoomRegistry, current, own))) {
        if (!self->mIsOn) {
            self->mIsOn = true;
#pragma nounroll
            for (u32 *it = self->mPortals, *end = it + self->mPortalCount; it != end; ++it)
                if (RoomPortal* portal = FindPortal(world, *it))
                    AddWanted(portal, world, 0);
        }
    } else if (self->mIsOn) {
        self->mIsOn = false;
#pragma nounroll
        for (u32 *it = self->mPortals, *end = it + self->mPortalCount; it != end; ++it)
            if (RoomPortal* portal = FindPortal(world, *it))
                RemoveWanted(portal, world, 0);
    }
}
