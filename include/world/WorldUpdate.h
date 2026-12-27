#pragma once
// How a world does one step: its updater runs, with two flags set for the others meanwhile. Names are guesses.
#include "types.h"

struct EntityWorld;

struct WorldUpdateArgs {
    u64 mUnk00;
    f32 mTimeStep;  // 0x08
    u32 mUnk0C;
    u32 mMode;  // 0x10
};

struct WorldUpdateContext {
    EntityWorld* mWorld;
};

struct WorldUpdater {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Update(EntityWorld* world, f32 timeStep, const WorldUpdateContext* ctx);  // +0x28
};

// at 0x6F0270 of every world
struct WorldUpdateState {
    WorldUpdater* mUpdater;  // 0x000
    u8 _008[0x6B0 - 8];
    bool mIsRunning;  // 0x6B0
    u8 _6B1[7];
    bool mIsModeOne;  // 0x6B8, WorldUpdateArgs::mMode was 1
};
[[gnu::always_inline]] static inline WorldUpdateState* UpdateStateOf(EntityWorld* world) {
    return (WorldUpdateState*)((u8*)world + 0x6F0270);
}
