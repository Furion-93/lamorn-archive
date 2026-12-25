// Grows one level of branches off a point path: from a start index (property or random 4..7) it walks the
// path in growing steps (step factor, default 0.5), and at each point turns the segment direction by an
// angle (property or random 15..30 degrees, random sign) around the up axis of a look-at frame, scales
// it to a length (property or random 3..6, times a falloff that shrinks per branch), appends a new point
// array to the level list self+0x548[depth - 1] and lets fn_71003191CC fill it from the point to the
// tip. Below maxDepth each new branch grows its own branches. Callers: Fn_7100317B2C and itself.
// Names are guesses.
// M (equiv --real --no-step-in over tools/synth/GrowBranches31D24C.py, compared stack buffers limited to the
// 12-byte vectors (POINTEE / MP4_EQUIV_POINTEE_SAME = 12; beyond them lie other locals): REAL-EQUAL, 100 %/100 %
// covered; 18 of 20 mutants caught, 1 inconclusive). ~285 lines differ: the original
// keeps the LCG multiplier in a callee-saved register from the entry (hoisted over the start fallback),
// mine rematerializes it; the push block needs a lower count or ControlHeightReduction merges it with
// the recursion branch.
#include "audio/AudioVec.h"
#include "math/Transform.h"

extern "C" float sinf(float);
extern "C" float cosf(float);

void Free(void* ptr);  // 0x7100002A38

extern const f32 kGraphDegToRad;                              // 0x71013BEF24
extern const AudioVec3 kZero31D24C __asm__("g_71013BFA7C");   // {0, 0, 0}
extern const AudioVec3 kUnitY31D24C __asm__("g_71013BFA88");  // {0, 1, 0}

struct QuatW {
    f32 w, x, y, z;
};

struct QVec3 {
    f32 x, y, z;
};

QVec3 QuatRotate(const QuatW& q, const QVec3& v);  // 0x71001FC7D0
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

struct Points31D24C {
    s32 count;        // 0x00
    s32 cap;          // 0x04
    AudioVec3* data;  // 0x08
};

struct Level31D24C {
    s32 count;          // 0x00
    s32 cap;            // 0x04
    Points31D24C* data;  // 0x08
};

struct Levels31D24C {
    s32 count;         // 0x00
    s32 cap;           // 0x04
    Level31D24C* data;  // 0x08
};

struct Prop31D24C {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void GetInt(void* ctx, u32 id, s32* out);    // +0x20
    virtual void GetFloat(void* ctx, u32 id, f32* out);  // +0x28
};

struct Params31D24C {
    u8 _00[0x1A0];
    Prop31D24C* mStart;    // 0x1A0
    Prop31D24C* mStep;     // 0x1A8
    Prop31D24C* mLength;   // 0x1B0
    Prop31D24C* mFalloff;  // 0x1B8
    Prop31D24C* mAngle;    // 0x1C0
};

struct Opt31D24C {
    s32 value;
    bool engaged;
};

struct Self31D24C {
    u8 _00[0x28];
    u32 mSeed;  // 0x28
    u32 mId;    // 0x2C
    u8 _30[0x1A0 - 0x30];
    Params31D24C* mParams;  // 0x1A0
    u8 _1A8[0x1BC - 0x1A8];
    s32 mPointCount;  // 0x1BC
    u8 _1C0[0x548 - 0x1C0];
    Levels31D24C mLevels;  // 0x548
};

void ReserveLevels31D24C(Levels31D24C* v, s64 n) __asm__("Fn_710031CE94");
void PushLevel31D24C(Levels31D24C* v, Level31D24C* l) __asm__("Fn_7100E1C3A4");
void DestroyLevel31D24C(Level31D24C* l) __asm__("fn_7100E1C41C");
void ReserveLevel31D24C(Level31D24C* v, s64 n) __asm__("fn_7100E20200");
void PushPoints31D24C(Level31D24C* v, Points31D24C* p) __asm__("Fn_7100E1C468");
void InitPoints31D24C(Points31D24C* p, s32 n, const AudioVec3* fill, void* alloc) __asm__("Fn_71008458A8");
void FillBranch31D24C(Self31D24C* self, void* ctx, const AudioVec3* from, const AudioVec3* to,
                      const AudioVec3* a, const AudioVec3* b, Points31D24C* out, void* x7, void* s0,
                      void* s1, Opt31D24C* opt, f32 width) __asm__("fn_71003191CC");

void GrowBranches31D24C(Self31D24C* self, void* ctx, f32 width, f32 shrink, s32 maxDepth, s32 depth,
                        Points31D24C* path, f32 scale) __asm__("fn_710031D24C");

static inline u32 NextRandom31D24C(u32* seed) {
    u32 r = *seed * 0x41C64E6D + 0x3039;
    *seed = r;
    return r;
}

