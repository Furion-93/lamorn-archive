// Emission step of an effect: the day phase (the clock g_7101874DD8 between the start and end of the light
// period, g_71013BF420 / g_7101826D70) picks a strength on the params' curve (+0x88); below full strength the
// linked 0x56ADBAB3 objects (filtered links of the owner, kind 0x2C283DF0) are dimmed (Fn_710023D4A4, after
// their jobs ran). The rate curve (+0x58) times the rate (+0xCC) and dt adds to the carry (+0xD0); the whole
// part spawns that many particles: points around the camera and the body (InitA7C750, Fn_71001C6390,
// lists reserved by Fn_7100BCC488) are split over the params' weighted kinds, the rest picked at random (the
// body's LCG). Names are guesses.
// Status M: equiv REAL-EQUAL (100 % / 99 %, MP4_EQUIV_VOIDRET=1, --max-insns 100000) with tools/synth/FnEEAA90.py;
// 23 of 24 mutants noticed (the other flips the epsilon of the curve wrap, not told apart by the inputs).
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Mtx34EEAA90 {
    f32 m[3][4];
};
struct Vec3EEAA90 {
    f32 x, y, z;
};

// a transform with an offset (0x48 bytes)
struct PlacedEEAA90 {
    Mtx34EEAA90 mXform;  // 0x00
    Vec3EEAA90 mOffset;  // 0x30
    Vec3EEAA90 mZero;    // 0x3C
};

struct PointsEEAA90 {
    s32 mCount;               // 0x000
    u8 mOnHeap;               // 0x004
    s32 mInlineCount;         // 0x008
    Vec3EEAA90 mInline[128];  // 0x00C
    u8 _60C[4];
    s32 mHeapCount;           // 0x610
    s32 mHeapCapacity;        // 0x614
    Vec3EEAA90* mHeapData;    // 0x618
    Vec3EEAA90* mItems;       // 0x620

    [[gnu::always_inline]] void Init() {
        mCount = 0;
        mOnHeap = 0;
        mInlineCount = 0;
        mHeapCount = 0;
        mHeapCapacity = 0;
        mHeapData = nullptr;
        mItems = mInline;
    }
};
static_assert(sizeof(PointsEEAA90) == 0x628);

struct QueryEEAA90 {
    u8* mObjects;    // 0x00
    void* mList;     // 0x08
    void* mSelf;     // 0x10
    u8* mObjects2;   // 0x18
    u32 mKind;       // 0x20
    u64 mUnk28;      // 0x28
    u32 mType;       // 0x30
    u64 mFilter;     // 0x38
};

struct StateEEAA90 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct IterEEAA90 {
    u8* mCur;
    u8* mEnd;
    QueryEEAA90* mQuery;
    StateEEAA90 mState;  // 0x18
};

struct LinksEEAA90 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30-byte entries
};

struct OwnerEEAA90 {
    u8 _00[0x40];
    LinksEEAA90 mLinks;  // 0x40
};

struct ParamsEEAA90 {
    u8 _00[0x48];
    s32 mKindCount;     // 0x48
    u8 _4C[4];
    s32* mWeights;      // 0x50
    SoundCurve mRate;   // 0x58
    SoundCurve mPower;  // 0x88
    u8 _B8[4];
    f32 mDim;           // 0xBC
};

struct BodyEEAA90 {
    u8 _00[0x30];
    Vec3EEAA90 mOffset;  // 0x30
};

struct BodyRefEEAA90 {
    u8 _00[0x38];
    BodyEEAA90* mBody;  // 0x38, its transform first
    u8 _40[0x90 - 0x40];
    u32* mRandom;       // 0x90
};

struct SelfEEAA90 {
    u8 _00[0x10];
    OwnerEEAA90* mOwner;     // 0x10
    u8 _18[8];
    BodyRefEEAA90* mBody;    // 0x20
    u8 _28[8];
    ParamsEEAA90* mParams;   // 0x30
    u8 _38[0x80 - 0x38];
    u8 m80[0x38];            // 0x80
    u8 mB8[0x10];            // 0xB8
    f32 mSpread;             // 0xC8
    f32 mRate;               // 0xCC
    f32 mCarry;              // 0xD0
    Vec3EEAA90 mOffset;      // 0xD4
};

