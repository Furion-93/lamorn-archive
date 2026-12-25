// One update of a particle emitter over a time span: the span is cut into whole frames (in 1/256 steps,
// scaled by the definition's optional rate source at +0x1F0). Per frame the emit state gets its age, the
// definition's modifiers run, the optional "follow" mode turns the emission direction from the last two
// particles toward the source (Rodrigues rotation by strength * angle), the distance-driven emitter
// accumulates the travelled length and spawns particles along the path, live particles age and die or get
// updated, and the frame counters advance. Names are guesses.
#include <arm_neon.h>

#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" f64 floor(f64);

struct Vec3E0885C {
    f32 x, y, z;
};

struct OptVec3E0885C {
    Vec3E0885C v;
    bool has;  // 0x0C
};

extern const f32 kSegmentEpsilon;                          // 0x71013BE960, 1e-28
extern const Vec3E0885C kZeroE0885C __asm__("g_71013BFA7C");  // {0, 0, 0}

struct ParticleE0885C {
    u8 mAlive;  // 0x00
    u8 pad01[0xB];
    Vec3E0885C mPos;  // 0x0C
    u8 pad18[0x34];
    s32 mAge;  // 0x4C
    u8 pad50[0x10];
    s32 mBirth;  // 0x60
    u8 pad64[0xC];
};
static_assert(sizeof(ParticleE0885C) == 0x70);

// the per-frame state handed to the modifiers and the spawn functions
struct CountsE0885C {
    f32 mCount;
    s32 mMinAge;
    u64 pad;
};
struct OwnerE0885C {
    u8 pad00[0x61];
    u8 mActive;  // 0x61
};
struct EmitStateE0885C {
    u8 pad00[0x50];
    OwnerE0885C* mOwner;  // 0x50
    f32 mSubFrame;        // 0x58
    f32 mStep;            // 0x5C
    u8 mWholeFrame;       // 0x60
    u8 mFirst;            // 0x61
    u8 pad62[2];
    s32 mFrame;    // 0x64
    s32 mLife;     // 0x68
    f32 mLifeF;    // 0x6C
    s32 mPercent;  // 0x70
    f32 mT;        // 0x74
    f32 mPercentFrac;  // 0x78
    u8 pad7C[0x34];
    CountsE0885C* mCounts;  // 0xB0
};

struct EmitterE0885C;

struct VObjE0885C {
    void** vt;
};
typedef void (*Mod10E0885C)(VObjE0885C*, EmitStateE0885C*, s32, f32*);
typedef void (*Get28E0885C)(VObjE0885C*, EmitStateE0885C*, s32, void*);

struct ModE0885C {
    VObjE0885C obj;
    u8 pad08[0x10];
};
struct ModListE0885C {
    u8 pad00[0x20];
    ModE0885C* mItems;  // 0x20
    u8 pad28[2];
    s16 mCount;  // 0x2A
};

// table refs: the low 11 bits index the emitter's value table (in floats), bit 30 marks them as set
struct DefE0885C {
    u8 pad00[0x10];
    ModListE0885C* mMods;  // 0x10
    u8 pad18[0x50];
    u8 mKind;  // 0x68
    u8 pad69[0x4B];
    u32 mRefB4;   // 0xB4
    u32 mPosRef;  // 0xB8
    u8 padBC[8];
    u32 mPrevPosRef;  // 0xC4
    u8 padC8[4];
    u32 mVelRef;  // 0xCC
    u8 padD0[8];
    VObjE0885C* mDD8;  // 0xD8
    u8 padE0[0x28];
    VObjE0885C* mRateSrc;  // 0x108
    u8 pad110[0x20];
    VObjE0885C* mLifeScale;  // 0x130
    u8 pad138[0x80];
    u32 mFollowRef;  // 0x1B8
    u32 mPathARef;   // 0x1BC
    u32 mPathBRef;   // 0x1C0
    u32 mJitterARef;  // 0x1C4
    u32 mJitterBRef;  // 0x1C8
    u8 pad1CC[0x24];
    VObjE0885C* mTimeScale;  // 0x1F0
    u8 pad1F8[0x14];
    u16 mFlags;   // 0x20C
    u8 mFlagsHi;  // 0x20E
};

