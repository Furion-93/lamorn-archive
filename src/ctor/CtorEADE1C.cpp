// Message handler of a rumble controller. Kind 8 (while it has an owner) queues a kind 0 / 4 event whose
// payload holds a reference to a new 3-value command (value and id from the message); kind 11 steps the
// level toward the target (at the rate per second), advances the phase and, past the delay, computes the
// envelope of the looping pattern (attack ramp, hold, release, fade) and the vibration (level * amplitude *
// sin(pi/2 * oscillator)), then posts the state as a 'UPAD' event to the input system; kind 14 (for its
// owner) stops it and drops the CPU boost when it held one; kind 16 forgets the owner. Nothing happens
// without an owner, target or level. Returns 3 for kind 5, else 0. Names are guesses.
// Status M (tools/synth/FnEADE1C.py: REAL-EQUAL 90 % / 98 %, 21/24 breaks noticed; the uncovered part is the
// releases that need a zero count, which the original's extra reference pairs around each copy reach only
// then): 1232 bytes against 1636.
#include "util/FastTrig.h"
#include "util/Heap.h"
#include "util/RefCounted.h"

extern "C" float fmodf(float, float);
namespace nn::oe {
enum CpuBoostMode : int {};
void SetCpuBoostMode(CpuBoostMode mode);
}  // namespace nn::oe

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct Event_EADE1C {
    s32 mKind;
    s32 mSub;
    void* mData;
    RefCounted* mOwner;
};
void PushEvent_EADE1C(void* queue, const Event_EADE1C* e) __asm__("_ZN10EventQueue8PushBackERK5Event");
void PostEvent_EADE1C(void* input, const Event_EADE1C* e) __asm__("_ZN11InputSystem4PostERK5Event");

extern u8 gVtCommandBlock_EADE1C[] __asm__("g_71017B2170");
extern u8 gVtCommand_EADE1C[] __asm__("g_71017B7098");
extern u8 gVtQueueBlock_EADE1C[] __asm__("g_71017B7128");
extern u8 gVtQueue_EADE1C[] __asm__("g_71017B71D8");
extern u8 gVtStateBlock_EADE1C[] __asm__("g_71017BAA68");
extern u8 gVtState_EADE1C[] __asm__("g_71017BAA98");
extern u8 gRumbleActive_EADE1C __asm__("g_710182C860");
extern s32 gBoostCount_EADE1C __asm__("g_71018822BC");

static inline void AddRef(void* block) {
    __atomic_add_fetch(&At<s32>(block, 8), 1, __ATOMIC_SEQ_CST);
}
static inline void Release(void* block) {
    if (__atomic_sub_fetch(&At<s32>(block, 8), 1, __ATOMIC_SEQ_CST) <= 0)
        ((RefCounted*)block)->Destroy();  // cold
}

struct RumbleState_EADE1C {
    f32 mPhase;     // 0xE4
    f32 mLevel;     // 0xE8
    f32 mValue;     // 0xEC
    f32 mStrength;  // 0xF0
    u32 mUnkF4;     // 0xF4
    u8 mActive;     // 0xF8
    u8 _F9[3];
};

struct ObjEADE1C {
    u8 _00[0x20];
    void* mInput;              // 0x20
    u8 _28[0x9C - 0x28];
    f32 mDelay;                // 0x9C
    f32 mAttack;               // 0xA0
    u8 _A4[4];
    f32 mRelease;              // 0xA8
    u8 _AC[4];
    f32 mAmplitude;            // 0xB0
    u8 _B4[0xC8 - 0xB4];
    f32 mRate;                 // 0xC8
    f32 mAttackOsc;            // 0xCC
    f32 mReleaseOsc;           // 0xD0
    f32 mFade;                 // 0xD4
    f32 mHold;                 // 0xD8
    f32 mLoop;                 // 0xDC
    f32 mTarget;               // 0xE0
    RumbleState_EADE1C mState; // 0xE4
    u32 mOwner;                // 0xFC
    bool mBoost;               // 0x100
};

struct Message_EADE1C {
    u32 mUnk00;
    s32 mKind;
    u8* mData;
};

u32 InitEADE1C(ObjEADE1C* self, Message_EADE1C* msg, void* queue) __asm__("_Z10InitEADE1CP9ObjEADE1CPhm");

