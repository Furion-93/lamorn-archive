// build-flags: -fno-builtin-memcpy
// Draws one sprite pass: looks the pass key (+0x08) up in the sorted texture list (0x48-byte entries),
// takes the entry's texture (or the loaded one of its asset), makes the draw object for the whole
// texture or for the optional source rectangle (in texture space), and draws it through a view of half
// the sprite size (the optional size, else the rectangle's or the texture's), rotated by the optional
// angle (corrected for the display aspect) and moved by the offset, with a fixed orthographic
// projection into the pass's render targets. Names are guesses.
// M (equiv --real over tools/synth/DrawSprite380F20.py, matrix helpers and view setters native: REAL-EQUAL,
// 93 %/94 % covered; a wrong offset sign, projection value or scale is caught): layout and registers differ.
#include "game/AssetRef.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
inline void* operator new(size_t, void* where) noexcept { return where; }

struct Vec3f380F20 {
    f32 x, y, z;
};

struct Mtx380F20 {
    f32 m[3][4];
};

struct GuidPairKey3813B0;
bool GuidPairKeyLess3813B0(const GuidPairKey3813B0* a, const GuidPairKey3813B0* b);  // 0x71003813B0

struct Texture380F20 {
    u8 _00[0x14];
    u32 mWidth;   // 0x14
    u32 mHeight;  // 0x18
};

struct AssetData380F20 {
    u8 _00[8];
    Texture380F20* mTexture;  // 0x08
};

struct Cached380F20 {
    AssetRef mRef;            // 0x00
    Texture380F20* mTexture;  // 0x10
};

struct OptCached380F20 {
    union {
        Cached380F20 mValue;
    };
    bool mHas;  // 0x18

    OptCached380F20() : mHas(false) {}
    ~OptCached380F20() {
        if (mHas)
            mValue.~Cached380F20();
    }
};

struct Entry380F20 {
    u8 mKey[0x30];         // 0x00, GuidPairKey3813B0
    Cached380F20 mCached;  // 0x30
};

struct EntryList380F20 {
    s32 mCount;            // 0x00
    Entry380F20* mData;    // 0x08
};

struct Drawable380F20 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

// owns the draw object (returned in memory)
struct DrawableRef380F20 {
    Drawable380F20* mPtr;
    DrawableRef380F20(DrawableRef380F20&& other) : mPtr(other.mPtr) { other.mPtr = nullptr; }
    ~DrawableRef380F20() {
        if (mPtr)
            mPtr->Destroy();
    }
};

struct Rect380F20 {
    f32 x0, y0, x1, y1;
};

struct ParamPair380F20 {
    u64 a, b;
};

struct RenderTargetSet;
struct Pass380F20 {
    u8 _00[8];
    u8 mKey[0x30];             // 0x08, GuidPairKey3813B0
    f32 mOffsetX;              // 0x38
    f32 mOffsetY;              // 0x3C
    f32 mSizeX;                // 0x40
    f32 mSizeY;                // 0x44
    bool mHasSize;             // 0x48
    u8 _49[3];
    f32 mAngle;                // 0x4C
    bool mHasAngle;            // 0x50
    u8 _51[3];
    Rect380F20 mRect;          // 0x54
    bool mHasRect;             // 0x64
    u8 _65[3];
    ParamPair380F20 mParam;    // 0x68
    bool mHasParam;            // 0x78
    u8 _79[3];
    u8 mTargets[1];            // 0x7C, RenderTargetSet
};

struct ViewTransforms {
    void SetView(const Matrix34& view);  // 0x71000239C4
};

struct Projection380F20 {
    u64 mType;
    f32 mValues[7];
};

struct RenderDrawContext {
    u8 _00[0xC];
    s8 mView;                    // 0x0C
    u8 _0D[3];
    u8 mViews[1][0x2CC];         // 0x10
    ViewTransforms* View() { return (ViewTransforms*)mViews[mView]; }
};

struct Screen380F20 {
    s32 x0, y0, x1, y1;
};

extern const ParamPair380F20 kDefaultParam380F20 __asm__("g_71013D58F4");  // 0x71013D58F4
extern const Mtx380F20 kIdentity380F20 __asm__("g_71013C0168");            // 0x71013C0168
extern void** gRenderer380F20 __asm__("g_71018238F8");                    // 0x71018238F8

