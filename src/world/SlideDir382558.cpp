// Status M (tools/synth/SlideDir382558.py: REAL-EQUAL 98 %, 19/24 breaks caught and 4 more only as INCONCLUSIVE
// (stub argument buffers)). Block layout and register choice differ.
// Updates the owner's move direction: a registered callback can provide it outright; otherwise the velocity of
// the body that parameter 0x21C57D2B names, replaced by the owner's push (Fn_7100357E20 while
// Fn_71003832C8 reports input) while it is slower than the tuned speed, is slid along the walkable ground
// contact and along the flattest steep contact (FlattestContact38409C) of the body 0x9007569F names, which is
// probed with a sphere at its feet. Without a usable velocity the direction stays, or is set from
// Fn_7100385A30 or the facing. Names are guesses.
#include "types.h"
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "util/Heap.h"

struct Mtx382558 {
    f32 m[3][4];
};

struct HitInfo382558 {
    u8 _00[4];
    s16 mPoint;         // 0x04, index into the result's points
    u8 _06[2];
    AudioVec3 mNormal;  // 0x08
    u8 _14[0x34 - 0x14];
    u32 mBody;          // 0x34
    u8 _38[0x48 - 0x38];
};
static_assert(sizeof(HitInfo382558) == 0x48);
struct Hit382558 {
    HitInfo382558 mFirst;   // 0x00
    HitInfo382558 mSecond;  // 0x48
};

template <typename T, int N, int Pad>
struct HitVec382558 {
    s32 mCount;    // 0x00
    bool mFlag;    // 0x04
    u32 mUnk08;    // 0x08
    T mInline[N];  // 0x0C
    u8 _pad[Pad];
    u64 mArena;
    void* mBuffer;
    T* mData;
};
struct Elem24_382558 {
    u32 w[9];
};

// as in GroundProbeCB81DC
struct Result382558 {
    HitVec382558<Elem24_382558, 1, 0> mA;    // 0x000
    HitVec382558<Hit382558, 16, 4> mHits;    // 0x048
    HitVec382558<AudioVec3, 48, 4> mPoints;  // 0x970
    u32 mUnkBD8;                             // 0xBD8
};
static_assert(__builtin_offsetof(Result382558, mPoints) == 0x970);

struct Sphere382558 {
    const void* mVtable;  // 0x00
    u32 mMask[2];         // 0x08
    u32 mIds[3];          // 0x10
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    AudioVec3 mCenter;    // 0x24
    f32 mRadius;          // 0x30
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
};

struct Ball382558 {
    AudioVec3 mCenter;
    f32 mRadius;
};

struct Entity382558 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetKind();  // +0x10
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};

struct EntityEntry382558 {
    Entity382558* mEntity;
    u64 mUnk08;
};

// a physics body of the world's table
struct Body382558 {
    u32 mHandle;      // 0x00
    u32 mId;          // 0x04
    u8 _08[0x84 - 8];
    AudioVec3 mVel;   // 0x84
    u8 _90[0x198 - 0x90];
    u64 mFilterA;     // 0x198
    u8 _1A0[8];
    u64 mFilterB;     // 0x1A8
};

struct Table382558 {
    u8 _00[0x10];
    Body382558* mBodies[0x800];  // 0x10
};

struct World382558 {
    u8 _000000[0x570160];
    EntityEntry382558 mEntries[1];  // 0x570160
    u8 _570170[0x6F02B8 - 0x570170];
    Table382558* mTable;            // 0x6F02B8
};

struct Xform382558 {
    Mtx382558 mMtx;    // 0x00
    u8 _30[0xC];
    AudioVec3 mPos;    // 0x3C
};

extern const u32 kParamDefault;  // 0x71013CE3C0

