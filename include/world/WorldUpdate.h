#pragma once
// How a world does one step: its updater runs, with two flags set for the others meanwhile. Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"
#include "util/VirtualSlots.h"


struct WorldUpdateArgs {
    u64 mUnk00;
    f32 mTimeStep;  // 0x08
    u32 mUnk0C;
    u32 mMode;  // 0x10
};

struct WorldUpdateContext {
    EntityWorld* mWorld;
};

struct WorldUpdater : VirtualSlots<5> {
    virtual void Update(EntityWorld* world, f32 timeStep, const WorldUpdateContext* ctx);  // +0x28
};

// the part of every world from EntityWorld::mUpdater on
struct WorldUpdateState {
    WorldUpdater* mUpdater;  // 0x000
    u8 _008[0x6B0 - 8];
    bool mIsRunning;  // 0x6B0
    u8 _6B1[7];
    bool mIsModeOne;  // 0x6B8, WorldUpdateArgs::mMode was 1
};
[[gnu::always_inline]] static inline WorldUpdateState* UpdateStateOf(EntityWorld* world) {
    return (WorldUpdateState*)&world->mUpdater;
}