NOCAPTURE DrawableRef380F20 MakeDrawable380F20(AssetRef* ref, const ParamPair380F20* param) __asm__("Fn_71008DCA60");  // 0x71008DCA60
NOCAPTURE DrawableRef380F20 MakeSubDrawable380F20(AssetRef* ref, const Rect380F20* uv, const ParamPair380F20* param) __asm__("Fn_7100D9C650");      // 0x7100D9C650
Mtx380F20 ScaleMatrix380F20(f32 x, f32 y, f32 z) __asm__("Fn_7100916BB0");                               // 0x7100916BB0
Mtx380F20 RotationZ380F20(const f32* angle) __asm__("Fn_7100D4D3F0");                                     // 0x7100D4D3F0
Screen380F20 ScreenRect380F20() __asm__("Fn_7100D544E0");                                                 // 0x7100D544E0
Mtx380F20 TranslationMatrix380F20(const Vec3f380F20& t) __asm__("_Z17TranslationMatrixRK5Vec3f");  // 0x710020DF60
Mtx380F20 Mtx34Mul380F20(const Mtx380F20& a, const Mtx380F20& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");  // 0x71005712F8
void SetProjectionView380F20(ViewTransforms* v, const Mtx380F20* m) __asm__("Fn_710004A314");             // 0x710004A314
void SetProjection380F20(ViewTransforms* v, const Projection380F20* p) __asm__("Fn_710004A820");         // 0x710004A820
void SetRenderTargets(RenderDrawContext* ctx, const RenderTargetSet* set);                              // 0x71001F7E94
void Draw380F20(void* renderer, RenderDrawContext* ctx, Drawable380F20* d) __asm__("Fn_7100060DB8");      // 0x7100060DB8

void DrawSprite380F20(Pass380F20* self, RenderDrawContext* ctx, EntryList380F20* list) __asm__("fn_7100380F20");  // 0x7100380F20

// 0x7100380F20
void DrawSprite380F20(Pass380F20* self, RenderDrawContext* ctx, EntryList380F20* list) {  // hot
    Entry380F20* first = list->mData;
    Entry380F20* end = first + list->mCount;
    OptCached380F20 cached;
    const GuidPairKey3813B0* key = (const GuidPairKey3813B0*)self->mKey;
    if (list->mCount > 0) {
        s64 count = (u64)((uintptr_t)end - (uintptr_t)first) / sizeof(Entry380F20);
#pragma nounroll
        do {
            s64 half = (u64)count >> 1;
            Entry380F20* mid = first + half;
            if (GuidPairKeyLess3813B0((const GuidPairKey3813B0*)mid->mKey, key)) {
                first = mid + 1;
                count = count - half - 1;
            } else {
                count = half;
            }
        } while (count > 0);
    }
    if (first == end || GuidPairKeyLess3813B0(key, (const GuidPairKey3813B0*)first->mKey))
        return;
    new (&cached.mValue) Cached380F20(first->mCached);
    cached.mHas = true;
    Texture380F20* tex = cached.mValue.mTexture;
    if (!tex) {
        AssetRef* ref = &cached.mValue.mRef;
        if (!ref->mLocked || !ref->mObj->mPayload || !ref->mObj->mPayload->mObject)  // cold
            return;  // cold
        tex = ((AssetData380F20*)ref->Get())->mTexture;  // cold
        cached.mValue.mTexture = tex;  // cold
        if (!tex)  // cold
            return;  // cold
    }
    f32 texW = (f32)tex->mWidth;
    f32 texH = (f32)tex->mHeight;
    const ParamPair380F20* param = self->mHasParam ? &self->mParam : &kDefaultParam380F20;
    f32 sx, sy;
    DrawableRef380F20 d(static_cast<DrawableRef380F20&&>([&]() -> DrawableRef380F20 {
        if (self->mHasSize) {
            sx = self->mSizeX;  // cold
            sy = self->mSizeY;  // cold
            if (!self->mHasRect)  // cold
                return MakeDrawable380F20(&cached.mValue.mRef, param);  // cold
        } else if (!self->mHasRect) {
            DrawableRef380F20 r = MakeDrawable380F20(&cached.mValue.mRef, param);
            sx = texW;
            sy = texH;
            return r;
        }
        f32 w = self->mRect.x1 - self->mRect.x0;  // cold
        f32 h = self->mRect.y1 - self->mRect.y0;  // cold
        if (!self->mHasSize) {  // cold
            sx = w;  // cold
            sy = h;  // cold
        }
        f32 rw = FastRecip(texW);  // cold
        f32 rh = FastRecip(texH);  // cold
        Rect380F20 uv = {self->mRect.x0 * rw, self->mRect.y0 * rh, w * rw, h * rh};  // cold
        return MakeSubDrawable380F20(&cached.mValue.mRef, &uv, param);  // cold
    }()));
    Drawable380F20* drawable = d.mPtr;
    if (!drawable)
        return;
    f32 offX = self->mOffsetX;
    f32 offY = self->mOffsetY;
    f32 hx = sx * 0.5f;
    f32 hy = sy * 0.5f;
    Mtx380F20 view;
    memcpy(&view, &kIdentity380F20, sizeof(view));
    if (hx != 1.0f || hy != 1.0f)
        view = ScaleMatrix380F20(hx, hy, 1.0f);  // cold
    if (self->mHasAngle && self->mAngle != 0.0f) {
        Screen380F20 s = ScreenRect380F20();  // cold
        f32 aspect = (f32)(s.x1 - s.x0) / (f32)(s.y1 - s.y0);  // cold
        {
            Mtx380F20 m = Mtx34Mul380F20(ScaleMatrix380F20(aspect, 1.0f, 1.0f), view);  // cold
            memcpy(&view, &m, sizeof(view));  // cold
        }
        {
            Mtx380F20 m = Mtx34Mul380F20(RotationZ380F20(&self->mAngle), view);  // cold
            memcpy(&view, &m, sizeof(view));  // cold
        }
        {
            Mtx380F20 m = Mtx34Mul380F20(ScaleMatrix380F20(1.0f / aspect, 1.0f, 1.0f), view);  // cold
            memcpy(&view, &m, sizeof(view));  // cold
        }
    }
    if (offX != 0.0f || offY != 0.0f) {
        Vec3f380F20 t = {-offX, offY, 0.0f};  // cold
        Mtx380F20 m = Mtx34Mul380F20(TranslationMatrix380F20(t), view);  // cold
        memcpy(&view, &m, sizeof(view));  // cold
    }
    ctx->View()->SetView(*(Matrix34*)&view);
    SetProjectionView380F20(ctx->View(), &kIdentity380F20);
    Projection380F20 proj;
    proj.mType = 2;
    proj.mValues[0] = 1.0f;
    proj.mValues[1] = 1.0f;
    proj.mValues[2] = -1.0f;
    proj.mValues[3] = -1.0f;
    proj.mValues[4] = 1.0f;
    proj.mValues[5] = -1.0f;
    proj.mValues[6] = 1.0f;
    SetProjection380F20(ctx->View(), &proj);
    SetRenderTargets(ctx, (const RenderTargetSet*)self->mTargets);
    Draw380F20(*gRenderer380F20, ctx, drawable);
}