// 0x7100EADE1C
u32 InitEADE1C(ObjEADE1C* self, Message_EADE1C* msg, void* queue) {
    s32 kind = msg->mKind;
    f32 target = self->mTarget;
    f32 level = self->mState.mLevel;
    u32 result = kind == 5 ? 3 : 0;
    if (self->mOwner == 0xFFFFFFFF && !(target > 0.0f) && !(level > 0.0f))
        return result;
    switch (kind) {
    case 8: {
        if (self->mOwner == 0xFFFFFFFF)
            break;
        f32 value = At<f32>(msg->mData, 8);
        u32 id = At<u32>(msg->mData, 0x10);
        u8* a = (u8*)operator new(0x28, "NA(0)", nullptr);
        At<u8*>(a, 0) = gVtCommandBlock_EADE1C;
        At<s32>(a, 8) = 1;
        At<u8*>(a, 0x10) = gVtCommand_EADE1C;
        At<f32>(a, 0x18) = value;
        At<u32>(a, 0x1C) = 3;
        At<u32>(a, 0x20) = id;
        u8* b = (u8*)operator new(0x30, "NA(0)", nullptr);
        At<u8*>(b, 0) = gVtQueueBlock_EADE1C;
        At<s32>(b, 8) = 1;
        At<u8*>(b, 0x10) = gVtQueue_EADE1C;
        At<u32>(b, 0x18) = 1;
        At<u32>(b, 0x1C) = 9;
        At<u8*>(b, 0x20) = a + 0x10;
        At<u8*>(b, 0x28) = a;
        AddRef(a);
        Event_EADE1C e;
        e.mKind = 0;
        e.mSub = 4;
        e.mData = b + 0x10;
        e.mOwner = (RefCounted*)b;
        PushEvent_EADE1C(queue, &e);
        Release(e.mOwner);
        Release(a);
        return 0;
    }
    case 11: {
        f32 dt = At<f32>(msg->mData, 8);
        if (level != target) {
            f32 step = self->mRate;
            f32 down = level - step * dt;
            f32 up = level + step * dt;
            f32 d = down - target >= 0.0f ? down : target;
            f32 u = up - target >= 0.0f ? target : up;
            self->mState.mLevel = !(level < target) ? d : u;  // cold
        }
        self->mState.mValue = 0.0f;
        self->mState.mStrength = 0.0f;
        f32 phase = dt + self->mState.mPhase;
        self->mState.mPhase = phase;
        if (phase > self->mDelay) {
            f32 t = fmodf(phase - self->mDelay, self->mLoop);
            f32 osc, amp;
            if (t < self->mAttack) {
                osc = t * self->mAttackOsc;
                f32 f = t * self->mFade;
                amp = self->mState.mLevel * (f + -1.0f >= 0.0f ? 1.0f : f);
            } else if (t < self->mHold) {
                osc = 1.0f;
                amp = self->mState.mLevel;
            } else if (t < self->mHold + self->mRelease) {
                osc = 1.0f - (t - self->mHold) * self->mReleaseOsc;
                amp = self->mState.mLevel;
            } else {
                f32 f = 1.0f - (t - (self->mHold + self->mRelease)) * self->mFade;
                osc = 0.0f;
                amp = self->mState.mLevel * (f >= 0.0f ? f : 0.0f);
            }
            self->mState.mStrength = amp;
            f32 s = FastSin(osc * 1.57079637f);
            self->mState.mValue = self->mState.mLevel * (self->mAmplitude * s);
        }
        u8* c = (u8*)operator new(0x38, "NA(0)", nullptr);
        At<u8*>(c, 0) = gVtStateBlock_EADE1C;
        At<s32>(c, 8) = 1;
        At<u8*>(c, 0x10) = gVtState_EADE1C;
        At<u32>(c, 0x18) = 0x41445055;  // 'UPAD'
        At<RumbleState_EADE1C>(c, 0x1C) = self->mState;
        Event_EADE1C e;
        e.mKind = 4;
        e.mData = c + 0x10;
        e.mOwner = (RefCounted*)c;
        if (self->mInput)
            PostEvent_EADE1C(self->mInput, &e);
        Release(e.mOwner);
        break;
    }
    case 14: {
        if (At<u32>(msg->mData, 8) != self->mOwner)
            break;
        bool boost = self->mBoost;
        self->mState.mActive = 0;
        self->mOwner = 0xFFFFFFFF;
        self->mTarget = 0.0f;
        gRumbleActive_EADE1C = 0;
        if (boost) {
            self->mBoost = false;
            if (__atomic_sub_fetch(&gBoostCount_EADE1C, 1, __ATOMIC_SEQ_CST) == 0)
                nn::oe::SetCpuBoostMode((nn::oe::CpuBoostMode)0);
        }
        break;
    }
    case 16:
        self->mOwner = 0xFFFFFFFF;
        break;
    }
    return result;
}
