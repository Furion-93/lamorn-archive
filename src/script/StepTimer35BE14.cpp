// A behaviour step: waits until the owner's timer reports done for the elapsed time, then restarts it,
// advances the random seed and jumps to the next node. Names are guesses.
#include "types.h"
#include "util/Random.h"

struct TimerStep;
typedef void (*NodeFunction)(TimerStep* self, const u8* node);
extern NodeFunction gNodeFunctions[] __asm__("g_71017B3270");

struct Timer {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual bool Advance(void* ctx, f32 dt, s32 limit);  // 0x28
};

struct Clock {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual f32 Elapsed(Timer* timer, TimerStep* step);  // 0x18
};

struct TimerStep {
    u8 unk00[0x38];
    const u8* mNode;       // 0x38
    Timer* mTimer;   // 0x40
    s32 mActive;           // 0x48
    s32 mSteps;            // 0x4C
    u8 unk50[8];
    Clock* mClock;   // 0x58
    u32 mSeed;             // 0x60
    u8 unk64[0x88 - 0x64];
    u32 mSavedSeed;        // 0x88
    u32 unk8C;             // 0x8C
    u8 unk90[4];
    bool mFlag;            // 0x94
};

// restarts the step's timer
u64 RestartTimer(TimerStep* self, void* ctx, TimerStep* owner) __asm__("_Z10Init35BEF8P9Obj35BEF8mm");  // 0x710035BEF8

u64 StepTimer(TimerStep* self, void* ctx) __asm__("_Z15StepTimer35BE14P10Step35BE14Pv");

// 0x710035BE14
u64 StepTimer(TimerStep* self, void* ctx) {
    if (!self->mActive)
        return 0;
    Timer* timer = self->mTimer;
    f32 dt;
    if (self->mClock)
        dt = self->mClock->Elapsed(timer, self);
    else
        dt = 0.0f;  // cold
    if (timer->Advance(ctx, dt, -1)) {
        self->mFlag = false;
        self->mSavedSeed = self->mSeed;
        self->unk8C = 0;
        RestartTimer(self, ctx, self);
        self->mSteps++;
        self->mSeed = StepRandom(self->mSeed);
        const u8* node = self->mNode;
        node = node - *(const s16*)(node + 2) + 8;
        self->mNode = node;
        gNodeFunctions[*(const s8*)node](self, node);
    }
    return 0;
}
