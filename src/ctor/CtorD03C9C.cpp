// RoadNavigation_UpdateProjectileTarget (script binding 0x7CD1BCA2): moves the targets of a projectile
// group along the road. The road entity (0xD5DCB013) names the entity whose transform is followed (its
// own link, else the last listener that returns one, else the link of its owner); the path comes from
// the 0x9605AED4 entity's 0xF0240D23 path entity. The followed position is put on the path, the path
// parameter advanced by the averaged recent velocity along the tangent (at least a minimum, ramped by
// time), the lateral offset moved toward the followed position's (limited per second) or replaced by a
// sine wobble, and every target of the group whose position changes is moved there and its listeners
// told. Names are guesses.
// Status M (tools/synth/FnD03C9C.py: REAL-EQUAL 99 %, 24/24 breaks caught; the rest is the unchecked null
// group / road): 2088 bytes against 2052.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"

extern "C" float fmodf(float, float);

struct Range_D03C9C {
    f32 lo, hi, scale, unk;
};
extern Range_D03C9C gNearestRange_D03C9C __asm__("g_7101A84F20");
extern const AudioVec3 kUnitZ_D03C9C __asm__("g_71013BFD50");  // {0, 0, 1}
extern const f32 kTwoPi_D03C9C __asm__("g_71013BE478");

struct Path_D03C9C;
f32 NearestA_D03C9C(Path_D03C9C* track, const AudioVec3* p, u32 first, u32 last, const Range_D03C9C* range,
                    f32 limit) __asm__("Fn_71001A3224");
f32 NearestB_D03C9C(Path_D03C9C* track, const AudioVec3* p, u32 first, u32 last, const Range_D03C9C* range,
                    f32 limit) __asm__("Fn_710009D860");
f32 NearestC_D03C9C(Path_D03C9C* track, const AudioVec3* p, u32 first, u32 last, const Range_D03C9C* range,
                    f32 limit) __asm__("Fn_71001A11A0");
void PathFrame_D03C9C(Path_D03C9C* track, AudioVec3* pos, AudioVec3* tangent, f32 t) __asm__("Fn_710032A650");
f32 AngleY_D03C9C(f32 a) __asm__("Fn_710058B990");

// a ring buffer of recent velocities (as in RingAverage2DD058)
struct Ring_D03C9C {
    s32 mCount;          // 0x00
    u8 _04[4];
    u64 mCapacity;       // 0x08
    AudioVec3* mData;    // 0x10
    AudioVec3* mHead;    // 0x18
    AudioVec3* mTail;    // 0x20, one past the newest
};

struct RingIter_D03C9C {
    const Ring_D03C9C* mRing;
    AudioVec3* mPos;

    RingIter_D03C9C(const Ring_D03C9C* ring, AudioVec3* pos) : mRing(ring), mPos(pos) {}
    RingIter_D03C9C(const RingIter_D03C9C& o) : mRing(o.mRing), mPos(o.mPos) {}

    RingIter_D03C9C operator+(s64 n) const {
        const Ring_D03C9C* r = mRing;
        s64 left = r->mData + r->mCapacity - mPos;
        AudioVec3* p = mPos + (n >= left ? n - (s64)r->mCapacity : n);
        return {r, p == r->mTail ? nullptr : p};
    }
    RingIter_D03C9C& operator++() {
        AudioVec3* p = mPos + 1;
        if (p == mRing->mData + mRing->mCapacity)
            p = mRing->mData;
        mPos = p == mRing->mTail ? nullptr : p;
        return *this;
    }
    bool operator!=(const RingIter_D03C9C& o) const { return mPos != o.mPos; }
};

s64 RingDistance_D03C9C(RingIter_D03C9C end, const RingIter_D03C9C& begin)
    __asm__("_Z10Init2DD124P9Obj2DD124Ph");  // 0x71002DD124

static inline AudioVec3 RingAverage(const Ring_D03C9C* ring, const AudioVec3& fallback) {
    if (ring->mCount == 0)
        return fallback;
    AudioVec3* head = ring->mHead;
    RingIter_D03C9C first(ring, head);
    RingIter_D03C9C end(ring, nullptr);
    s64 n = RingDistance_D03C9C(end, first);
    RingIter_D03C9C begin(ring, head);
    AudioVec3 sum = *begin.mPos;
    for (RingIter_D03C9C it = begin + 1; it != end; ++it) {
        sum.x = sum.x + it.mPos->x;
        sum.y = sum.y + it.mPos->y;
        sum.z = sum.z + it.mPos->z;
    }
    f32 inv = 1.0f / (f32)n;
    return {inv * sum.x, inv * sum.y, inv * sum.z};
}

