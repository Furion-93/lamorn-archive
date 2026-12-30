#pragma once
// The points the director of the main view keeps track of, each registered by an entity. There are two lists of them:
// one that is reached through an interface (CameraDirector::mTrackedOwner) and one that is used directly (mTracked, see
// TrackPos522A04.cpp). What they are for is not known. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct EntityWorld;
struct TrackedPoint;

struct TrackedPointRegistry {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Add(EntityWorld* world, TrackedPoint* point);  // +0x10, returns the new id
    virtual void Remove(EntityWorld* world, u32 id);           // +0x18
};
struct TrackedPointsOwner : VirtualSlots<3> {
    virtual TrackedPointRegistry* Get();  // +0x18
};