// a ParamSet (unk/ParamSet.h) of an entity, with its transform
struct Info382558 {
    const u32& Get(u32 key) const {
        const u32* it = mKeys;
        const u32* end = mKeys + mCount;
        if (mCount != 0) {
            for (; it != end; ++it)
                if (*it == key)
                    goto found;
            return kParamDefault;
        }
    found:
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - mKeys];
    }

    u8 unk00[0x38];
    const Xform382558* mXf;  // 0x38
    u8 unk40[0xB0 - 0x40];
    u32* mValues;            // 0xB0
    u8 unkB8[0xE8 - 0xB8];
    s32 mCount;              // 0xE8
    u32* mKeys;              // 0xF0
};

struct ActorTune382558 {
    u8 _000[0xDA8];
    f32 mHeight;  // 0xDA8
};

// the entity of parameter 0x9007569F
struct Actor382558 : Entity382558 {
    const Info382558* mInfo;      // 0x20
    u8 _28[8];
    const ActorTune382558* mTune;  // 0x30
    u8 _38[0x14A0 - 0x38];
    u64 mFilterA;                 // 0x14A0
    u8 _14A8[8];
    u64 mFilterB;                 // 0x14B0
};

// the entity of parameter 0x21C57D2B
struct Mover382558 : Entity382558 {
    u8 _20[0x140 - 0x20];
    u32 mBody;  // 0x140, handle of its body in the world's table
};

struct Tune382558 {
    u8 _0000[0x10D8];
    f32 mSpeed;  // 0x10D8
};

struct CbTarget382558;
typedef bool (CbTarget382558::*CbFn382558)(World382558* world, AudioVec3* out);
struct Callback382558 {
    CbTarget382558* mObj;
    CbFn382558 mFn;
    u64 _18;
};
static_assert(sizeof(Callback382558) == 0x20);

struct Self382558 {
    u8 _000[0x20];
    const Info382558* mInfo;   // 0x20
    u8 _028[8];
    const Tune382558* mTune;   // 0x30
    u8 _038[0xC98 - 0x38];
    s32 mCallbackCount;        // 0xC98
    Callback382558* mCallbacks;  // 0xCA0
    u8 _CA8[0xCF8 - 0xCA8];
    AudioVec3 mDir;            // 0xCF8
    AudioVec3 mPush;           // 0xD04
    u8 _D10[0xEBF - 0xD10];
    bool mContact;             // 0xEBF
};

struct Floats2f {
    f32 f0, f1;
};
struct Floats3f {
    f32 f0, f1, f2;
};
struct F4 {
    f32 f0, f1, f2, f3;
};
struct Obj383750;
struct Obj383944;
struct Obj384614;
struct Obj357E20;
struct Vec3f38409C;
struct Body38409C;
struct Manifold38409C;

extern const f32 kFeet382558 __asm__("g_71013BE78C");     // 1.1
extern const f32 kBall382558 __asm__("g_71013BEFA8");     // 1.05
extern const f32 kWalkable382558 __asm__("g_71013BE978");  // 0.76604444 (cos 40 deg)
extern const f32 kSteep382558 __asm__("g_71013BE8B0");    // -0.70710677
extern const f32 kMinMove382558 __asm__("g_71013BE4C0");  // 1e-6
extern const u32 kNoId382558 __asm__("g_71013CB294");
extern const u8 vt_Sphere382558[] __asm__("g_710179FBD0");

void EnsureTable382558(World382558* world) __asm__("Fn_710017316C");
u32 Init383750(Obj383750* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5);
bool Overlaps382558(Table382558* table, const Ball382558* ball, u64 a2, u64 a3) __asm__("Fn_7100383480");
u64 Init383944(Obj383944* self, u8* a1, u8* a2);
u32 Init384614(Obj384614* self, u8* a1);
bool FlattestContact38409C(void* unused, const Body38409C* body, const Manifold38409C* m, Vec3f38409C* normal,
                           Vec3f38409C* point, u32* id, bool* second) __asm__("fn_710038409C");
