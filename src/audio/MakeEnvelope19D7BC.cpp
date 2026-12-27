// Builds the fog (InitFog, Envelope19DA90.cpp) of a fog component from its properties: the two optional textures,
// loaded under the key of the entity's file and locked, the direction (its own or the z axis of the entity), the
// colour times the intensity and the inverse of a rate (1 below 1e-5). BlendPose38D6A0.cpp calls it for the two fogs
// it blends. That it is fog and all names are guesses.
#include "audio/Curve.h"
#include "game/AssetRef.h"
#include "math/Transform.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern const f32 kEps __asm__("g_71013BEEAC");  // 1e-5

struct Guid {
    u64 lo, hi;
};

// 0x30 bytes: tag 'TXTR', asset id, key (as MakeLoadRequest in game/Focus.cpp builds it)
struct Request {
    u32 mTag;
    u8 mAsset[0x10];  // 0x04, unaligned
    u8 mKey[0x10];    // 0x14
    u8 unk24[4];
    u64 mUnk28;       // 0x28
};

class Loader {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const Request& request);  // +0x20
};
extern Loader* gLoader __asm__("g_7101874E00");  // 0x7101874E00

// the optional asset handle InitFog moves in (OptTexture there)
struct TextureHandle {
    AssetRef mRef;  // 0x00
    void* mExtra;   // 0x10
};
struct OptTexture {
    union {
        TextureHandle mValue;
    };
    bool mEngaged;  // 0x18
    u8 pad19[7];

    OptTexture() : mEngaged(false) {}
    OptTexture(OptTexture&&);  // only for the return, which is elided
    ~OptTexture() {
        if (mEngaged)
            mValue.mRef.~AssetRef();
    }
    void Emplace(const AssetRef& ref) {
        new (&mValue.mRef) AssetRef(ref);
        mValue.mExtra = nullptr;
        mEngaged = true;
    }
};

struct FogVec3 {
    f32 x, y, z;
};
struct Colour {
    f32 r, g, b, a;
};

// the same fields as in Envelope19DA90.cpp
struct Fog {
    f32 m000[4];           // 0x000, mDistance, ...
    f32 mDecay;            // 0x010
    f32 mRampSlope;        // 0x014
    f32 mRampOffset;       // 0x018
    f32 m01C;              // 0x01C
    f32 m020;              // 0x020
    f32 m024;              // 0x024
    FogVec3 mDirection;    // 0x028
    u8 pad034[0xC];
    Guid m040;             // 0x040
    Guid mColour;          // 0x050
    u8 m060;               // 0x060
    f32 mCurve[64];        // 0x064
    f32 m164;              // 0x164
    f32 m168;              // 0x168
    u8 pad16C[4];
    OptTexture mTextureA;  // 0x170
    OptTexture mTextureB;  // 0x190
};
static_assert(sizeof(Fog) == 0x1B0);

extern const Guid kDefault __asm__("g_71013D0A2C");  // 0x71013D0A2C

struct FogProps {
    u8 unk00[8];
    Guid mTextureA;     // 0x08
    Colour mColour;     // 0x18
    Guid mTextureB;     // 0x28
    Guid m038;          // 0x38
    u8 m048[0x30];      // 0x48, a SoundCurve
    f32 mLo;            // 0x78
    f32 mHi;            // 0x7C
    u8 mRamp;           // 0x80
    u8 pad81[3];
    FogVec3 mDir;       // 0x84
    u8 pad90;
    u8 mDirFromEntity;  // 0x91
    u8 pad92[2];
    f32 mDistance;      // 0x94
    f32 mLevel;         // 0x98
    f32 mRate;          // 0x9C
    f32 mA0;            // 0xA0
    f32 mIntensity;     // 0xA4
    f32 mA8;            // 0xA8
    f32 mAC;            // 0xAC
    f32 mB0, mB4, mB8;  // 0xB0
    f32 mLast;          // 0xBC
    u8 mC0;             // 0xC0
};

struct AssetFile {
    u8 unk00[0x10];
    Guid mKey;  // 0x10
};