struct Xform_D03C9C {
    f32 m[3][4];
    u8 _30[0xC];
    AudioVec3 mPos;  // 0x3C
};

struct Object_D03C9C;
struct Listener_D03C9C {
    u8 _00[0x10];
    Listener_D03C9C* mNext;                       // 0x10
    Object_D03C9C* mTarget;                       // 0x18
    void (Object_D03C9C::*mFn)(Object_D03C9C*);   // 0x20
};

struct Object_D03C9C {
    u8 _00[0x38];
    Xform_D03C9C* mXform;  // 0x38
    u8 _40[0x178 - 0x40];
    Listener_D03C9C* mListeners;  // 0x178
};

struct Source_D03C9C;
struct LinkSource_D03C9C {
    Source_D03C9C* mObj;
    u32 (Source_D03C9C::*mFn)(EntityWorld*);
    u8 _18[8];
};

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct Params_D03C9C {
    u8 _00[0x88];
    f32 mMinSpeed;    // 0x88
    f32 mScaleLo;     // 0x8C
    f32 mScaleHi;     // 0x90
    f32 mRampTime;    // 0x94
    f32 mSideSpeed;   // 0x98
    f32 mWobbleAmp;   // 0x9C
    f32 mWobbleTime;  // 0xA0
};

struct ObjD03C9C {
    u8 _00[8];
    Params_D03C9C* mParams;  // 0x08
    u8 _10[8];
    u32 mRoad;               // 0x18
    u8 _1C[4];
    u32 mGroup;              // 0x20
    u8 _24[0x44 - 0x24];
    u32 mPathOwner;          // 0x44
    f32 mPathT;              // 0x48
    u8 _4C[4];
    Ring_D03C9C mVelocities; // 0x50
    u8 _78[8];
    f32 mSide;               // 0x80
    f32 mTime;               // 0x84
};

static inline AudioVec3 SideOf(const AudioVec3& t) {
    const AudioVec3 up = {0.0f, 1.0f, 0.0f};
    AudioVec3 c = {up.y * t.z - up.z * t.y, up.z * t.x - up.x * t.z, up.x * t.y - up.y * t.x};
    if (CanNormalize(c))
        return NormalizedInline(c);
    return {0.0f, 0.0f, 0.0f};  // cold
}

static inline u32 FollowedHandle(EntityBase* road, EntityWorld* world) {
    u32 h = At<u32>(road, 0x204);
    if (h != 0xFFFFFFFF)
        return h;
    s32 n = At<s32>(road, 0x108);
    if (n != 0) {  // cold
        LinkSource_D03C9C* it = At<LinkSource_D03C9C*>(road, 0x1C8) + n;
        while (it != At<LinkSource_D03C9C*>(road, 0x1C8)) {
            --it;
            h = (it->mObj->*it->mFn)(world);
            if (h != 0xFFFFFFFF)
                return h;
        }
    }
    EntityBase* owner = world->mEntries[At<u32>(road, 0xC0) & 0x1FFFF].mEntity;
    owner->GetTypeId();
    return At<u32>(owner, 0x120);
}

void Fn_7100D03C9C(ObjD03C9C* self, EntityWorld* world, f32 dt) __asm__("Fn_7100D03C9C");

