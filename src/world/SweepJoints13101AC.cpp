// Sweeps a capsule (a segment with a radius, a4) through the joints of a posed object: with the three
// related objects alive (+0xC0 kind 0x7240E1B9, the pose; +0xC4 kind 0x3E653482, the receiver; +0xD0 kind
// 0xA45DBE95, optional, whose joints with an entry of their own are skipped), the pose's box query collects
// the joints near the capsule's box (grown downward by the configured height above a3's radius). Each
// joint's capsule (a3 placed by the joint matrix) is tested against the segment (Init33940); joints that are
// not active yet are collected (up to 100), active ones get their value updated from Fn_7101310D1C. The
// collected joints go to the receiver in a message (Init7211B8). Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/SweepJoints13101AC.py,
// equiv --real --no-step-in --native <the three GetTypeId functions>,0x710122CFE4 --max-calls 400):
// REAL-EQUAL, 95 % / 93 % (not covered: a non-finite axis, more than 100 joints, handles on the heap); wrong
// box, value, time and owner tests are caught (mostly weakly: close floats, stack arguments of stubs); the
// message word at +0x90 (past what equiv compares of the stubbed Send) is not checked.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "util/Heap.h"

struct Vec3f13101AC {
    f32 x, y, z;
};

struct Mtx13101AC {
    f32 m[12];
};
extern const Mtx13101AC kIdentity13101AC __asm__("g_71013C0168");  // 0x71013C0168
extern const f32 kMinLength2_13101AC __asm__("g_71013BE960");     // 0x71013BE960
extern const u32 kParamDefault;                                    // 0x71013CE3C0

// a segment (two points) with a radius
struct Segment13101AC {
    Vec3f13101AC mA;  // 0x00
    Vec3f13101AC mB;  // 0x0C
    f32 mRadius;      // 0x18
};

// a joint shape in joint space: a centre, an axis, a half length, a radius
struct JointShape13101AC {
    Vec3f13101AC mCentre;  // 0x00
    Vec3f13101AC mAxis;    // 0x0C
    f32 mHalfLength;       // 0x18
    f32 mRadius;           // 0x1C
};

struct Capsule13101AC {
    Vec3f13101AC mCentre;  // 0x00
    Vec3f13101AC mAxis;    // 0x0C
    f32 mHalfLength;       // 0x18
    f32 mRadius;           // 0x1C
};

struct Box13101AC {
    Vec3f13101AC mMin, mMax;
};

struct JointList13101AC {
    s32 mCount;
    u16 mJoints[100];
};

struct CollectedJoints13101AC {
    s32 mCount;          // 0x00
    u16 mJoints[100];    // 0x04
    bool mValid;         // 0xCC
};

// what Init33940 fills in
struct Contact13101AC {
    u8 _00[0x50];
};

// handles, 25 inline
struct HandleSet13101AC {
    s32 mCount;          // 0x00
    bool mOnHeap;        // 0x04
    s32 mInlineCount;    // 0x08
    u32 mInline[25];     // 0x0C
    s32 mHeapCount;      // 0x70
    s32 mHeapCap;        // 0x74
    u32* mHeap;          // 0x78
    u32* mData;          // 0x80
    u64 mUnk88;          // 0x88
};

struct Message13101AC {
    u32 mKind;                   // 0x00
    u32 mParam;                  // 0x04
    HandleSet13101AC mHandles;   // 0x08
};

struct Pose13101AC {
    u8 _000[0xC0];
    u8 mQuery[0xD0];             // 0xC0
    u32 mJointCount;             // 0x190
    u8 _194[0x1B8 - 0x194];
    Mtx13101AC* mJoints;         // 0x1B8
};

struct Owner13101AC {
    u8 _000[0xC8];
    s32* mEntries;  // 0xC8, -1: none
};

