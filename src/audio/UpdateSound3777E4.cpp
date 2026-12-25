// build-flags: -fno-builtin-memcpy
// Per-frame update of a sound component: by its state (+0x30C: 0 running, 1 starting, 2 stopping, 3 off) the
// parameters' curves give the volume (+0x318, curve A, capped at +0x328 when +0x32C) and the second value (+0x320,
// curve B, or C while stopping), at the state's time (+0x314) or at the end of the curve; each curve is clamped
// to or wrapped into its range. When there is a volume, Fn_71003781D8 places the sound: with a transform the job
// list (+0x200) is updated or started (the frame turned toward the offset Fn_71003781D8 gives when the
// parameters ask for it, the sound stopped beyond the parameters' radius), the audio slot +0x308 follows the
// transform, the slot +0x2B8 is finished once, and the connections of 0x290E4E8E (once) and 0x1BD630B4 fire.
// Without one the connections of 0x94EE8B98 fire once, the jobs are stopped and the slot +0x308 finished; a
// stopping sound then moves on (SetSoundState37A454). Names are guesses.
// Status M: equiv --real --no-step-in over tools/synth/UpdateSound3777E4.py with the stack buffers compared up to
// the 12-byte vectors (POINTEE / MP4_EQUIV_POINTEE_SAME = 12; past them only frame leftovers differ): REAL-EQUAL in
// 80 states, 97 % / 97 % covered; 22 of 24 mutants caught. Generated inputs: 0 different at 96 %. 0xA54 vs 0x9F4 bytes.
#include "audio/AudioVec.h"
#include "math/Transform.h"
#include "ui/Component.h"

extern const f32 kVolumeEps3777E4 __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20

class JobTarget22F6C0;
u32 RunJobsOf22F6C0(JobTarget22F6C0* target);  // 0x710022F6C0

struct JobHolder3777E4 {
    JobTarget22F6C0* mTarget;
};

static inline bool Busy3777E4(JobTarget22F6C0* t) {
    return __atomic_load_n((u8*)t + 0x178, __ATOMIC_ACQUIRE) & 1;
}

struct OptMatrix3777E4 {
    f32 m[3][4];
    bool mValid;  // 0x30
};

// a world object the sound starts on, counted at +0x30
struct Anchor3777E4 {
    u8 _00[0x30];
    s32 mRefCount;  // 0x30
};
void DestroyAnchor3777E4(Anchor3777E4* a) __asm__("Fn_71000FBF14");  // 0x71000FBF14

struct AnchorRef3777E4 {
    Anchor3777E4* mPtr;
    explicit AnchorRef3777E4(Anchor3777E4* p) : mPtr(p) {
        if (mPtr)
            __atomic_add_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST);
    }
    ~AnchorRef3777E4() {
        if (mPtr && __atomic_sub_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            DestroyAnchor3777E4(mPtr);
    }
};

struct JobList3777E4 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void Start(EntityInfo* entity, StateContext* ctx, u32 one, AnchorRef3777E4* anchor, u32 one2, u32 zero,
                       OptMatrix3777E4* frame);  // +0x28
    virtual void Stop(s32 arg);                  // +0x30
    virtual void V38();
    virtual void V40();
    virtual void Update(StateContext* ctx, OptMatrix3777E4* frame);  // +0x48
    void* mOwner;                // 0x08
    u8 _10[0x28 - 0x10];
    s32 mCount;                  // 0x28
    u8 _2C[4];
    JobHolder3777E4** mItems;    // 0x30

    void RunBusy() {
        if (s64 n = mCount) {
            for (JobHolder3777E4 **it = mItems, **end = it + n; it != end; ++it) {
                JobTarget22F6C0* t = (*it)->mTarget;
                if (Busy3777E4(t))
                    RunJobsOf22F6C0(t);
            }
        }
    }
};
bool IsPlaying599028(JobList3777E4* jobs) __asm__("Fn_7100599028");  // 0x7100599028

