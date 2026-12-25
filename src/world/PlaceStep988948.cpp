// One step of placing copies along the linked track (kind 0xBD5EB6B5, type 0xF0240D23, with a stack link
// filter as in CurveTrack98843C): when the step counter (+0xA4) is below the count (+0xA0), the distance
// along the track is the step times the spacing (the config's, or the track length spread evenly over the
// steps) plus an offset and a random jitter (the placement's random state at +0x90); the config's step curve
// (+0xD8, reversed unless +0x134) gives where on the track, its scale curve (+0xA8) the scale. The matrix is
// that scale, turned by a random yaw (+0x13C) or by a fixed yaw (+0x12C, degrees) and the track's direction
// (flattened with +0x13A, or turned into a basis around the up vector +0x108 with +0x143), then put on the
// track position, or dropped onto the ground by a downward probe (+0x13A; +0x13B: no ground, no copy). The
// linked spawner (kind 0xAEF0C565, type 0xDE522669) gets it as a blend with this entity's id. Names are
// guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 256 hand-made states. Of 24 mutants 12 differ and 6 more show as weak
// notes (the matrix, curve argument and probe records are stack arguments, which equiv never counts as strong); with
// those records compared as typed ranges 22 of 24 differ and the draft still does not. The other 2: the low half of
// the kind in the link filter (behind a pointer in the iterator; same value and slot as the original) and the size
// of a copy whose extra byte is not used.
// With 0x71002DD480=0x35 (the whole record it sends: id, matrix, valid byte) the record is equal in every state too;
// the weak notes left then are stale stack bytes behind the 16-byte out list.
//   tools/synthsnap.py 0x7100988948 tools/synth/PlaceStep988948.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x7100085A70=-1,0x7100763C90=0x30,0x71002DD480=0x10
//   tools/equiv.py 0x7100988948 --real --no-step-in --native 0x7100FF0B78,0x7100FD94A0,0x71009893EC,0x71005712F8,
//     0x71003C6BA0,0x7100438AC4,0x71001230FC,0x71003B45D0
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "audio/Curve.h"
#include "util/Heap.h"
#include "world/FirstLinked.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

