// build-flags: -fno-builtin-memcpy
// Per-frame update of a beam component (type 0x56ADBAB3, very probably a beam or ray: this name and all others are
// guesses): curves over time give its length (growing at the start, at its end value while it runs, capped by
// mMaxLength) and its width (with a curve of its own while it stops). A beam with a length is traced; when it hits
// something, the effect is placed there (turned along the normal when asked for, started again when the hit jumped
// farther than mRestartDistance), the hit sound follows it, the start sound ends, and the connections 0x290E4E8E (once)
// and 0x1BD630B4 (every frame) fire. When it hits nothing, 0x94EE8B98 fires once and effect and hit sound end.
// Status M: equiv --real --no-step-in over tools/synth/UpdateSound3777E4.py with the stack buffers compared up to
// the 12-byte vectors (POINTEE / MP4_EQUIV_POINTEE_SAME = 12; past them only frame leftovers differ): REAL-EQUAL in
// 80 states, 97 % / 97 % covered; 22 of 24 mutants caught. Generated inputs: 0 different at 96 %. 0xA54 vs 0x9F4 bytes.
#include "audio/AudioSlot.h"
#include "audio/AudioVec.h"
#include "math/Transform.h"
#include "ui/Component.h"

enum BeamState { kBeamStarting, kBeamRunning, kBeamStopping, kBeamOff };

extern const f32 kLengthEps __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20

class JobTarget;
u32 RunJobsOf(JobTarget* target) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");  // 0x710022F6C0

struct JobHolder {
    JobTarget* mTarget;
};

static inline bool Busy(JobTarget* t) {
    return __atomic_load_n((u8*)t + 0x178, __ATOMIC_ACQUIRE) & 1;
}

struct OptMatrix {
    f32 m[3][4];
    bool mValid;  // 0x30
};

// a world object the effect starts on, counted at +0x30
struct Anchor {
    u8 _00[0x30];
    s32 mRefCount;  // 0x30
};
void DestroyAnchor(Anchor* a) __asm__("Fn_71000FBF14");  // 0x71000FBF14

struct AnchorRef {
    Anchor* mPtr;
    explicit AnchorRef(Anchor* p) : mPtr(p) {
        if (mPtr)
            __atomic_add_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST);
    }
    ~AnchorRef() {
        if (mPtr && __atomic_sub_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            DestroyAnchor(mPtr);
    }
};

struct JobList {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void Start(EntityInfo* entity, StateContext* ctx, u32 one, AnchorRef* anchor, u32 one2, u32 zero,
                       OptMatrix* frame);  // +0x28
    virtual void Stop(s32 arg);                  // +0x30
    virtual void V38();
    virtual void V40();
    virtual void Update(StateContext* ctx, OptMatrix* frame);  // +0x48
    void* mOwner;        // 0x08
    u8 _10[0x28 - 0x10];
    s32 mCount;          // 0x28
    u8 _2C[4];
    JobHolder** mItems;  // 0x30

    void RunBusy() {
        if (s64 n = mCount) {
            for (JobHolder **it = mItems, **end = it + n; it != end; ++it) {
                JobTarget* t = (*it)->mTarget;
                if (Busy(t))
                    RunJobsOf(t);
            }
        }
    }
};
bool IsPlaying(JobList* jobs) __asm__("Fn_7100599028");  // 0x7100599028

// a curve with the range its value is clamped to or wrapped into
struct CurveParam {
    u8 _00[0x10];
    s32 mKeyCount;  // 0x10
    u8 _14[4];
    u8* mKeys;      // 0x18, 0x1C bytes each, the time first
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u8 _28[2];
    s8 mMode;       // 0x2A: 1 clamp, 2 wrap
    u8 _2B[5];

    f32 EndTime() const { return mKeyCount ? *(const f32*)(mKeys + (s64)(mKeyCount - 1) * 0x1C) : 0.0f; }
};
static_assert(sizeof(CurveParam) == 0x30);

struct Params {
    u8 _000[8];
    CurveParam mLength;     // 0x08
    CurveParam mWidth;      // 0x38
    CurveParam mStopWidth;  // 0x68
    u8 _098[0x1D0 - 0x98];
    f32 mRestartDistance;   // 0x1D0
    u8 _1D4[0x1DE - 0x1D4];
    bool mStopAtEnd;        // 0x1DE
    bool mAlongNormal;      // 0x1DF
};

struct OptNormal {
    f32 x, y, z;
    bool mValid;  // 0x0C
};

