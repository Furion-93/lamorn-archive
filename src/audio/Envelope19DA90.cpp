// Sets up a fade envelope: its parameters, two optional asset handles (moved in), a decay rate
// -log(x) / time, a 64-entry table of a curve sampled at (i / 63)^2 * time, and a linear ramp
// (1 - (v - lo) / (hi - lo)) when the flag is set, else the constant 1. Names are guesses.
#include "audio/Curve.h"

extern "C" float logf(float x);
extern const f32 kEps19DA90 __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kMinRange19DA90 __asm__("g_71013BEF18");  // 1e-3

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Vec3_19DA90 {
    f32 x, y, z;
};
struct Quad19DA90 {
    u64 a, b;
};

// AssetRef (game/AssetRef.h) with the move spelled out inline
struct Ref19DA90 {
    void* mObj;    // 0x00
    u8 mLocked;    // 0x08
    Ref19DA90& operator=(const Ref19DA90& other) __asm__("_ZN8AssetRefaSERKS_");  // 0x7100289754
    ~Ref19DA90() __asm__("Fn_7100019F00");
};

// an asset handle and a pointer that moves with it (the handle itself is copied on assignment)
struct Handle19DA90 {
    Ref19DA90 mRef;  // 0x00
    void* mExtra;   // 0x10

    Handle19DA90(Handle19DA90&& o) : mExtra(o.mExtra) {
        mRef.mObj = o.mRef.mObj;
        o.mRef.mObj = nullptr;
        mRef.mLocked = o.mRef.mLocked;
        o.mRef.mLocked = 0;
        o.mExtra = nullptr;
    }
    Handle19DA90& operator=(Handle19DA90&& o) {
        mRef = (const Ref19DA90&)o.mRef;
        mExtra = o.mExtra;
        o.mExtra = nullptr;
        return *this;
    }
};

struct OptHandle19DA90 {
    union {
        Handle19DA90 mValue;
    };
    bool mEngaged;  // 0x18
    u8 pad19[7];

    void Reset() {
        if (mEngaged)
            mValue.mRef.~Ref19DA90();  // cold
        mEngaged = false;
    }
    OptHandle19DA90& operator=(OptHandle19DA90&& o) {
        if (this != &o) {
            if (o.mEngaged) {
                if (mEngaged) {  // cold
                    mValue = (Handle19DA90&&)o.mValue;  // cold
                } else {
                    new (&mValue) Handle19DA90((Handle19DA90&&)o.mValue);  // cold
                    mEngaged = true;  // cold
                }
            } else {
                Reset();
            }
        }
        return *this;
    }
};
static_assert(sizeof(OptHandle19DA90) == 0x20);

struct Envelope19DA90 {
    f32 mTime;            // 0x000
    f32 m004;             // 0x004
    f32 m008;             // 0x008
    f32 m00C;             // 0x00C
    f32 mDecay;           // 0x010
    f32 mSlope;           // 0x014
    f32 mOffset;          // 0x018
    f32 m01C;             // 0x01C
    f32 m020;             // 0x020
    f32 m024;             // 0x024
    Vec3_19DA90 m028;     // 0x028
    u8 pad034[0xC];
    Quad19DA90 m040;      // 0x040
    Quad19DA90 m050;      // 0x050
    u8 m060;              // 0x060
    f32 mTable[64];       // 0x064
    f32 m164;             // 0x164
    f32 m168;             // 0x168
    u8 pad16C[4];
    OptHandle19DA90 mA;   // 0x170
    OptHandle19DA90 mB;   // 0x190
};
static_assert(__builtin_offsetof(Envelope19DA90, mA) == 0x170);

void InitEnvelope19DA90(Envelope19DA90* self, f32 a, f32 b, f32 c, OptHandle19DA90* optA, const Vec3_19DA90* v,
                        const Quad19DA90* q0, const Quad19DA90* q1, f32 d, f32 e, f32 f, f32 g,
                        OptHandle19DA90* optB, u8 h, const SoundCurve* curve, f32 time, f32 level, u8 ramp,
                        f32 lo, f32 hi, f32 last);

// 0x710019DA90
void InitEnvelope19DA90(Envelope19DA90* self, f32 a, f32 b, f32 c, OptHandle19DA90* optA, const Vec3_19DA90* v,
                        const Quad19DA90* q0, const Quad19DA90* q1, f32 d, f32 e, f32 f, f32 g,
                        OptHandle19DA90* optB, u8 h, const SoundCurve* curve, f32 time, f32 level, u8 ramp,
                        f32 lo, f32 hi, f32 last) {  // hot
    self->m004 = a;
    self->m008 = b;
    self->m00C = c;
    self->m01C = d;
    self->m020 = e;
    self->m028 = *v;
    self->m040 = *q0;
    self->m050 = *q1;
    self->m164 = f;
    self->m024 = g;
    self->m060 = h;
    self->m168 = last;
    self->mA = (OptHandle19DA90&&)*optA;
    self->mB = (OptHandle19DA90&&)*optB;
    f32 decay = -logf(level);
    self->mTime = time;
    self->mDecay = decay * CurveRecip(time);
    for (u32 i = 0; i < 64; i++) {
        f32 t = (f32)i * (1.0f / 63.0f);
        f32 prod1 = t * t;
        self->mTable[i] = curve->Evaluate(prod1 * time, nullptr);
    }
    if (ramp) {
        f32 range = hi - lo;
        if (__builtin_fabsf(hi - lo) < kEps19DA90)
            range = kMinRange19DA90;
        f32 r = CurveRecip(range);
        self->mSlope = -r;
        self->mOffset = 1.0f + lo * r;
    } else {
        self->mSlope = 0.0f;
        self->mOffset = 1.0f;
    }
}
