// build-flags: -fno-builtin-memset
// Advances a frame timeline by dt in fixed steps (dt * 60 frames, rounded to 1/256 frame, at most one
// frame per step), optionally scaled by a speed track. Every step fills a context with the step's
// fraction, the frame and the progress (0..1 and percent) and hands it to the emitters, a rotation
// track (rotates the base matrix about z into the world matrix) and a listener; finishing a frame sets
// flag 1 at the last frame of the count and flag 2 at the end, both flags stop the timeline. Callers:
// Init30B874, Fn_7100483454. Names are guesses.
// M: equiv EQUAL (99 %); the first step is written out like the original's peeled iteration, the
// partial step and the loop constants are placed differently (0x8BC vs 0x854 bytes).
#include "types.h"
#include "util/FastMath.h"

extern "C" void* memset(void* dst, int c, size_t n);

typedef f32 F4_30BB1C __attribute__((ext_vector_type(4), aligned(4)));

extern u8 vt_71017BF528[] __asm__("vt_71017BF528");             // 0x71017BF528
extern const f32 kGraphDegToRad;                                  // 0x71013BEF24
extern const F4_30BB1C kIdentityRow2 __asm__("g_71013BE250");    // 0x71013BE250

struct StepInfo30BB1C {
    s32 mFrame;     // 0x00
    s32 mEnd;       // 0x04
    f32 mEndF;      // 0x08
    s32 mPercent;   // 0x0C
    f32 mProgress;  // 0x10
    f32 mPercentFrac;  // 0x14
    u8 _18[0x48 - 0x18];
};

struct StepOwner30BB1C {
    u8 _00[0x58];
    u64 mStep;  // 0x58
};

struct Timeline30BB1C;

// 0xC0 bytes
struct StepCtx30BB1C {
    void* mVtbl;               // 0x00
    StepOwner30BB1C* mOwner;   // 0x08
    void* mBase;               // 0x10
    u64 mF8;                   // 0x18
    u64 m1E8;                  // 0x20
    u64 m28;                   // 0x28
    u64 m30;                   // 0x30
    u64 m38[4];                // 0x38
    f32 mT;                    // 0x58
    f32 mStep;                 // 0x5C
    bool mFrameDone;           // 0x60
    bool mFirst;               // 0x61
    StepInfo30BB1C mInfo;      // 0x64
    u64 mB0;                   // 0xB0
    u8 mB8;                    // 0xB8
};

struct Emitter30BB1C {
    virtual void _00();
    virtual void _08();
    virtual void Apply(StepCtx30BB1C* ctx, s32 frame, u64 arg);  // 0x10
    u8 mData[0x10];
};

struct Emitters30BB1C {
    u8 _00[0x20];
    Emitter30BB1C* mItems;  // 0x20
    u8 _28[2];
    s16 mCount;             // 0x2A
};

struct Track30BB1C {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void Eval(StepCtx30BB1C* ctx, s32 frame, f32* out);  // 0x28
};

struct Listener30BB1C {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual void _30();
    virtual void _38();
    virtual void _40();
    virtual void Step(StepCtx30BB1C* ctx, s32 frame, void* state);  // 0x48
};

struct TimelineDef30BB1C {
    u8 _00[8];
    Track30BB1C* mSpeed;         // 0x08
    Track30BB1C* mRotation;      // 0x10
    u8 _18[0x48 - 0x18];
    bool mLoop;                  // 0x48
    u8 _49[0x80 - 0x49];
    Emitters30BB1C* mEmitters;   // 0x80
};

struct Timeline30BB1C {
    u8 _00[0x10];
    TimelineDef30BB1C* mDef;  // 0x10
    u8 m18[4];                // 0x18
    F4_30BB1C mBase[3];       // 0x1C
    F4_30BB1C mWorld[3];      // 0x4C
    u8 _7C[0x88 - 0x7C];
    s32 mEnd;                 // 0x88
    s32 mCount;               // 0x8C
    s32 mFrame;               // 0x90
    f64 mTime;                // 0x98
    u8 _A0[4];
    u8 mState[0x10];          // 0xA4
    u32 mFlags;               // 0xB4
    u8 _B8[0xE8 - 0xB8];
    Listener30BB1C* mListener;  // 0xE8
    u8 _F0[8];
    u64 mF8;                  // 0xF8
    u8 _100[0x1E8 - 0x100];
    u64 m1E8;                 // 0x1E8
};

[[gnu::always_inline]] static inline void SetProgress(StepCtx30BB1C* c, s32 frame, s32 end) {
    c->mInfo.mFrame = frame;
    c->mInfo.mEnd = end;
    c->mInfo.mEndF = (f32)end;
    f32 p;
    if (end == 0x1000000) {
        p = 0.0f;
    } else {
        p = (c->mT + (f32)frame) * FastRecip(end != 0 ? (f32)end : 1.0f);
        p = 0.0f - p >= 0.0f ? 0.0f : p;
        p = p - 1.0f >= 0.0f ? 1.0f : p;
    }
    c->mInfo.mProgress = p;
    f32 percent = p * 100.0f;
    c->mInfo.mPercent = (s32)percent;
    c->mInfo.mPercentFrac = percent - (f32)(s32)percent;
}

