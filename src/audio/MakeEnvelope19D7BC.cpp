// Builds a fade envelope (InitEnvelope19DA90) from an owner's description: the two optional textures (asset
// ids at +0x08 and +0x28, each loaded through the asset loader under the owner's key when one half is set,
// then locked), the direction (the description's own, or the z axis of the owner's scaled matrix when
// +0x91 is set), the colour at +0x18 scaled by +0xA4, and 1 / +0x9C (1 below 1e-5). Names are guesses.
#include "audio/Curve.h"
#include "game/AssetRef.h"
#include "math/Transform.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern const f32 kEps19D7BC __asm__("g_71013BEEAC");  // 1e-5

struct Guid19D7BC {
    u64 lo, hi;
};

// 0x30 bytes: tag 'TXTR', asset id, key (as MakeLoadRequest in game/Focus.cpp builds it)
struct Request19D7BC {
    u32 mTag;
    u8 mAsset[0x10];  // 0x04, unaligned
    u8 mKey[0x10];    // 0x14
    u8 unk24[4];
    u64 mUnk28;       // 0x28
};

class Loader19D7BC {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const Request19D7BC& request);  // +0x20
};
extern Loader19D7BC* gLoader19D7BC __asm__("g_7101874E00");  // 0x7101874E00

// the optional asset handle InitEnvelope19DA90 moves in (OptHandle19DA90 there)
struct Handle19D7BC {
    AssetRef mRef;  // 0x00
    void* mExtra;   // 0x10
};
struct OptHandle19D7BC {
    union {
        Handle19D7BC mValue;
    };
    bool mEngaged;  // 0x18
    u8 pad19[7];

    OptHandle19D7BC() : mEngaged(false) {}
    OptHandle19D7BC(OptHandle19D7BC&&);  // only for the return, which is elided
    ~OptHandle19D7BC() {
        if (mEngaged)
            mValue.mRef.~AssetRef();
    }
    void Emplace(const AssetRef& ref) {
        new (&mValue.mRef) AssetRef(ref);
        mValue.mExtra = nullptr;
        mEngaged = true;
    }
};

struct Vec3_19D7BC {
    f32 x, y, z;
};
struct Colour19D7BC {
    f32 r, g, b, a;
};

struct Envelope19D7BC {
    f32 m000[4];         // 0x000
    f32 m010;            // 0x010
    f32 m014;            // 0x014
    f32 m018;            // 0x018
    f32 m01C;            // 0x01C
    f32 m020;            // 0x020
    f32 m024;            // 0x024
    Vec3_19D7BC m028;    // 0x028
    u8 pad034[0xC];
    Guid19D7BC m040;     // 0x040
    Guid19D7BC m050;     // 0x050
    u8 m060;             // 0x060
    f32 mTable[64];      // 0x064
    f32 m164;            // 0x164
    f32 m168;            // 0x168
    u8 pad16C[4];
    OptHandle19D7BC mA;  // 0x170
    OptHandle19D7BC mB;  // 0x190
};
static_assert(sizeof(Envelope19D7BC) == 0x1B0);

extern const Guid19D7BC kDefault19D7BC __asm__("g_71013D0A2C");  // 0x71013D0A2C

struct Desc19D7BC {
    u8 unk00[8];
    Guid19D7BC mTextureA;  // 0x08
    Colour19D7BC mColour;  // 0x18
    Guid19D7BC mTextureB;  // 0x28
    Guid19D7BC m038;       // 0x38
    u8 m048[0x30];         // 0x48, a SoundCurve
    f32 mLo;               // 0x78
    f32 mHi;               // 0x7C
    u8 mRamp;              // 0x80
    u8 pad81[3];
    Vec3_19D7BC mDir;      // 0x84
    u8 pad90;
    u8 mDirFromNode;       // 0x91
    u8 pad92[2];
    f32 mTime;             // 0x94
    f32 mLevel;            // 0x98
    f32 mRate;             // 0x9C
    f32 mA0;               // 0xA0
    f32 mIntensity;        // 0xA4
    f32 mA8;               // 0xA8
    f32 mAC;               // 0xAC
    f32 mB0, mB4, mB8;     // 0xB0
    f32 mLast;             // 0xBC
    u8 mC0;                // 0xC0
};

struct Keyed19D7BC {
    u8 unk00[0x10];
    Guid19D7BC mKey;  // 0x10
};