struct SlotRet {
    u32 mHandle;
    u8 _04[0x14];
};

struct Beam : CEntityComponent {
    u8 _028[8];
    Params* mParams;       // 0x30
    u8 _038[0x178 - 0x38];
    AudioVec3 mEffectPos;  // 0x178
    bool mHasEffectPos;    // 0x184
    u8 _185[0x200 - 0x185];
    JobList* mEffect;      // 0x200
    u8 _208[0x2B8 - 0x208];
    u32 mMainSlot;         // 0x2B8
    u8 _2BC[0x2E8 - 0x2BC];
    u8 mHitSound[0x18];    // 0x2E8
    bool mHasHitSound;     // 0x300
    u8 _301[7];
    u32 mHitSlot;          // 0x308
    s32 mState;            // 0x30C
    s32 mSoundState;       // 0x310
    f32 mTime;             // 0x314
    f32 mLength;           // 0x318
    f32 mHitLength;        // 0x31C, up to the hit
    f32 mWidth;            // 0x320
    bool mHitting;         // 0x324
    u8 _325[3];
    f32 mMaxLength;        // 0x328
    bool mCapLength;       // 0x32C
};
static_assert(__builtin_offsetof(Beam, mCapLength) == 0x32C);

f32 TraceBeam(Beam* self, StateContext* ctx, const u8* ref, OptMatrix* frame,
                     OptNormal* normal, f32 length, f32 width) __asm__("Fn_71003781D8");  // 0x71003781D8
SlotRet CreateSlot(EntityInfo* entity, u8* desc, u32 zero, f32 one) __asm__("Fn_71003789D0");
void SetSlotFrame(const u32* slot, u32 what, const OptMatrix* frame) __asm__("Fn_710005BED8");
void SetBeamSound(Beam* self, StateContext* ctx, s32 state) __asm__("fn_710037A454");
Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");

namespace {

inline f32 Sample(const CurveParam* c, f32 t) {
    f32 v = EvaluateCurveRaw(c, t, nullptr);
    switch (c->mMode) {
    case 1:
        v = c->mMin - v >= 0.0f ? c->mMin : v;
        v = v - c->mMax >= 0.0f ? c->mMax : v;
        break;
    case 2: {
        f32 lo = c->mMin, hi = c->mMax;
        f32 range = hi - lo;
        if (range <= 0.0f) {
            v = lo;
        } else if (v > hi + 1.1920929e-7f) {
            v -= range * (f32)((s32)((v - hi) / range) + 1);
        } else if (v < lo + -1.1920929e-7f) {
            s32 n = (s32)((v - lo) / range);
            v += range * (f32)((n < 0 ? -n : n) + 1);
        }
        break;
    }
    }
    return v;
}

inline void Fire(Beam* self, StateContext* ctx, u32 state, ConnectionArgs* args, SenderInfo* sender) {
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, ctx, conn, args, sender);
        }
    }
}

}  // namespace

void UpdateBeam(Beam* self, StateContext* ctx) __asm__("fn_71003777E4");