static inline F4_30BB1C Rotate(const F4_30BB1C& r0, const F4_30BB1C& r1, F4_30BB1C row) {
    F4_30BB1C t = {0.0f, 0.0f, 0.0f, row.w};
    return t + ((r1 * row.y + r0 * row.x) + kIdentityRow2 * row.z);
}

// one step of at most a frame; false when the timeline stopped
// profile: _ZL8StepOnceP14Timeline30BB1CR13StepCtx30BB1CRdS3_b
[[gnu::always_inline]] static inline bool StepOnce(Timeline30BB1C* self, StepCtx30BB1C& ctx, f64& remaining,
                                                   f64& frameD, bool first) {  // hot
    f64 step = remaining > 1.0 ? 1.0 : remaining;
    f64 frac = self->mTime - frameD;
    f64 t = step + frac;
    s32 frame = self->mFrame;
    if (frame > 0 || !(t < 1.0)) {
        if (t < 1.0) {
            ctx.mT = (f32)t;  // count 900
            ctx.mStep = (f32)step;  // count 900
            ctx.mFrameDone = false;  // count 900
            ctx.mFirst = first;  // count 900
        } else {
            if (frame >= self->mCount)
                self->mFlags |= 1;
            if (frame >= self->mEnd)
                self->mFlags |= 2;
            self->mFrame = frame + 1;
            if (self->mFlags == 3)
                return false;
            step = 1.0 - frac;
            ctx.mT = 0.0f;
            ctx.mStep = frame > 0 ? (f32)step : 1.0f;
            ctx.mFrameDone = true;
            ctx.mFirst = first;
            frameD += 1.0;
            frame = frame + 1;
        }
        SetProgress(&ctx, frame, self->mEnd);
        if (Emitters30BB1C* e = self->mDef->mEmitters) {
            u64 arg = self->mF8;
            for (s64 i = 0; i < e->mCount; i++)
                e->mItems[i].Apply(&ctx, frame, arg);
        }
        if (Track30BB1C* rot = self->mDef->mRotation) {
            f32 deg = 0.0f;
            rot->Eval(&ctx, self->mFrame, &deg);
            f32 a = deg * kGraphDegToRad;
            f32 s = __builtin_sinf(a);
            f32 c = __builtin_cosf(a);
            F4_30BB1C r0 = {c, -s, 0.0f, 0.0f};
            F4_30BB1C r1 = {s, c, 0.0f, 0.0f};
            for (s32 i = 0; i < 3; i++)
                self->mWorld[i] = Rotate(r0, r1, self->mBase[i]);
        }
        if (Listener30BB1C* l = self->mListener)
            l->Step(&ctx, self->mFrame, self->mState);
        if (self->mDef->mLoop && !(self->mFlags & 1))
            SetProgress(&ctx, self->mFrame, self->mCount);
    }
    self->mTime = step + self->mTime;
    remaining -= step;
    return true;
}

void StepTimeline30BB1C(Timeline30BB1C* self, f64 dt) __asm__("fn_710030BB1C");

// 0x710030BB1C
void StepTimeline30BB1C(Timeline30BB1C* self, f64 dt) {  // hot
    StepCtx30BB1C ctx;
    ctx.mFrameDone = true;
    ctx.mFirst = true;
    ctx.m28 = 0;
    ctx.m30 = 0;
    ctx.mB0 = 0;
    ctx.mF8 = self->mF8;
    ctx.m1E8 = self->m1E8;
    ctx.mT = 0.0f;
    ctx.mStep = 1.0f;
    ctx.mB8 = 0;
    ctx.mOwner = nullptr;
    ctx.mBase = self->m18;
    ctx.m38[0] = 0;
    ctx.m38[1] = 0;
    ctx.m38[2] = 0;
    ctx.m38[3] = 0;
    memset(&ctx.mInfo, 0, sizeof(ctx.mInfo));
    ctx.mVtbl = vt_71017BF528;

    f64 frames;
    if (Track30BB1C* speed = self->mDef->mSpeed) {
        f32 s = 1.0f;  // cold
        speed->Eval(&ctx, self->mFrame, &s);  // cold
        s = 0.0f - s >= 0.0f ? 0.0f : s;  // cold
        frames = (f64)s * dt * 15360.0;  // cold
    } else {
        frames = dt * 15360.0;
    }
    f64 remaining = __builtin_floor(frames + 0.5) / 256.0;
    if (remaining > 0.0) {
        f64 frameD = (f64)self->mFrame;
        if (StepOnce(self, ctx, remaining, frameD, true)) {
            while (remaining > 0.0)
                if (!StepOnce(self, ctx, remaining, frameD, false))
                    break;
        }
    }
    if (ctx.mOwner)
        ctx.mOwner->mStep = 0;
}
