// build-flags: -mllvm -disable-constant-hoisting
// One step of a script: the context gets the time of the timer at +0x58 (0 without one); unless it
// accepts, nothing happens. Otherwise the cursor moves to the next instruction, the random state at
// +0x60 advances (LCG) and the instruction runs through the handler table 0x71017B3270. After an
// instruction of kind 2 with the owner's flag set, the pending count at +0x48 goes to the sink at +0x30,
// which is returned. Without constant hoisting the LCG factor is built in both paths, like the
// original. Names are guesses.
#include "types.h"

struct ScriptBA8008;
struct ContextBA8008 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool Accept(void* a1, f32 time, s32 limit);  // 0x28
};

struct TimerBA8008 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual f32 Time(ContextBA8008* context, ScriptBA8008* script);  // 0x18
};

struct SinkBA8008 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Add(u32 count, u32 count2);  // 0x20
};

struct OwnerBA8008 {
    u8 unk00[0x48];
    bool mReport;  // 0x48
};

typedef void (*HandlerBA8008)(ScriptBA8008* script, s8* op);
extern HandlerBA8008 g_71017B3270[] __asm__("g_71017B3270");

struct ScriptBA8008 {
    u8 unk00[0x20];
    OwnerBA8008* mOwner;       // 0x20
    u8 unk28[8];
    SinkBA8008* mSink;         // 0x30
    s8* mCursor;               // 0x38
    ContextBA8008* mContext;   // 0x40
    u32 mPending;              // 0x48
    u8 unk4C[0xC];
    TimerBA8008* mTimer;       // 0x58
    u32 mRandom;               // 0x60
};

u64 Prepare35BEF8(ScriptBA8008* self, void* a1, ScriptBA8008* a2) __asm__("_Z10Init35BEF8P9Obj35BEF8mm");

// 0x7100BA8008
SinkBA8008* StepBA8008(ScriptBA8008* self, void* a1) {  // hot
    ContextBA8008* context = self->mContext;
    f32 time;
    if (self->mTimer)
        time = self->mTimer->Time(context, self);
    else
        time = 0.0f;  // cold
    if (!context->Accept(a1, time, -1))
        return nullptr;
    s8* op = self->mCursor + 8;  // warm
    if (*op != 2) {  // warm
        Prepare35BEF8(self, a1, self);  // warm
        self->mRandom = self->mRandom * 0x41C64E6D + 0x3039;  // warm
        self->mCursor = op;  // warm
        g_71017B3270[*op](self, op);  // warm
        return nullptr;
    }
    bool report = self->mOwner->mReport;  // warm 50
    Prepare35BEF8(self, a1, self);  // warm 50
    self->mRandom = self->mRandom * 0x41C64E6D + 0x3039;  // warm 50
    self->mCursor = op;  // warm 50
    g_71017B3270[*op](self, op);  // warm 50
    if (!report)  // warm 50
        return nullptr;  // warm 50
    if (u32 n = self->mPending)  // warm 50
        self->mSink->Add(n, n);  // warm 50
    return self->mSink;  // warm 50
}