// a curve with the range its value is clamped to or wrapped into
struct CurveParam3777E4 {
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
static_assert(sizeof(CurveParam3777E4) == 0x30);

struct Params3777E4 {
    u8 _000[8];
    CurveParam3777E4 mVolume;  // 0x08
    CurveParam3777E4 mStart;   // 0x38
    CurveParam3777E4 mStop;    // 0x68
    u8 _098[0x1D0 - 0x98];
    f32 mRadius;   // 0x1D0
    u8 _1D4[0x1DE - 0x1D4];
    bool mStopAtEnd;  // 0x1DE
    bool mAim;        // 0x1DF
};

struct OptVec3_3777E4 {
    f32 x, y, z;
    bool mValid;  // 0x0C
};

struct SlotHead3777E4 {
    u32 mId;  // 0x00
    u8 _04[0x5A - 4];
    u16 mFlags;  // 0x5A, bit 4: finished
    u8 _5C[0x3B8 - 0x5C];
};
extern SlotHead3777E4 gSlots3777E4[] __asm__("gAudioSlots");  // 0x7101833120

struct SlotRet3789D0 {
    u32 mHandle;
    u8 _04[0x14];
};

struct Sound3777E4 : CEntityComponent {
    u8 _028[8];
    Params3777E4* mParams;  // 0x30
    u8 _038[0x178 - 0x38];
    AudioVec3 mPos;  // 0x178
    bool mHasPos;    // 0x184
    u8 _185[0x200 - 0x185];
    JobList3777E4* mJobs;  // 0x200
    u8 _208[0x2B8 - 0x208];
    u32 mStartSlot;  // 0x2B8
    u8 _2BC[0x2E8 - 0x2BC];
    u8 mSlotDesc[0x18];  // 0x2E8
    bool mUseSlot;   // 0x300
    u8 _301[7];
    u32 mSlot;       // 0x308
    s32 mState;      // 0x30C
    s32 mStartState;  // 0x310
    f32 mTime;       // 0x314
    f32 mVolume;     // 0x318
    f32 mOut;        // 0x31C
    f32 mValue;      // 0x320
    bool mPlaying;   // 0x324
    u8 _325[3];
    f32 mMaxVolume;  // 0x328
    bool mCapVolume;  // 0x32C
};
static_assert(__builtin_offsetof(Sound3777E4, mCapVolume) == 0x32C);

f32 PlaceSound3781D8(Sound3777E4* self, StateContext* ctx, const u8* ref, OptMatrix3777E4* frame,
                     OptVec3_3777E4* aim, f32 volume, f32 value) __asm__("Fn_71003781D8");  // 0x71003781D8
SlotRet3789D0 CreateSlot3789D0(EntityInfo* entity, u8* desc, u32 zero, f32 one) __asm__("Fn_71003789D0");
void SetSlotFrame5BED8(const u32* slot, u32 what, const OptMatrix3777E4* frame) __asm__("Fn_710005BED8");
void FinishAudioSlot(const u32* handle);  // 0x71000A3E40
void SetSoundState37A454(Sound3777E4* self, StateContext* ctx, s32 state) __asm__("fn_710037A454");
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength);

namespace {

inline f32 Sample(const CurveParam3777E4* c, f32 t) {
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

inline bool SlotActive(u32 h) {
    if (h == 0xFFFFFFFF)
        return false;
    const SlotHead3777E4& s = gSlots3777E4[h & 0x7F];
    return s.mId == h && !(s.mFlags & 0x10);
}

inline void Fire(Sound3777E4* self, StateContext* ctx, u32 state, ConnectionArgs* args, SenderInfo* sender) {
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, ctx, conn, args, sender);
        }
    }
}

}  // namespace

void UpdateSound3777E4(Sound3777E4* self, StateContext* ctx) __asm__("fn_71003777E4");