struct Value13101AC {
    f32 mValue;
    u8 _04[0x18];
};
struct Curve13101AC {
    u8 _00[0x10];
    s32 mCount;            // 0x10
    u8 _14[4];
    Value13101AC* mValues; // 0x18
};
struct Config13101AC {
    u8 _000[0x3C0];
    Curve13101AC mCurveA;  // 0x3C0
    u8 _3E0[0x420 - 0x3E0];
    Curve13101AC mCurveB;  // 0x420
    u8 _440[0x450 - 0x440];
    f32 mHeight;           // 0x450
    u8 _454[4];
    f32 mResetTime;        // 0x458
};

struct Self13101AC {
    u8 _000[0x20];
    u32* mParam;           // 0x20 (the value at +0x18)
    u8 _028[8];
    Config13101AC* mConfig;  // 0x30
    u8 _038[0xC0 - 0x38];
    u32 mPose;             // 0xC0
    u32 mReceiver;         // 0xC4
    u8 _0C8[8];
    u32 mOwner;            // 0xD0
    u8 _0D4[0xE0 - 0xD4];
    f32* mValues;          // 0xE0
    u8 _0E8[0x100 - 0xE8];
    f32* mTimes;           // 0x100
    u8 _108[8];
    u8* mUseCurveB;        // 0x110
};

struct Sender13101AC {
    virtual void V00();
    u8 _08[0x10];
    u32 mKind;  // 0x18
};
struct Source13101AC {
    u8 _000[0x140];
    u32 mHandle;  // 0x140
};
struct Settings13101AC {
    u8 _000[0x3DC];
    f32 mCount;  // 0x3DC
};

struct Hit13101AC {
    f32 mValue;
    u32 mHit;
};

void QueryBox13101AC(void* query, EntityWorld* world, JointList13101AC* out, const Box13101AC* box)
    __asm__("Fn_7100425810");
bool Contact13101AC_(Capsule13101AC** joint, const Segment13101AC** seg, Contact13101AC* out, u8* flag,
                     const Vec3f13101AC* dir) __asm__("_Z9Init33940P8Obj33940PhS1_mS1_");
Hit13101AC Hit13101AC_(Self13101AC* self, const Capsule13101AC* joint, const Segment13101AC* seg)
    __asm__("Fn_7101310D1C");
void PushHandle13101AC(HandleSet13101AC* set, const u32* handle) __asm__("Fn_7100264778");
void Send13101AC(EntityBase* receiver, EntityWorld* world, Message13101AC* msg, Settings13101AC* settings,
                 CollectedJoints13101AC* joints, s32 count) __asm__("_Z10Init7211B8P9Obj7211B8mPhmS1_mf");

static inline EntityBase* Live13101AC(EntityWorld* world, u32 h, u32 type) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        return nullptr;
    return e;
}

static inline bool Finite13101AC(f32 v) {
    return (0x7F800000 & ~__builtin_bit_cast(u32, v)) != 0;
}

// v / |v| (rsqrt estimate and two Newton steps, as the original)
static inline Vec3f13101AC Normalize13101AC(f32 x, f32 y, f32 z) {
    float32x2_t xy = {x, y};
    float32x2_t z0 = {z, 0.0f};
    float32x2_t s = vadd_f32(vmul_f32(z0, z0), vmul_f32(xy, xy));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    float32x4_t v = vcombine_f32(xy, z0);
    float32x4_t r = vmulxq_lane_f32(v, e, 0);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}

void SweepJoints13101AC(Self13101AC* self, EntityWorld* world, Sender13101AC* sender, const JointShape13101AC* shape,
                        const Segment13101AC* seg) __asm__("fn_71013101AC");

