// build-flags: -fno-builtin-memcpy
// Draws a picture into render targets: a texture from a sorted list or a rectangle of it, with a size, an angle and an
// offset, over the view from -1 to 1. Names are guesses.
// M (equiv --real over tools/synth/DrawSprite380F20.py, matrix helpers and view setters native: REAL-EQUAL,
// 93 %/94 % covered; a wrong offset sign, projection value or scale is caught): layout and registers differ.
#include "game/AssetRef.h"
#include "math/Transform.h"
#include "render/RenderStateBlock.h"
#include "util/FastMath.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
inline void* operator new(size_t, void* where) noexcept { return where; }

struct Offset3 {
    f32 x, y, z;
};

struct GuidPairKey3813B0 {
    u8 _00[0x30];
};
bool GuidPairKeyLess3813B0(const GuidPairKey3813B0* a, const GuidPairKey3813B0* b);  // 0x71003813B0

struct Texture {
    u8 _00[0x14];
    u32 mWidth;   // 0x14
    u32 mHeight;  // 0x18
};

struct TextureAsset {
    u8 _00[8];
    Texture* mTexture;  // 0x08
};

struct TextureRef {
    AssetRef mAsset;    // 0x00
    Texture* mTexture;  // 0x10, once it is loaded
};

struct OptionalTextureRef {
    OptionalTextureRef() : mHasValue(false) {}
    ~OptionalTextureRef() {
        if (mHasValue)
            mValue.~TextureRef();
    }

    union {
        TextureRef mValue;
    };
    bool mHasValue;  // 0x18
};

struct NamedTexture {
    GuidPairKey3813B0 mKey;  // 0x00
    TextureRef mRef;         // 0x30
};

// sorted by the key
struct NamedTextures {
    // the first one whose key is not less, or the end
    [[gnu::always_inline]] NamedTexture* LowerBound(const GuidPairKey3813B0* key) {
        NamedTexture* first = mData;
        NamedTexture* end = first + mCount;
        if (mCount > 0) {
            s64 count = (u64)((uintptr_t)end - (uintptr_t)first) / sizeof(NamedTexture);
#pragma nounroll
            do {
                s64 half = (u64)count >> 1;
                NamedTexture* middle = first + half;
                if (GuidPairKeyLess3813B0(&middle->mKey, key)) {
                    first = middle + 1;
                    count = count - half - 1;
                } else {
                    count = half;
                }
            } while (count > 0);
        }
        return first;
    }

    s32 mCount;            // 0x00
    NamedTexture* mData;   // 0x08
};

// what draws a texture or a part of it over the whole view
struct Quad {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedQuad {
    OwnedQuad(OwnedQuad&& other) : mQuad(other.mQuad) { other.mQuad = nullptr; }
    ~OwnedQuad() {
        if (mQuad)
            mQuad->Delete();
    }

    Quad* mQuad;
};

struct Rect {
    f32 mLeft, mTop, mRight, mBottom;
};

struct PlacedRect {
    f32 mLeft, mTop, mWidth, mHeight;
};

struct QuadOptions {
    u64 mWords[2];
};

struct RenderTargetSet;

struct PictureDraw {
    u8 _00[8];
    GuidPairKey3813B0 mTexture;  // 0x08
    f32 mOffsetX;                // 0x38
    f32 mOffsetY;                // 0x3C, down
    f32 mWidth;                  // 0x40
    f32 mHeight;                 // 0x44
    bool mHasSize;               // 0x48, else it has the size of the texture or the rectangle
    u8 _49[3];
    f32 mAngle;                  // 0x4C
    bool mHasAngle;              // 0x50
    u8 _51[3];
    Rect mSource;                // 0x54, in pixels of the texture
    bool mHasSource;             // 0x64
    u8 _65[3];
    QuadOptions mOptions;        // 0x68
    bool mHasOptions;            // 0x78
    u8 _79[3];
    u8 mTargets[1];              // 0x7C, RenderTargetSet
};

struct Projection {
    enum Type : u32 { kPerspective = 0, kFrustum = 1, kOrthographic = 2 };

