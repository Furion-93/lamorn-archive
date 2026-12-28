// build-flags: -mllvm -disable-constant-hoisting
// One step of a script: the context gets the time of the timer at +0x58 (0 without one); unless it
// accepts, nothing happens. Otherwise the cursor moves to the next instruction, the random state at
// +0x60 advances (LCG) and the instruction runs through the handler table 0x71017B3270. After an
// instruction of kind 2 with the owner's flag set, the pending count at +0x48 goes to the sink at +0x30,
// which is returned. Without constant hoisting the LCG factor is built in both paths, like the
// original. Names are guesses.
#include "types.h"
#include "util/Random.h"

struct Script;
struct Context {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool Accept(void* a1, f32 time, s32 limit);  // 0x28
};

struct Timer {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual f32 Time(Context* context, Script* script);  // 0x18
};

struct Sink {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Add(u32 count, u32 count2);  // 0x20
};

struct Owner {
    u8 unk00[0x48];
    bool mReport;  // 0x48
};

typedef void (*Handler)(Script* script, s8* op);
extern Handler g_71017B3270[] __asm__("g_71017B3270");

struct Script {
    u8 unk00[0x20];
    Owner* mOwner;      // 0x20
    u8 unk28[8];
    Sink* mSink;        // 0x30
    s8* mCursor;        // 0x38
    Context* mContext;  // 0x40
    u32 mPending;       // 0x48
    u8 unk4C[0xC];
    Timer* mTimer;      // 0x58
    u32 mRandom;        // 0x60
};

u64 Prepare(Script* self, void* a1, Script* a2) __asm__("_Z10Init35BEF8P9Obj35BEF8mm");

Sink* Step(Script* self, void* a1)
    __asm__("_Z10StepBA8008P12ScriptBA8008Pv");

// 0x7100BA8008
Sink* Step(Script* self, void* a1) {  // hot
    Context* context = self->mContext;
    f32 time;
    if (self->mTimer)
        time = self->mTimer->Time(context, self);
    else
        time = 0.0f;  // cold
    if (!context->Accept(a1, time, -1))
        return nullptr;
    s8* op = self->mCursor + 8;  // warm
    if (*op != 2) {  // warm
        Prepare(self, a1, self);  // warm
        self->mRandom = StepRandom(self->mRandom);  // warm
        self->mCursor = op;  // warm
        g_71017B3270[*op](self, op);  // warm
        return nullptr;
    }
    bool report = self->mOwner->mReport;  // warm 50
    Prepare(self, a1, self);  // warm 50
    self->mRandom = StepRandom(self->mRandom);  // warm 50
    self->mCursor = op;  // warm 50
    g_71017B3270[*op](self, op);  // warm 50
    if (!report)  // warm 50
        return nullptr;  // warm 50
    if (u32 n = self->mPending)  // warm 50
        self->mSink->Add(n, n);  // warm 50
    return self->mSink;  // warm 50
}