// 0x71013101AC
void SweepJoints13101AC(Self13101AC* self, EntityWorld* world, Sender13101AC* sender, const JointShape13101AC* shape,
                        const Segment13101AC* seg) {
    Pose13101AC* pose = (Pose13101AC*)Live13101AC(world, self->mPose, 0x7240E1B9);
    EntityBase* receiver = Live13101AC(world, self->mReceiver, 0x3E653482);
    Owner13101AC* owner = (Owner13101AC*)Live13101AC(world, self->mOwner, 0xA45DBE95);
    if (!pose || !receiver)
        return;
    // the segment's box, grown downward by the height left above the joint radius
    f32 r = seg->mRadius;
    float32x4_t lo0 = {seg->mA.x - r, seg->mA.y - r, seg->mA.z - r, 0.0f};
    float32x4_t hi0 = {r + seg->mA.x, r + seg->mA.y, r + seg->mA.z, 0.0f};
    float32x4_t lo1 = {seg->mB.x - r, seg->mB.y - r, seg->mB.z - r, 0.0f};
    float32x4_t hi1 = {r + seg->mB.x, r + seg->mB.y, r + seg->mB.z, 0.0f};
    float32x4_t lo = vminq_f32(vminq_f32(lo0, lo1), hi1);
    float32x4_t hi = vmaxq_f32(vmaxq_f32(hi0, lo1), hi1);
    f32 d = self->mConfig->mHeight - shape->mRadius;
    f32 g = 0.0f - d >= 0.0f ? 0.0f : d;
    f32 g0 = g * 0.0f;
    Box13101AC box;
    box.mMin.x = g0 + vgetq_lane_f32(lo, 0);
    box.mMin.y = vgetq_lane_f32(lo, 1) - g;
    box.mMin.z = vgetq_lane_f32(lo, 2) + g0;
    box.mMax = {vgetq_lane_f32(hi, 0), vgetq_lane_f32(hi, 1), vgetq_lane_f32(hi, 2)};
    JointList13101AC near;
    near.mCount = 0;
    QueryBox13101AC(pose->mQuery, world, &near, &box);
    CollectedJoints13101AC collected;
    collected.mCount = 0;
    collected.mValid = true;
    if (near.mCount == 0)
        return;
    for (s32 k = 0; k < near.mCount; k++) {
        u16 j = near.mJoints[k];
        if (owner && owner->mEntries[j] != -1)
            continue;
        const Mtx13101AC* m = (s32)pose->mJointCount > (s32)j ? &pose->mJoints[j] : &kIdentity13101AC;
        // the joint capsule: its centre and axis placed by the joint matrix
        Vec3f13101AC axis = {0.0f, 0.0f, 0.0f};
        f32 ax0 = shape->mAxis.y * m->m[1];
        f32 ax = __builtin_elementwise_fma(shape->mAxis.z, m->m[2], __builtin_elementwise_fma(shape->mAxis.x, m->m[0], ax0));
        if (Finite13101AC(ax)) {
            f32 ay0 = shape->mAxis.y * m->m[5];
            f32 ay = __builtin_elementwise_fma(shape->mAxis.z, m->m[6], __builtin_elementwise_fma(shape->mAxis.x, m->m[4], ay0));
            if (Finite13101AC(ay)) {
                f32 az0 = shape->mAxis.y * m->m[9];
                f32 az = __builtin_elementwise_fma(shape->mAxis.z, m->m[10], __builtin_elementwise_fma(shape->mAxis.x, m->m[8], az0));
                if (Finite13101AC(az)) {
                    f32 l0 = ay * ay;
                    f32 l = __builtin_elementwise_fma(az, az, __builtin_elementwise_fma(ax, ax, l0));
                    if (!(l < kMinLength2_13101AC))
                        axis = Normalize13101AC(ax, ay, az);
                }
            }
        }
        Capsule13101AC cap;
        cap.mAxis = axis;
        const Vec3f13101AC& c = shape->mCentre;
        cap.mCentre.x = m->m[3] + __builtin_elementwise_fma(m->m[2], c.z, __builtin_elementwise_fma(m->m[1], c.y, m->m[0] * c.x));
        cap.mCentre.y = m->m[7] + __builtin_elementwise_fma(m->m[6], c.z, __builtin_elementwise_fma(m->m[5], c.y, m->m[4] * c.x));
        cap.mCentre.z = m->m[11] + __builtin_elementwise_fma(m->m[10], c.z, __builtin_elementwise_fma(m->m[9], c.y, m->m[8] * c.x));
        cap.mRadius = shape->mRadius;
        f32 len = shape->mHalfLength + shape->mHalfLength;
        cap.mHalfLength = len * 0.5f;
        // the segment's middle, seen from the joint
        f32 mx = seg->mA.x + seg->mB.x;
        mx = mx * 0.5f;
        f32 my = seg->mA.y + seg->mB.y;
        f32 mz = seg->mA.z + seg->mB.z;
        my = my * 0.5f;
        mz = mz * 0.5f;
        f32 dx = mx - cap.mCentre.x;
        f32 dy = my - cap.mCentre.y;
        f32 dz = mz - cap.mCentre.z;
        if (Finite13101AC(dx) && Finite13101AC(dy) && Finite13101AC(dz)) {
            f32 l0 = dy * dy;
            f32 l = __builtin_elementwise_fma(dz, dz, __builtin_elementwise_fma(dx, dx, l0));
            if (!(l < kMinLength2_13101AC)) {
                Contact13101AC contact;
                __builtin_memset(&contact, 0, sizeof(contact));
                // the direction, the flag and the two shapes, in this order on the stack
                struct {
                    Vec3f13101AC dir;
                    u8 _0C[3];
                    u8 flag;
                    const Segment13101AC* seg;
                    Capsule13101AC* cap;
                } args;
                args.seg = seg;
                args.cap = &cap;
                args.dir = Normalize13101AC(dx, dy, dz);
                if (!Contact13101AC_(&args.cap, &args.seg, &contact, &args.flag, &args.dir))
                    continue;
            }
        }
        if (self->mTimes[j] > 0.0f) {
            Hit13101AC hit = Hit13101AC_(self, &cap, seg);
            f32 v = 0.0f;
            if (hit.mHit) {
                Config13101AC* cfg = self->mConfig;
                Curve13101AC* curve = self->mUseCurveB[j] == 0 ? &cfg->mCurveA : &cfg->mCurveB;
                f32 last = 0.0f;
                if (curve->mCount != 0)
                    last = curve->mValues[curve->mCount - 1].mValue;
                v = last > 0.0f ? hit.mValue / last : 0.0f;
                v = v <= 0.0f ? 0.0f : -v;
            }
            f32* values = self->mValues;
            f32* times = self->mTimes;
            if (!(times[j] > 0.0f)) {
                values[j] = v;
                times = self->mTimes;
            } else if (hit.mHit) {
                f32 old = values[j];
                if (!(old > 0.0f)) {
                    values[j] = old - v >= 0.0f ? old : v;
                    times = self->mTimes;
                }
            }
            times[j] = self->mConfig->mResetTime;
            continue;
        }
        if (collected.mCount > 99)
            break;
        collected.mJoints[collected.mCount] = j;
        collected.mCount++;
    }
    if (collected.mCount == 0)
        return;
    Message13101AC msg;
    msg.mKind = sender->mKind;
    msg.mParam = self->mParam ? self->mParam[6] : kParamDefault;
    Source13101AC* src = ((Source13101AC * (*)(Sender13101AC*))(*(void***)sender)[0x68 / 8])(sender);
    u32 handle = src->mHandle;
    msg.mHandles.mCount = 0;
    msg.mHandles.mOnHeap = false;
    msg.mHandles.mInlineCount = 0;
    msg.mHandles.mHeapCount = 0;
    msg.mHandles.mHeapCap = 0;
    msg.mHandles.mHeap = nullptr;
    msg.mHandles.mData = msg.mHandles.mInline;
    msg.mHandles.mUnk88 = 1;
    if (handle != 0xFFFFFFFF)
        PushHandle13101AC(&msg.mHandles, &handle);
    typedef Settings13101AC* (*GetSettings)(Sender13101AC*);
    s32 count = (s32)((GetSettings)(*(void***)sender)[0xD8 / 8])(sender)->mCount;
    Settings13101AC* settings = ((GetSettings)(*(void***)sender)[0xD8 / 8])(sender);
    Send13101AC(receiver, world, &msg, settings, &collected, count);
    HeapFree(msg.mHandles.mHeap);
}
