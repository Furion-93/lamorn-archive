// A behaviour step: waits until the owner's timer reports done for the elapsed time, then restarts it,
// advances the random seed and jumps to the next node. Names are guesses.
#include "types.h"

struct Obj35BEF8;
u64 Init35BEF8(Obj35BEF8* self, u64 a1, u64 a2);  // 0x710035BEF8

struct Step35BE14;
typedef void (*Node35BE14)(Step35BE14* self, const u8* node);
extern Node35BE14 gNodes35BE14[] __asm__("g_71017B3270");

struct Timer35BE14 {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual bool Advance(void* ctx, f32 dt, s32 limit);  // 0x28
};

struct Clock35BE14 {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual f32 Elapsed(Timer35BE14* timer, Step35BE14* step);  // 0x18
};

struct Step35BE14 {
    u8 unk00[0x38];
    const u8* mNode;       // 0x38
    Timer35BE14* mTimer;   // 0x40
    s32 mActive;           // 0x48
    s32 mSteps;            // 0x4C
    u8 unk50[8];
    Clock35BE14* mClock;   // 0x58
    u32 mSeed;             // 0x60
    u8 unk64[0x88 - 0x64];
    u32 mSavedSeed;        // 0x88
    u32 unk8C;             // 0x8C
    u8 unk90[4];
    bool mFlag;            // 0x94
};

// 0x710035BE14
u64 StepTimer35BE14(Step35BE14* self, void* ctx) {
    if (!self->mActive)
        return 0;
    Timer35BE14* timer = self->mTimer;
    f32 dt;
    if (self->mClock)
        dt = self->mClock->Elapsed(timer, self);
    else
        dt = 0.0f;  // cold
    if (timer->Advance(ctx, dt, -1)) {
        self->mFlag = false;
        self->mSavedSeed = self->mSeed;
        self->unk8C = 0;
        Init35BEF8((Obj35BEF8*)self, (u64)ctx, (u64)self);
        self->mSteps++;
        self->mSeed = self->mSeed * 0x41C64E6D + 0x3039;
        const u8* node = self->mNode;
        node = node - *(const s16*)(node + 2) + 8;
        self->mNode = node;
        gNodes35BE14[*(const s8*)node](self, node);
    }
    return 0;
}