// 0x71003777E4
void UpdateBeam(Beam* self, StateContext* ctx) {
    switch (self->mState) {
    case kBeamRunning: {
        Params* p = self->mParams;
        self->mWidth = Sample(&p->mWidth, p->mWidth.EndTime());
        break;
    }
    case kBeamStarting: {
        Params* p = self->mParams;
        self->mWidth = Sample(&p->mWidth, self->mTime);
        break;
    }
    case kBeamStopping: {
        Params* p = self->mParams;
        self->mWidth = Sample(&p->mStopWidth, self->mTime);
        break;
    }
    case kBeamOff:
        self->mWidth = 0.0f;
        break;
    }
    switch (self->mState) {
    case kBeamRunning:
    case kBeamStopping: {
        Params* p = self->mParams;
        self->mLength = Sample(&p->mLength, p->mLength.EndTime());
        break;
    }
    case kBeamStarting: {
        Params* p = self->mParams;
        self->mLength = Sample(&p->mLength, self->mTime);
        break;
    }
    case kBeamOff:
        self->mLength = 0.0f;
        break;
    }
    if (self->mCapLength)
        self->mLength = self->mLength - self->mMaxLength >= 0.0f ? self->mMaxLength : self->mLength;

    f32 length = self->mLength;
    OptNormal normal;
    normal.mValid = false;
    OptMatrix frame;
    frame.mValid = false;
    if (!(__builtin_fabsf(length) < kLengthEps)) {
        self->mHitLength = TraceBeam(self, ctx, self->mEntity->ref, &frame, &normal, length, self->mWidth);
        if (frame.mValid) {
            if (JobList* jobs = self->mEffect) {
                Params* p = self->mParams;
                if (p->mRestartDistance > 0.0f && self->mHasEffectPos && IsPlaying(jobs)) {
                    p = self->mParams;
                    f32 dx = frame.m[0][3] - self->mEffectPos.x;
                    f32 dy = frame.m[1][3] - self->mEffectPos.y;
                    f32 dz = frame.m[2][3] - self->mEffectPos.z;
                    f32 r = p->mRestartDistance;
                    if (!(dx * dx + dy * dy + dz * dz < r * r)) {
                        self->mEffect->Stop(0);
                        p = self->mParams;
                        self->mHasEffectPos = false;
                    }
                }
                if (self->mState == kBeamStopping && p->mStopAtEnd) {
                    JobList* j = self->mEffect;
                    j->RunBusy();
                    if (j->mOwner) {
                        self->mEffect->Stop(0);
                        self->mHasEffectPos = false;
                    }
                } else {
                    OptMatrix at;
                    at.mValid = true;
                    memcpy(at.m, frame.m, sizeof(at.m));
                    if (p->mAlongNormal && normal.mValid &&
                        (normal.x != 0.0f || normal.y != 0.0f || normal.z != 0.0f)) {
                        AudioVec3 from = {at.m[0][3], at.m[1][3], at.m[2][3]};
                        AudioVec3 to = {normal.x + at.m[0][3], normal.y + at.m[1][3], normal.z + at.m[2][3]};
                        AudioVec3 up = {at.m[0][1], at.m[1][1], at.m[2][1]};
                        *(Matrix34*)at.m = LookAt(&from, &to, &up, 1.9073486e-06f);
                    }
                    JobList* j = self->mEffect;
                    j->RunBusy();
                    if (!j->mOwner) {
                        AnchorRef anchor(*(Anchor**)(*(u8**)((u8*)ctx + 0x6F0268) + 0x820));
                        self->mEffect->Start(self->mEntity, ctx, 1, &anchor, 1, 0, &at);
                    } else {
                        self->mEffect->Update(ctx, &at);
                        self->mEffectPos.x = at.m[0][3];
                        self->mEffectPos.y = at.m[1][3];
                        self->mEffectPos.z = at.m[2][3];
                        if (!self->mHasEffectPos)
                            self->mHasEffectPos = true;
                    }
                }
            }
            if (self->mHasHitSound) {
                SlotRet r;
                u32 slot = self->mHitSlot;
                if (!IsSlotPlayingInline(&slot)) {
                    new (&r) SlotRet(CreateSlot(self->mEntity, self->mHitSound, 0, 1.0f));
                    slot = r.mHandle;
                    self->mHitSlot = slot;
                }
                r.mHandle = slot;  // the copy the call gets, in the result's place as in the original
                SetSlotFrame(&r.mHandle, 3, &frame);
            }
            if (self->mSoundState == 1 && IsSlotPlayingInline(&self->mMainSlot)) {
            } else {
                self->mSoundState = 1;
                if (IsSlotPlayingInline(&self->mMainSlot))
                    FinishAudioSlot(&self->mMainSlot);
            }
            SenderInfo sender;
            sender.sender = self->mId;
            sender.valid = frame.mValid;
            if (frame.mValid)
                memcpy(sender.ref, frame.m, sizeof(sender.ref));
            if (!self->mHitting) {
                ConnectionArgs args;
                self->mHitting = true;
                Fire(self, ctx, 0x290E4E8E, &args, &sender);
            }
            ConnectionArgs args;
            Fire(self, ctx, 0x1BD630B4, &args, &sender);
            return;
        }
    }
    if (self->mHitting) {
        self->mHitting = false;
        SenderInfo sender;
        sender.sender = self->mId;
        sender.valid = true;
        memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
        ConnectionArgs args(ConnectionArgs::Direct{});
        Fire(self, ctx, 0x94EE8B98, &args, &sender);
    }
    self->mHitLength = self->mLength;
    if (JobList* j = self->mEffect) {
        j->RunBusy();
        if (j->mOwner) {
            self->mEffect->Stop(0);
            self->mHasEffectPos = false;
        }
    }
    if (self->mHasHitSound && self->mHitSlot != 0xFFFFFFFF)
        FinishAudioSlot(&self->mHitSlot);
    if (self->mState == kBeamStopping)
        return SetBeamSound(self, ctx, 2);
}