struct Node;
Matrix34 ScaledMatrix(const Node* n) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");  // 0x710069A9B8

struct EntityView {
    u8 unk00[0x90];
    AssetFile* mFile;  // 0x90
};

struct FogComponent {
    u8 unk00[0x20];
    EntityView* mEntity;     // 0x20
    u8 unk28[8];
    const FogProps* mProps;  // 0x30
};

struct Quad;
void InitFog(Fog* self, f32 a, f32 b, f32 c, OptTexture* textureA, const FogVec3* direction,
             const Quad* q0, const Quad* colour, f32 d, f32 e, f32 f, f32 g,
             OptTexture* textureB, u8 h, const SoundCurve* curve, f32 distance, f32 level, u8 ramp,
             f32 lo, f32 hi, f32 last)
    __asm__("_Z18InitEnvelope19DA90P14Envelope19DA90fffP15OptHandle19DA90PK11Vec3_19DA90PK10Quad19DA90S8_ffffS2_hPK10SoundCurveffhfff");  // 0x710019DA90

static inline void LoadTexture(OptTexture* out, const Guid& id, const Guid& key) {
    if (!id.lo && !id.hi)
        return;
    Request request;
    request.mTag = 'TXTR';
    __builtin_memcpy(request.mAsset, &id, sizeof(id));
    __builtin_memcpy(request.mKey, &key, sizeof(key));
    request.mUnk28 = 0;
    out->Emplace(gLoader->Load(request));
    if (!out->mValue.mRef.mLocked) {
        AcquireAsset(out->mValue.mRef.mObj);
        out->mValue.mRef.mLocked = 1;
    }
}

Fog MakeFog(FogComponent* self) __asm__("_Z18MakeEnvelope19D7BCP11Owner19D7BC");  // 0x710019D7BC

// M: equiv EQUAL (100 %/100 % in 78 inputs); swapped arguments or texture ids give value differences
// 0x710019D7BC
Fog MakeFog(FogComponent* self) {
    Fog fog;
    fog.m000[0] = 0;
    fog.m000[1] = 0;
    fog.m000[2] = 0;
    fog.m000[3] = 0;
    fog.mDecay = 0;
    fog.mRampSlope = 0;
    fog.mRampOffset = 1.0f;
    fog.m01C = 0;
    fog.m020 = 0;
    fog.m024 = 65535.0f;
    fog.mDirection = {0, 0, 0};
    __builtin_memset(fog.pad034, 0, sizeof(fog.pad034));
    fog.m040 = kDefault;
    fog.mColour = kDefault;
    fog.m060 = 0;
    __builtin_memset(fog.mCurve, 0, sizeof(fog.mCurve));
    fog.m164 = 1.0f;
    fog.m168 = 1.0f;

    const FogProps* props = self->mProps;
    const Guid& key = self->mEntity->mFile->mKey;
    OptTexture textureA;
    LoadTexture(&textureA, props->mTextureA, key);
    OptTexture textureB;
    LoadTexture(&textureB, props->mTextureB, key);

    FogVec3 dir = props->mDir;
    if (props->mDirFromEntity) {
        Matrix34 m = ScaledMatrix((const Node*)self->mEntity);
        dir.x = m.m[0][2];
        dir.y = m.m[1][2];
        dir.z = m.m[2][2];
    }
    f32 rate = props->mRate;
    f32 inv = __builtin_fabsf(rate) < kEps ? 1.0f : CurveRecip(rate);
    f32 k = props->mIntensity;
    Colour colour = {k * props->mColour.r, k * props->mColour.g, k * props->mColour.b, props->mColour.a};
    InitFog(&fog, props->mB0, props->mB4, props->mB8, &textureA, &dir, (const Quad*)&props->m038, (const Quad*)&colour,
            inv, props->mA0, props->mA8, props->mAC, &textureB, props->mC0, (const SoundCurve*)props->m048,
            props->mDistance, props->mLevel, props->mRamp, props->mLo, props->mHi, props->mLast);
    return fog;
}
