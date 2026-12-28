// Reads the render states of a part of a material (Fn_710032D770) from a stream. A mask says which groups of states
// follow; the others keep their defaults. The result is a RenderStateBlock (render/RenderStateBlock.h), and what
// each group is for is known from FlushStates7BF50.cpp, which hands them to NVN. Names are guesses.
#include "stream/ReadLongHot.h"

struct TypeTag {};  // which type to read, for the readers of single numbers

inline void* operator new(size_t, void* p) noexcept { return p; }

u8 ReadByteAs(CInputStream& in, const TypeTag& type) __asm__("Fn_710058B33C");               // 0x710058B33C
bool ReadBoolAs(CInputStream& in, const TypeTag& type) __asm__("fn_710058B39C");             // 0x710058B39C
u32 ReadLongAs(CInputStream& in, const TypeTag& type) __asm__("fn_710058AEC0");              // 0x710058AEC0
u32 ReadBoolLongAs(CInputStream& in, const TypeTag& type) __asm__("fn_710058B2C8");          // 0x710058B2C8
f32 ReadFloatAs(CInputStream& in, const TypeTag& type) __asm__("_ZN12CInputStream9ReadFloatEv");  // 0x71009548E8

struct Color4 {
    u32 v[4];  // floats
};
extern Color4 gDefaultBlendColor __asm__("g_710182EFA0");  // 0x710182EFA0
extern u32 gDefaultSamples __asm__("g_710182EFB0");        // 0x710182EFB0
extern u32 gDefaultDepthClip __asm__("g_7101825398");      // 0x7101825398

struct DepthState {
    u32 mTest = 1;
    u32 mCompareFunc = 4;
    u32 mWrite = 1;
};
void ReadDepthState(DepthState* out, CInputStream& in) __asm__("Fn_710032EF54");  // 0x710032EF54

struct DepthBiasSlopes {
    u32 mFactor = 0;  // floats
    u32 mUnits = 0;
};
struct DepthBias {
    DepthBiasSlopes mSlopes;
    f32 mClamp = 0.0f;

    DepthBias& operator=(const DepthBias& o) {
        mSlopes = o.mSlopes;
        mClamp = o.mClamp;
        return *this;
    }
};
void ReadDepthBias(DepthBias* out, CInputStream& in) __asm__("Fn_710032F4B0");  // 0x710032F4B0

struct StencilState {
    u32 mTest = 0;
    u32 mCompareFunc = 0;
    u32 mPassOp = 0;
    u32 mDepthFailOp = 0;
    u32 mFailOp = 0;
};
void ReadStencilState(StencilState* out, CInputStream& in) __asm__("Fn_710032F5D4");  // 0x710032F5D4

struct StencilMasks {
    u8 mReference = 0;
    u8 mCompareMask = 0xFF;
    u8 mWriteMask = 0xFF;
};
void ReadStencilMasks(StencilMasks* out, CInputStream& in) __asm__("Fn_710032F508");  // 0x710032F508

// how a render target is blended; the defaults replace what is there
struct BlendTarget {
    u32 mUnk00 = 0;
    u32 mColorEquation = 0;  // 0x04
    u64 mColorFactors = 1;   // 0x08, of the source and of the target
    u32 mAlphaEquation = 0;  // 0x10
    u32 mAlphaSource = 1;    // 0x14
    u32 mAlphaTarget = 0;    // 0x18
    Color4 mColor = gDefaultBlendColor;  // 0x1C
    s32 mLogicOp = -1;                   // 0x2C, -1: none
};
static_assert(sizeof(BlendTarget) == 0x30);

struct BlendState {
    static constexpr u32 kAllTargets = 0xFFFFFFFF;  // the first BlendTarget is for all of them
    static constexpr s32 kMaxTargets = 2;

    u32 mTargetMask;  // 0x00
    s32 mCount;       // 0x04
    alignas(8) u8 mStorage[kMaxTargets * sizeof(BlendTarget)];

    BlendTarget* GetTargets() { return (BlendTarget*)mStorage; }
    const BlendTarget* GetTargets() const { return (const BlendTarget*)mStorage; }
    BlendState() : mTargetMask(kAllTargets), mCount(1) { new (mStorage) BlendTarget; }
    BlendState& operator=(const BlendState& o) {
        mTargetMask = o.mTargetMask;
        mCount = o.mCount;
        BlendTarget* to = GetTargets();
        for (const BlendTarget *from = o.GetTargets(), *end = from + o.mCount; from != end; ++from, ++to)
            *to = *from;
        return *this;
    }
};
void ReadBlendState(BlendState* out, CInputStream& in) __asm__("Fn_710032EFAC");  // 0x710032EFAC

struct ColorMask {
    u16 mBits = 0xFF0F;  // the channels in the lower byte, the render targets in the upper one
};
void ReadColorMask(ColorMask* out, CInputStream& in) __asm__("Fn_710032F420");  // 0x710032F420

struct ViewportRect {
    u32 mValues[4];  // left, top, right, bottom
};
struct Viewports {
    static constexpr s32 kMaxCount = 4;

    s32 mCount;
    ViewportRect mRects[kMaxCount];

    Viewports() : mCount(0) {}
    Viewports& operator=(const Viewports& o) {
        mCount = o.mCount;
        ViewportRect* to = mRects;
        for (const ViewportRect *from = o.mRects, *end = from + o.mCount; from != end; ++from, ++to)
            *to = *from;
        return *this;
    }
};
void ReadViewports(Viewports* out, CInputStream& in) __asm__("Fn_710032F560");  // 0x710032F560