struct CamEEAA90 {
    u8 _00[8];
    u32 mHandle;  // 0x08
    u8 _0C[0x188 - 0xC];
    u8* mA;       // 0x188
    u8* mB;       // 0x190
};

struct CamRefEEAA90 {
    u8 _00[8];
    CamEEAA90* mCam;  // 0x08
};

struct ObjectsEEAA90 {
    u8 _000[0x6F0298];
    CamRefEEAA90* mCamera;  // 0x6F0298
};

struct ClockEEAA90 {
    u8 _00[0xB0];
    f32* mNow;  // 0xB0
};

struct JobsEEAA90 {
    u8 _00[0x18];
    struct {
        u8 _00[8];
        s32 mBusy;  // 0x08
    }* mState;           // 0x18
    u8 _20[0x178 - 0x20];
    u8 mPending;         // 0x178
};

struct DimmedEEAA90 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 GetTypeId2();  // +0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual JobsEEAA90** Jobs(EntityWorld* world);  // +0x98
};

extern const u32 gNightEEAA90 __asm__("g_7101826D70");
extern const f32 kStartEEAA90[2] __asm__("g_71013BF420");
extern const f32 kLengthEEAA90 __asm__("g_71013BECE8");
extern const f32 kMinEEAA90 __asm__("g_71013BEF18");
extern ClockEEAA90* const gClockEEAA90 __asm__("g_7101874DD8");

void AdvanceEEAA90(QueryEEAA90* q, IterEEAA90* it, u8* end, StateEEAA90* st) __asm__("Fn_7100085A70");
u32 RunJobsEEAA90(JobsEEAA90* target) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
void DimEEAA90(JobsEEAA90* o, s32 amount) __asm__("Fn_710023D4A4");
void ReserveEEAA90(PointsEEAA90* list, s64 n) __asm__("Fn_7100BCC488");
void ScatterEEAA90(u32* seed, void* shape, PlacedEEAA90* at, s32 n, PointsEEAA90* out, f32 spread)
    __asm__("_Z10InitA7C750P9ObjA7C750PhS1_mS1_f");
void ProjectEEAA90(PointsEEAA90* in, PointsEEAA90* out, void* m80, PlacedEEAA90* at) __asm__("Fn_71001C6390");
void SpawnEEAA90(SelfEEAA90* self, EntityWorld* world, s32 n, Vec3EEAA90* points, s32 kind)
    __asm__("Fn_7100243600");

void InitEEAA90(SelfEEAA90* self, EntityWorld* world, f32 dt) __asm__("_Z10InitEEAA90P9ObjEEAA90Phf");