struct EmitterE0885C {
    void** vt;
    u8 pad08[0x10];
    u8* mSrc;  // 0x18 (refs at +0xB0 scale, +0xB8 position)
    u8 pad20[0xC];
    s32 mFrame;  // 0x2C
    f64 mTime;   // 0x30
    f32* mTable;  // 0x38
    u8 pad40[0x60];
    Vec3E0885C mDrift;  // 0xA0
    u8 mHasDrift;       // 0xAC
    u8 padAD[0xB];
    u8 mB8[8];       // 0xB8
    s32 mCountdown;  // 0xC0
    s32 mStartFrame;  // 0xC4
    u8 padC8[4];
    u32 mState;  // 0xCC
    u8 padD0[0xAA];
    u8 mUpdated;  // 0x17A
    u8 pad17B[0x25];
    DefE0885C* mDef;  // 0x1A0
    s32 mLife;  // 0x1A8
    s32 mHead;  // 0x1AC
    ParticleE0885C* mRing;  // 0x1B0
    s32 mRingSize;  // 0x1B8
    u8 pad1BC[0x14];
    Vec3E0885C mFollowPos;  // 0x1D0
    u8 mHasFollowPos;       // 0x1DC
    u8 pad1DD[3];
    Vec3E0885C mEmitPos;  // 0x1E0
    f32 mEmitSubFrame;    // 0x1EC
    s32 mLive;  // 0x1F0
    s32 mLast;  // 0x1F4
    s32 m1F8;   // 0x1F8
    s32 mCap;   // 0x1FC
    u8 pad200[4];
    f32 mDistAcc;  // 0x204
    f32 mTravel;   // 0x208
    f32 mSpacing;  // 0x20C
    u8 mMode;      // 0x210
};
static_assert(__builtin_offsetof(EmitterE0885C, mDef) == 0x1A0);
static_assert(__builtin_offsetof(EmitterE0885C, mMode) == 0x210);
static_assert(__builtin_offsetof(DefE0885C, mTimeScale) == 0x1F0);
static_assert(__builtin_offsetof(DefE0885C, mFlags) == 0x20C);
static_assert(__builtin_offsetof(EmitStateE0885C, mCounts) == 0xB0);
static_assert(__builtin_offsetof(EmitStateE0885C, mPercentFrac) == 0x78);
static_assert(__builtin_offsetof(EmitterE0885C, mDrift) == 0xA0);
static_assert(__builtin_offsetof(EmitterE0885C, mState) == 0xCC);
static_assert(__builtin_offsetof(EmitterE0885C, mUpdated) == 0x17A);
static_assert(__builtin_offsetof(EmitterE0885C, mFollowPos) == 0x1D0);
static_assert(__builtin_offsetof(EmitterE0885C, mLive) == 0x1F0);
static_assert(__builtin_offsetof(DefE0885C, mKind) == 0x68);
static_assert(__builtin_offsetof(DefE0885C, mRefB4) == 0xB4);
static_assert(__builtin_offsetof(DefE0885C, mVelRef) == 0xCC);
static_assert(__builtin_offsetof(DefE0885C, mDD8) == 0xD8);
static_assert(__builtin_offsetof(DefE0885C, mRateSrc) == 0x108);
static_assert(__builtin_offsetof(DefE0885C, mLifeScale) == 0x130);
static_assert(__builtin_offsetof(DefE0885C, mFollowRef) == 0x1B8);
static_assert(__builtin_offsetof(ModListE0885C, mCount) == 0x2A);

void SpawnE0885C(EmitterE0885C* e, EmitStateE0885C* s) __asm__("_Z10Init4DBA0CP9Obj4DBA0CPhmffffffff");
void LinkE0885C(ParticleE0885C* a, ParticleE0885C* b) __asm__("_Z10Init4DBFCCP9Obj4DBFCCPh");
void UpdateParticleE0885C(EmitterE0885C* e, ParticleE0885C* p, s32 n, EmitStateE0885C* s, OptVec3E0885C* drift)
    __asm__("_Z10InitE08424P9ObjE08424PhmS1_S1_");
