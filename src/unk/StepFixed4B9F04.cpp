// Advances the object in fixed steps: the time (rate at +0x74 times dt) is rounded to 1/1024 and handed to
// Advance until none is left; each step's result goes to Apply with a stack pointer array (capacity = the
// last capacity any such array grew to). A pending flag in the context's state (bit 0) is first reported
// through Notify; Advance failing twice ends with false. At the end the node's type handler is told, and the
// state's flag is set again when it was set on entry. Names are guesses.
#include "types.h"

struct PtrArray;
void FreePtrArray(PtrArray* a) __asm__("Fn_71000F0194");

struct PtrArray {
    s16 mCount;     // 0x00
    s16 mUnk02;     // 0x02
    s16 mCapacity;  // 0x04
    u8 mUnk06;
    u8 mFlags;      // 0x07, low 7 bits: owned heap buffer
    void** mItems;  // 0x08

    PtrArray(void** items, s32 cap)
        : mCount(0), mUnk02(-1), mCapacity((s16)cap), mUnk06(0), mFlags(0x80), mItems(items) {}
    // profile: _ZN8PtrArrayD2Ev
    ~PtrArray() {
        if (mFlags & 0x7f)
            FreePtrArray(this);  // cold
    }
};

struct Node {
    u8 unk00[0x18];
    u32 mType;  // 0x18, low 4 bits select the handler
};

struct NodeHandler {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void Update(Node* node);  // 0x30
};

extern ENGINE_API NodeHandler* gNodeHandlers4B9F04[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28
extern s32 gPtrArrayLastCapacity __asm__("g_7101826E4C");
extern f32 gStepEpsilon __asm__("g_71013BEEAC");

struct StepState {
    u32 mUnk00;
    u32 mFlags;  // 0x04, bit 0: pending
};

struct Context {
    u8 unk00[0x16];
    u16 mStateOffset;  // 0x16
};

// one step: a status (0xFF = failed) and the time it used
struct Step {
    u8 mStatus;
    f32 mTime;
    Step() = default;
    Step(const Step& other);  // not trivially copyable: returned through x8
};

struct Event {
    u8 mUnk00;
};

class Stepper {
public:
    virtual void v00();
    virtual void v08();
    virtual Step Advance(Context* ctx, const Step& step);  // 0x10
    virtual void Apply(Context* ctx, PtrArray* out, f32 time);    // 0x18
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void Notify(Context* ctx, void* unused, Event* ev);    // 0x48

    u8 unk08[0x28];
    Node* mNode;  // 0x30
    u8 unk38[0x3C];
    f32 mRate;    // 0x74
};

bool StepFixed(Stepper* self, Context* ctx, f32 dt) __asm__("fn_71004B9F04");

// 0x71004B9F04
bool StepFixed(Stepper* self, Context* ctx, f32 dt) {  // hot
    s32 cap = gPtrArrayLastCapacity;
    PtrArray arr((void**)__builtin_alloca((s64)cap * 8), cap);
    f32 prod1 = self->mRate * dt;
    f32 left = prod1 * 1024.0f;
    left = __builtin_floorf(left + 0.5f) * (1.0f / 1024.0f);
    StepState* st = (StepState*)((u8*)ctx + ctx->mStateOffset);
    u32 flags = st->mFlags;
    if (left > 0.0f) {
        f32 eps = gStepEpsilon;
        do {
            if (st->mFlags & 1) {
                st->mFlags &= ~1u;  // warm 10
                Event ev;
                ev.mUnk00 = 0;  // warm 10
                self->Notify(ctx, nullptr, &ev);  // warm 10
            }
            Step step;
            step.mStatus = 0;
            step.mTime = left;
            step = self->Advance(ctx, step);
            if (step.mStatus == 0xFF) {
                {
                    Event ev;
                    ev.mUnk00 = 0;  // cold
                    self->Notify(ctx, nullptr, &ev);  // cold
                }
                step = self->Advance(ctx, step);  // cold
                if (step.mStatus == 0xFF) {  // cold
                    if (flags & 1)  // cold
                        st->mFlags |= 1;  // cold
                    return false;  // cold
                }
            }
            self->Apply(ctx, &arr, step.mTime);
            {
                f32 d = left - step.mTime;
                left = __builtin_fabsf(left - step.mTime) < eps ? 0.0f : d;
            }
            if (st->mFlags & 1) {
                st->mFlags &= ~1u;  // warm 10
                Event ev;
                ev.mUnk00 = 0;  // warm 10
                self->Notify(ctx, nullptr, &ev);  // warm 10
            }
        } while (left > 0.0f);
    }
    gNodeHandlers4B9F04[self->mNode->mType & 0xF]->Update(self->mNode);
    if (flags & 1)
        st->mFlags |= 1;  // cold
    return true;
}
