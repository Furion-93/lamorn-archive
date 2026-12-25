// build-flags: -fno-builtin-memcpy
// Per-frame update of an aiming component: counts its two timers (+0x11C0, +0x11F0) down to zero; while on
// (+0x1235) it first caches, once, whether its part of type 0xCDF88CA0 has the parameters' key (+0x30 -> +8,
// a sorted key list) with a flagged entry (then Fn_71007BBD5C decides, +0x11D8 / +0x11D9). The first object of
// type 0x7D3512D7 linked under kind g_71019F840C gets a new frame: its owner's (+0x20) matrix, or the frame of the
// object linked to the owner the same way (Get2211AC), flattened to its forward direction and turned about y by
// the owner's aim angle (Get38C660) -- unless the part of type 0xD77368BB is idle or the turn is off (+0x1234),
// which clears the frame's valid flag. Then either Fn_710038C370 runs, or with a tracked object (+0x11B4) its
// offset point (LinkedOffset38CE48 of the object Fn_71007FCCD8 gives) is kept at +0x11A8 and Fn_710038CD9C runs.
// Names are guesses.
// Status M: equiv --real --no-step-in over tools/synth/AimLinked38BB24.py: REAL-EQUAL in 64 states, 99 % / 99 %
// covered. Mutants: 8 different, 12 inconclusive (mostly other call sequences, rated weak), 3 executed ones missed.
// 0x808 vs 0x84C bytes.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

extern const f32 kGraphDegToRad;                    // 0x71013BEF24
extern u32 gAimLinkKind38BB24 __asm__("g_71019F840C");  // 0x71019F840C, the link kind

struct Mtx38BB24 {
    f32 m[3][4];
};

struct LinkList38BB24 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18
};

struct Linked38BB24 {
    u8 _00[0x10];
    u8* mEntity;  // 0x10, links at +0x40
};

struct Query38BB24 {
    void* mObjects;         // 0x00
    LinkList38BB24* mList;  // 0x08
    void* mSelf;            // 0x10
    void* mObjects2;        // 0x18
    u32 mKind;              // 0x20
    u64 mUnk28;             // 0x28
    u32 mType;              // 0x30
    u64 mFilter;            // 0x38
};

struct State38BB24 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct Iter38BB24 {
    u8* mCur;
    u8* mEnd;
    Query38BB24* mQuery;
    State38BB24 mState;  // 0x18
};

void Advance38BB24(Query38BB24* q, Iter38BB24* it, u8* end, State38BB24* st) __asm__("Fn_7100085A70");

// an entity's child objects by type: ids and handles side by side
struct Children38BB24 {
    u8 _00[0x10];
    u8* mEntity;  // 0x10
    u8 _18[0x20];
    Mtx38BB24* mMatrix;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mHandles;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;   // 0xE8
    u8 _EC[4];
    u32* mTypes;  // 0xF0
};

struct KeyEntry38BB24 {
    u8 _00[5];
    u8 mFlag;  // 0x05
    u8 _06[2];
};

struct Keyed38BB24 {  // type 0xCDF88CA0
    u8 _00[0xA8];
    s32 mKeyCount;            // 0xA8
    u8 _AC[4];
    u32* mKeys;               // 0xB0, sorted
    u8 _B8[8];
    KeyEntry38BB24* mValues;  // 0xC0
};

struct FrameParams38BB24 {
    u8 _00[0x12C];
    f32 mOffset;  // 0x12C
};

struct Frame38BB24 {  // type 0x7D3512D7
    u8 _00[0x30];
    FrameParams38BB24* mParams;  // 0x30
    u8 _38[0xF0 - 0x38];
    f32 mRows[3][4];  // 0xF0
    bool mValid;      // 0x120
    u8 _121[3];
    u32 m124;         // 0x124
    bool m128;        // 0x128
};

struct Params38BB24 {
    u8 _00[8];
    u32 mKey;  // 0x08
};

struct Self38BB24 {
    u8 _0000[0x10];
    u8* mEntity;  // 0x10, links at +0x40
    u8 _0018[8];
    Children38BB24* mOwner;  // 0x20
    u8 _0028[8];
    Params38BB24* mParams;  // 0x30
    u8 _0038[0x11A8 - 0x38];
    AudioVec3 mTrackPos;  // 0x11A8
    bool mTracking;       // 0x11B4
    u8 _11B5[3];
    u32 mTracked;    // 0x11B8
    u8 _11BC[4];
    f32 mTimerA;     // 0x11C0
    u8 _11C4[0x11D8 - 0x11C4];
    bool mKeyed;     // 0x11D8
    bool mKeyCached;  // 0x11D9
    u8 _11DA[0x11F0 - 0x11DA];
    f32 mTimerB;     // 0x11F0
    u8 _11F4[0x1234 - 0x11F4];
    bool mNoTurn;  // 0x1234
    bool mOn;      // 0x1235
};
static_assert(__builtin_offsetof(Self38BB24, mOn) == 0x1235);
static_assert(__builtin_offsetof(Self38BB24, mTimerB) == 0x11F0);