// 0x7100EEAA90
void InitEEAA90(SelfEEAA90* self, EntityWorld* world, f32 dt) {
    ParamsEEAA90* p = self->mParams;
    PlacedEEAA90 at[2];
    {
        CamEEAA90* cam = ((ObjectsEEAA90*)world)->mCamera->mCam;
        const u32* hp = cam->mA ? (u32*)(cam->mA + 0x18) : cam->mB ? (u32*)(cam->mB + 0x18) : &cam->mHandle;
        EntityBase* e = world->mEntries[*hp & 0x1FFFF].mEntity;
        Mtx34EEAA90 camXf;
        memcpy(&camXf, *(Mtx34EEAA90**)((u8*)e + 0x38), sizeof(camXf));
        BodyEEAA90* body = self->mBody->mBody;
        memcpy(&at[1].mXform, body, sizeof(Mtx34EEAA90));
        at[1].mOffset = body->mOffset;
        at[1].mZero = {0.0f, 0.0f, 0.0f};
        memcpy(&at[0].mXform, &camXf, sizeof(camXf));
        at[0].mOffset = self->mOffset;
        at[0].mZero = {0.0f, 0.0f, 0.0f};
    }
    f32 t;
    {
        f32 start = kStartEEAA90[gNightEEAA90 == 0];
        f32 len = start * kLengthEEAA90;
        f32 lo = len + kMinEEAA90;
        if (start < lo)
            start = lo;
        t = (*gClockEEAA90->mNow - start) / (len - start);
        t = 0.0f - t >= 0.0f ? 0.0f : t;
        t = t - 1.0f >= 0.0f ? 1.0f : t;
    }
    f32 power = p->mPower.Evaluate(t, nullptr);
    if (power < 1.0f) {
        ParamsEEAA90* p2 = self->mParams;
        f32 dim = p2->mDim;
        LinksEEAA90* links = &self->mOwner->mLinks;
        QueryEEAA90 q;
        u8* objects = (u8*)world + 0x38;
        q.mObjects = objects;
        q.mList = links;
        q.mSelf = self;
        q.mObjects2 = objects;
        q.mKind = 0x2C283DF0;
        q.mUnk28 = 0;
        q.mType = 0x56ADBAB3;
        q.mFilter = 0;
        IterEEAA90 it;
        u8* data = links->mData;
        s32 count = links->mCount;
        it.mCur = data;
        it.mEnd = data + (s64)count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = 0xFFFFFFFF;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        it.mState.mHandle = 0xFFFFFFFF;
        if (count != 0)
            AdvanceEEAA90(&q, &it, it.mEnd, &it.mState);
        if (it.mCur != it.mEnd) {
            f64 units = (f64)(power * dim) * 15360.0;
            s32 amount = (s32)(__builtin_floor(units + 0.5) * (1.0 / 256.0));
            do {
                u32 h = it.mState.mHandle;
                EntityBase* e;
                if (h != 0xFFFFFFFF && (e = world->mEntries[h & 0x1FFFF].mEntity) && e->mHandle == h &&
                    (e->mFlags & 6) == 2 && ((DimmedEEAA90*)e)->GetTypeId2() == 0x56ADBAB3) {
                    if (JobsEEAA90** jobs = ((DimmedEEAA90*)e)->Jobs(world)) {
                        if (__atomic_load_n(&(*jobs)->mPending, __ATOMIC_ACQUIRE) & 1)
                            RunJobsEEAA90(*jobs);
                        if ((*jobs)->mState->mBusy == 0)
                            DimEEAA90(*jobs, amount);
                    }
                }
                AdvanceEEAA90(it.mQuery, &it, it.mEnd, &it.mState);
            } while (it.mCur != it.mEnd);
        }
    }
    ParamsEEAA90* p3 = self->mParams;
    f32 rate = p3->mRate.Evaluate(t, nullptr);
    f32 acc = rate * self->mRate * dt + self->mCarry;
    s32 n = (s32)acc;
    self->mCarry = acc - (f32)(s32)acc;
    u32* rng = self->mBody->mRandom;
    *rng = *rng * 0x41C64E6D + 0x3039;
    u32 seed = *rng >> 16;
    if (n < 1)
        return;
    PointsEEAA90 pts;
    PointsEEAA90 raw;
    pts.Init();
    raw.Init();
    ReserveEEAA90(&pts, n);
    ReserveEEAA90(&raw, n);
    ScatterEEAA90(&seed, self->mB8, &at[0], n, &raw, self->mSpread);
    ProjectEEAA90(&raw, &pts, self->m80, &at[1]);
    s32 total = pts.mCount;
    if (total != 0) {
        Vec3EEAA90* items = pts.mItems;
        ParamsEEAA90* pk = self->mParams;
        s32 kinds = pk->mKindCount;
        s32 done = 0;
        if (kinds != 0) {
            s32 sum = 0;
            s32 least = 0x7FFFFFFF;
            for (s32 i = 0; i < kinds; i++) {
                s32 w = pk->mWeights[i];
                s32 m = w < least ? w : least;
                if (w > 0)
                    least = m;
                sum += w > 0 ? w : 0;
            }
            if (sum != 0 && kinds >= 1 && least * total / sum >= 1) {
                for (s64 i = 0; i < kinds; i++) {
                    s32 w = self->mParams->mWeights[i];
                    if (w < 1)
                        continue;
                    s32 m = w * total / sum;
                    SpawnEEAA90(self, world, m, &items[done], (s32)i);
                    done += m;
                }
            }
        }
        for (s32 left = total - done; left > 0; left--) {
            seed = seed * 0x41C64E6D + 0x3039;
            u32 r = seed >> 16;
            SpawnEEAA90(self, world, 1, &items[done++], (s32)r % kinds);
        }
    }
    HeapFree(raw.mHeapData);
    HeapFree(pts.mHeapData);
}
