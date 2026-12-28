// Sends two parameters to a material: where its texture is (type 0x44465052; the scale and the offset of both
// directions, mirrored without kNotMirrored) and a colour times an intensity (the type is in the static table under
// 0x24), of one part of the model or of all. Without an intensity both are switched off. What the texture shows is not
// known; that it is a texture and a colour follows from the values and is a guess, like all names.
#include "FindValue324EE0.h"
#include "game/EntityWorld.h"

static constexpr u32 kTexturePlace = 0x44465052;  // a type of parameter
static constexpr s32 kColorKey = 0x24;            // in the static table, gives the type of the colour

struct Color {
    f32 x, y, z, w;
};

// {x * s, y * s, z * s, w}
Color ScaleColor(const void* q, f32 s) __asm__("Fn_710051FB84");

extern const f32 kMinIntensity __asm__("g_71013BEEAC");  // 1e-5

enum TextureFlags : u8 { kNotMirrored = 1 << 0, kUsesExposure = 1 << 1, kHasNoPlace = 1 << 2 };

struct TextureDesc {
    Color mColor;    // 0x00
    f32 mIntensity;  // 0x10
    f32 mOffsetX;    // 0x14
    f32 mScaleX;     // 0x18
    f32 mOffsetY;    // 0x1C
    f32 mScaleY;     // 0x20
    s32 mPart;       // 0x24
    bool mHasPart;   // 0x28
    u8 _29[3];
    u8 mFlags;  // 0x2C
};

struct alignas(8) MaterialParam {
    u64 mKey;        // 0x00: type | part << 32
    f32 mValues[4];  // 0x08
    u8 _18[0x10];
    u16 mFlags;  // 0x28
    u16 mExtra;  // 0x2A
    u8 _2C[4];
};

static inline u64 MakeKey(u32 type, s32 part) { return type | (u64)(u32)part << 32; }

struct ParamSink {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void Send(const MaterialParam& param);  // 0x28
};

struct Exposure {
    u8 _00[0x94];
    f32 mExposure;  // 0x94
};

struct View {
    u8 _00[0x48];
    Exposure* mExposure;  // 0x48
};

void SendTextureParams(EntityWorld* ctx, ParamSink* sink, const TextureDesc* desc, u16 extra) __asm__("fn_7100324EE0");

// 0x7100324EE0
void SendTextureParams(EntityWorld* ctx, ParamSink* sink, const TextureDesc* desc, u16 extra) {
    s32 rawPart = desc->mPart;
    s32 part = desc->mHasPart ? rawPart : -1;
    f32 intensity = desc->mIntensity;
    if (__builtin_fabsf(intensity) < kMinIntensity) {
        MaterialParam param;                                                        // cold
        param.mKey = MakeKey(kTexturePlace, part);                                  // cold
        param.mValues[0] = 0.f;                                                     // cold
        param.mValues[1] = 0.f;                                                     // cold
        param.mValues[2] = 0.f;                                                     // cold
        param.mValues[3] = 0.f;                                                     // cold
        u16 paramFlags = (part == -1) | 2;                                          // cold
        param.mFlags = paramFlags;                                                  // cold
        param.mExtra = extra;                                                       // cold
        sink->Send(param);                                                          // cold
        param.mKey = MakeKey(__builtin_bswap32(FindValue324EE0(kColorKey)), part);  // cold
        param.mValues[0] = 0.f;                                                     // cold
        param.mValues[1] = 0.f;                                                     // cold
        param.mValues[2] = 0.f;                                                     // cold
        param.mValues[3] = 1.f;                                                     // cold
        param.mFlags = paramFlags;                                                  // cold
        param.mExtra = extra;                                                       // cold
        sink->Send(param);                                                          // cold
        return;                                                                     // cold
    }
    u8 options = desc->mFlags;
    if (options & kUsesExposure)
        intensity *= ((View*)ctx->mDrawContext)->mExposure->mExposure;  // count 500
    Color color = ScaleColor(&desc->mColor, intensity);
    f32 sx = desc->mScaleX;
    f32 scaleX, moveX = sx, scaleY, moveY;
    if (options & kHasNoPlace) {
        scaleX = 0.f;  // cold
        scaleY = 0.f;  // cold
        moveY = 0.f;  // cold
    } else {
        f32 ox = desc->mOffsetX;
        f32 oy = desc->mOffsetY;
        f32 sy = desc->mScaleY;
        f32 mirrored = (options & kNotMirrored) ? 0.f : 1.f;
        f32 sign = mirrored * -2.f + 1.f;
        scaleX = sign * sx;
        moveX = sx * (mirrored - ox);
        scaleY = sign * sy;
        moveY = (mirrored - oy) * sy;
    }
    u16 paramFlags = part == -1;
    MaterialParam param;
    param.mKey = MakeKey(kTexturePlace, part);
    param.mValues[0] = scaleX;
    param.mValues[1] = moveX;
    param.mValues[2] = scaleY;
    param.mValues[3] = moveY;
    param.mFlags = paramFlags;
    param.mExtra = extra;
    sink->Send(param);
    param.mKey = MakeKey(__builtin_bswap32(FindValue324EE0(kColorKey)), part);
    param.mValues[0] = color.x;
    param.mValues[1] = color.y;
    param.mValues[2] = color.z;
    param.mValues[3] = color.w;
    param.mFlags = paramFlags;
    param.mExtra = extra;
    sink->Send(param);
}
