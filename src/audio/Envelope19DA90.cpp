// Sets up the fog of a fog component (type 0xB415D54C; by its fields - two textures, a direction, a colour, a decay
// over a distance and a ramp - this is fog, not a sound envelope; that and all names are guesses). The decay rate is
// -log(level at that distance) / distance; the curve is sampled 64 times, at the squares of 0..1 along the distance;
// the ramp is 1 - (v - lo) / (hi - lo) when it is on, else the constant 1. The two textures are moved in.
#include "audio/Curve.h"

extern "C" float logf(float x);
extern const f32 kEps __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kMinRange __asm__("g_71013BEF18");  // 1e-3

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct FogVec3 {
    f32 x, y, z;
};
struct Quad {
    u64 a, b;
};

// AssetRef (game/AssetRef.h) with the move spelled out inline
struct Ref {
    void* mObj;  // 0x00
    u8 mLocked;  // 0x08
    Ref& operator=(const Ref& other) __asm__("_ZN8AssetRefaSERKS_");  // 0x7100289754
    ~Ref() __asm__("Fn_7100019F00");
};

// an asset handle and a pointer that moves with it (the handle itself is copied on assignment)
struct TextureHandle {
    Ref mRef;      // 0x00
    void* mExtra;  // 0x10

    TextureHandle(TextureHandle&& o) : mExtra(o.mExtra) {
        mRef.mObj = o.mRef.mObj;
        o.mRef.mObj = nullptr;
        mRef.mLocked = o.mRef.mLocked;
        o.mRef.mLocked = 0;
        o.mExtra = nullptr;
    }
    TextureHandle& operator=(TextureHandle&& o) {
        mRef = (const Ref&)o.mRef;
        mExtra = o.mExtra;
        o.mExtra = nullptr;
        return *this;
    }
};

struct OptTexture {
    union {
        TextureHandle mValue;
    };
    bool mEngaged;  // 0x18
    u8 pad19[7];

    void Reset() {
        if (mEngaged)
            mValue.mRef.~Ref();  // cold
        mEngaged = false;
    }
    OptTexture& operator=(OptTexture&& o) {
        if (this != &o) {
            if (o.mEngaged) {
                if (mEngaged) {  // cold
                    mValue = (TextureHandle&&)o.mValue;  // cold
                } else {
                    new (&mValue) TextureHandle((TextureHandle&&)o.mValue);  // cold
                    mEngaged = true;  // cold
                }
            } else {
                Reset();
            }
        }
        return *this;
    }
};
static_assert(sizeof(OptTexture) == 0x20);

struct Fog {
    f32 mDistance;         // 0x000
    f32 m004;              // 0x004
    f32 m008;              // 0x008
    f32 m00C;              // 0x00C
    f32 mDecay;            // 0x010
    f32 mRampSlope;        // 0x014
    f32 mRampOffset;       // 0x018
    f32 m01C;              // 0x01C
    f32 m020;              // 0x020
    f32 m024;              // 0x024
    FogVec3 mDirection;    // 0x028
    u8 pad034[0xC];
    Quad m040;             // 0x040
    Quad mColour;          // 0x050
    u8 m060;               // 0x060
    f32 mCurve[64];        // 0x064, over the square root of the distance
    f32 m164;              // 0x164
    f32 m168;              // 0x168
    u8 pad16C[4];
    OptTexture mTextureA;  // 0x170
    OptTexture mTextureB;  // 0x190
};
static_assert(__builtin_offsetof(Fog, mTextureA) == 0x170);

void InitFog(Fog* self, f32 a, f32 b, f32 c, OptTexture* textureA, const FogVec3* direction,
             const Quad* q0, const Quad* colour, f32 d, f32 e, f32 f, f32 g,
             OptTexture* textureB, u8 h, const SoundCurve* curve, f32 distance, f32 level, u8 ramp,
             f32 lo, f32 hi, f32 last)
    __asm__("_Z18InitEnvelope19DA90P14Envelope19DA90fffP15OptHandle19DA90PK11Vec3_19DA90PK10Quad19DA90S8_ffffS2_hPK10SoundCurveffhfff");  // 0x710019DA90

// 0x710019DA90
void InitFog(Fog* self, f32 a, f32 b, f32 c, OptTexture* textureA, const FogVec3* direction,
             const Quad* q0, const Quad* colour, f32 d, f32 e, f32 f, f32 g,
             OptTexture* textureB, u8 h, const SoundCurve* curve, f32 distance, f32 level, u8 ramp,
             f32 lo, f32 hi, f32 last) {  // hot
    self->m004 = a;
    self->m008 = b;
    self->m00C = c;
    self->m01C = d;
    self->m020 = e;
    self->mDirection = *direction;
    self->m040 = *q0;
    self->mColour = *colour;
    self->m164 = f;
    self->m024 = g;
    self->m060 = h;
    self->m168 = last;
    self->mTextureA = (OptTexture&&)*textureA;
    self->mTextureB = (OptTexture&&)*textureB;
    f32 decay = -logf(level);
    self->mDistance = distance;
    self->mDecay = decay * CurveRecip(distance);
    for (u32 i = 0; i < 64; i++) {
        f32 t = (f32)i * (1.0f / 63.0f);
        f32 square = t * t;
        self->mCurve[i] = curve->Evaluate(square * distance, nullptr);
    }
    if (ramp) {
        f32 range = hi - lo;
        if (__builtin_fabsf(hi - lo) < kEps)
            range = kMinRange;
        f32 r = CurveRecip(range);
        self->mRampSlope = -r;
        self->mRampOffset = 1.0f + lo * r;
    } else {
        self->mRampSlope = 0.0f;
        self->mRampOffset = 1.0f;
    }
}