struct Node69A9B8;
Matrix34 ScaledMatrix69A9B8(const Node69A9B8* n);  // 0x710069A9B8

struct NodeView19D7BC {
    u8 unk00[0x90];
    Keyed19D7BC* mKeyed;  // 0x90
};

struct Owner19D7BC {
    u8 unk00[0x20];
    NodeView19D7BC* mNode;  // 0x20
    u8 unk28[8];
    const Desc19D7BC* mDesc;  // 0x30
};

struct Envelope19DA90;
struct OptHandle19DA90;
struct Vec3_19DA90;
struct Quad19DA90;
void InitEnvelope19DA90(Envelope19DA90* self, f32 a, f32 b, f32 c, OptHandle19DA90* optA, const Vec3_19DA90* v,
                        const Quad19DA90* q0, const Quad19DA90* q1, f32 d, f32 e, f32 f, f32 g,
                        OptHandle19DA90* optB, u8 h, const SoundCurve* curve, f32 time, f32 level, u8 ramp,
                        f32 lo, f32 hi, f32 last);  // 0x710019DA90

static inline void LoadTexture19D7BC(OptHandle19D7BC* out, const Guid19D7BC& id, const Guid19D7BC& key) {
    if (!id.lo && !id.hi)
        return;
    Request19D7BC request;
    request.mTag = 'TXTR';
    __builtin_memcpy(request.mAsset, &id, sizeof(id));
    __builtin_memcpy(request.mKey, &key, sizeof(key));
    request.mUnk28 = 0;
    out->Emplace(gLoader19D7BC->Load(request));
    if (!out->mValue.mRef.mLocked) {
        AcquireAsset(out->mValue.mRef.mObj);
        out->mValue.mRef.mLocked = 1;
    }
}

Envelope19D7BC MakeEnvelope19D7BC(Owner19D7BC* self);  // 0x710019D7BC

// M: equiv EQUAL (100 %/100 % in 78 inputs); swapped arguments or texture ids give value differences
// 0x710019D7BC
Envelope19D7BC MakeEnvelope19D7BC(Owner19D7BC* self) {
    Envelope19D7BC env;
    env.m000[0] = 0;
    env.m000[1] = 0;
    env.m000[2] = 0;
    env.m000[3] = 0;
    env.m010 = 0;
    env.m014 = 0;
    env.m018 = 1.0f;
    env.m01C = 0;
    env.m020 = 0;
    env.m024 = 65535.0f;
    env.m028 = {0, 0, 0};
    __builtin_memset(env.pad034, 0, sizeof(env.pad034));
    env.m040 = kDefault19D7BC;
    env.m050 = kDefault19D7BC;
    env.m060 = 0;
    __builtin_memset(env.mTable, 0, sizeof(env.mTable));
    env.m164 = 1.0f;
    env.m168 = 1.0f;

    const Desc19D7BC* desc = self->mDesc;
    const Guid19D7BC& key = self->mNode->mKeyed->mKey;
    OptHandle19D7BC texA;
    LoadTexture19D7BC(&texA, desc->mTextureA, key);
    OptHandle19D7BC texB;
    LoadTexture19D7BC(&texB, desc->mTextureB, key);

    Vec3_19D7BC dir = desc->mDir;
    if (desc->mDirFromNode) {
        Matrix34 m = ScaledMatrix69A9B8((const Node69A9B8*)self->mNode);
        dir.x = m.m[0][2];
        dir.y = m.m[1][2];
        dir.z = m.m[2][2];
    }
    f32 rate = desc->mRate;
    f32 inv = __builtin_fabsf(rate) < kEps19D7BC ? 1.0f : CurveRecip(rate);
    f32 k = desc->mIntensity;
    Colour19D7BC colour = {k * desc->mColour.r, k * desc->mColour.g, k * desc->mColour.b, desc->mColour.a};
    InitEnvelope19DA90((Envelope19DA90*)&env, desc->mB0, desc->mB4, desc->mB8, (OptHandle19DA90*)&texA,
                       (const Vec3_19DA90*)&dir, (const Quad19DA90*)&desc->m038, (const Quad19DA90*)&colour,
                       inv, desc->mA0, desc->mA8, desc->mAC, (OptHandle19DA90*)&texB, desc->mC0,
                       (const SoundCurve*)desc->m048, desc->mTime, desc->mLevel, desc->mRamp, desc->mLo,
                       desc->mHi, desc->mLast);
    return env;
}
