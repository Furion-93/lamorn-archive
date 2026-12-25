// Update and render-data build of a particle emitter (the caller of StepEmitterE0885C): with a scope
// object (vtable 0x7101788140) at +0x58 it steps the emitter (a starting emitter first runs its start
// modifiers and its pre-roll), runs the emitter's handler, then takes a free render packet from its list
// (+0x238, reference count 1) or builds a new one. A visible emitter copies its particle ring into the
// packet, smooths the newest / oldest particle toward the emit position or the sub-frame, fills the
// per-particle value and size arrays, the texture-scroll range and the transform (translation,
// rotation, scale and its inverse, emit point), and hands the packet to its render slots (+0x190,
// +0x198, +0x100 -> +0xA0). An invisible one clears the packet. Last its hit test and visibility bits
// are updated. Names are guesses.
#include <arm_neon.h>

#include "util/FastMath.h"
#include "util/Heap.h"

extern u8 gScopeVtblE0AC10[] __asm__("g_7101788140");      // 0x7101788140
extern const f64 kTicksE0AC10 __asm__("g_71013BF338");      // 0x71013BF338, 1 / 60
extern const u64 kPacketInitE0AC10[2] __asm__("g_71013CE4C0");  // 0x71013CE4C0, {0, 1.0f in the high word}
extern const u64 kNoTintE0AC10[3] __asm__("g_71013C2E88");      // 0x71013C2E88, zeros

void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");             // 0x71000FBF14
void* operator new[](size_t size, const char* tag, void* heap);

struct Vec3E0AC10 {
    f32 x, y, z;
};

struct ParticleE0AC10 {
    u8 mAlive;  // 0x00
    u8 pad01[0xB];
    Vec3E0AC10 mPos;  // 0x0C
    u8 pad18[0x34];
    s32 mAge;  // 0x4C
    u8 pad50[0x20];
};
static_assert(sizeof(ParticleE0AC10) == 0x70);

struct EmitterE0AC10;

struct ScopeE0AC10 {
    void* mVtbl;              // 0x00
    EmitterE0AC10* mOwner;    // 0x08
    void* mUnk10;             // 0x10
    f32* mTables[7];          // 0x18 (selected by bits 26..28 of a ref)
    u64 mSource;              // 0x50
    f32 mSubFrame;            // 0x58
    f32 mStep;                // 0x5C
    u8 mWholeFrame;           // 0x60
    u8 mFirst;                // 0x61
    u8 _62[2];
    s32 mFrame;               // 0x64
    s32 mLife;                // 0x68
    f32 mLifeF;               // 0x6C
    s32 mPercent;             // 0x70
    f32 mT;                   // 0x74
    f32 mPercentFrac;         // 0x78
    s32 mIndex;               // 0x7C
    s32 mLast;                // 0x80
    f32 mLastF;               // 0x84
    s32 mIndexPercent;        // 0x88
    f32 mIndexT;              // 0x8C
    f32 mIndexPercentFrac;    // 0x90
    u8 _94[0xB0 - 0x94];
    u64 mCounts;              // 0xB0
    u8 mUnkB8;                // 0xB8
};
static_assert(__builtin_offsetof(ScopeE0AC10, mSource) == 0x50);

struct SourceE0AC10 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual bool HasValue();  // +0x28
    u8 _08[0x58 - 8];
    u64 mValue;  // 0x58
};

struct TrackE0AC10 {
    virtual void V00();
    virtual void V08();
    virtual void Advance(ScopeE0AC10* scope, s32 frame, f32* values);  // +0x10
    u8 _08[0x10];
};
struct TrackListE0AC10 {
    u8 _00[0x18];
    TrackE0AC10* mTracks;  // 0x18
    u8 _20[8];
    s16 mCount;  // 0x28
};

struct HitTestE0AC10 {
    virtual void V00();
    virtual void V08();
    virtual void Test(ScopeE0AC10* scope, s32 frame, bool* hit);  // +0x10
};

struct StrideE0AC10 {
    u8 _00[0x2C];
    s32 mStride;  // 0x2C
};

// a list of value refs copied per particle: count, then the refs
struct RefListE0AC10 {
    s32 mCount;
    u32 mRefs[1];
};

struct DescE0AC10 {
    u8 _00[0x10];
    TrackListE0AC10* mTracks;  // 0x10
    StrideE0AC10* mStride;     // 0x18
    u8 _20[0x48];
    u8 mKind;  // 0x68
    u8 _69[0x4B];
    u32 mRefB4;  // 0xB4
    u8 _B8[8];
    u32 mRefC0;  // 0xC0
    u8 _C4[0x5C];
    RefListE0AC10* mValueRefs;  // 0x120
    u8 _128[0x18];
    u32 mSizeRef;  // 0x140
    u8 _144[0x1C];
    void* mTrailMode;  // 0x160
    u8 _168[0x18];
    HitTestE0AC10* mHitTest;  // 0x180
    u32 mScrollRef;           // 0x188
    u8 _18C[4];
    void* mTrailArgs[3];  // 0x190
    u8 _1A8[0xC];
    u32 mAlphaRef;  // 0x1B4
    u8 _1B8[0x20];
    u32 mBoxRef;    // 0x1D8
    u32 mBoxRef2;   // 0x1DC
    u8 _1E0[8];
    s32 mMinCap;      // 0x1E8
    s32 mStartTicks;  // 0x1EC
    u8 _1F0[0x1C];
    u16 mFlags;   // 0x20C
    u8 mFlagsHi;  // 0x20E
};
static_assert(__builtin_offsetof(DescE0AC10, mValueRefs) == 0x120);
static_assert(__builtin_offsetof(DescE0AC10, mHitTest) == 0x180);
static_assert(__builtin_offsetof(DescE0AC10, mAlphaRef) == 0x1B4);
static_assert(__builtin_offsetof(DescE0AC10, mMinCap) == 0x1E8);
static_assert(__builtin_offsetof(DescE0AC10, mFlags) == 0x20C);

