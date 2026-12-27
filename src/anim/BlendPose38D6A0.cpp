// One update of the fog of a view: it follows the fog that is wanted now (`wanted`) and changes to it over the time of
// a curve. Among the listed fog zones (entities of type 0x84FB5798 that are switched on) the last one that
// Fn_710038DAAC accepts and the last one that it rejects are looked up; when there are both, their fogs
// (MakeEnvelope19D7BC.cpp) are blended by the weight of the rejected one, and that is wanted instead. While the time is
// before the last key of the curve it goes on by dt (through the controller when there is one), and the value of the
// curve blends from mFrom to the wanted fog; after that the wanted fog is copied. mDone says that the change is over
// and no two zones are blended. That it is fog, and all names, are guesses.
// Status M: equiv REAL-EQUAL --no-step-in (94 % / 94 %, tools/synth/BlendPose38D6A0.py, 12 states; broken weight, time
// step and copy size caught). ~245 lines differ: the handle loop's latch is placed on top and the registers differ from
// there.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "res/AppResources.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct Vec4 {
    f32 x, y, z, w;
};
extern const Vec4 kDefaultColour __asm__("g_71013D0A2C");  // 0x71013D0A2C

// a texture's handle and a word
struct Texture {
    AppResUnk90 mAsset;  // 0x00
    u64 mUnk10;          // 0x10
};

struct OptTexture {
    OptTexture() : mHas(false) {}
    ~OptTexture() {
        if (mHas)
            mValue.mAsset.~AppResUnk90();
    }
    union {
        Texture mValue;
    };
    bool mHas;  // 0x18
};

// copy-assigned out of line
struct FogTextures {
    OptTexture mA;  // 0x00
    OptTexture mB;  // 0x20
};
void AssignTextures(FogTextures* dst, const FogTextures* src) __asm__("_Z10Init1D90C8P9Obj1D90C8Ph");

void FillBytes(void* dst, int value, size_t size) __asm__("memset");

// 0x100 bytes cleared through memset
struct Zero {
    Zero() { FillBytes(mData, 0, sizeof(mData)); }
    u8 mData[0x100];
};

struct FogValues {
    u64 mUnk00 = 0;
    u64 mUnk08 = 0;
    u64 mUnk10 = 0;
    f32 mUnk18 = 1.0f;
    u32 mUnk1C = 0;
    u32 mUnk20 = 0;
    f32 mUnk24 = 65535.0f;
    u64 mUnk28 = 0;
    u64 mUnk30 = 0;
    u64 mUnk38 = 0;
    Vec4 mUnk40 = kDefaultColour;
    Vec4 mColour = kDefaultColour;
    u8 mUnk60 = 0;
    u8 _61[3];
    Zero mCurve;
    f32 mUnk164 = 1.0f;
    f32 mUnk168 = 1.0f;
};
OFFSET_ASSERT(FogValues, mUnk164, 0x164);
static_assert(sizeof(FogValues) == 0x170, "fog values");

struct Fog {
    FogValues mData;        // 0x000, 0x16C bytes used
    FogTextures mTextures;  // 0x170
};
static_assert(sizeof(Fog) == 0x1B0, "fog");

struct OptFog {
    OptFog() : mHas(false) {}
    ~OptFog() {
        if (mHas)
            mValue.~Fog();
    }
    union {
        Fog mValue;
    };
    bool mHas;  // 0x1B0
};

struct FogChange {
    Fog mFrom;   // 0x000
    Fog mTo;     // 0x1B0
    bool mDone;  // 0x360
};

struct HandleList {
    s32 mCount;
    u32* mData;  // 0x08
};

struct HandleSpan {
    const u32* mData;
    s64 mCount;
};

// an EntityBase with a switch and a weight
struct FogZone {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 _1C[0x38 - 0x1C];
    u8 mEnabled;  // 0x38
    f32 mWeight;  // 0x3C
};

struct FogFadeProps {
    u8 _00[0x18];
    SoundCurve mCurve;  // 0x18
};

struct FadeController {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual f32 Step(EntityWorld* world, f32 dt);  // +0x18
};

struct FogFade {
    u8 _00[0x8];
    FogFadeProps* mProps;  // 0x08
    u8 _10[0x10];
    FadeController* mController;  // 0x20
    f32 mTime;                    // 0x28
};

bool Accepts(FogZone* zone) __asm__("Fn_710038DAAC");
void* FindFogComponent(FogZone* zone, EntityWorld* world) __asm__("Fn_710019D440");
Fog MakeFog(void* r) __asm__("Fn_710019D7BC");
void BlendFogs(EntityWorld* world, const Fog* a, const Fog* b, const HandleSpan* ids, Fog* out,
               f32 t) __asm__("Fn_710038DC50");

void UpdateFog(FogFade* self, EntityWorld* world, const Fog* wanted, FogChange* out, const HandleList* zones,
               f32 dt) __asm__("fn_710038D6A0");

// 0x710038D6A0
void UpdateFog(FogFade* self, EntityWorld* world, const Fog* wanted, FogChange* out, const HandleList* zones, f32 dt) {
    FogZone* rejected = nullptr;
    FogZone* accepted = nullptr;
    s32 n = zones->mCount;
    if (n != 0) {
        const u32* h = zones->mData;
        const u32* end = h + n;
        do {
            FogZone* zone = (FogZone*)FindTypedEntityOnceIn(world->mEntries, *h, 0x84FB5798);
            if (zone && zone->mEnabled) {
                if (Accepts(zone))
                    accepted = zone;
                else
                    rejected = zone;
            }
        } while (++h != end);
    }
    OptFog blend;
    if (rejected && accepted) {
        void* rejectedFog = FindFogComponent(rejected, world);
        void* acceptedFog = FindFogComponent(accepted, world);
        if (!rejectedFog || !acceptedFog)
            return;
        Fog b = MakeFog(acceptedFog);
        Fog a = MakeFog(rejectedFog);
        u32 ids[2] = {rejected->mHandle, accepted->mHandle};
        f32 weight = rejected->mWeight;
        blend.mHas = true;
        new (&blend.mValue) Fog();
        HandleSpan span = {ids, 2};
        BlendFogs(world, &b, &a, &span, &blend.mValue, weight);
    }
    if (blend.mHas)
        wanted = &blend.mValue;
    FogFadeProps* props = self->mProps;
    f32 end = props->mCurve.mCount ? ((CurveKey*)props->mCurve.mKeys)[(s32)(props->mCurve.mCount - 1)].x : 0.0f;
    if (!(self->mTime < end)) {
        __builtin_memcpy(&out->mTo.mData, &wanted->mData, 0x16C);
        AssignTextures(&out->mTo.mTextures, &wanted->mTextures);
    } else {
        if (self->mController)
            dt = self->mController->Step(world, dt);
        self->mTime = self->mTime + dt;
        f32 share = self->mProps->mCurve.Evaluate(self->mTime, nullptr);
        HandleSpan span = {zones->mData, zones->mCount};
        BlendFogs(world, wanted, &out->mFrom, &span, &out->mTo, share);
    }
    out->mDone = self->mTime >= end && !blend.mHas;
}
