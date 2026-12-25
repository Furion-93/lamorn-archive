// One update of a pose blend: among the listed entities of type 0x84FB5798 (alive, flag +0x38 set) the
// last one that Fn_710038DAAC accepts and the last one it rejects are looked up; when both resolve
// (Fn_710019D440), their poses (Fn_710019D7BC) are blended by the rejected one's weight (+0x3C) into a
// local pose (Fn_710038DC50), which then replaces the given source pose. While the time is before the
// curve's last key, it advances by dt (through the controller at +0x20 when there is one) and the
// curve value (clamped or wrapped) blends the source into the output's first pose, which goes to its
// second one; otherwise the source is copied there. The output's done flag (+0x360) is set when the
// time reached the end and no blend was made. Names are guesses.
// Status M: equiv REAL-EQUAL --no-step-in (94 % / 94 %, tools/synth/BlendPose38D6A0.py, 12 states; broken
// weight, time step and copy size caught). ~245 lines differ: the handle loop's latch is placed on top and
// the registers differ from there.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "res/AppResources.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Vec4f38D6A0 {
    f32 x, y, z, w;
};
extern const Vec4f38D6A0 kVec38D6A0 __asm__("g_71013D0A2C");  // 0x71013D0A2C

// a resource handle and a word
struct Res38D6A0 {
    AppResUnk90 mRes;  // 0x00
    u64 mUnk10;        // 0x10
};

struct OptRes38D6A0 {
    OptRes38D6A0() : mHas(false) {}
    ~OptRes38D6A0() {
        if (mHas)
            mValue.mRes.~AppResUnk90();
    }
    union {
        Res38D6A0 mValue;
    };
    bool mHas;  // 0x18
};

// the two optional handles of a pose; copy-assigned out of line
struct PoseRes38D6A0 {
    OptRes38D6A0 mA;  // 0x00
    OptRes38D6A0 mB;  // 0x20
};
void AssignPoseRes38D6A0(PoseRes38D6A0* dst, const PoseRes38D6A0* src) __asm__("_Z10Init1D90C8P9Obj1D90C8Ph");

void FillBytes38D6A0(void* dst, int value, size_t size) __asm__("memset");

// 0x100 bytes cleared through memset
struct Zero38D6A0 {
    Zero38D6A0() { FillBytes38D6A0(mData, 0, sizeof(mData)); }
    u8 mData[0x100];
};

struct PoseData38D6A0 {
    u64 mUnk00 = 0;
    u64 mUnk08 = 0;
    u64 mUnk10 = 0;
    f32 mUnk18 = 1.0f;
    u32 mUnk1C = 0;
    u32 mUnk20 = 0;
    f32 mUnk24 = 65535.0f;
    u64 mUnk28 = 0;
    u64 mUnk30 = 0;
    u64 mUnk38 = 0;
    Vec4f38D6A0 mUnk40 = kVec38D6A0;
    Vec4f38D6A0 mUnk50 = kVec38D6A0;
    u8 mUnk60 = 0;
    u8 _61[3];
    Zero38D6A0 mUnk64;
    f32 mUnk164 = 1.0f;
    f32 mUnk168 = 1.0f;
};
OFFSET_ASSERT(PoseData38D6A0, mUnk164, 0x164);
static_assert(sizeof(PoseData38D6A0) == 0x170, "pose data");

struct Pose38D6A0 {
    PoseData38D6A0 mData;  // 0x000, 0x16C bytes used
    PoseRes38D6A0 mRes;    // 0x170
};
static_assert(sizeof(Pose38D6A0) == 0x1B0, "pose");

struct OptPose38D6A0 {
    OptPose38D6A0() : mHas(false) {}
    ~OptPose38D6A0() {
        if (mHas)
            mValue.~Pose38D6A0();
    }
    union {
        Pose38D6A0 mValue;
    };
    bool mHas;  // 0x1B0
};

struct Out38D6A0 {
    Pose38D6A0 mFrom;  // 0x000
    Pose38D6A0 mTo;    // 0x1B0
    bool mDone;        // 0x360
};

