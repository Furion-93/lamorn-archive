// Runs the world's updater object with a context that points back at the world, flagging the world as
// busy meanwhile. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct WorldEB0380;

struct UpdateCtxEB0380 {
    WorldEB0380* mWorld;
};

struct UpdaterEB0380 {
    virtual void Unk00(); virtual void Unk08(); virtual void Unk10(); virtual void Unk18();
    virtual void Unk20();
    virtual void Update(WorldEB0380* world, f32 dt, const UpdateCtxEB0380* ctx);  // +0x28
};

struct UpdateArgsEB0380 {
    u64 mUnk00;
    f32 mDt;     // 0x08
    u32 mUnk0C;
    s32 mMode;   // 0x10
};

struct UpdateStateEB0380 {
    UpdaterEB0380* mUpdater;  // 0x000
    u8 _008[0x6B0 - 8];
    u8 mBusy;                 // 0x6B0
    u8 _6B1[7];
    u8 mModeOne;              // 0x6B8
};

struct WorldEB0380 {
    u8 _000000[0x6F0270];
    UpdateStateEB0380 mState;  // 0x6F0270

    void RunUpdater(const UpdateArgsEB0380* args);  // 0x7100EB0380
};

// m: scheduling of the context store and the dt load
// 0x7100EB0380
void WorldEB0380::RunUpdater(const UpdateArgsEB0380* args) {
    UpdateStateEB0380* st = &mState;
    UpdateCtxEB0380 ctx = {this};
    bool modeOne = args->mMode == 1;
    f32 dt = args->mDt;
    st->mModeOne = modeOne;
    st->mBusy = 1;
    st->mUpdater->Update(this, dt, &ctx);
    st->mBusy = 0;
}