void* CopyBytes988948(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct LinkFilter988948 {
    const void* mVtbl;
};
extern const u8 gLinkFilterVtbl988948[] __asm__("g_71017BDB50");  // 0x71017BDB50

struct Mtx34_988948 {
    f32 m[3][4];
};
Mtx34_988948 Mtx34Mul988948(const Mtx34_988948& a, const Mtx34_988948& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Mtx34_988948 FrameFromDir988948(const AudioVec3* dir) __asm__("Fn_71009893EC");
Mtx34_988948 Orthonormal988948(const Mtx34_988948* m) __asm__("Fn_71003C6BA0");
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

struct Mover988948;
AudioVec3 PathPosition988948(Mover988948* mover, f32 t) __asm__("Fn_710009BEF8");
AudioVec3 PathDirection988948(Mover988948* mover, f32 t) __asm__("fn_710020AA48");

extern const f32 kEps988948 __asm__("g_71013BEEAC");       // 1e-5
extern const f32 kMinScale988948 __asm__("g_71013BEE0C");  // 1e-4
extern const f32 kDegToRad988948 __asm__("g_71013BEF24");
extern const f32 kTwoPi988948 __asm__("g_71013BE478");
extern const f32 kRow1_988948[4] __asm__("g_71013BE320");  // {0, 1, 0, 0}
extern const AudioVec3 kDown988948 __asm__("g_71013BFA94");   // {0, -1, 0}
extern const AudioVec3 kUnitY988948 __asm__("g_71013BFA88");  // {0, 1, 0}

// the segment and the probe result (as in PlaceAtTargetFB1D9C)
struct Segment988948 {
    AudioVec3 mStart;  // 0x00
    AudioVec3 mEnd;    // 0x0C
    AudioVec3 mDelta;  // 0x18
    AudioVec3 mDir;    // 0x24
    f32 mLength;       // 0x30
};
void SetSegment988948(Segment988948* seg, const AudioVec3& start, const AudioVec3& dir, f32 length)
    __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");  // 0x71001230FC

struct Ids988948 {
    u32 mIds[3];
    u32 mUnk0C;
    u32 mUnk10;
};
Ids988948 NoIds988948() __asm__("Fn_71003B45D0");

struct Hit988948 {
    u32 mHit;            // 0x00
    s32 mA;              // 0x04
    s32 mB;              // 0x08
    f32 mT;              // 0x0C
    AudioVec3 mNormal;   // 0x10
    Ids988948 mIds;      // 0x1C

    Hit988948() : mIds(NoIds988948()) {
        mNormal = kUnitY988948;
        mHit = 0;
        mA = -1;
        mB = -1;
        mT = 0.0f;
    }
};
static_assert(sizeof(Hit988948) == 0x30);

s32 Probe988948(void* collision, const Segment988948* seg, const void* filter, s32 id, Hit988948* hit)
    __asm__("Fn_7100763C90");
void EnsureRecords988948(LinkWorldFL* world) __asm__("Fn_710017316C");

// the function-local static probe filter and its guard
struct ProbeFilter988948 {
    u8 _00[0x10];
};
extern ProbeFilter988948 gProbeFilter988948 __asm__("g_710194DDA0");
extern u8 gProbeFilterGuard988948 __asm__("g_710194DDB0");
u32 ProbeFilterValue988948() __asm__("Fn_7100507770");
void InitProbeFilter988948(ProbeFilter988948* f, const u32* value) __asm__("Fn_71005077B8");

struct Settings988948 {
    u8 _000[0xA8];
    SoundCurve mScale;    // 0x0A8
    SoundCurve mSteps;    // 0x0D8
    f32 mUp[3];           // 0x108
    u8 _114[4];
    f32 mSpacing;         // 0x118
    f32 mOffset;          // 0x11C
    f32 mJitter;          // 0x120
    f32 mLift;            // 0x124
    f32 mProbeLength;     // 0x128
    f32 mYaw;             // 0x12C, degrees
    u8 _130[4];
    s32 mForward;         // 0x134
    bool mEven;           // 0x138
    bool mEven2;          // 0x139
    bool mGround;         // 0x13A
    bool mNeedGround;     // 0x13B
    bool mRandomYaw;      // 0x13C
    bool mOrient;         // 0x13D
    u8 _13E[5];
    bool mUseUp;          // 0x143
};
static_assert(__builtin_offsetof(Settings988948, mUseUp) == 0x143);

struct Placement988948 {
    u8 _00[0x90];
    u32* mRandom;  // 0x90
};

struct Track988948 : LinkEntityFL {
    u8 _1D[0xC0 - 0x1D];  // (LinkEntityFL's tail padding is reused)
    u8 mMover[8];   // 0x0C0
    u8 mClosed;     // 0x0C8, bit 0
    u8 _C9[0x168 - 0xC9];
    f32 mLength;    // 0x168
};
static_assert(__builtin_offsetof(Track988948, mLength) == 0x168);

struct Self988948 : LinkEntityFL {
    Placement988948* mPlacement;  // 0x20
    u8 _28[8];
    Settings988948* mConfig;  // 0x30
    u8 _38[0x80 - 0x38];
    const void* mProbeFilter;  // 0x80
    u8 _88[0xA0 - 0x88];
    s32 mStepCount;  // 0xA0
    s32 mStep;       // 0xA4
};
static_assert(__builtin_offsetof(Self988948, mStep) == 0xA4);

// handed to the spawner
struct Blend988948 {
    u32 mId;           // 0x00
    u8 mMatrix[0x30];  // 0x04
    bool mValid;       // 0x34
};
struct OutList988948 {
    u64 m00;
    void* mData;
    OutList988948() : m00(0), mData(nullptr) {}
    ~OutList988948() {
        if (mData)
            HeapFree(mData);
    }
};
u32 SendBlend988948(LinkEntityFL* target, LinkWorldFL* world, Blend988948* blend, OutList988948* out, s32 id)
    __asm__("Fn_71002DD480");

// the first linked object of a kind and type that passes `filter`, alive and reporting `typeId`
[[gnu::always_inline]] inline LinkEntityFL* FindLinked988948(LinkEntityFL* self, LinkWorldFL* world, u32 kind,
                                                             u32 type, u64 filter, u32 typeId) {
    LinkQueryFL q;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = kind;
    q.mUnk28 = 0;
    q.mType = type;
    q.mFilter = filter;
    LinkIterFL it;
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
    if (count == 0)
        return nullptr;
    AdvanceLinkFL(&q, &it, it.mEnd, &it.mState);
    if (it.mCur == it.mEnd)
        return nullptr;
    u32 handle = it.mState.mHandle;
    if (handle == 0xFFFFFFFF)
        return nullptr;
    LinkEntityFL* e = world->mSlots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    if (e->GetTypeId() != typeId)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline f32 Random988948(u32* state) {
    u32 s = *state * 0x41C64E6D + 0x3039;
    *state = s;
    return (f32)(s & 0xFFFFFFF) * 3.7252903e-09f;
}

// m = m * r, where r has the rows r0, r1, r2 (no translation)
[[gnu::always_inline]] inline void MulRows988948(Mtx34_988948* m, float32x4_t r0, float32x4_t r1, float32x4_t r2) {
    float32x4_t a0 = vld1q_f32(m->m[0]);
    float32x4_t a1 = vld1q_f32(m->m[1]);
    float32x4_t a2 = vld1q_f32(m->m[2]);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t b0 = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(r0, a0, 0), r1, a0, 1), r2, a0, 2);
    float32x4_t b1 = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(r0, a1, 0), r1, a1, 1), r2, a1, 2);
    float32x4_t b2 = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(r0, a2, 0), r1, a2, 1), r2, a2, 2);
    vst1q_f32(m->m[0], vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(a0, 3), zero, 3), b0));
    vst1q_f32(m->m[1], vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(a1, 3), zero, 3), b1));
    vst1q_f32(m->m[2], vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(a2, 3), zero, 3), b2));
}