Floats2f Fn_71003832C8(u64, u64) __asm__("Fn_71003832C8");
Floats3f Fn_7100357E20(Obj357E20* self, u8* a1, f32 f0) __asm__("Fn_7100357E20");
F4 F_7100385A30(u8* p0, bool p1, u8* p2, u32 p3, u8* p4) __asm__("Fn_7100385A30");
AudioVec3 Normalized(const AudioVec3* v);  // 0x7100490DAC

[[gnu::always_inline]] inline void FreeBuffer382558(void* p) {
    if (p) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];
        if (!owner)
            owner = gDefaultAllocator;
        if (owner)
            owner->Free(p);
    }
}

template <typename T>
[[gnu::always_inline]] inline T* FindEntity382558(const Info382558* info, World382558* world, u32 key) {
    u32 handle = info->Get(key);
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity382558* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetKind() == key && e->GetKind() == key)
        return (T*)e;
    return nullptr;
}

[[gnu::always_inline]] inline AudioVec3 NormalizedSafe382558(const AudioVec3& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    return NormalizedInline(v);
}

[[gnu::always_inline]] inline f32 Dot382558(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// the part of v across n
[[gnu::always_inline]] inline AudioVec3 Slide382558(const AudioVec3& v, const AudioVec3& plane) {
    AudioVec3 n = NormalizedSafe382558(plane);
    f32 d = Dot382558(v, n);
    f32 x = n.x * d;
    f32 y = n.y * d;
    f32 z = n.z * d;
    return {v.x - x, v.y - y, v.z - z};
}

// the original's stack slots: places shared by the probe transform, the overlap ball and the steep contact's
// id; by the query result, a callback's direction and the fallback; by the probe shape and the facing
struct Frame382558 {
    u32 _00;
    bool second;                // 0x004
    union {
        u32 steepId;
        Mtx382558 xf;
        Ball382558 ball;
    };                          // 0x008
    union {
        Result382558 r;
        AudioVec3 v;
    };                          // 0x038
    union {
        Sphere382558 shape;
        AudioVec3 fwd;
    };                          // 0xC18
    AudioVec3 point;            // 0xC58
    u32 pointId;                // 0xC64
    AudioVec3 steep;            // 0xC68
    u32 _C74;
    AudioVec3 ground;           // 0xC78
};
static_assert(__builtin_offsetof(Frame382558, shape) == 0xC18);

void UpdateSlideDir382558(Self382558* self, World382558* world) __asm__("fn_7100382558");

// 0x7100382558
void UpdateSlideDir382558(Self382558* self, World382558* world) {
    const Info382558* info = self->mInfo;
    Actor382558* actor = FindEntity382558<Actor382558>(info, world, 0x9007569F);
    Frame382558 fr;
    AudioVec3& ground = fr.ground;
    AudioVec3& steep = fr.steep;
    AudioVec3& point = fr.point;
    u32& pointId = fr.pointId;
    ground = {0.0f, 0.0f, 0.0f};
    steep = {0.0f, 0.0f, 0.0f};
    point = info->mXf->mPos;
    pointId = 0xFFFFFFFF;
    for (Callback382558 *cb = self->mCallbacks, *end = cb + self->mCallbackCount; cb != end; ++cb) {
        if ((cb->mObj->*cb->mFn)(world, &fr.v)) {
            self->mDir = fr.v;
            return;
        }
    }

    AudioVec3 vel = {0.0f, 0.0f, 0.0f};
    bool alongGround = false;
    bool alongSteep = false;
    bool lifted = false;
    Mover382558* mover = FindEntity382558<Mover382558>(info, world, 0x21C57D2B);
    if (mover) {
        Table382558* table = world->mTable;
        Body382558* body = nullptr;
        if (table && mover->mBody != 0xFFFFFFFF) {
            body = table->mBodies[mover->mBody & 0x7FF];
            if (body && body->mHandle != mover->mBody)
                body = nullptr;
        }
        if (body) {
            bool slide = true;
            if (actor) {
                Result382558& r = fr.r;
                r.mA.mCount = 0;
                r.mA.mFlag = false;
                r.mA.mUnk08 = 0;
                r.mA.mArena = 0;
                r.mA.mBuffer = nullptr;
                r.mA.mData = r.mA.mInline;
                r.mHits.mCount = 0;
                r.mHits.mFlag = false;
                r.mHits.mUnk08 = 0;
                r.mHits.mArena = 0;
                r.mHits.mBuffer = nullptr;
                r.mHits.mData = r.mHits.mInline;
                r.mPoints.mCount = 0;
                r.mPoints.mFlag = false;
                r.mPoints.mUnk08 = 0;
                r.mPoints.mArena = 0;
                r.mPoints.mBuffer = nullptr;
                r.mPoints.mData = r.mPoints.mInline;
                r.mUnkBD8 = 0xFFFFFFFF;
                Sphere382558& shape = fr.shape;
                shape.mVtable = vt_Sphere382558;
                shape.mMask[0] = 0xFFFFFFFF;
                shape.mMask[1] = body->mId;
                shape.mIds[0] = kNoId382558;
                shape.mIds[1] = kNoId382558;
                shape.mIds[2] = kNoId382558;
                shape.mUnk1C = 0xFFFFFFFF;
                shape.mUnk20 = 0xFFFFFFFF;
                shape.mCenter = {0.0f, 0.0f, 0.0f};
                shape.mRadius = actor->mTune->mHeight * kFeet382558;
                shape.mUnk34 = 0;
                shape.mUnk38 = false;
                f32 h = actor->mTune->mHeight;
                const AudioVec3& p = actor->mInfo->mXf->mPos;
                f32 hx = h * 0.0f;
                Mtx382558& xf = fr.xf;
                xf.m[0][0] = 1.0f;
                xf.m[0][1] = 0.0f;
                xf.m[0][2] = 0.0f;
                xf.m[0][3] = hx + p.x;
                xf.m[1][0] = 0.0f;
                xf.m[1][1] = 1.0f;
                xf.m[1][2] = 0.0f;
                xf.m[1][3] = h + p.y;
                xf.m[2][0] = 0.0f;
                xf.m[2][1] = 0.0f;
                xf.m[2][2] = 1.0f;
                xf.m[2][3] = hx + p.z;
                Init383750((Obj383750*)table, (u8*)&shape, (u64)&xf, body->mFilterA, body->mFilterB, (u64)&r);
                f32 h2 = actor->mTune->mHeight;
                const AudioVec3& p2 = actor->mInfo->mXf->mPos;
                f32 h2x = h2 * 0.0f;
                Ball382558& ball = fr.ball;
                ball.mCenter.x = h2x + p2.x;
                ball.mCenter.y = h2 + p2.y;
                ball.mCenter.z = h2x + p2.z;
                Table382558* t = world->mTable;
                if (!t) {
                    EnsureTable382558((World382558*)world);  // cold
                    t = world->mTable;  // cold
                }
                ball.mRadius = h2 * kBall382558;
                bool blocked = Overlaps382558(t, &ball, actor->mFilterB, actor->mFilterA);

                if (r.mHits.mCount != 0) {
                    Hit382558* hit = r.mHits.mData;
                    bool mine = hit->mFirst.mBody == body->mId;
                    HitInfo382558* own = mine ? &hit->mFirst : &hit->mSecond;
                    HitInfo382558* other = mine ? &hit->mSecond : &hit->mFirst;
                    f32 best = other->mNormal.y;
                    ground = other->mNormal;
                    point = r.mPoints.mData[own->mPoint];
                    u32 id = other->mBody;
                    for (s32 k = 1; k < r.mHits.mCount; ++k) {
                        Hit382558* h3 = &r.mHits.mData[k];
                        bool m3 = h3->mFirst.mBody == body->mId;
                        HitInfo382558* own3 = m3 ? &h3->mFirst : &h3->mSecond;
                        HitInfo382558* other3 = m3 ? &h3->mSecond : &h3->mFirst;
                        if (other3->mNormal.y > best) {
                            best = other3->mNormal.y;
                            ground = other3->mNormal;
                            point = r.mPoints.mData[own3->mPoint];
                            id = other3->mBody;
                        }
                    }
                    pointId = id;
                    if (CanNormalize(ground) && NormalizedInline(ground).y > kWalkable382558)
                        slide = blocked | (bool)(Init383944((Obj383944*)self, (u8*)world, (u8*)&pointId) & 1);
                }
                u32& steepId = fr.steepId;
                bool& second = fr.second;
                steepId = 0xFFFFFFFF;
                second = false;
                bool steepOk = false;
                if (FlattestContact38409C(actor, (const Body38409C*)body, (const Manifold38409C*)&r,
                                          (Vec3f38409C*)&steep, (Vec3f38409C*)&point, &steepId, &second) &&
                    !second && CanNormalize(steep)) {
                    f32 y = NormalizedInline(steep).y;
                    steepOk = y <= kWalkable382558 && !(y < kSteep382558) && !blocked;
                }
                steep.y = 0.0f;
                lifted = (Init383944((Obj383944*)self, (u8*)world, (u8*)&steepId) & 1) != 0;
                bool flat = CanNormalize(steep);
                FreeBuffer382558(r.mPoints.mBuffer);
                FreeBuffer382558(r.mHits.mBuffer);
                FreeBuffer382558(r.mA.mBuffer);
                alongSteep = steepOk && flat && !lifted;
            }
            vel = body->mVel;
            if (slide) {
                if (!(Init384614((Obj384614*)self, (u8*)world) & 1))
                    vel.y = 0.0f;
            } else {
                alongGround = true;
            }
        }
    }
    self->mContact = lifted || alongSteep;

    if (actor) {
        Floats2f in = Fn_71003832C8((u64)actor, (u64)world);
        if (in.f0 != 0.0f || in.f1 != 0.0f) {
            Floats3f push = Fn_7100357E20((Obj357E20*)actor, (u8*)world, in.f0);
            if (!(push.f0 * push.f0 + push.f1 * push.f1 + push.f2 * push.f2 < kMinMove382558)) {
                self->mPush.x = push.f0;
                self->mPush.y = push.f1;
                self->mPush.z = push.f2;
            }
        }
    }
    const AudioVec3& push = self->mPush;
    if (!(push.x * push.x + push.y * push.y + push.z * push.z < kMinMove382558)) {
        f32 speed = self->mTune->mSpeed;
        if (vel.x * vel.x + vel.y * vel.y + vel.z * vel.z < speed * speed)
            vel = self->mPush;
    }
    if (alongGround)
        vel = Slide382558(vel, ground);
    if (alongSteep)
        vel = Slide382558(vel, steep);
    if (vel.x * vel.x + vel.y * vel.y + vel.z * vel.z >= kMinMove382558 && CanNormalize(vel)) {
        self->mDir = NormalizedInline(vel);
        return;
    }
    if (CanNormalize(self->mDir))
        return;
    const Mtx382558& m = info->mXf->mMtx;
    AudioVec3& fwd = fr.fwd;
    fwd = {m.m[0][2], m.m[1][2], m.m[2][2]};
    F4 d = F_7100385A30((u8*)&fwd, alongGround, (u8*)&ground, alongSteep, (u8*)&steep);
    AudioVec3& v = fr.v;
    v = {d.f0, d.f1, d.f2};
    AudioVec3 dir = fwd;
    if (!(v.x * v.x + v.y * v.y + v.z * v.z < kMinMove382558) && CanNormalize(v))
        dir = Normalized(&v);
    self->mDir = dir;
}