struct ChannelsE0AC10 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual f32 Depth();  // +0x18
    u8 _08[0x64];
    u32 mLayer;  // 0x6C
    u8 _70[0x38];
    u32 mTranslation;  // 0xA8
    u32 mRotation;     // 0xAC
    u32 mScale;        // 0xB0
    u8 _B4[4];
    u32 mPoint;   // 0xB8
    u32 mColor;   // 0xBC
};
static_assert(__builtin_offsetof(ChannelsE0AC10, mTranslation) == 0xA8);

struct HandlerE0AC10 {
    void* mUnk00;
    void (HandlerE0AC10::*mFn)(ScopeE0AC10* scope);  // 0x08
    struct {
        u64 mHas;
        u64 mValue[3];
    }* mTint;  // 0x18
};

// a growable array of particles / attribute sets / floats
template <typename T>
struct ArrayE0AC10 {
    u32 mCount;
    u32 mCap;
    T* mData;
};

struct AttribsE0AC10 {
    u32 mRefCount;
    f32 mValues[59];  // vectors of 3
    u32 mTail;  // 0xF0
};
static_assert(sizeof(AttribsE0AC10) == 0xF4);

struct BoxE0AC10 {
    Vec3E0AC10 mMin;
    Vec3E0AC10 mMax;
    f32 mW;
};

struct PacketDataE0AC10 {
    ArrayE0AC10<ParticleE0AC10> mParticles;  // 0x00
    ArrayE0AC10<AttribsE0AC10> mAttribs;     // 0x10
    ArrayE0AC10<f32> mSizes;                 // 0x20
    f32 mAlpha;          // 0x30
    s32 mHead;           // 0x34
    s32 mLive;           // 0x38
    u8 mReverse;         // 0x3C
    f32 mScrollFrom;     // 0x40
    f32 mScrollTo;       // 0x44
    u32 mScroll;         // 0x48
    f32 mFade;           // 0x4C
    f32 mHeadStretch;    // 0x50
    f32 mTailStretch;    // 0x54
    u64 mUser[2];        // 0x58
    BoxE0AC10 mBox;      // 0x68
    u8 mHasBox;          // 0x84
};
static_assert(sizeof(PacketDataE0AC10) == 0x88);

struct TrailOwnerE0AC10 {
    virtual void V00();
    virtual void Delete();  // +0x08
};
struct TrailE0AC10 {
    void* mPoints;   // 0x00
    u32 mCount;      // 0x08
    u32 mPad0C;
    void* mStrips;   // 0x10
    u32 mStripCount;  // 0x18
    u32 mPad1C;
    TrailOwnerE0AC10* mOwner;  // 0x20
    u64 mOne;  // 0x28
    u64 mUnk30;
};

struct PacketE0AC10 {
    s32 mRefCount;  // 0x00
    u8 _04[4];
    u8 _08[0x28];
    PacketDataE0AC10* mData;  // 0x30
    u8 _38[8];
    TrailE0AC10* mTrail;  // 0x40
    u8 _48[0x10];
    f32 mRotation[4];       // 0x58
    Vec3E0AC10 mScale;      // 0x68
    Vec3E0AC10 mTranslation;  // 0x74
    Vec3E0AC10 mInvScale;   // 0x80
    f32 mColor[4];          // 0x8C
    Vec3E0AC10 mUnitScale;  // 0x9C
    Vec3E0AC10 mPoint;      // 0xA8
    u8 _B4[0xC];
    u64 mTint[3];  // 0xC0
    f32 mDepth;    // 0xD8
    f32 mWidth;    // 0xDC
    u8 mLayer;     // 0xE0
    u8 _E1[3];
    f32 mAlpha;  // 0xE4
    u16 mUnkE8;  // 0xE8
};
static_assert(__builtin_offsetof(PacketE0AC10, mTint) == 0xC0);
static_assert(sizeof(PacketE0AC10) == 0xF0);

struct SlotOwnerE0AC10 {
    u8 _00[0xA0];
    PacketE0AC10* mPacket;  // 0xA0
};

struct PacketListE0AC10 {
    PacketE0AC10** mItems;
    s16 mCount;
};