[[gnu::always_inline]] inline AudioVec3 Cross988948(const AudioVec3& a, const AudioVec3& b) {
    AudioVec3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}

void PlaceStep988948(Self988948* self, LinkWorldFL* world) __asm__("fn_7100988948");

// 0x7100988948
void PlaceStep988948(Self988948* self, LinkWorldFL* world) {
    LinkFilter988948 filter;
    filter.mVtbl = gLinkFilterVtbl988948;
    Track988948* track =
        (Track988948*)FindLinked988948(self, world, 0xBD5EB6B5, 0xF0240D23, (u64)&filter, 0xF0240D23);
    if (!track)
        return;
    if (self->mStep >= self->mStepCount)
        return;
    f32 length = track->mLength;
    u32* random = self->mPlacement->mRandom;
    Settings988948* cfg = self->mConfig;
    f32 spacing;
    if (cfg->mEven || cfg->mEven2) {
        s32 n = (track->mClosed & 1) + self->mStepCount - 1;
        spacing = n >= 1 ? length / (f32)n : 0.0f;
    } else {
        spacing = cfg->mSpacing;
    }
    [[gnu::nodebug]] f32 jitter = Random988948(random) * 2.0f + -1.0f;
    cfg = self->mConfig;
    f32 along = cfg->mJitter * jitter + ((f32)self->mStep * spacing + cfg->mOffset);
    f32 t = cfg->mSteps.Evaluate(__builtin_fabsf(length) < kEps988948 ? 0.0f : along / length, nullptr);
    if (self->mConfig->mForward == 0) {
        f32 back = 1.0f - t;
        back = 0.0f - back >= 0.0f ? 0.0f : back;
        t = back - 1.0f >= 0.0f ? 1.0f : back;
    }
    AudioVec3 pos = PathPosition988948((Mover988948*)track->mMover, length * t);
    cfg = self->mConfig;
    f32 scale = cfg->mScale.Evaluate(t, nullptr);
    if (__builtin_fabsf(scale) < kEps988948)
        scale = kMinScale988948;
    Mtx34_988948 m;
    m.m[0][1] = m.m[0][2] = m.m[0][3] = 0.0f;
    m.m[1][0] = m.m[1][2] = m.m[1][3] = 0.0f;
    m.m[2][0] = m.m[2][1] = m.m[2][3] = 0.0f;
    m.m[0][0] = scale;
    m.m[1][1] = scale;
    m.m[2][2] = scale;
    cfg = self->mConfig;
    if (cfg->mRandomYaw) {
        f32 yaw = Random988948(random) * kTwoPi988948 + 0.0f;
        f32 s = sinf(yaw);
        f32 c = cosf(yaw);
        Mtx34_988948 rot;
        rot.m[0][0] = c;
        rot.m[0][1] = 0.0f;
        rot.m[0][2] = s;
        rot.m[0][3] = 0.0f;
        rot.m[1][0] = 0.0f;
        rot.m[1][1] = 1.0f;
        rot.m[1][2] = 0.0f;
        rot.m[1][3] = 0.0f;
        rot.m[2][0] = -s;
        rot.m[2][1] = 0.0f;
        rot.m[2][2] = c;
        rot.m[2][3] = 0.0f;
        Mtx34_988948 r = Mtx34Mul988948(m, rot);
        CopyBytes988948(&m, &r, sizeof(m));
    } else if (cfg->mOrient) {
        f32 yaw = cfg->mYaw * kDegToRad988948;
        f32 s = sinf(yaw);
        f32 c = cosf(yaw);
        float32x4_t zero = vdupq_n_f32(0.0f);
        MulRows988948(&m, vsetq_lane_f32(s, vsetq_lane_f32(c, zero, 0), 2), vld1q_f32(kRow1_988948),
                      vsetq_lane_f32(c, vsetq_lane_f32(-s, zero, 0), 2));
        AudioVec3 d = PathDirection988948((Mover988948*)track->mMover, along);
        cfg = self->mConfig;
        AudioVec3 fwd;
        if (cfg->mGround) {
            AudioVec3 flat;
            flat.x = d.x;
            flat.y = 0.0f;
            flat.z = d.z;
            NormalizedSafe(&fwd, &flat);
        } else if (cfg->mUseUp) {
            AudioVec3 up = {cfg->mUp[0], cfg->mUp[1], cfg->mUp[2]};
            AudioVec3 right = NormalizedInline(Cross988948(d, up));
            AudioVec3 up2 = NormalizedInline(Cross988948(right, d));
            float32x4_t zero2 = vdupq_n_f32(0.0f);
            float32x4_t r0 = vsetq_lane_f32(d.x, vsetq_lane_f32(up2.x, vsetq_lane_f32(-right.x, zero2, 0), 1), 2);
            float32x4_t r1 = vsetq_lane_f32(d.y, vsetq_lane_f32(up2.y, vsetq_lane_f32(-right.y, zero2, 0), 1), 2);
            float32x4_t r2 = vsetq_lane_f32(d.z, vsetq_lane_f32(up2.z, vsetq_lane_f32(-right.z, zero2, 0), 1), 2);
            MulRows988948(&m, r0, r1, r2);
            goto placed;
        } else {
            fwd = d;
        }
        {
            Mtx34_988948 frame = FrameFromDir988948(&fwd);
            Mtx34_988948 r = Mtx34Mul988948(m, frame);
            CopyBytes988948(&m, &r, sizeof(m));
        }
    }
placed:
    cfg = self->mConfig;
    if (cfg->mGround) {
        f32 lift = cfg->mLift;
        f32 side = lift * 0.0f;
        AudioVec3 start;
        start.x = pos.x + side;
        start.y = pos.y + lift;
        start.z = pos.z + side;
        Segment988948 seg;
        SetSegment988948(&seg, start, kDown988948, cfg->mProbeLength);
        Hit988948 hit;
        if (!(__atomic_load_n(&gProbeFilterGuard988948, __ATOMIC_ACQUIRE) & 1)) {
            if (__cxa_guard_acquire((u64*)&gProbeFilterGuard988948)) {
                u32 value = ProbeFilterValue988948();
                InitProbeFilter988948(&gProbeFilter988948, &value);
                __cxa_guard_release((u64*)&gProbeFilterGuard988948);
            }
        }
        const void* probeFilter = self->mProbeFilter ? self->mProbeFilter : &gProbeFilter988948;
        void** collision = (void**)((u8*)world + 0x6F02B8);
        void* c = *collision;
        if (!c) {
            EnsureRecords988948(world);  // cold
            c = *collision;              // cold
        }
        if (Probe988948(c, &seg, probeFilter, -1, &hit)) {
            f32 ht = hit.mT;
            AudioVec3 n = hit.mNormal;
            // Scaled first, then added: the original rounds twice here (no fused multiply-add).
            const AudioVec3 along = {ht * seg.mDir.x, ht * seg.mDir.y, ht * seg.mDir.z};
            AudioVec3 p;
            p.x = along.x + seg.mStart.x;
            p.y = along.y + seg.mStart.y;
            p.z = along.z + seg.mStart.z;
            // The operand order and the negation give the original's rounding.
            const AudioVec3 axis = {-1.0f, 0.0f, 0.0f};
            AudioVec3 b = Cross988948(n, axis);
            AudioVec3 back = Cross988948(b, n);
            AudioVec3 a = {-back.x, -back.y, -back.z};
            Mtx34_988948 g;
            g.m[0][0] = a.x;
            g.m[0][1] = n.x;
            g.m[0][2] = b.x;
            g.m[0][3] = p.x;
            g.m[1][0] = a.y;
            g.m[1][1] = n.y;
            g.m[1][2] = b.y;
            g.m[1][3] = p.y;
            g.m[2][0] = a.z;
            g.m[2][1] = n.z;
            g.m[2][2] = b.z;
            g.m[2][3] = p.z;
            Mtx34_988948 o = Orthonormal988948(&g);
            Mtx34_988948 r = Mtx34Mul988948(o, m);
            CopyBytes988948(&m, &r, sizeof(m));
            goto send;
        }
        if (self->mConfig->mNeedGround)
            goto next;
    }
    m.m[0][3] = pos.x;
    m.m[1][3] = pos.y;
    m.m[2][3] = pos.z;
send:
    if (LinkEntityFL* target = FindLinked988948(self, world, 0xAEF0C565, 0xDE522669, 0, 0xDE522669)) {
        Blend988948 blend;
        blend.mId = self->mId;
        CopyBytes988948(blend.mMatrix, &m, sizeof(blend.mMatrix));
        blend.mValid = true;
        OutList988948 out;
        SendBlend988948(target, world, &blend, &out, -1);
    }
next:
    self->mStep++;
}