struct HandleList38D6A0 {
    s32 mCount;
    u32* mData;  // 0x08
};

struct HandleSpan38D6A0 {
    const u32* mData;
    s64 mCount;
};

// an entity (EntityBase) with a blend flag and weight
struct Blendee38D6A0 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 _1C[0x38 - 0x1C];
    u8 mEnabled;  // 0x38
    f32 mWeight;  // 0x3C
};

struct Anim38D6A0 {
    u8 _00[0x18];
    SoundCurve mCurve;  // 0x18
};

struct Ctl38D6A0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual f32 Step(EntityWorld* world, f32 dt);  // +0x18
};

struct Self38D6A0 {
    u8 _00[0x8];
    Anim38D6A0* mAnim;  // 0x08
    u8 _10[0x10];
    Ctl38D6A0* mCtl;    // 0x20
    f32 mTime;          // 0x28
};

bool Accepts38D6A0(Blendee38D6A0* e) __asm__("Fn_710038DAAC");
void* Resolve38D6A0(Blendee38D6A0* e, EntityWorld* world) __asm__("Fn_710019D440");
Pose38D6A0 PoseOf38D6A0(void* r) __asm__("Fn_710019D7BC");
void BlendPoses38D6A0(EntityWorld* world, const Pose38D6A0* a, const Pose38D6A0* b, const HandleSpan38D6A0* ids,
                      Pose38D6A0* out, f32 t) __asm__("Fn_710038DC50");

void BlendPose38D6A0(Self38D6A0* self, EntityWorld* world, const Pose38D6A0* src, Out38D6A0* out,
                     const HandleList38D6A0* list, f32 dt) __asm__("fn_710038D6A0");

// 0x710038D6A0
void BlendPose38D6A0(Self38D6A0* self, EntityWorld* world, const Pose38D6A0* src, Out38D6A0* out,
                     const HandleList38D6A0* list, f32 dt) {
    Blendee38D6A0* rejected = nullptr;
    Blendee38D6A0* accepted = nullptr;
    s32 n = list->mCount;
    if (n != 0) {
        const u32* h = list->mData;
        const u32* end = h + n;
        do {
            Blendee38D6A0* e = (Blendee38D6A0*)FindTypedEntityOnceIn(world->mEntries, *h, 0x84FB5798);
            if (e && e->mEnabled) {
                if (Accepts38D6A0(e))
                    accepted = e;
                else
                    rejected = e;
            }
        } while (++h != end);
    }
    OptPose38D6A0 blend;
    if (rejected && accepted) {
        void* ra = Resolve38D6A0(rejected, world);
        void* rb = Resolve38D6A0(accepted, world);
        if (!ra || !rb)
            return;
        Pose38D6A0 pb = PoseOf38D6A0(rb);
        Pose38D6A0 pa = PoseOf38D6A0(ra);
        u32 ids[2] = {rejected->mHandle, accepted->mHandle};
        f32 w = rejected->mWeight;
        blend.mHas = true;
        new (&blend.mValue) Pose38D6A0();
        HandleSpan38D6A0 span = {ids, 2};
        BlendPoses38D6A0(world, &pb, &pa, &span, &blend.mValue, w);
    }
    if (blend.mHas)
        src = &blend.mValue;
    Anim38D6A0* anim = self->mAnim;
    f32 end = anim->mCurve.mCount ? ((CurveKey*)anim->mCurve.mKeys)[(s32)(anim->mCurve.mCount - 1)].x : 0.0f;
    if (!(self->mTime < end)) {
        __builtin_memcpy(&out->mTo.mData, &src->mData, 0x16C);
        AssignPoseRes38D6A0(&out->mTo.mRes, &src->mRes);
    } else {
        if (self->mCtl)
            dt = self->mCtl->Step(world, dt);
        self->mTime = self->mTime + dt;
        f32 v = self->mAnim->mCurve.Evaluate(self->mTime, nullptr);
        HandleSpan38D6A0 span = {list->mData, list->mCount};
        BlendPoses38D6A0(world, src, &out->mFrom, &span, &out->mTo, v);
    }
    out->mDone = self->mTime >= end && !blend.mHas;
}