    u32 mType;
    f32 mAngle;
    f32 mAspect;
    f32 mRight;
    f32 mLeft;
    f32 mBottom;
    f32 mTop;
    f32 mNear;
    f32 mFar;
};

struct ScreenRect {
    s32 mLeft, mTop, mRight, mBottom;
};

extern const QuadOptions kDefaultQuadOptions __asm__("g_71013D58F4");  // 0x71013D58F4
extern const Matrix34 kIdentity __asm__("g_71013C0168");               // 0x71013C0168
extern void** gQuadRenderer __asm__("g_71018238F8");                   // GOT entry 0x71018238F8

NOCAPTURE OwnedQuad MakeQuad(AssetRef* texture, const QuadOptions* options) __asm__("Fn_71008DCA60");  // 0x71008DCA60
// with the part of the texture, both ways from 0 to 1
NOCAPTURE OwnedQuad MakeQuadOfPart(AssetRef* texture, const PlacedRect* part,
                                   const QuadOptions* options) __asm__("Fn_7100D9C650");  // 0x7100D9C650
Matrix34 ScaleMatrix(f32 x, f32 y, f32 z) __asm__("Fn_7100916BB0");                       // 0x7100916BB0
Matrix34 RotationZ(const f32* angle) __asm__("Fn_7100D4D3F0");                            // 0x7100D4D3F0
ScreenRect GetScreenRect() __asm__("Fn_7100D544E0");                                      // 0x7100D544E0
Matrix34 TranslationMatrix(const Offset3& offset) __asm__("_Z17TranslationMatrixRK5Vec3f");           // 0x710020DF60
Matrix34 Multiply(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");     // 0x71005712F8
void SetView(ViewMatrices* matrices, const Matrix34& view)
    __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");                                               // 0x71000239C4
void SetLocal(ViewMatrices* matrices, const Matrix34* local) __asm__("Fn_710004A314");                // 0x710004A314
void SetProjection(ViewMatrices* matrices, const Projection* projection) __asm__("Fn_710004A820");    // 0x710004A820
void SetRenderTargets(RenderDrawContext* ctx, const RenderTargetSet* set);                            // 0x71001F7E94
void DrawQuad(void* renderer, RenderDrawContext* ctx, Quad* quad) __asm__("Fn_7100060DB8");           // 0x7100060DB8

void DrawPicture(PictureDraw* self, RenderDrawContext* ctx, NamedTextures* textures) __asm__("fn_7100380F20");

// matrix = first * matrix
#define APPLY_BEFORE(matrix, first)                    \
    {                                                  \
        Matrix34 product = Multiply(first, matrix);    \
        memcpy(&matrix, &product, sizeof(matrix));     \
    }

// 0x7100380F20
void DrawPicture(PictureDraw* self, RenderDrawContext* ctx, NamedTextures* textures) {  // hot
    OptionalTextureRef ref;
    const GuidPairKey3813B0* key = &self->mTexture;
    NamedTexture* end = textures->mData + textures->mCount;
    NamedTexture* found = textures->LowerBound(key);
    if (found == end || GuidPairKeyLess3813B0(key, &found->mKey))
        return;
    new (&ref.mValue) TextureRef(found->mRef);
    ref.mHasValue = true;
    AssetRef* asset = &ref.mValue.mAsset;
    Texture* texture = ref.mValue.mTexture;
    if (!texture) {
        if (!asset->mLocked || !asset->mObj->mPayload || !asset->mObj->mPayload->mObject)  // cold
            return;  // cold
        texture = ((TextureAsset*)asset->Get())->mTexture;  // cold
        ref.mValue.mTexture = texture;  // cold
        if (!texture)  // cold
            return;  // cold
    }

    f32 textureWidth = (f32)texture->mWidth;
    f32 textureHeight = (f32)texture->mHeight;
    const QuadOptions* options = self->mHasOptions ? &self->mOptions : &kDefaultQuadOptions;
    f32 width, height;
    OwnedQuad owned(static_cast<OwnedQuad&&>([&]() -> OwnedQuad {
        if (self->mHasSize) {
            width = self->mWidth;  // cold
            height = self->mHeight;  // cold
            if (!self->mHasSource)  // cold
                return MakeQuad(asset, options);  // cold
        } else if (!self->mHasSource) {
            OwnedQuad whole = MakeQuad(asset, options);
            width = textureWidth;
            height = textureHeight;
            return whole;
        }
        f32 sourceWidth = self->mSource.mRight - self->mSource.mLeft;  // cold
        f32 sourceHeight = self->mSource.mBottom - self->mSource.mTop;  // cold
        if (!self->mHasSize) {  // cold
            width = sourceWidth;  // cold
            height = sourceHeight;  // cold
        }
        f32 toU = FastRecip(textureWidth);  // cold
        f32 toV = FastRecip(textureHeight);  // cold
        PlacedRect part = {self->mSource.mLeft * toU, self->mSource.mTop * toV, sourceWidth * toU,  // cold
                           sourceHeight * toV};  // cold
        return MakeQuadOfPart(asset, &part, options);  // cold
    }()));
    Quad* quad = owned.mQuad;
    if (!quad)
        return;

    f32 offsetX = self->mOffsetX;
    f32 offsetY = self->mOffsetY;
    f32 halfWidth = width * 0.5f;
    f32 halfHeight = height * 0.5f;
    Matrix34 view;
    memcpy(&view, &kIdentity, sizeof(view));
    if (halfWidth != 1.0f || halfHeight != 1.0f)
        view = ScaleMatrix(halfWidth, halfHeight, 1.0f);  // cold
    if (self->mHasAngle && self->mAngle != 0.0f) {
        // turned where a pixel is as wide as it is high
        ScreenRect screen = GetScreenRect();  // cold
        f32 aspect = (f32)(screen.mRight - screen.mLeft) / (f32)(screen.mBottom - screen.mTop);  // cold
        APPLY_BEFORE(view, ScaleMatrix(aspect, 1.0f, 1.0f));  // cold
        APPLY_BEFORE(view, RotationZ(&self->mAngle));  // cold
        APPLY_BEFORE(view, ScaleMatrix(1.0f / aspect, 1.0f, 1.0f));  // cold
    }
    if (offsetX != 0.0f || offsetY != 0.0f) {
        Offset3 offset = {-offsetX, offsetY, 0.0f};  // cold
        APPLY_BEFORE(view, TranslationMatrix(offset));  // cold
    }

    SetView(ctx->GetMatrices(), view);
    SetLocal(ctx->GetMatrices(), &kIdentity);
    Projection projection;
    projection.mType = Projection::kOrthographic;
    projection.mAngle = 0.0f;
    projection.mAspect = 1.0f;
    projection.mRight = 1.0f;
    projection.mLeft = -1.0f;
    projection.mBottom = -1.0f;
    projection.mTop = 1.0f;
    projection.mNear = -1.0f;
    projection.mFar = 1.0f;
    SetProjection(ctx->GetMatrices(), &projection);
    SetRenderTargets(ctx, (const RenderTargetSet*)self->mTargets);
    DrawQuad(*gQuadRenderer, ctx, quad);
}