// 0x7100D03C9C
void Fn_7100D03C9C(ObjD03C9C* self, EntityWorld* world, f32 dt) {
    EntityBase* group = FindTypedEntityOnce(world, self->mGroup, 0x2095A979);
    self->mTime += dt;
    EntityBase* road = FindTypedEntityOnce(world, self->mRoad, 0xD5DCB013);
    u32 h = FollowedHandle(road, world);
    if (h == 0xFFFFFFFF)
        return;
    EntityBase* e = FindAliveEntity(world, h);
    if (!e)
        return;
    Object_D03C9C* followed = At<Object_D03C9C*>(e, 0x20);
    if (!followed)
        return;
    EntityBase* owner = FindTypedEntityOnce(world, self->mPathOwner, 0x9605AED4);
    if (!owner)
        return;
    EntityBase* pathEnt = FindTypedEntityOnce(world, At<u32>(owner, 0x90), 0xF0240D23);
    if (!pathEnt)
        return;
    Path_D03C9C* track = (Path_D03C9C*)((u8*)pathEnt + 0xC0);
    s32 kind = At<s32>(pathEnt, 0x170);

    Range_D03C9C range = gNearestRange_D03C9C;
    const AudioVec3* at = &followed->mXform->mPos;
    u32 last = At<s32>(pathEnt, 0x100) - 1;
    f32 t;
    if (kind != 2 && range.lo > 0.0f)
        t = NearestA_D03C9C(track, at, 0, last, &range, self->mPathT);  // cold
    else if (kind == 3)
        t = NearestC_D03C9C(track, at, 0, last, &range, self->mPathT);  // cold
    else
        t = NearestB_D03C9C(track, at, 0, last, &range, self->mPathT);

    AudioVec3 pos = {0.0f, 0.0f, 0.0f};
    AudioVec3 tan = kUnitZ_D03C9C;
    PathFrame_D03C9C(track, &pos, &tan, t);
    AudioVec3 side = SideOf(tan);
    AudioVec3 here = pos;

    const AudioVec3 zero = {0.0f, 0.0f, 0.0f};
    AudioVec3 vel = RingAverage(&self->mVelocities, zero);
    f32 speed = tan.x * vel.x + tan.y * vel.y + tan.z * vel.z;
    Params_D03C9C* p = self->mParams;
    speed = speed - p->mMinSpeed >= 0.0f ? speed : p->mMinSpeed;
    f32 ramp = 1.0f;
    if (p->mRampTime > 0.0f) {
        f32 r = self->mTime / p->mRampTime;
        ramp = 1.0f - r >= 0.0f ? r : 1.0f;
    }
    f32 scale = p->mScaleLo + (p->mScaleHi - p->mScaleLo) * ramp;
    t = fmodf(t + speed * scale, At<f32>(pathEnt, 0x168));

    pos = {0.0f, 0.0f, 0.0f};
    tan = kUnitZ_D03C9C;
    PathFrame_D03C9C(track, &pos, &tan, t);
    AudioVec3 side2 = SideOf(tan);

    const AudioVec3& fp = followed->mXform->mPos;
    AudioVec3 d = {fp.x - here.x, fp.y - here.y, fp.z - here.z};
    f32 lateral = side.x * d.x + side.y * d.y + side.z * d.z;
    p = self->mParams;
    f32 step = p->mSideSpeed * dt;
    f32 cur = self->mSide;
    f32 lo = cur - step;
    f32 hi = cur + step;
    f32 down = lo - lateral >= 0.0f ? lo : lateral;
    f32 up = hi - lateral >= 0.0f ? lateral : hi;
    f32 off = lateral <= cur ? down : up;
    self->mSide = off;
    if (p->mWobbleTime > 0.0f)
        off = p->mWobbleAmp * AngleY_D03C9C(kTwoPi_D03C9C / p->mWobbleTime * self->mTime);  // cold

    s32 n = At<s32>(group, 0x4B8);
    if (n == 0)
        return;
    f32 prod1 = side2.z * off;
    AudioVec3 shift = {side2.x * off, side2.y * off, prod1};
    AudioVec3 target;
    target.x = pos.x + shift.x;
    target.y = pos.y + shift.y;
    target.z = pos.z + shift.z;
    u32* handles = At<u32*>(group, 0x4C0);
    for (u32* it = handles; it != handles + n; ++it) {
        u32 th = *it;
        if (th == 0xFFFFFFFF)
            continue;
        EntityBase* te = FindAliveEntity(world, th);
        if (!te)
            continue;
        Object_D03C9C* obj = At<Object_D03C9C*>(te, 0x20);
        if (!obj)
            continue;
        Xform_D03C9C* xf = obj->mXform;
        if (__builtin_fabsf(target.x - xf->mPos.x) < 1.1920929e-7f &&
            __builtin_fabsf(target.y - xf->mPos.y) < 1.1920929e-7f &&
            __builtin_fabsf(target.z - xf->mPos.z) < 1.1920929e-7f)
            continue;
        xf->m[0][3] = target.x;
        xf->m[1][3] = target.y;
        xf->m[2][3] = target.z;
        obj->mXform->mPos = target;
        for (Listener_D03C9C* l = obj->mListeners; l;) {
            Listener_D03C9C* next = l->mNext;
            (l->mTarget->*l->mFn)(obj);
            l = next;
        }
    }
}