struct EmitterE0AC10 {
    void* mVtbl;
    u8 pad08[0x10];
    ChannelsE0AC10* mChannels;  // 0x18
    u8 pad20[8];
    u8 mUnk28[4];  // 0x28
    s32 mFrame;    // 0x2C
    f64 mTime;     // 0x30
    f32* mTable;   // 0x38
    u8 pad40[8];
    f32* mTable2;  // 0x48
    u8 pad50[8];
    ScopeE0AC10* mScope;  // 0x58
    u8 pad60[0x30];
    u64 mUser[2];  // 0x90
    Vec3E0AC10 mDrift;  // 0xA0
    u8 mHasDrift;       // 0xAC
    u8 padAD[3];
    f32 mDepthBias;  // 0xB0
    f32 mWidth;      // 0xB4
    f32 mWidthAdd;   // 0xB8
    u8 padBC[0xC];
    u8 mLayer;  // 0xC8
    u8 padC9[3];
    u32 mState;  // 0xCC
    HandlerE0AC10* mHandler;  // 0xD0
    u8 padD8[0x28];
    SlotOwnerE0AC10* mSlotOwner;  // 0x100
    u8 pad108[0x72];
    u8 mUpdated;  // 0x17A
    u8 pad17B[0x15];
    PacketE0AC10* mPacket;      // 0x190
    PacketE0AC10* mPrevPacket;  // 0x198
    DescE0AC10* mDesc;  // 0x1A0
    s32 mLife;  // 0x1A8
    s32 mHead;  // 0x1AC
    ParticleE0AC10* mRing;  // 0x1B0
    s32 mRingSize;  // 0x1B8
    u8 pad1BC[4];
    f32* mParticleValues;  // 0x1C0
    u8 pad1C8[0x18];
    Vec3E0AC10 mEmitPos;  // 0x1E0
    f32 mEmitSubFrame;    // 0x1EC
    s32 mLive;  // 0x1F0
    s32 mLast;  // 0x1F4
    s32 mSpawned;  // 0x1F8
    s32 mCap;   // 0x1FC
    f32 mLimit;    // 0x200
    u8 pad204[4];
    f32 mTravel;   // 0x208
    f32 mSpacing;  // 0x20C
    u8 mMode;      // 0x210
    u8 pad211[0x27];
    PacketListE0AC10 mPackets;  // 0x238
};
static_assert(__builtin_offsetof(EmitterE0AC10, mState) == 0xCC);
static_assert(__builtin_offsetof(EmitterE0AC10, mSlotOwner) == 0x100);
static_assert(__builtin_offsetof(EmitterE0AC10, mUpdated) == 0x17A);
static_assert(__builtin_offsetof(EmitterE0AC10, mParticleValues) == 0x1C0);
static_assert(__builtin_offsetof(EmitterE0AC10, mEmitPos) == 0x1E0);
static_assert(__builtin_offsetof(EmitterE0AC10, mMode) == 0x210);
static_assert(__builtin_offsetof(EmitterE0AC10, mPackets) == 0x238);

f32 MeasureE0AC10(EmitterE0AC10* self, ScopeE0AC10* scope) __asm__("Fn_7100DEAB18");  // 0x7100DEAB18
void StepE0AC10(EmitterE0AC10* e, ScopeE0AC10* s, f64 dt)
    __asm__("_Z17StepEmitterE0885CP13EmitterE0885CP15EmitStateE0885Cd");  // 0x7100E0885C
void PushPacketE0AC10(PacketListE0AC10* list, PacketE0AC10* p) __asm__("Fn_71001D4820");  // 0x71001D4820
void ReserveParticlesE0AC10(ArrayE0AC10<ParticleE0AC10>* a, s64 n) __asm__("Fn_7100B8C138");  // 0x7100B8C138
void ReserveAttribsE0AC10(ArrayE0AC10<AttribsE0AC10>* a, s64 n) __asm__("Fn_7100B8C1E0");    // 0x7100B8C1E0
void CopyParticlesE0AC10(ParticleE0AC10* dst, ParticleE0AC10* src, u64 size)
    __asm__("_Z10InitD33B40P9ObjD33B40mmf");  // 0x7100D33B40
void BuildTrailE0AC10(TrailE0AC10* t, ScopeE0AC10* s, s32 n, f32* values, void* a, void* b, void* c)
    __asm__("_Z10Init2A7A40P9Obj2A7A40PhmmS1_S1_S1_");  // 0x71002A7A40
void DestroyPacketE0AC10(PacketE0AC10* p) __asm__("Fn_71000FBD68");  // 0x71000FBD68

u32 RenderEmitterE0AC10(EmitterE0AC10* self, f64 dt) __asm__("fn_7100E0AC10");

namespace {

template <typename F>
[[gnu::always_inline]] inline F Vfn(void* o, u32 off) {
    return *(F*)(*(u8**)o + off);
}
[[gnu::always_inline]] inline u32 Flags(const DescE0AC10* d) {
    return d->mFlags | (u32)d->mFlagsHi << 16;
}
[[gnu::always_inline]] inline bool IsSet(u32 ref) {
    return (ref & 0x40000000) != 0;
}
[[gnu::always_inline]] inline Vec3E0AC10* At(f32* table, u32 ref) {
    return (Vec3E0AC10*)&table[ref & 0x7FF];
}
[[gnu::always_inline]] inline s32 Wrap(s32 i, s32 n) {
    while (i < 0)
        i += n;
    while (i >= n)
        i -= n;
    return i;
}
[[gnu::always_inline]] inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}
[[gnu::always_inline]] inline f32 AtLeast(f32 x) {
    return x + -0.0009765625f >= 0.0f ? x : 0.0009765625f;
}
[[gnu::always_inline]] inline f32 LengthSq(const Vec3E0AC10& v) {
    return v.y * v.y + v.x * v.x + v.z * v.z;
}
[[gnu::always_inline]] inline f32 Positive(f32 x) {
    return x < 0.0f ? 0.0f : x;
}
// p + (q - p) * t
[[gnu::always_inline]] inline void Lerp(Vec3E0AC10* p, const Vec3E0AC10& q, f32 t) {
    f32 dx = q.x - p->x, dy = q.y - p->y, dz = q.z - p->z;
    dy = t * dy;
    dx = t * dx;
    dz = t * dz;
    p->x = p->x + dx;
    p->y = p->y + dy;
    p->z = p->z + dz;
}