static inline f32 RandomRange31D24C(u32* seed, f32 lo, f32 hi) {
    return (f32)(NextRandom31D24C(seed) & 0xFFFFFFF) * 3.7252903e-09f * (hi - lo) + lo;
}

// 0x710031D24C
void GrowBranches31D24C(Self31D24C* self, void* ctx, f32 width, f32 shrink, s32 maxDepth, s32 depth,
                        Points31D24C* path, f32 scale) {
    Params31D24C* params = self->mParams;
    s32 i;
    if (params->mStart)
        params->mStart->GetInt(ctx, self->mId, &i);
    else  // cold
        i = (s32)(NextRandom31D24C(&self->mSeed) >> 16) % 4 + 4;  // cold
    s32 last = path->count - 2;
    i = i < 0 ? 0 : (last < i ? last : i);
    f32 step = 0.5f;
    if (self->mParams->mStep)
        self->mParams->mStep->GetFloat(ctx, self->mId, &step);
    f32 falloff = 0.5f;
    if (self->mParams->mFalloff)
        self->mParams->mFalloff->GetFloat(ctx, self->mId, &falloff);
    f32 pos = (f32)i;
    f32 inc = pos;
    s32 prev = -1;
    while (i != prev && i < path->count - 1) {
        const AudioVec3* base = &path->data[i];  // count 4000
        f32 len;  // count 4000
        if (self->mParams->mLength)  // count 4000
            self->mParams->mLength->GetFloat(ctx, self->mId, &len);  // count 4000
        else  // cold
            len = RandomRange31D24C(&self->mSeed, 3.0f, 6.0f);  // cold
        len = scale * len;  // count 4000
        scale = scale * falloff;  // count 4000
        f32 angle;  // count 4000
        if (self->mParams->mAngle)  // count 4000
            self->mParams->mAngle->GetFloat(ctx, self->mId, &angle);  // count 4000
        else  // cold
            angle = RandomRange31D24C(&self->mSeed, 15.0f, 30.0f);  // cold
        if (NextRandom31D24C(&self->mSeed) & 0x10000)  // count 4000
            angle = -angle;  // count 4000
        const AudioVec3* p0 = &path->data[i];  // count 4000
        const AudioVec3* p1 = p0 + 1;  // count 4000
        AudioVec3 dir;  // count 4000
        {
            AudioVec3 d = {p1->x - p0->x, p1->y - p0->y, p1->z - p0->z};  // count 4000
            dir = Normalized(&d);  // count 4000
        }
        QuatW q;  // count 4000
        {
            AudioVec3 axis;  // count 4000
            {
                Matrix34 frame = LookAt12CDEC(p0, p1, &kUnitY31D24C, 1.9073486e-06f);  // count 4000
                AudioVec3 up = {frame.m[0][1], frame.m[1][1], frame.m[2][1]};  // count 4000
                NormalizedSafe(&axis, &up);  // count 4000
            }
            f32 half = angle * kGraphDegToRad * 0.5f;  // count 4000
            f32 c = cosf(half);  // count 4000
            f32 s = sinf(half);  // count 4000
            q = {c, s * axis.x, s * axis.y, s * axis.z};  // count 4000
        }
        QVec3 r;  // count 4000
        {
            QVec3 v = {dir.x * len, dir.y * len, dir.z * len};  // count 4000
            r = QuatRotate(q, v);  // count 4000
        }
        AudioVec3 tip = {base->x + r.x, base->y + r.y, r.z + base->z};  // count 4000

        Levels31D24C* levels = &self->mLevels;  // count 4000
        if (levels->count < depth) {  // count 4000
            ReserveLevels31D24C(levels, levels->count + 1);  // count 1000
            Level31D24C fresh = {};  // count 1000
            PushLevel31D24C(levels, &fresh);  // count 1000
            DestroyLevel31D24C(&fresh);  // count 1000
        }
        Level31D24C* level = &levels->data[depth - 1];  // count 4000
        ReserveLevel31D24C(level, level->count + 1);  // count 4000
        {
            Points31D24C points;  // count 4000
            u8 alloc;  // count 4000
            InitPoints31D24C(&points, self->mPointCount, &kZero31D24C, &alloc);  // count 4000
            PushPoints31D24C(level, &points);  // count 4000
            Free(points.data);  // count 4000
        }
        Opt31D24C opt;  // count 4000
        opt.engaged = false;  // count 4000
        FillBranch31D24C(self, ctx, base, &tip, &kZero31D24C, &kZero31D24C,  // count 4000
                         &level->data[level->count - 1], nullptr, nullptr, nullptr, &opt, width);  // count 4000
        if (depth < maxDepth)  // count 4000
            GrowBranches31D24C(self, ctx, width * shrink, shrink, maxDepth, depth + 1,  // count 4000
                               &level->data[level->count - 1], scale);  // count 4000
        inc = inc * step;  // count 4000
        pos = pos + inc;  // count 4000
        prev = i;  // count 4000
        i = (s32)pos;  // count 4000
    }
}
