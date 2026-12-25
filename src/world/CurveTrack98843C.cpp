// Advances an entity of kind 0xD8 along its track curve: the speed comes from a curve over the elapsed
// time (+0xAC) plus a base; the position (+0xA8) moves by speed * dt (dt from the world's clock unless
// the config keeps its own) and goes to the track (Fn_71001F88A0, with "reached the end" when past the
// track curve's length). With a live linked entity (kind 0xBD5EB6B5, type 0xF0240D23) the step counter
// (+0xA4 of +0xA0) is advanced (fn_7100988948) while the step curve lags behind the position curve, and
// the targets (+0xB8) get the blend. At the end of the track the owner is told (+0x48, virtual +0x10)
// and the targets are switched off. Names are guesses.
// Status M: hand-made states (tools/synth/CurveTrack98843C.py, equiv --real --no-step-in --native
// 0x7100FF0B78): REAL-EQUAL, 92 % / 92 % in 48 states; a broken time update, step loop and blend flag are caught.
#include <arm_neon.h>

#include "audio/Curve.h"
#include "world/FirstLinked.h"

void* CopyBytes98843C(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

struct LinkFilter98843C {
    const void* mVtbl;
};
extern const u8 gLinkFilterVtbl98843C[] __asm__("g_71017BDB50");  // 0x71017BDB50

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

struct TargetList0C3ED4;
struct World0C3ED4;
void ApplyBlendToTargets0C3ED4(TargetList0C3ED4* list, World0C3ED4* world, void* unused, void* ctx, f32 blend);

struct ActiveWorld43F518;
struct ActiveList43F518 {
    void SetActive(ActiveWorld43F518* world, void* unused, bool on);  // 0x710043F518
};

struct Config98843C {
    u8 _00[0x48];
    SoundCurve mTrack;   // 0x48
    SoundCurve mSpeed;   // 0x78
    SoundCurve _A8;
    SoundCurve mSteps;   // 0xD8
    u8 _108[0x130 - 0x108];
    f32 mBaseSpeed;      // 0x130
    u8 _134[0x141 - 0x134];
    bool mOwnClock;      // 0x141
};

struct Owner98843C {
    virtual void V00();
    virtual void V08();
    virtual void Finished(void* ctx, bool on);  // +0x10
};

struct Placement98843C {
    u8 _00[0x38];
    const u8* mMatrix;  // 0x38, 0x30 bytes
};

// handed to the targets
struct Blend98843C {
    u32 mId;           // 0x00
    u8 mMatrix[0x30];  // 0x04
    bool mValid;       // 0x34
};

struct Track98843C;
void Move98843C(Track98843C* track, bool atEnd, s32 one, const SoundCurve* curve, LinkWorldFL* world, f32 pos)
    __asm__("Fn_71001F88A0");

struct Self98843C : LinkEntityFL {
    Placement98843C* mPlacement;  // 0x20
    u8 _28[8];
    Config98843C* mConfig;  // 0x30
    u8 _38[8];
    u8 mOwnerCtx[8];        // 0x40
    Owner98843C* mOwnerObj;  // 0x48
    u8 _50[0xA0 - 0x50];
    s32 mStepCount;  // 0xA0
    s32 mStep;       // 0xA4
    f32 mPos;        // 0xA8
    f32 mTime;       // 0xAC
    Track98843C* mTrack;  // 0xB0
    u8 mTargets[0xD8];    // 0xB8
    bool mActive;         // 0x190
};

struct Clock98843C {
    u8 _00[4];
    f32 mDt;  // 0x04
};

void NextStep98843C(Self98843C* self, LinkWorldFL* world) __asm__("fn_7100988948");

void Update98843C(Self98843C* self, LinkWorldFL* world, f32 dt) __asm__("fn_710098843C");

// 0x710098843C
void Update98843C(Self98843C* self, LinkWorldFL* world, f32 dt) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    Config98843C* cfg = self->mConfig;
    if (!cfg->mOwnClock)
        dt = (*(Clock98843C**)((u8*)world + 0x6F02E0))->mDt;
    f32 step = dt * (cfg->mBaseSpeed + cfg->mSpeed.Evaluate(self->mTime, nullptr));
    self->mTime = dt + self->mTime;
    if (!(step > 0.0f))
        return;
    f32 pos = step + self->mPos;
    self->mPos = pos;
    const SoundCurve* track = &self->mConfig->mTrack;
    f32 length = 0.0f;
    if (u32 n = track->mCount) {
        const CurveKey* keys = (const CurveKey*)track->mKeys;
        length = keys[(s32)(n - 1)].x - keys[0].x;
    }
    Move98843C(self->mTrack, pos >= length, 1, track, world, pos);

    LinkQueryFL q;
    LinkIterFL it;
    LinkFilter98843C filter;
    filter.mVtbl = gLinkFilterVtbl98843C;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = 0xBD5EB6B5;
    q.mUnk28 = 0;
    q.mType = 0xF0240D23;
    q.mFilter = (u64)&filter;
    LinkListFL* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count != 0) {
        AdvanceLinkFL(&q, &it, it.mEnd, &it.mState);
        u32 handle;
        LinkEntityFL* e;
        if (it.mCur != it.mEnd && (handle = it.mState.mHandle) != 0xFFFFFFFF &&
            (e = world->mSlots[handle & 0x1FFFF].mObject) && e->mId == handle && (e->mFlags & 6) == 2 &&
            e->GetTypeId() == 0xF0240D23) {
            f32 goal = self->mConfig->mTrack.Evaluate(self->mPos, nullptr);
            float32x2_t inv = vrecpe_f32(vset_lane_f32((f32)self->mStepCount, vdup_n_f32(1.0f), 0));
            f32 cur = self->mConfig->mSteps.Evaluate((f32)self->mStep * vget_lane_f32(inv, 0), nullptr);
            while (cur < goal && self->mStep < self->mStepCount) {
                NextStep98843C(self, world);
                cur = EvaluateCurveAt(&self->mConfig->mSteps, vget_lane_f32(inv, 0) * (f32)self->mStep, nullptr);
            }
            if (*(s32*)self->mTargets != 0) {
                Blend98843C blend;
                blend.mId = self->mId;
                CopyBytes98843C(blend.mMatrix, self->mPlacement->mMatrix, sizeof(blend.mMatrix));
                blend.mValid = true;
                ApplyBlendToTargets0C3ED4((TargetList0C3ED4*)self->mTargets, (World0C3ED4*)world, self, &blend,
                                          goal);
            }
        }
    }
    if (pos >= length) {
        if (self->mOwnerObj)
            self->mOwnerObj->Finished(self->mOwnerCtx, false);
        ((ActiveList43F518*)self->mTargets)->SetActive((ActiveWorld43F518*)world, self, false);
        self->mActive = false;
    }
}