f32 JitterE0885C(EmitterE0885C* e, Vec3E0885C* pos, f32 a, f32 b) __asm__("_Z9GetE0A5B8P9ObjE0A5B8Phff");

void StepEmitterE0885C(EmitterE0885C* e, EmitStateE0885C* s, f64 dt);  // 0x7100E0885C

namespace {

[[gnu::always_inline]] inline u32 Flags(const DefE0885C* d) {
    return d->mFlags | (u32)d->mFlagsHi << 16;
}
[[gnu::always_inline]] inline bool IsSet(u32 ref) {
    return (ref & 0x40000000) != 0;
}
[[gnu::always_inline]] inline Vec3E0885C* At(f32* table, u32 ref) {
    return (Vec3E0885C*)&table[ref & 0x7FF];
}
[[gnu::always_inline]] inline u32 SrcRef(const EmitterE0885C* e, u32 off) {
    return *(u32*)(e->mSrc + off);
}
[[gnu::always_inline]] inline f32 Clamp0(f32 x) {
    return 0.0f - x >= 0.0f ? 0.0f : x;
}
[[gnu::always_inline]] inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}
[[gnu::always_inline]] inline f32 ClampSigned(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}
[[gnu::always_inline]] inline f32 AtLeast(f32 x) {
    return x + -0.0009765625f >= 0.0f ? x : 0.0009765625f;
}
[[gnu::always_inline]] inline bool KindTakesDrift(const DefE0885C* d) {
    return d->mKind == 2 || (d->mKind == 4 && !IsSet(d->mRefB4));
}
[[gnu::always_inline]] inline s32 Wrap(s32 i, s32 n) {
    while (i < 0)
        i += n;
    while (i >= n)
        i -= n;
    return i;
}
[[gnu::always_inline]] inline Vec3E0885C Sub(const Vec3E0885C& a, const Vec3E0885C& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
[[gnu::always_inline]] inline Vec3E0885C Add(const Vec3E0885C& a, const Vec3E0885C& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
[[gnu::always_inline]] inline Vec3E0885C Scale(const Vec3E0885C& a, f32 s) {
    return {a.x * s, a.y * s, a.z * s};
}
[[gnu::always_inline]] inline f32 LengthSq(const Vec3E0885C& v) {
    return v.y * v.y + v.x * v.x + v.z * v.z;
}
[[gnu::always_inline]] inline f32 Length(const Vec3E0885C& v) {
    return FastSqrt(LengthSq(v));
}
[[gnu::always_inline]] inline bool Finite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}
[[gnu::always_inline]] inline bool CanNormalize(const Vec3E0885C& v) {
    return Finite(v.x) && Finite(v.y) && Finite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
[[gnu::always_inline]] inline Vec3E0885C Normalized(const Vec3E0885C& v) {
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t sq = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    sq = vpadd_f32(sq, sq);
    float32x2_t r = vrsqrte_f32(sq);
    r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
    r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
    q = vmulxq_lane_f32(q, r, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}
[[gnu::always_inline]] inline Vec3E0885C Cross(const Vec3E0885C& u, const Vec3E0885C& v) {
    return {u.y * v.z - v.y * u.z, u.z * v.x - v.z * u.x, u.x * v.y - v.x * u.y};
}

// age and normalized life time of the emit state
[[gnu::always_inline]] inline void SetAge(EmitStateE0885C* s, s32 frame, s32 life) {
    s->mFrame = frame;
    s->mLife = life;
    s->mLifeF = (f32)life;
    f32 pct;
    if (life == 0x1000000) {
        s->mT = 0.0f;
        pct = 0.0f;  // cold
    } else {
        f32 d = life != 0 ? (f32)life : 1.0f;
        f32 t = Clamp01((s->mSubFrame + (f32)frame) * FastRecip(d));
        s->mT = t;
        pct = t * 100.0f;
    }
    s32 i = (s32)pct;
    s->mPercent = i;
    s->mPercentFrac = pct - (f32)i;
}

// the emitter's drift divided by the source's scale (clamped away from zero)
[[gnu::always_inline]] inline Vec3E0885C ScaledDrift(EmitterE0885C* e) {
    Vec3E0885C v = e->mDrift;
    const Vec3E0885C& sc = *At(e->mTable, SrcRef(e, 0xB0));
    if (sc.x == 1.0f && sc.y == 1.0f && sc.z == 1.0f)
        return v;
    f32 rx = FastRecip(AtLeast(sc.x));
    f32 ry = FastRecip(AtLeast(sc.y));
    f32 rz = FastRecip(AtLeast(sc.z));
    return {v.x * rx, v.y * ry, v.z * rz};
}

[[gnu::always_inline]] inline void Call28(VObjE0885C* o, EmitStateE0885C* s, s32 frame, void* out) {
    ((Get28E0885C)o->vt[5])(o, s, frame, out);
}

}  // namespace

// M: equiv REAL-EQUAL on tools/synth/EmitterStepE0885C.py (98 % / 97 %, 17 of 24 mutants strong; the sorter
// counts only reach the alloca buffer, checked by hand); blocks, spills and some orders differ
// 0x7100E0885C
void StepEmitterE0885C(EmitterE0885C* e, EmitStateE0885C* s, f64 dt) {
    SetAge(s, e->mFrame, e->mLife);
    DefE0885C* def = e->mDef;
    f64 ticks;
    if (VObjE0885C* o = def->mTimeScale) {
        f32 r = 1.0f;
        Call28(o, s, e->mFrame, &r);  // cold
        ticks = (f64)Clamp0(r) * dt * 15360.0;
    } else {
        ticks = dt * 15360.0;
    }
    ticks = floor(ticks + 0.5);
    s32 frame0 = e->mFrame;
    if (Flags(def) & 0x8000) {
        CountsE0885C* c = (CountsE0885C*)__builtin_alloca(sizeof(CountsE0885C));
        c->mCount = 0.0f;
        c->mMinAge = 0;
        c->pad = 0;
        s->mCounts = c;
    }
    bool first = s->mOwner ? s->mOwner->mActive != 0 : true;
    if (e->mHasDrift) {
        DefE0885C* d = e->mDef;
        if (KindTakesDrift(d) && IsSet(d->mPrevPosRef) && first) {
            Vec3E0885C v = ScaledDrift(e);
            Vec3E0885C* dst = At(e->mTable, d->mPrevPosRef);
            *dst = Add(v, *dst);
        }
    }

    f64 frames = ticks * (1.0 / 256.0);
    f64 counter = (f64)frame0;
    do {
        f64 step = frames > 1.0 ? 1.0 : frames;
        f64 since = e->mTime - counter;
        f64 end = since + step;
        if (!(e->mMode & 2) && end < 1.0 && e->mFrame < 1)
            goto next;
        {
            s32 frame;
            if (end < 1.0) {
                s->mWholeFrame = 0;
                s->mFirst = first;
                s->mSubFrame = (f32)end;
                s->mStep = (f32)step;
                frame = --e->mFrame;
            } else {
                step = 1.0 - since;
                s->mSubFrame = 0.0f;
                s->mWholeFrame = 1;
                s->mFirst = first;
                s->mStep = e->mFrame > 0 ? (f32)step : 1.0f;
                frame = e->mFrame;
            }
            e->mUpdated = 1;
            SetAge(s, frame, e->mLife);

            def = e->mDef;
            ModListE0885C* mods = def->mMods;
            if (mods->mCount >= 1) {
                f32* table = e->mTable;
                for (s64 i = 0; i < mods->mCount; ++i) {
                    VObjE0885C* m = &mods->mItems[i].obj;
                    ((Mod10E0885C)m->vt[2])(m, s, frame, table);
                }
                def = e->mDef;
            }
            if (def->mDD8) {
                Call28(def->mDD8, s, e->mFrame, e->mB8);
                def = e->mDef;
            }
            f32 lifeScale = 1.0f;
            if (def->mLifeScale) {
                Call28(def->mLifeScale, s, e->mFrame, &lifeScale);
                def = e->mDef;
            }

            // follow mode: turn the emission toward the source
            bool redirect = false;
            Vec3E0885C newPos, vel;
            if (IsSet(def->mFollowRef) && (e->mState & 8) && e->mFrame < e->mLife) {
                f32* table = e->mTable;
                f32 strength = Clamp01(table[def->mFollowRef & 0x7FF]);
                if (strength <= 0.0f) {
                    e->mHasFollowPos = 0;
                } else {
                    s32 head = e->mHead;
                    if (head < 0)
                        goto fail;
                    {
                        s32 prev = Wrap(head - 1, e->mRingSize);
                        ParticleE0885C* ring = e->mRing;
                        if (!ring[prev].mAlive || !ring[head].mAlive)
                            goto fail;
                        Vec3E0885C *a, *b;
                        if (Flags(def) & 0x10000) {
                            a = At(table, def->mPathARef);  // cold
                            b = At(table, def->mPathBRef);
                        } else {
                            a = &ring[head].mPos;
                            b = &ring[prev].mPos;
                        }
                        Vec3E0885C dv = Sub(*a, *b);
                        f32 len = Length(dv);
                        Vec3E0885C* c = At(table, SrcRef(e, 0xB8));
                        Vec3E0885C ev = Sub(*c, *a);
                        f32 sq = LengthSq(ev);
                        if (sq <= 0.0f)
                            goto fail;
                        if (len <= 1.1920929e-07f)
                            goto fail;
                        f32 len2 = sq * FastRsqrt(sq);
                        if (len2 <= 1.1920929e-07f)
                            goto fail;
                        f32 cs = ClampSigned((dv.x * ev.x + dv.y * ev.y + dv.z * ev.z) / (len * len2));
                        f32 angle = acosf(cs);
                        if (angle <= 0.0f)
                            goto fail;
                        Vec3E0885C dn = Normalized(dv);
                        Vec3E0885C en = Normalized(ev);
                        Vec3E0885C dir = en;
                        Vec3E0885C axis = Cross(en, dn);
                        if (CanNormalize(axis)) {
                            f32 rot = strength * angle;
                            Vec3E0885C k = Normalized(axis);
                            Vec3E0885C kc = Cross(k, en);
                            f32 co = cosf(rot);
                            Vec3E0885C t = Scale(en, co);
                            f32 si = sinf(rot);
                            dir = Add(t, Scale(kc, si));
                        }
                        f32 dist;
                        if (e->mHasFollowPos)
                            dist = Length(Sub(*c, e->mFollowPos));
                        else
                            dist = Length(Sub(*c, *a));
                        vel = Scale(dir, dist);
                        newPos = Add(vel, *a);
                        redirect = true;
                        if (s->mWholeFrame) {
                            e->mFollowPos = *c;
                            e->mHasFollowPos = 1;
                        }
                        goto followed;
                    }
                fail:
                    e->mHasFollowPos = 0;
                }
            followed:
                def = e->mDef;
                if ((Flags(def) & 0x10000) && s->mWholeFrame) {
                    f32* t = e->mTable;
                    *At(t, def->mPathBRef) = *At(t, def->mPathARef);
                    *At(t, def->mPathARef) = redirect ? newPos : *At(t, SrcRef(e, 0xB8));
                    def = e->mDef;
                }
            }

            // distance-driven emission
            f32 remainder = 0.0f;
            bool extra = false;
            s32 n = 0;
            Vec3E0885C save1, save2;
            if ((Flags(def) & 0x10000) && (e->mState & 8) && e->mFrame < e->mLife) {
                if (redirect) {
                    f32* t = e->mTable;
                    save1 = *At(t, SrcRef(e, 0xB8));
                    save2 = IsSet(def->mVelRef) ? *At(t, def->mVelRef) : kZeroE0885C;
                    *At(t, def->mPosRef) = newPos;
                    if (IsSet(e->mDef->mVelRef)) {
                        *At(e->mTable, e->mDef->mVelRef) = vel;
                        *At(e->mTable, e->mDef->mPrevPosRef) = newPos;
                    }
                    def = e->mDef;
                }
                f32 r = 0.0f;
                Call28(def->mRateSrc, s, e->mFrame, &r);
                def = e->mDef;
                f32 speed = Length(*At(e->mTable, def->mVelRef));
                r = Clamp0(r);
                f32 dist = speed * r;
                f32 inv = FastRecip(r);
                f32 acc = dist + e->mDistAcc;
                e->mSpacing = inv;
                e->mDistAcc = acc;
                if (acc < 1.0f)
                    e->mTravel += speed;
                if (!(acc < 1.0f) && (n = (s32)acc, e->mDistAcc = acc - (f32)n, n != 0)) {
                    f32 rem0 = speed - (inv - e->mTravel);
                    remainder = n - 1 == 0 ? rem0 : rem0 - inv * (f32)(n - 1);
                    extra = remainder > 0.01f;
                    if (e->mMode & 0x20) {
                        e->mRing[e->mHead].mAlive = 0;
                        e->mLive--;
                        if (--e->mHead < 0)
                            e->mHead = e->mRingSize - 1;
                        e->mLast = e->mHead;
                        e->m1F8--;
                        e->mMode &= ~0x20;
                        def = e->mDef;
                    }
                } else {
                    n = 0;
                    if (!(e->mMode & 0x20))
                        extra = e->mTravel > 0.01f;
                    remainder = 0.0f;
                }
                if (redirect) {
                    *At(e->mTable, def->mPosRef) = save1;
                    if (IsSet(e->mDef->mVelRef))
                        *At(e->mTable, e->mDef->mVelRef) = save2;
                    def = e->mDef;
                }
            }

            // counts for the sorter
            if (Flags(def) & 0x8000) {
                u32 flags = Flags(def);
                s32 live = e->mLive;
                s32 head = e->mHead;
                s32 size = e->mRingSize;
                u8 whole = s->mWholeFrame;
                s32 minAge = 0x7FFFFFFF;
                s32 skip = -1;
                if (live >= 1 && size != 0) {
                    s32 base = (flags & 0x10000) ? n + extra : whole;
                    s32 spawn = (base + head) % size;
                    s32 frame2 = e->mFrame;
                    ParticleE0885C* ring = e->mRing;
                    u8 mode = e->mMode;
                    s32 nextIdx = (head + 1) % size;
                    s32 limit = (s32)(lifeScale * (f32)size);
                    bool kill = lifeScale < 1.0f || whole || (flags & 0x10000);
                    for (s32 i = 0; i < size; ++i) {
                        ParticleE0885C* p = &ring[i];
                        if ((mode & 0x42) == 0x40 || !p->mAlive)
                            continue;
                        s32 age = frame2 - p->mBirth;
                        if (!(mode & 1) && age >= limit && !(head == i && (mode & 0x20)) && kill) {
                            if (nextIdx == i)
                                skip = i;
                            live--;
                            continue;
                        }
                        s32 v = (flags & 0x10000) ? (i - 1 < spawn ? 0 : size) + (spawn - i) : age;
                        minAge = minAge < v ? minAge : v;
                    }
                }
                if ((e->mState & 8) && e->mFrame < e->mLife) {
                    if (flags & 0x10000) {
                        s32 add = n + extra;
                        if (add != 0) {
                            live = live + add < size ? live + add : size;
                            minAge = 0;
                            goto store;
                        }
                    } else {
                        s32 nx = (head + 1) % size;
                        bool taken = e->mRing[nx].mAlive && nx != skip;
                        if (whole && !taken) {
                            minAge = 0;
                            live++;
                            goto store;
                        }
                    }
                }
                if (minAge == 0x7FFFFFFF)
                    minAge = 0;
            store:
                s->mCounts->mMinAge = minAge;
                s->mCounts->mCount = (f32)live;
            }

            // age the live particles
            OptVec3E0885C drift;
            if (e->mLive >= 1) {
                drift.has = false;
                def = e->mDef;
                if (e->mHasDrift && KindTakesDrift(def) && s->mFirst) {
                    drift.v = ScaledDrift(e);
                    drift.has = true;
                }
                s32 base = (Flags(def) & 0x10000) ? n + extra : 1;
                s32 size = e->mRingSize;
                if (size >= 1) {
                    s32 start = (base + e->mHead) % size;
                    for (s64 i = 0; i < e->mRingSize; ++i) {
                        ParticleE0885C* p = &e->mRing[i];
                        if (!p->mAlive)
                            continue;
                        if ((e->mMode & 0x42) != 0x40) {
                            s32 age = e->mFrame - p->mBirth;
                            p->mAge = age;
                            if (!(e->mMode & 1) && age >= (s32)(lifeScale * (f32)e->mRingSize)) {
                                if ((e->mMode & 0x20) && (u64)i == (u32)e->mHead) {
                                    p->mAge = 0;
                                    p->mBirth = e->mFrame;
                                } else {
                                    e->mRing[i].mAlive = 0;
                                    e->mLive--;
                                    continue;
                                }
                            }
                        }
                        e->mLast = (s32)i;
                        s32 arg;
                        if (Flags(e->mDef) & 0x10000)
                            arg = (i > start ? e->mRingSize : 0) + (start - (s32)i);
                        else
                            arg = p->mAge;
                        UpdateParticleE0885C(e, p, arg, s, &drift);
                    }
                }
            }

            if (e->mFrame >= e->mLife)
                e->mState &= ~8u;
            u32 state = e->mState;
            if (state & 8) {
                const Vec3E0885C* pos = redirect ? &newPos : At(e->mTable, SrcRef(e, 0xB8));
                e->mEmitPos = *pos;
                def = e->mDef;
                e->mEmitSubFrame = s->mSubFrame;
                if (!(Flags(def) & 0x10000)) {
                    if (!(state & 0x8000)) {
                        f32* t = e->mTable;
                        save1 = *At(t, SrcRef(e, 0xB8));
                        save2 = IsSet(def->mVelRef) ? *At(t, def->mVelRef) : kZeroE0885C;
                        if (IsSet(def->mFollowRef)) {
                            if (redirect) {
                                *At(t, def->mPosRef) = newPos;
                                if (IsSet(e->mDef->mVelRef)) {
                                    *At(e->mTable, e->mDef->mVelRef) = vel;
                                    *At(e->mTable, e->mDef->mPrevPosRef) = newPos;
                                }
                            }
                        } else if (IsSet(def->mJitterARef) || IsSet(def->mJitterBRef)) {
                            f32 ja = IsSet(def->mJitterARef) ? Clamp01(t[def->mJitterARef & 0x7FF]) : 0.0f;
                            f32 jb = IsSet(def->mJitterBRef) ? Clamp01(t[def->mJitterBRef & 0x7FF]) : 0.0f;
                            if (ja > 0.0f || jb > 0.0f)
                                JitterE0885C(e, &save1, ja, jb);
                            else
                                e->mHasFollowPos = 0;
                        }
                        if (s->mWholeFrame)
                            SpawnE0885C(e, s);
                        goto restore;
                    }
                } else {
                    if (redirect) {
                        f32* t = e->mTable;
                        save1 = *At(t, SrcRef(e, 0xB8));
                        save2 = IsSet(def->mVelRef) ? *At(t, def->mVelRef) : kZeroE0885C;
                        *At(t, def->mPosRef) = newPos;
                        if (IsSet(e->mDef->mVelRef)) {
                            *At(e->mTable, e->mDef->mVelRef) = vel;
                            *At(e->mTable, e->mDef->mPrevPosRef) = newPos;
                        }
                    }
                    if (n != 0) {
                        f32* t = e->mTable;
                        Vec3E0885C v = *At(t, e->mDef->mVelRef);
                        Vec3E0885C dir = {0.0f, 0.0f, 0.0f};
                        if (CanNormalize(v))
                            dir = Normalized(v);
                        f32 inv = e->mSpacing;
                        f32 travel = e->mTravel;
                        f32 savedSub = s->mSubFrame;
                        s32 head = e->mHead;
                        s32 size = e->mRingSize;
                        u8 savedWhole = s->mWholeFrame;
                        Vec3E0885C orig = *At(t, SrcRef(e, 0xB8));
                        s->mSubFrame = 0.0f;
                        s->mWholeFrame = 1;
                        if (n >= 1) {
                            Vec3E0885C stepv = Scale(dir, inv);
                            Vec3E0885C p = Add(Sub(orig, v), Scale(dir, inv - travel));
                            for (s32 k = 0; k < n; ++k) {
                                *At(e->mTable, e->mDef->mPosRef) = p;
                                SpawnE0885C(e, s);
                                p = Add(stepv, p);
                            }
                        }
                        s->mSubFrame = savedSub;
                        s->mWholeFrame = savedWhole;
                        e->mTravel = remainder;
                        s32 cap = e->mCap;
                        if (cap - (remainder > 0.01f) < n) {
                            s32 idx = e->mHead;
                            if (!(remainder > 0.01f))
                                idx = Wrap(idx - 1, cap);
                            for (s32 k = 1; k < cap; ++k) {
                                drift.has = false;
                                UpdateParticleE0885C(e, &e->mRing[idx], k, s, &drift);
                                idx = Wrap(idx - 1, e->mCap);
                            }
                        } else {
                            s32 m = n - (remainder <= 0.01f);
                            if (m >= 1) {
                                s32 idx = (head + 1) % size;
                                for (; m; --m) {
                                    drift.has = false;
                                    UpdateParticleE0885C(e, &e->mRing[idx], m, s, &drift);
                                    idx = (idx + 1) % e->mRingSize;
                                }
                            }
                        }
                        *At(e->mTable, e->mDef->mPosRef) = orig;
                    }
                    if (e->mTravel > 0.01f) {
                        if (e->mMode & 0x20) {
                            e->mRing[e->mHead].mPos = *At(e->mTable, SrcRef(e, 0xB8));
                        } else {
                            f32 savedSub = s->mSubFrame;
                            u8 savedWhole = s->mWholeFrame;
                            s->mSubFrame = 0.0f;
                            s->mWholeFrame = 1;
                            SpawnE0885C(e, s);
                            e->mMode |= 0x20;
                            s->mSubFrame = savedSub;
                            s->mWholeFrame = savedWhole;
                        }
                    }
                    if (redirect) {
                    restore:
                        *At(e->mTable, e->mDef->mPosRef) = save1;
                        if (IsSet(e->mDef->mVelRef))
                            *At(e->mTable, e->mDef->mVelRef) = save2;
                    }
                }
            }

            // link neighbouring particles
            if ((e->mDef->mFlags & 0x60) == 0x20 && e->mLive >= 2) {
                s32 last = e->mLast;
                s32 d = last - e->mLive;
                s32 i = d + (d < -1 ? e->mRingSize : 0) + 1;
                s32 j = Wrap(i + 1, e->mCap);
                for (;;) {
                    ParticleE0885C* a = &e->mRing[i];
                    ParticleE0885C* b = &e->mRing[j];
                    if (a->mAlive && b->mAlive) {
                        LinkE0885C(a, b);
                        last = e->mLast;
                    }
                    if (j == last)
                        break;
                    i = j;
                    j = Wrap(j + 1, e->mCap);
                }
            }

            if (s->mWholeFrame) {
                counter += 1.0;
                e->mFrame++;
                s->mFrame++;
                if (e->mCountdown >= 1) {
                    if (--e->mCountdown == 0)
                        ((void (*)(EmitterE0885C*, u8))e->vt[54])(e, 0xFF);
                } else if (e->mStartFrame != -1 && e->mFrame - e->mStartFrame == 900) {
                    if (((bool (*)(EmitterE0885C*))e->vt[8])(e))
                        ((void (*)(EmitterE0885C*, u32))e->vt[40])(e, 0);
                }
            } else {
                e->mFrame++;
                SetAge(s, e->mFrame, e->mLife);
            }
            e->mMode &= ~2;
        }
    next:
        frames -= step;
        e->mTime = e->mTime + step;
        first = false;
    } while (frames != 0.0);
}