// 0x71003777E4
void UpdateSound3777E4(Sound3777E4* self, StateContext* ctx) {
    switch (self->mState) {
    case 1: {
        Params3777E4* p = self->mParams;
        self->mValue = Sample(&p->mStart, p->mStart.EndTime());
        break;
    }
    case 0: {
        Params3777E4* p = self->mParams;
        self->mValue = Sample(&p->mStart, self->mTime);
        break;
    }
    case 2: {
        Params3777E4* p = self->mParams;
        self->mValue = Sample(&p->mStop, self->mTime);
        break;
    }
    case 3:
        self->mValue = 0.0f;
        break;
    }
    switch (self->mState) {
    case 1:
    case 2: {
        Params3777E4* p = self->mParams;
        self->mVolume = Sample(&p->mVolume, p->mVolume.EndTime());
        break;
    }
    case 0: {
        Params3777E4* p = self->mParams;
        self->mVolume = Sample(&p->mVolume, self->mTime);
        break;
    }
    case 3:
        self->mVolume = 0.0f;
        break;
    }
    if (self->mCapVolume)
        self->mVolume = self->mVolume - self->mMaxVolume >= 0.0f ? self->mMaxVolume : self->mVolume;

    f32 volume = self->mVolume;
    OptVec3_3777E4 aim;
    aim.mValid = false;
    OptMatrix3777E4 frame;
    frame.mValid = false;
    if (!(__builtin_fabsf(volume) < kVolumeEps3777E4)) {
        self->mOut = PlaceSound3781D8(self, ctx, self->mEntity->ref, &frame, &aim, volume, self->mValue);
        if (frame.mValid) {
            if (JobList3777E4* jobs = self->mJobs) {
                Params3777E4* p = self->mParams;
                if (p->mRadius > 0.0f && self->mHasPos && IsPlaying599028(jobs)) {
                    p = self->mParams;
                    f32 dx = frame.m[0][3] - self->mPos.x;
                    f32 dy = frame.m[1][3] - self->mPos.y;
                    f32 dz = frame.m[2][3] - self->mPos.z;
                    f32 r = p->mRadius;
                    if (!(dx * dx + dy * dy + dz * dz < r * r)) {
                        self->mJobs->Stop(0);
                        p = self->mParams;
                        self->mHasPos = false;
                    }
                }
                if (self->mState == 2 && p->mStopAtEnd) {
                    JobList3777E4* j = self->mJobs;
                    j->RunBusy();
                    if (j->mOwner) {
                        self->mJobs->Stop(0);
                        self->mHasPos = false;
                    }
                } else {
                    OptMatrix3777E4 at;
                    at.mValid = true;
                    memcpy(at.m, frame.m, sizeof(at.m));
                    if (p->mAim && aim.mValid && (aim.x != 0.0f || aim.y != 0.0f || aim.z != 0.0f)) {
                        AudioVec3 from = {at.m[0][3], at.m[1][3], at.m[2][3]};
                        AudioVec3 to = {aim.x + at.m[0][3], aim.y + at.m[1][3], aim.z + at.m[2][3]};
                        AudioVec3 up = {at.m[0][1], at.m[1][1], at.m[2][1]};
                        *(Matrix34*)at.m = LookAt12CDEC(&from, &to, &up, 1.9073486e-06f);
                    }
                    JobList3777E4* j = self->mJobs;
                    j->RunBusy();
                    if (!j->mOwner) {
                        AnchorRef3777E4 anchor(*(Anchor3777E4**)(*(u8**)((u8*)ctx + 0x6F0268) + 0x820));
                        self->mJobs->Start(self->mEntity, ctx, 1, &anchor, 1, 0, &at);
                    } else {
                        self->mJobs->Update(ctx, &at);
                        self->mPos.x = at.m[0][3];
                        self->mPos.y = at.m[1][3];
                        self->mPos.z = at.m[2][3];
                        if (!self->mHasPos)
                            self->mHasPos = true;
                    }
                }
            }
            if (self->mUseSlot) {
                SlotRet3789D0 r;
                u32 slot = self->mSlot;
                if (!SlotActive(slot)) {
                    new (&r) SlotRet3789D0(CreateSlot3789D0(self->mEntity, self->mSlotDesc, 0, 1.0f));
                    slot = r.mHandle;
                    self->mSlot = slot;
                }
                r.mHandle = slot;  // the copy the call gets, in the result's place as in the original
                SetSlotFrame5BED8(&r.mHandle, 3, &frame);
            }
            if (self->mStartState == 1 && SlotActive(self->mStartSlot)) {
            } else {
                self->mStartState = 1;
                if (SlotActive(self->mStartSlot))
                    FinishAudioSlot(&self->mStartSlot);
            }
            SenderInfo sender;
            sender.sender = self->mId;
            sender.valid = frame.mValid;
            if (frame.mValid)
                memcpy(sender.ref, frame.m, sizeof(sender.ref));
            if (!self->mPlaying) {
                ConnectionArgs args;
                self->mPlaying = true;
                Fire(self, ctx, 0x290E4E8E, &args, &sender);
            }
            ConnectionArgs args;
            Fire(self, ctx, 0x1BD630B4, &args, &sender);
            return;
        }
    }
    if (self->mPlaying) {
        self->mPlaying = false;
        SenderInfo sender;
        sender.sender = self->mId;
        sender.valid = true;
        memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
        ConnectionArgs args(ConnectionArgs::Direct{});
        Fire(self, ctx, 0x94EE8B98, &args, &sender);
    }
    self->mOut = self->mVolume;
    if (JobList3777E4* j = self->mJobs) {
        j->RunBusy();
        if (j->mOwner) {
            self->mJobs->Stop(0);
            self->mHasPos = false;
        }
    }
    if (self->mUseSlot && self->mSlot != 0xFFFFFFFF)
        FinishAudioSlot(&self->mSlot);
    if (self->mState == 2)
        return SetSoundState37A454(self, ctx, 2);
}