[[gnu::always_inline]] inline void Retain(s32* rc) {
    __atomic_fetch_add(rc, 1, __ATOMIC_ACQ_REL);
}
[[gnu::always_inline]] inline void Release(PacketE0AC10* p) {
    if (__atomic_sub_fetch(&p->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0) {
        DestroyPacketE0AC10(p);  // cold
        FreeGameMemory(p);
    }
}
[[gnu::always_inline]] inline void Assign(PacketE0AC10** slot, PacketE0AC10* p) {
    PacketE0AC10* old = *slot;
    if (old == p)
        return;
    if (old)
        Release(old);
    *slot = p;
    if (p)
        Retain(&p->mRefCount);
}

// the packet's particle data and trail, made fresh
[[gnu::always_inline]] inline PacketE0AC10* NewPacket(EmitterE0AC10* self) {
    PacketE0AC10* p = (PacketE0AC10*)AllocGameMemory(0xF0, 1, 0xF, nullptr);
    *(u64*)((u8*)p + 0x80) = 0;
    p->mRefCount = 0;
    *(u32*)((u8*)p + 0x88) = 0;
    __builtin_memset((u8*)p + 8, 0, 0x50);
    *(u64*)((u8*)p + 0xB4) = 0;
    *(u64*)((u8*)p + 0xBC) = 0;
    *(u64*)((u8*)p + 0xC4) = 0;
    *(u64*)((u8*)p + 0xCC) = 0;
    *(u64*)((u8*)p + 0xD4) = 0;
    *(u32*)((u8*)p + 0xDC) = 0;
    p->mLayer = 1;
    p->mAlpha = 0.0f;
    p->mUnkE8 = 1;

    PacketDataE0AC10* d = (PacketDataE0AC10*)AllocGameMemory(0x88, 1, 0xF, nullptr);
    d->mParticles = {0, 0, nullptr};
    d->mLive = 0;
    *(u64*)&d->mAlpha = 0xFFFFFFFF3F800000ull;
    d->mReverse = 0;
    d->mHasBox = 0;
    d->mUser[1] = kPacketInitE0AC10[1];
    d->mAttribs = {0, 0, nullptr};
    d->mSizes = {0, 0, nullptr};
    *(u64*)&d->mScrollFrom = 0;
    *(u64*)&d->mScroll = 0;
    *(u64*)&d->mHeadStretch = 0;
    d->mUser[0] = kPacketInitE0AC10[0];
    PacketDataE0AC10* old = p->mData;
    if (old != d) {
        p->mData = d;
        if (old) {
            if (old->mSizes.mData)
                HeapFree(old->mSizes.mData);
            FreeGameMemory(old->mAttribs.mData);
            FreeGameMemory(old->mParticles.mData);
            FreeGameMemory(old);
        }
    }
    s32 cap = self->mCap;
    if (d->mParticles.mCap < (u32)cap) {
        ParticleE0AC10* buf = (ParticleE0AC10*)AllocGameMemory(cap * 0x70, 1, 0xF, nullptr);
        ParticleE0AC10* prev = d->mParticles.mData;
        for (s64 i = 0, n = (s32)d->mParticles.mCount; i < n; ++i)
            __builtin_memcpy(&buf[i], &prev[i], 0x70);
        FreeGameMemory(prev);
        d->mParticles.mData = buf;
        d->mParticles.mCap = cap;
        cap = self->mCap;
    }
    if (d->mAttribs.mCap < (u32)cap) {
        AttribsE0AC10* buf = (AttribsE0AC10*)AllocGameMemory(cap * 0xF4, 1, 0xF, nullptr);
        AttribsE0AC10* prev = d->mAttribs.mData;
        for (s64 i = 0, n = (s32)d->mAttribs.mCount; i < n; ++i) {
            __builtin_memcpy(&buf[i], &prev[i], 0xF0);
            buf[i].mTail = prev[i].mTail;
        }
        FreeGameMemory(prev);
        d->mAttribs.mData = buf;
        d->mAttribs.mCap = cap;
    }
    TrailE0AC10* t = (TrailE0AC10*)AllocGameMemory(0x38, 1, 0xF, nullptr);
    t->mPoints = nullptr;
    t->mCount = 0;
    t->mPad0C = 0;
    t->mUnk30 = 0;
    t->mStrips = nullptr;
    t->mStripCount = 0;
    t->mPad1C = 0;
    t->mOwner = nullptr;
    t->mOne = 1;
    TrailE0AC10* oldT = p->mTrail;
    if (oldT != t) {
        p->mTrail = t;
        if (oldT) {
            if (TrailOwnerE0AC10* o = oldT->mOwner) {
                oldT->mOwner = nullptr;
                o->Delete();
            }
            if (void* s = oldT->mStrips) {
                oldT->mStrips = nullptr;
                FreeGameMemory(s);
            }
            if (void* s = oldT->mPoints) {
                oldT->mPoints = nullptr;
                FreeGameMemory(s);
            }
            FreeGameMemory(oldT);
        }
    }
    PushPacketE0AC10(&self->mPackets, p);
    return p;
}

}  // namespace

