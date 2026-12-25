// Advances the object in fixed steps: the time (rate at +0x74 times dt) is rounded to 1/1024 and handed to
// Advance until none is left; each step's result goes to Apply with a stack pointer array (capacity = the
// last capacity any such array grew to). A pending flag in the context's state (bit 0) is first reported
// through Notify; Advance failing twice ends with false. At the end the node's type handler is told, and the
// state's flag is set again when it was set on entry. Names are guesses.
#include "types.h"

struct PtrArray4B9F04 {
    s16 mCount;     // 0x00
    s16 mUnk02;     // 0x02
    s16 mCapacity;  // 0x04
    u8 mUnk06;
    u8 mFlags;      // 0x07, low 7 bits: owned heap buffer
    void** mItems;  // 0x08

    PtrArray4B9F04(void** items, s32 cap)
        : mCount(0), mUnk02(-1), mCapacity((s16)cap), mUnk06(0), mFlags(0x80), mItems(items) {}
};

void FreePtrArray4B9F04(PtrArray4B9F04* a) __asm__("Fn_71000F0194");

struct Node4B9F04 {
    u8 unk00[0x18];
    u32 mType;  // 0x18, low 4 bits select the handler
};

struct NodeHandler4B9F04 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void Update(Node4B9F04* node);  // 0x30
};

extern ENGINE_API NodeHandler4B9F04* gNodeHandlers4B9F04[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28
extern s32 gPtrArrayLastCapacity4B9F04 __asm__("g_7101826E4C");
extern f32 gStepEpsilon4B9F04 __asm__("g_71013BEEAC");

struct StepState4B9F04 {
    u32 mUnk00;
    u32 mFlags;  // 0x04, bit 0: pending
};

struct Context4B9F04 {
    u8 unk00[0x16];
    u16 mStateOffset;  // 0x16
};

// one step: a status (0xFF = failed) and the time it used
struct Step4B9F04 {
    u8 mStatus;
    f32 mTime;
    Step4B9F04() = default;
    Step4B9F04(const Step4B9F04& other);  // not trivially copyable: returned through x8
};

struct Event4B9F04 {
    u8 mUnk00;
};

class Stepper4B9F04 {
public:
    virtual void v00();
    virtual void v08();
    virtual Step4B9F04 Advance(Context4B9F04* ctx, const Step4B9F04& step);  // 0x10
    virtual void Apply(Context4B9F04* ctx, PtrArray4B9F04* out, f32 time);    // 0x18
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void Notify(Context4B9F04* ctx, void* unused, Event4B9F04* ev);    // 0x48

    u8 unk08[0x28];
    Node4B9F04* mNode;  // 0x30
    u8 unk38[0x3C];
    f32 mRate;          // 0x74
};

bool StepFixed4B9F04(Stepper4B9F04* self, Context4B9F04* ctx, f32 dt) __asm__("fn_71004B9F04");

// M: register choice only (s3 for the scaled time). equiv on 12 hand-made states
// (tools/synth/StepFixed4B9F04.py, --real --no-step-in --max-insns 200000): no difference at 100 % / 100 %;
// a wrong flag test, owned-buffer test or handler index is caught.
// 0x71004B9F04
bool StepFixed4B9F04(Stepper4B9F04* self, Context4B9F04* ctx, f32 dt) {  // hot
    s32 cap = gPtrArrayLastCapacity4B9F04;
    PtrArray4B9F04 arr((void**)__builtin_alloca((s64)cap * 8), cap);
    f32 left = self->mRate * dt * 1024.0f;
    left = __builtin_floorf(left + 0.5f) * (1.0f / 1024.0f);
    StepState4B9F04* st = (StepState4B9F04*)((u8*)ctx + ctx->mStateOffset);
    u32 flags = st->mFlags;
    bool ok;
    if (left > 0.0f) {
        f32 eps = gStepEpsilon4B9F04;
        do {
            if (st->mFlags & 1) {
                st->mFlags &= ~1u;  // warm 10
                Event4B9F04 ev;
                ev.mUnk00 = 0;  // warm 10
                self->Notify(ctx, nullptr, &ev);  // warm 10
            }
            Step4B9F04 step;
            step.mStatus = 0;
            step.mTime = left;
            step = self->Advance(ctx, step);
            if (step.mStatus == 0xFF) {
                {
                    Event4B9F04 ev;
                    ev.mUnk00 = 0;  // cold
                    self->Notify(ctx, nullptr, &ev);  // cold
                }
                step = self->Advance(ctx, step);  // cold
                if (step.mStatus == 0xFF) {  // cold
                    if (flags & 1)  // cold
                        st->mFlags |= 1;  // cold
                    ok = false;  // cold
                    goto done;  // cold
                }
            }
            self->Apply(ctx, &arr, step.mTime);
            {
                f32 d = left - step.mTime;
                left = __builtin_fabsf(left - step.mTime) < eps ? 0.0f : d;
            }
            if (st->mFlags & 1) {
                st->mFlags &= ~1u;  // warm 10
                Event4B9F04 ev;
                ev.mUnk00 = 0;  // warm 10
                self->Notify(ctx, nullptr, &ev);  // warm 10
            }
        } while (left > 0.0f);
    }
    gNodeHandlers4B9F04[self->mNode->mType & 0xF]->Update(self->mNode);
    if (flags & 1)
        st->mFlags |= 1;  // cold
    ok = true;
done:
    if (arr.mFlags & 0x7f)
        FreePtrArray4B9F04(&arr);  // cold
    return ok;
}