struct Idle38BB24 {  // type 0xD77368BB
    u8 _000[0x6E8];
    u32 mActive;  // 0x6E8
};

u32 KeyedCheck7BBD5C(Self38BB24* self, EntityWorld* world) __asm__("Fn_71007BBD5C");
f32 AimAngle38C660(EntityWorld* world, Children38BB24* owner, f32 limit) __asm__("_Z9Get38C660P9Obj38C660Phf");
Mtx38BB24 FrameOf2211AC(EntityBase* e, EntityWorld* world) __asm__("_Z9Get2211ACP9Obj2211ACm");
void Idle38C370(Self38BB24* self, EntityWorld* world) __asm__("Fn_710038C370");
void Track38CD9C(Self38BB24* self, EntityWorld* world) __asm__("Fn_710038CD9C");
EntityBase* Tracked7FCCD8(EntityBase* e) __asm__("Fn_71007FCCD8");
struct Owner38CE48;
struct World38CE48;
AudioVec3 LinkedOffset38CE48(Owner38CE48* self, World38CE48* world, u32 index, f32 t) __asm__("fn_710038CE48");

extern const u32 kInvalidHandle38BB24 __asm__("kParamDefault");  // 0x71013CE3C0

[[gnu::always_inline]] inline const u32* ChildHandle38BB24(Children38BB24* c, u32 type) {
    for (u32 *it = c->mTypes, *end = c->mTypes + c->mCount; it != end; ++it) {
        if (*it == type)
            return &c->mHandles[it - c->mTypes];
    }
    return &kInvalidHandle38BB24;
}