// M: equiv REAL-EQUAL on tools/synth/EmitterRenderE0AC10.py (77 % / 75 %, 17 of 24 mutants strong);
// blocks, spills and some orders differ
// 0x7100E0AC10
u32 RenderEmitterE0AC10(EmitterE0AC10* self, f64 dt) {
    if (self->mCap < 2)
        return 0;
    if (self->mDesc->mMinCap < 2)
        return 0;
    ScopeE0AC10 scope;
    scope.mVtbl = gScopeVtblE0AC10;
    scope.mOwner = self;
    scope.mUnk10 = self->mUnk28;
    scope.mTables[0] = self->mTable;
    scope.mTables[1] = self->mTable2;
    scope.mTables[2] = nullptr;
    scope.mTables[3] = scope.mTables[4] = scope.mTables[5] = scope.mTables[6] = nullptr;
    scope.mSource = 0;
    scope.mSubFrame = 0.0f;
    scope.mStep = 1.0f;
    scope.mWholeFrame = 1;
    scope.mFirst = 1;
    __builtin_memset(&scope.mFrame, 0, 0x48);
    scope.mCounts = 0;
    scope.mUnkB8 = 0;
    self->mScope = &scope;
    if (SourceE0AC10* src = Vfn<SourceE0AC10* (*)(EmitterE0AC10*)>(self, 0x20)(self)) {
        if (src->HasValue())
            scope.mSource = src->mValue;
    }
    {
        s32 life = self->mLife;
        s32 frame = self->mFrame;
        scope.mFrame = frame;
        scope.mLife = life;
        scope.mLifeF = (f32)life;
        f32 pct;
        if (life == 0x1000000) {
            scope.mT = 0.0f;  // cold
            pct = 0.0f;
        } else {
            f32 d = life != 0 ? (f32)life : 1.0f;
            f32 t = Clamp01((scope.mSubFrame + (f32)frame) * FastRecip(d));
            scope.mT = t;
            pct = t * 100.0f;
        }
        scope.mPercent = (s32)pct;
        scope.mPercentFrac = pct - (f32)(s32)pct;
    }
    {
        s32 cap = self->mCap;
        s32 last = cap - 1;
        u32 kind = *(u32*)((u8*)scope.mOwner->mChannels + 8);
        scope.mIndex = 0;
        scope.mLast = last;
        scope.mTables[5] = nullptr;
        scope.mLastF = (f32)last;
        f32 pct;
        if (cap == 0x1000001) {
            scope.mIndexT = 0.0f;  // cold
            pct = 0.0f;
        } else {
            f32 base = scope.mSubFrame + 0.0f;
            f32 d = cap != 1 ? (f32)last : 1.0f;
            f32 x = kind == 1 ? 0.0f : base;
            f32 t = Clamp01(x * FastRecip(d));
            scope.mIndexT = t;
            pct = t * 100.0f;
        }
        scope.mIndexPercent = (s32)pct;
        scope.mIndexPercentFrac = pct - (f32)(s32)pct;
    }

    if (self->mState & 0x1000) {
        TrackListE0AC10* tracks = self->mDesc->mTracks;
        if (tracks->mCount >= 1) {
            f32* values = self->mTable;
            s32 frame = scope.mFrame;
            for (s64 i = 0; i < tracks->mCount; i++)
                tracks->mTracks[i].Advance(&scope, frame, values);
        }
        if (s32 ticks = self->mDesc->mStartTicks)
            StepE0AC10(self, &scope, (f64)ticks * kTicksE0AC10);
        self->mState &= ~0x1000u;
    } else if (self->mMode & 8) {
        f32 m = MeasureE0AC10(self, &scope);
        Vfn<void (*)(EmitterE0AC10*, bool)>(self, 0x1C0)(self, m < self->mLimit);
        if (!(self->mMode & 0x10))
            goto done;
    }
    StepE0AC10(self, &scope, dt);
    {
        HandlerE0AC10* h = self->mHandler;
        (h->*h->mFn)(&scope);
    }
    {
        PacketE0AC10* packet = nullptr;
        {
            s16 n = self->mPackets.mCount;
            PacketE0AC10** items = self->mPackets.mItems;
            s64 i = 0;
            for (; i < n; ++i) {
                if (items[i]->mRefCount == 1)
                    break;
            }
            if (i < n) {
                packet = items[i];
                s32 lastIdx = n - 1;
                if (lastIdx > i) {
                    for (s64 j = i; j < lastIdx; ++j)
                        self->mPackets.mItems[j] = self->mPackets.mItems[j + 1];
                    self->mPackets.mItems[lastIdx] = packet;
                } else {
                    items[i] = packet;
                }
            } else {
                packet = NewPacket(self);
            }
        }

        if (!Vfn<bool (*)(EmitterE0AC10*)>(self, 0x38)(self)) {
            packet->mData->mParticles.mCount = 0;
            packet->mData->mAttribs.mCount = 0;
            packet->mData->mSizes.mCount = 0;
            if (TrailE0AC10* t = packet->mTrail) {
                t->mCount = 0;
                t->mStripCount = 0;
                if (TrailOwnerE0AC10* o = t->mOwner) {
                    t->mOwner = nullptr;
                    o->Delete();
                }
            }
            SlotOwnerE0AC10* so = self->mSlotOwner;
            PacketE0AC10* old = so->mPacket;
            if (old != packet) {
                if (old)
                    Release(old);
                so->mPacket = packet;
                Retain(&packet->mRefCount);
            }
            goto hit;
        }

        PacketDataE0AC10* data = packet->mData;
        s32 size = self->mRingSize;
        if (data->mParticles.mCap < (u32)size)
            ReserveParticlesE0AC10(&data->mParticles, size);
        data->mParticles.mCount = size;
        CopyParticlesE0AC10(packet->mData->mParticles.mData, self->mRing, (u64)(s64)size * 0x70);
        packet->mData->mHeadStretch = 0.0f;
        packet->mData->mTailStretch = 0.0f;
        f32 headSub = 0.0f;
        s32 removed = 0;
        DescE0AC10* desc = self->mDesc;
        if (IsSet(desc->mRefC0) && !desc->mTrailMode && self->mLive >= 2) {
            s32 live = self->mLive;
            u32 flags = Flags(desc);
            PacketDataE0AC10* pd = packet->mData;
            if (flags & 0x10000) {
                if (!(self->mState & 8) && !scope.mWholeFrame) {
                    s32 head = self->mHead;
                    s32 d = head - live;
                    s32 first = d + (d < -1 ? self->mRingSize : 0) + 1;
                    s32 cap = self->mCap;
                    ParticleE0AC10* copy = pd->mParticles.mData;
                    ParticleE0AC10* p = &copy[first];
                    s32 full = cap - 1;
                    if (p->mAge == full && first != head) {
                        s32 count = 0;
                        s32 k = first;
                        do {
                            k = Wrap(k + 1, cap);
                            count++;
                        } while (head != k && copy[k].mAge == full);
                        f32 step = FastRecip((f32)count);
                        f32 sub = scope.mSubFrame;
                        s32 idx = first;
                        while (!(sub < step)) {
                            p->mAlive = 0;
                            idx = Wrap(idx + 1, self->mCap);
                            sub = sub - step;
                            copy = pd->mParticles.mData;
                            removed++;
                            p = &copy[idx];
                        }
                        if (sub > 0.0f) {
                            f32 t = sub * FastRecip(step);
                            s32 nx = Wrap(idx + 1, self->mCap);
                            Lerp(&p->mPos, copy[nx].mPos, t);
                            pd->mTailStretch = pd->mTailStretch - t;
                            if (self->mLive - removed == 2)
                                pd->mTailStretch = t * (self->mTravel / self->mSpacing);
                        }
                    }
                }
            } else {
                if (!(self->mState & 8) && self->mHasDrift &&
                    (desc->mKind == 2 || (desc->mKind == 4 && !IsSet(desc->mRefB4)))) {
                    Vec3E0AC10 v = self->mDrift;
                    const Vec3E0AC10& sc = *At(self->mTable, self->mChannels->mScale);
                    if (!(sc.x == 1.0f && sc.y == 1.0f && sc.z == 1.0f)) {
                        f32 rx = FastRecip(AtLeast(sc.x));
                        f32 ry = FastRecip(AtLeast(sc.y));
                        f32 rz = FastRecip(AtLeast(sc.z));
                        v = {v.x * rx, v.y * ry, v.z * rz};
                    }
                    self->mEmitPos.x = v.x + self->mEmitPos.x;
                    self->mEmitPos.y = v.y + self->mEmitPos.y;
                    self->mEmitPos.z = v.z + self->mEmitPos.z;
                }
                s32 head = self->mHead;
                ParticleE0AC10* hp = &self->mRing[head];
                Vec3E0AC10 dv = {self->mEmitPos.x - hp->mPos.x, self->mEmitPos.y - hp->mPos.y,
                                 self->mEmitPos.z - hp->mPos.z};
                f32 ratio = 0.0f;
                f32 sq = LengthSq(dv);
                f32 len;
                if (sq <= 0.0f || (len = sq * FastRsqrt(sq)) <= 0.0f)
                    goto smooth;
                if (Flags(self->mDesc) & 0x200) {
                    s32 cap = self->mCap;
                    s32 prev = Wrap(head - 1, cap);
                    ParticleE0AC10* copy = pd->mParticles.mData;
                    headSub = 0.0f;
                    ratio = 0.0f;
                    if (copy[prev].mAlive && copy[head].mAlive) {
                        Vec3E0AC10* hpos = &copy[head].mPos;
                        Vec3E0AC10* ppos = &copy[prev].mPos;
                        Vec3E0AC10 dd = {hpos->x - ppos->x, hpos->y - ppos->y, hpos->z - ppos->z};
                        f32 sq2 = LengthSq(dd);
                        *hpos = self->mEmitPos;
                        ratio = 0.0f;
                        if (sq2 > 0.0f) {
                            f32 l2 = sq2 * FastRsqrt(sq2);
                            if (l2 > 0.0f) {
                                ratio = len / l2;
                                pd->mHeadStretch = -ratio;
                            }
                        }
                    }
                    if (self->mLive == self->mCap && (self->mState & 8)) {
                        s32 n = self->mLive;
                        s32 dd2 = self->mHead - n;
                        s32 first = dd2 + (dd2 < -1 ? self->mRingSize : 0) + 1;
                        s32 nx = Wrap(first + 1, n);
                        f32 sub = self->mEmitSubFrame;
                        ParticleE0AC10* c2 = pd->mParticles.mData;
                        if (c2[first].mAlive && c2[nx].mAlive) {
                            Lerp(&c2[first].mPos, c2[nx].mPos, sub);
                            pd->mTailStretch = -sub;
                        }
                    }
                } else {
                    s32 cap = self->mCap;
                    s32 d = head - live;
                    s32 base = d + (d < -1 ? self->mRingSize : 0);
                    s32 i = base + 1;
                    s32 j = Wrap(base + 2, cap);
                    ParticleE0AC10* ring = self->mRing;
                    if (live < cap && (self->mState & 8)) {
                        if (ring[i].mAlive && ring[j].mAlive) {
                            pd->mTailStretch = self->mEmitSubFrame;
                            cap = self->mCap;
                        }
                        s32 nj = Wrap(j + 1, cap);
                        i = j;
                        j = nj;
                        head = self->mHead;
                    }
                    s32 at;
                    if (i == head) {
                        at = head;
                    } else {
                        for (;;) {
                            ParticleE0AC10* r = self->mRing;
                            if (r[i].mAlive && r[j].mAlive) {
                                f32 sub = self->mEmitSubFrame;
                                ParticleE0AC10* c = &pd->mParticles.mData[i];
                                f32 dx = (r[j].mPos.x - r[i].mPos.x) * sub;
                                f32 dy = (r[j].mPos.y - r[i].mPos.y) * sub;
                                f32 dz = (r[j].mPos.z - r[i].mPos.z) * sub;
                                c->mPos.x = dx + c->mPos.x;
                                c->mPos.y = dy + c->mPos.y;
                                c->mPos.z = dz + c->mPos.z;
                                head = self->mHead;
                            }
                            if (j == head) {
                                at = j;
                                break;
                            }
                            s32 nj = Wrap(j + 1, self->mCap);
                            i = j;
                            j = nj;
                        }
                    }
                    pd->mParticles.mData[at].mPos = self->mEmitPos;
                    headSub = (Flags(self->mDesc) & 0x200) ? self->mEmitSubFrame : 0.0f;
                }
            smooth:
                if (!(self->mState & 8) && !scope.mWholeFrame) {
                    s32 dd3 = self->mHead - self->mLive;
                    s32 base = dd3 + (dd3 < -1 ? self->mRingSize : 0);
                    s32 first = base + 1;
                    s32 nx = Wrap(base + 2, self->mCap);
                    f32 sub = scope.mSubFrame;
                    ParticleE0AC10* c = pd->mParticles.mData;
                    Lerp(&c[first].mPos, c[nx].mPos, sub);
                    pd->mTailStretch = pd->mTailStretch - sub;
                    if ((Flags(self->mDesc) & 0x200) && self->mLive == 2)
                        pd->mTailStretch = (ratio + 1.0f) * pd->mTailStretch;
                }
            }
        }

        // trail, per-particle attributes and sizes
        desc = self->mDesc;
        if (TrailE0AC10* t = packet->mTrail) {
            BuildTrailE0AC10(t, &scope, size, self->mParticleValues, desc->mTrailArgs[0], desc->mTrailArgs[1],
                             desc->mTrailArgs[2]);
            desc = self->mDesc;
        }
        if (RefListE0AC10* refs = desc->mValueRefs) {
            s32 stride = desc->mStride ? desc->mStride->mStride : 0;
            PacketDataE0AC10* pd = packet->mData;
            s32 live = self->mLive;
            s32 n = refs->mCount;
            if (pd->mAttribs.mCap < (u32)live)
                ReserveAttribsE0AC10(&pd->mAttribs, live);
            pd->mAttribs.mCount = live;
            s32 sz = self->mRingSize;
            if (sz) {
                ParticleE0AC10* ring = self->mRing;
                s32 out = 0;
                s64 k = 0;
                for (ParticleE0AC10* p = ring; p != ring + sz; ++p, ++k) {
                    if (!p->mAlive)
                        continue;
                    AttribsE0AC10* a = &pd->mAttribs.mData[out];
                    a->mRefCount = n;
                    for (s64 r = 0; r < refs->mCount; ++r) {
                        u32 ref = refs->mRefs[r];
                        f32* base = (ref & 0x1C000000) ? self->mParticleValues + k * stride : self->mTable;
                        ((Vec3E0AC10*)a->mValues)[r] = *At(base, ref);
                    }
                    out++;
                }
            }
        }
        {
            PacketDataE0AC10* pd = packet->mData;
            pd->mSizes.mCount = 0;
            u32 ref = self->mDesc->mSizeRef;
            if ((ref & 0x5C000000) == 0x48000000) {
                f32* pv;
                s64 stride;
                if (StrideE0AC10* st = self->mDesc->mStride) {
                    pv = self->mParticleValues;
                    stride = st->mStride;
                } else {
                    stride = 0;
                    pv = nullptr;
                }
                s32 live = self->mLive;
                if (pd->mSizes.mCap < (u32)live) {
                    f32* buf = (f32*)operator new[]((s64)live * 4, "NA(0)", nullptr);
                    f32* prev = pd->mSizes.mData;
                    for (s64 i = 0, n = (s32)pd->mSizes.mCount; i < n; ++i)
                        buf[i] = prev[i];
                    if (pd->mSizes.mData)
                        HeapFree(pd->mSizes.mData);
                    pd->mSizes.mData = buf;
                    pd->mSizes.mCap = live;
                }
                pd->mSizes.mCount = live;
                s32 sz = self->mRingSize;
                if (sz) {
                    ParticleE0AC10* p = self->mRing;
                    s32 out = 0;
                    for (s64 k = 0; k < sz; ++k, ++p) {
                        scope.mTables[2] = pv;
                        if (p->mAlive) {
                            u32 r = self->mDesc->mSizeRef;
                            f32 v = scope.mTables[(r >> 26) & 7][r & 0x7FF];
                            pd->mSizes.mData[out++] = Positive(v);
                        }
                        pv += stride;
                    }
                }
            }
            u32 r2 = self->mDesc->mSizeRef;
            f32 alpha = (r2 & 0x5C000000) == 0x40000000 ? Positive(scope.mTables[(r2 >> 26) & 7][r2 & 0x7FF]) : 1.0f;
            packet->mData->mAlpha = alpha;
            packet->mData->mHead = self->mHead;
            packet->mData->mLive = self->mLive - removed;
            packet->mData->mReverse = (self->mMode >> 2) & 1;
            packet->mData->mFade = 0.0f;
            packet->mData->mUser[0] = self->mUser[0];
            packet->mData->mUser[1] = self->mUser[1];
            desc = self->mDesc;
            if (IsSet(desc->mBoxRef)) {
                BoxE0AC10 box;
                f32* tbl = self->mTable;
                const f32* a = &tbl[desc->mBoxRef & 0x7FF];
                const f32* b = &tbl[desc->mBoxRef2 & 0x7FF];
                box.mMin = {a[0], a[1], a[2]};
                box.mMax = {b[0], b[1], b[2]};
                box.mW = b[3];
                PacketDataE0AC10* pd2 = packet->mData;
                pd2->mBox = box;
                if (!pd2->mHasBox)
                    pd2->mHasBox = 1;
            } else {
                packet->mData->mHasBox = 0;
            }
            desc = self->mDesc;
            u32 scroll = IsSet(desc->mScrollRef) ? *(u32*)&self->mTable[desc->mScrollRef & 0x7FF] : 0;
            packet->mData->mScroll = scroll;
            packet->mData->mScrollFrom = 0.0f;
            packet->mData->mScrollTo = 1.0f;
            if (self->mLive >= 1) {
                desc = self->mDesc;
                s32 div;
                s32 sv;
                if (IsSet(desc->mScrollRef) && (sv = *(s32*)&self->mTable[desc->mScrollRef & 0x7FF]) > 0)
                    div = sv;
                else
                    div = self->mRingSize - 1 > 0 ? self->mRingSize - 1 : 1;
                if (Flags(desc) & 0x200) {
                    f32 off = (f32)(self->mSpawned % div) / (f32)div;
                    PacketDataE0AC10* pd3 = packet->mData;
                    pd3->mScrollFrom = pd3->mScrollFrom - off;
                    packet->mData->mScrollTo = packet->mData->mScrollTo - off;
                    if (headSub > 0.0f) {
                        PacketDataE0AC10* pd4 = packet->mData;
                        f32 s = headSub * ((pd4->mScrollTo - pd4->mScrollFrom) / (f32)div);
                        pd4->mScrollFrom = pd4->mScrollFrom - s;
                        packet->mData->mScrollTo = packet->mData->mScrollTo - s;
                    }
                }
                if (self->mMode & 0x20) {
                    f32 fade = 1.0f - self->mTravel / self->mSpacing;
                    packet->mData->mFade = fade;
                    if (!(Flags(self->mDesc) & 0x200)) {
                        PacketDataE0AC10* pd5 = packet->mData;
                        f32 s = fade * ((pd5->mScrollTo - pd5->mScrollFrom) / (f32)div);
                        pd5->mScrollFrom = pd5->mScrollFrom - s;
                        packet->mData->mScrollTo = packet->mData->mScrollTo - s;
                    }
                }
            }
        }

        // transform
        {
            const u64* tint = self->mHandler->mTint->mHas ? self->mHandler->mTint->mValue : kNoTintE0AC10;
            packet->mTint[0] = tint[0];
            packet->mTint[1] = tint[1];
            packet->mTint[2] = tint[2];
            ChannelsE0AC10* ch = self->mChannels;
            f32* tbl = self->mTable;
            const f32* sc = &tbl[ch->mScale & 0x7FF];
            const f32* tr = &tbl[ch->mTranslation & 0x7FF];
            const f32* rot = &tbl[ch->mRotation & 0x7FF];
            f32 sx = sc[0], sy = sc[1], sz = sc[2];
            packet->mScale = {sx, sy, sz};
            packet->mRotation[0] = rot[0];
            packet->mRotation[1] = rot[1];
            packet->mRotation[2] = rot[2];
            packet->mRotation[3] = rot[3];
            packet->mTranslation = {tr[0], tr[1], tr[2]};
            packet->mInvScale = {FastRecip(sx), FastRecip(sy), FastRecip(sz)};
            ch = self->mChannels;
            tbl = self->mTable;
            const f32* pt = &tbl[ch->mPoint & 0x7FF];
            const f32* col = &tbl[ch->mColor & 0x7FF];
            packet->mUnitScale = {1.0f, 1.0f, 1.0f};
            packet->mColor[0] = col[0];
            packet->mColor[1] = col[1];
            packet->mColor[2] = col[2];
            packet->mColor[3] = col[3];
            packet->mPoint = {pt[0], pt[1], pt[2]};
            packet->mDepth = self->mChannels->Depth() + self->mDepthBias;
            packet->mWidth = self->mWidth + self->mWidthAdd;
            u8 layer = self->mLayer & 3;
            if (!layer)
                layer = self->mChannels->mLayer & 3;
            packet->mLayer = layer;
            u32 ar = self->mDesc->mAlphaRef;
            if (IsSet(ar))
                packet->mAlpha = scope.mTables[(ar >> 26) & 7][ar & 0x7FF];
        }
        Assign(&self->mPrevPacket, self->mPacket);
        Assign(&self->mPacket, packet);
        Assign(&self->mSlotOwner->mPacket, self->mPacket);
        self->mUpdated = 0;
    }
hit:
    if (HitTestE0AC10* test = self->mDesc->mHitTest) {
        bool hit = false;
        test->Test(&scope, self->mFrame, &hit);
        if (hit)
            self->mState |= 1;
    }
    {
        bool vis = Vfn<bool (*)(EmitterE0AC10*)>(self, 0xD8)(self);
        self->mState = (self->mState & ~4u) | (vis ? 4 : 0);
    }
done:
    if (scope.mOwner)
        scope.mOwner->mScope = nullptr;
    return 0;
}