struct FloatVec4 {
    f32 x, y, z, w;
};
static const FloatVec4 kZeroW1 = {0.0f, 0.0f, 0.0f, 1.0f};
FloatVec4 ReadFloatVec4(CInputStream& in) __asm__("Fn_710032F130");  // 0x710032F130

struct RasterState {
    u32 mDepthClip = gDefaultDepthClip;  // 0: depths are clamped, not clipped
    u32 mSamples = gDefaultSamples;
    u32 mConservative = 0;  // always 0 when it is read
};
void ReadRasterState(RasterState* out, CInputStream& in) __asm__("Fn_710032F468");  // 0x710032F468

template <class T, void (*Read)(T*, CInputStream&)>
[[gnu::always_inline]] inline T ReadGroup(CInputStream& in) {
    alignas(T) u8 buffer[sizeof(T)];
    Read((T*)buffer, in);
    return *(T*)buffer;
}

// the render states; it keeps its old name because the symbol of the constructor is made of it
struct MaskedDesc32EBA4 {
    enum Group : u32 {
        kBlend = 1 << 0,
        kCullMode = 1 << 1,
        kFrontFace = 1 << 2,
        kDepth = 1 << 3,
        kStencil = 1 << 4,
        kPolygonMode = 1 << 5,
        kUnkEC = 1 << 6,  // these three are only kept by FlushStates
        kUnkFC = 1 << 7,
        kUnk100 = 1 << 8,
        kViewports = 1 << 9,
        kColorMask = 1 << 10,
        kStencilMasks = 1 << 11,
        kDepthBias = 1 << 12,
        kAlphaToCoverage = 1 << 13,
        kRaster = 1 << 14,
        kLineWidth = 1 << 15,
    };

    u32 mGroups = 0;                // 0x00
    u8 mCullMode = 2;               // 0x04
    u8 mFrontFace = 0;              // 0x05
    DepthState mDepth;              // 0x08
    DepthBias mDepthBias;           // 0x14
    StencilState mStencil;          // 0x20
    StencilMasks mStencilMasks;     // 0x34
    bool mAlphaToCoverage = false;  // 0x37
    BlendState mBlend;              // 0x38
    ColorMask mColorMask;           // 0xA0
    Viewports mViewports;           // 0xA4
    u32 mPolygonMode = 1;           // 0xE8, 0: only the lines
    FloatVec4 mUnkEC = kZeroW1;     // 0xEC
    f32 mUnkFC = 1.0f;              // 0xFC
    u32 mUnk100 = 0;                // 0x100
    RasterState mRaster;            // 0x104
    f32 mLineWidth = 1.0f;          // 0x110

    MaskedDesc32EBA4(CInputStream& in);
};
static_assert(offsetof(MaskedDesc32EBA4, mBlend) == 0x38);
static_assert(offsetof(MaskedDesc32EBA4, mViewports) == 0xA4);
static_assert(offsetof(MaskedDesc32EBA4, mRaster) == 0x104);

// 0x710032EBA4
MaskedDesc32EBA4::MaskedDesc32EBA4(CInputStream& in) {  // hot
    mGroups = ReadLongHot(in);
    if (mGroups & kCullMode)
        mCullMode = ReadByteAs(in, TypeTag());  // warm 10
    if (mGroups & kFrontFace)
        mFrontFace = ReadByteAs(in, TypeTag());  // warm 10
    if (mGroups & kDepth)
        mDepth = ReadGroup<DepthState, ReadDepthState>(in);  // warm 100
    if (mGroups & kDepthBias)
        mDepthBias = ReadGroup<DepthBias, ReadDepthBias>(in);  // warm 10
    if (mGroups & kStencil)
        mStencil = ReadGroup<StencilState, ReadStencilState>(in);  // warm 10
    if (mGroups & kStencilMasks)
        mStencilMasks = ReadGroup<StencilMasks, ReadStencilMasks>(in);  // warm 10
    if (mGroups & kAlphaToCoverage)
        mAlphaToCoverage = ReadBoolAs(in, TypeTag());  // warm 10
    if (mGroups & kBlend)
        mBlend = ReadGroup<BlendState, ReadBlendState>(in);  // warm 100
    if (mGroups & kColorMask)
        mColorMask = ReadGroup<ColorMask, ReadColorMask>(in);  // warm 10
    if (mGroups & kPolygonMode)
        mPolygonMode = ReadLongAs(in, TypeTag());  // warm 10
    if (mGroups & kUnkEC)
        mUnkEC = ReadFloatVec4(in);  // warm 10
    if (mGroups & kUnkFC)
        mUnkFC = ReadFloatAs(in, TypeTag());  // warm 10
    if (mGroups & kUnk100)
        mUnk100 = ReadBoolLongAs(in, TypeTag());  // warm 10
    if (mGroups & kRaster)
        mRaster = ReadGroup<RasterState, ReadRasterState>(in);  // warm 10
    if (mGroups & kViewports) {
        Viewports viewports = ReadGroup<Viewports, ReadViewports>(in);  // warm 10
        mViewports.mCount = viewports.mCount;  // warm 10
        ViewportRect* to = mViewports.mRects;  // warm 10
        const ViewportRect* end = viewports.mRects + viewports.mCount;  // warm 10
        for (const ViewportRect* from = viewports.mRects; from != end; ++from, ++to)  // warm 10
            *to = *from;  // cold
    }
    if (mGroups & kLineWidth)
        mLineWidth = ReadFloatAs(in, TypeTag());  // warm 10
}