[[gnu::always_inline]] inline EntityBase* Alive38BB24(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline EntityBase* Typed38BB24(EntityWorld* world, u32 h, u32 type) {
    EntityBase* e = Alive38BB24(world, h);
    if (!e || e->GetTypeId() != type || e->GetTypeId() != type)
        return nullptr;
    return e;
}

// the first object of type 0x7D3512D7 linked to `self` under the aim link kind
[[gnu::always_inline]] inline EntityBase* FirstLinked38BB24(EntityWorld* world, void* self, u8* entity) {
    Query38BB24 q;
    q.mObjects = (u8*)world + 0x38;
    q.mList = (LinkList38BB24*)(entity + 0x40);
    q.mSelf = self;
    q.mObjects2 = (u8*)world + 0x38;
    q.mKind = gAimLinkKind38BB24;
    q.mUnk28 = 0;
    q.mType = 0x7D3512D7;
    q.mFilter = 0;
    Iter38BB24 it;
    LinkList38BB24* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    it.mState.mHandle = 0xFFFFFFFF;
    if (count == 0)
        return nullptr;
    Advance38BB24(&q, &it, it.mEnd, &it.mState);
    if (it.mCur == it.mEnd)
        return nullptr;
    EntityBase* e = Alive38BB24(world, it.mState.mHandle);
    if (!e || e->GetTypeId() != 0x7D3512D7)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline AudioVec3 Cross38BB24(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

void AimLinked38BB24(Self38BB24* self, EntityWorld* world, f32 dt) __asm__("fn_710038BB24");

// 0x710038BB24
void AimLinked38BB24(Self38BB24* self, EntityWorld* world, f32 dt) {
    f32 t = self->mTimerA - dt;
    self->mTimerA = 0.0f - t >= 0.0f ? 0.0f : t;
    t = self->mTimerB - dt;
    self->mTimerB = 0.0f - t >= 0.0f ? 0.0f : t;
    if (!self->mOn)
        return;

    if (Keyed38BB24* k = (Keyed38BB24*)Typed38BB24(world, *ChildHandle38BB24(self->mOwner, 0xCDF88CA0), 0xCDF88CA0)) {
        if (!self->mKeyCached) {
            u32 key = self->mParams->mKey;
            u32* first = k->mKeys;
            u32* last = k->mKeys + k->mKeyCount;
            s64 n = k->mKeyCount;
            if (n >= 1) {
                n &= 0x3FFFFFFFFFFFFFFF;
                do {
                    s64 half = (u64)n >> 1;
                    u32* mid = first + half;
                    if (*mid < key) {
                        first = mid + 1;
                        n = n - half - 1;
                    } else {
                        n = half;
                    }
                } while (n > 0);
            }
            if (first != last && !(key < *first) && k->mValues && k->mValues[first - k->mKeys].mFlag) {
                self->mKeyed = KeyedCheck7BBD5C(self, world) & 1;
                self->mKeyCached = true;
            }
        }
    }

    f32 offset = 0.0f;
    if (Frame38BB24* frame = (Frame38BB24*)FirstLinked38BB24(world, self, self->mEntity)) {
        Idle38BB24* idle = (Idle38BB24*)Typed38BB24(world, *ChildHandle38BB24(self->mOwner, 0xD77368BB), 0xD77368BB);
        if ((idle && idle->mActive == 0) || self->mNoTurn) {
            frame->mValid = false;
        } else {
            f32 angle = AimAngle38C660(world, self->mOwner, 15.0f);
            Children38BB24* owner = self->mOwner;
            Mtx38BB24 m;
            memcpy(&m, owner->mMatrix, sizeof(m));
            if (EntityBase* other = FirstLinked38BB24(world, owner, owner->mEntity))
                new (&m) Mtx38BB24(FrameOf2211AC(other, world));  // straight into m, as in the original
            f32 fx = m.m[0][2];
            f32 fz = m.m[2][2];
            AudioVec3 flat = {fx, 0.0f, fz};
            if (IsFiniteF(fx) && IsFiniteF(fz) && !(fx * fx + fz * fz < kSegmentEpsilon) && CanNormalize(flat)) {
                AudioVec3 n = NormalizedInline(flat);
                AudioVec3 up = {0.0f, 1.0f, 0.0f};
                AudioVec3 c = Cross38BB24(n, up);
                m.m[0][1] = 0.0f;
                m.m[2][1] = 0.0f;
                m.m[1][2] = n.y;
                m.m[2][2] = n.z;
                m.m[0][2] = n.x;
                m.m[1][1] = 1.0f;
                m.m[2][0] = -c.z;
                m.m[1][0] = -c.y;
                m.m[0][0] = -c.x;
            }
            f32 half = angle * kGraphDegToRad * 0.5f;
            f32 cw = cosf(half);
            f32 s = sinf(half);
            // the turn about y as a rotation matrix ({w, x, y, z} = {c, 0, s, 0})
            f32 w = cw, x = s * 0.0f, y = s, z = s * 0.0f;
            f32 x2 = x + x;
            f32 y2 = y + y;
            f32 z2 = z + z;
            f32 wx = w * x2;
            f32 xx = x * x2;
            f32 yy = y * y2;
            f32 wy = w * y2;
            f32 wz = w * z2;
            f32 xy = x2 * y;
            f32 xz = x2 * z;
            f32 yz = y2 * z;
            f32 zz = z * z2;
            float32x4_t zero = vdupq_n_f32(0.0f);
            float32x4_t r0 = {(1.0f - yy) - zz, xy - wz, xz + wy, 0.0f};
            float32x4_t r1 = {xy + wz, (1.0f - xx) - zz, yz - wx, 0.0f};
            float32x4_t r2 = {xz - wy, wx + yz, (1.0f - xx) - yy, 0.0f};
            for (int i = 0; i < 3; i++) {
                float32x4_t v = vmulq_n_f32(r0, m.m[i][0]);
                v = vfmaq_n_f32(v, r1, m.m[i][1]);
                v = vfmaq_n_f32(v, r2, m.m[i][2]);
                v = vaddq_f32(v, zero);
                float32x4_t tr = vaddq_f32(vdupq_n_f32(m.m[i][3]), v);
                vst1q_f32(frame->mRows[i], vsetq_lane_f32(vgetq_lane_f32(tr, 3), v, 3));
            }
            if (!frame->mValid)
                frame->mValid = true;
        }
        frame->m128 = false;
        frame->m124 = 0;
        offset = frame->mParams->mOffset;
    }

    if (!self->mTracking)
        return Idle38C370(self, world);
    EntityBase* tracked = Tracked7FCCD8(Alive38BB24(world, self->mTracked));
    if (tracked && (tracked->mFlags & 0xF8) == 0xD8) {
        self->mTrackPos = LinkedOffset38CE48((Owner38CE48*)tracked, (World38CE48*)world, 0xFFFFFFFF, offset);
        if (!self->mTracking)
            self->mTracking = true;
    } else {
        self->mTracking = false;
    }
    return Track38CD9C(self, world);
}
