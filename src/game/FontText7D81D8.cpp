// Constructor of a text that is drawn (vtable 0x71017BA6A0), from its description: the font, the size, the colors and
// what else goes with it are copied, the font (a 'FONT' asset) is asked for, and the first step of loading is done. The
// textures of the font and the letters come later (0x7100156388, 0x71001571A0). Names are guesses.
// Status M: equiv no difference at 99 % / 97 % (37 inputs, one weak leftover-register note on the
// release call); 15 of 16 mutations caught, the other one is not executed.
#include "game/AssetRef.h"
#include "game/ArrayBundle.h"
#include "render/RenderStateBlock.h"
#include "res/ResourceRegistry.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// function-local statics of 0.01 shared with other functions
extern u64 gGuardScaleX __asm__("g_710182FB00");
extern f32 gScaleX __asm__("g_710182FAF8");
extern u64 gGuardScaleY __asm__("g_710182FB10");
extern f32 gScaleY __asm__("g_710182FB08");

[[gnu::always_inline]] inline f32 GetScaleX() {
    if (!(__atomic_load_n((u8*)&gGuardScaleX, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gGuardScaleX)) {  // cold
            gScaleX = 0.01f;                        // cold
            __cxa_guard_release(&gGuardScaleX);    // cold
        }
    }
    return gScaleX;
}

[[gnu::always_inline]] inline f32 GetScaleY() {
    if (!(__atomic_load_n((u8*)&gGuardScaleY, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gGuardScaleY)) {  // cold
            gScaleY = 0.01f;                        // cold
            __cxa_guard_release(&gGuardScaleY);    // cold
        }
    }
    return gScaleY;
}

extern const u8 kIdentity[0x30] __asm__("g_71013C0168");  // the identity Matrix34
extern const RenderStateViewport kZeroW1 __asm__("g_71013C2D30");  // {0, 0, 0, 1}
extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 1e-5

// the base's vtable (through its GOT slot) and the derived one
extern u8* const gBaseVtableGot __asm__("g_7101823B48");
extern u8 vt_FontText[] __asm__("g_71017BA6A0");
extern u8 vt_SharedArray[] __asm__("g_71017B00C0");

// render states with their defaults and nothing dirty
[[gnu::always_inline]] inline void InitRenderStates(RenderStateBlock* b) {
    b->dirty = 0;
    b->state04 = 2;
    b->state05 = 0;
    b->state08[0] = 1;
    b->state08[1] = 4;
    b->state08[2] = 1;
    b->state14[0] = 0;
    b->state14[1] = 0;
    b->state14[2] = 0;
    b->state20[0] = 0;
    b->state20[1] = 0;
    b->state20[2] = 0;
    b->state20[3] = 0;
    b->state20[4] = 0;
    b->state34 = 0xFF00;
    b->state36 = 0xFF;
    b->state37 = 0;
    b->targetMode = 0xFFFFFFFF;
    b->targetCount = 1;
    RenderStateTarget& t = b->targets[0];
    t.data[0] = 0;
    t.data[1] = 0;
    t.data[2] = 1;
    t.data[3] = 0;
    t.data[4] = 0;
    t.data[5] = 1;
    t.data[6] = 0;
    const u32* def = kDefaultTargetData;
    t.data[7] = def[0];
    t.data[8] = def[1];
    t.data[9] = def[2];
    t.data[10] = def[3];
    t.data[11] = 0xFFFFFFFF;
    b->stateA0 = 0xFF0F;
    b->viewportCount = 0;
    b->stateE8 = 1;
    *(RenderStateViewport*)b->stateEC = kZeroW1;
    b->stateFC = 0x3F800000;
    b->state100 = 0;
    b->state104[0] = kDefaultState104A;
    b->state104[1] = kDefaultState104B;
    b->state104[2] = 0;
    b->state110 = 0x3F800000;
}

// one draw element (0x280 bytes)
struct TextDrawElement {
    BundleBlock18 mBlock;  // 0x000
    u8 mUnk018[0x60];
    bool mUnk078;  // 0x078
    u8 mUnk079[0x2F];
    bool mUnk0A8;  // 0x0A8
    u8 mUnk0A9[0x67];
    bool mUnk110;  // 0x110
    u8 mUnk111[0x2F];
    bool mUnk140;  // 0x140
    u8 mUnk141[7];
    u64 mUnk148;               // 0x148
    u64 mUnk150;               // 0x150
    TSharedPtr<void> mRes;     // 0x158
    RenderStateBlock mStates;  // 0x168
    u8 mPad27C[4];

    [[gnu::always_inline]] TextDrawElement() : mBlock(kArrayBundleBlock) {
        mUnk078 = false;
        mUnk0A8 = false;
        mUnk110 = false;
        mUnk140 = false;
        mUnk148 = 0;
        mUnk150 = 0;
        InitRenderStates(&mStates);
    }
};
static_assert(sizeof(TextDrawElement) == 0x280);

// the pieces the text consists of
struct SharedArray {
    void* mVtable;            // 0x00
    s32 mCount;               // 0x08
    s32 mCapacity;            // 0x0C
    TSharedPtr<void>* mData;  // 0x10
};

struct IdArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08
};

class AssetSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Resolve(const AssetKey* key);  // +0x20
};

struct FontRequest {
    u32 mType;        // 0x00, 'FONT'
    u8 mAsset[0x20];  // 0x04
    u8 mPad24[4];
    u64 mUnk28;  // 0x28
};

struct FontRef {
    AssetSource* mSource;  // 0x00
    u8 mAsset[0x20];       // 0x08
};

struct StyleHandle {
    ~StyleHandle();
    u64 mValue;
};
struct StyleKey;
StyleHandle MakeStyleHandle(StyleKey* self) __asm__("Fn_710058F860");

struct FontText;
// asks for the textures once the font is there; does nothing before
void LoadFont(FontText* text) __asm__("_Z10Init156388P9Obj156388");  // 0x7100156388

struct Vec3u {
    u32 x, y, z;
};

struct FontTextDesc {
    u8 mUnk00[8];
    SharedArray mRuns;  // 0x08
    u64 mUnk20;         // 0x20
    f32 mUnk28;         // 0x28
    u32 mUnk2C[2];      // 0x2C
    f32 mSize;          // 0x34
    u32 mUnk38[2];      // 0x38
    f32 mUnk40;         // 0x40
    u8 mUnk44[4];
    FontRef mFont;    // 0x48
    u32 mFontPage;    // 0x70, which texture of the font, by language
    u8 mUnk74[0x60];  // 0x74, +0x50 is read by MakeStyleHandle
    u32 mUnkD4;       // 0xD4
    u32 mUnkD8;       // 0xD8
    u32 mUnkDC;       // 0xDC
    Vec3u mUnkE0;     // 0xE0
    f32 mUnkEC;       // 0xEC
    f32 mUnkF0;       // 0xF0
    f32 mUnkF4;       // 0xF4
    IdArray mIds;     // 0xF8
    u32 mOptions;     // 0x108, bits
    u8 mUnk10C;       // 0x10C
};
static_assert(__builtin_offsetof(FontTextDesc, mUnkD4) == 0xD4);
static_assert(__builtin_offsetof(FontTextDesc, mIds) == 0xF8);

struct FontHolder {
    [[gnu::always_inline]] FontHolder(const AssetRef& ref) : mRef(ref), mUnk10(0) {}
    [[gnu::always_inline]] FontHolder(const FontHolder& other) : mRef(other.mRef), mUnk10(0) {}

    AssetRef mRef;  // 0x00
    u64 mUnk10;     // 0x10
};

struct FontText {
    // base
    void* mVtable;          // 0x0000
    u64 mUnk0008;           // 0x0008
    u64 mUnk0010;           // 0x0010
    TSharedPtr<void> mRes;  // 0x0018
    s32 mId;                // 0x0028
    s32 mUnk002C;           // 0x002C
    s32 mUnk0030;           // 0x0030
    bool mUnk0034;          // 0x0034
    u8 mBits0035;           // 0x0035
    u8 mPad0036[2];
    // derived
    SharedArray mRuns;  // 0x0038
    u64 mUnk0050;       // 0x0050
    u32 mUnk0058[2];    // 0x0058
    f32 mSize;          // 0x0060
    u32 mUnk0064[2];    // 0x0064
    f32 mUnk006C;       // 0x006C
    FontRef mFont;      // 0x0070
    u8 mUnk0098[0x60];  // 0x0098
    u32 mUnk00F8;       // 0x00F8
    u32 mUnk00FC;       // 0x00FC
    u32 mUnk0100;       // 0x0100
    Vec3u mUnk0104;     // 0x0104
    f32 mUnk0110;       // 0x0110
    f32 mUnk0114;       // 0x0114
    f32 mUnk0118;       // 0x0118
    f32 mInverse0118;   // 0x011C, 0 when mUnk0120 is as good as 0
    f32 mUnk0120;       // 0x0120
    f32 mInverse0120;   // 0x0124
    IdArray mIds;       // 0x0128
    u32 mOptions;       // 0x0138, bits
    u8 mUnk013C;        // 0x013C
    u8 mPad013D[3];
    TSharedPtr<void> mRes140;  // 0x0140
    u32 mUnk0150;              // 0x0150
    u8 mPad0154[4];
    TextDrawElement mElements[2];  // 0x0158
    u32 mUnk0658;                  // 0x0658
    bool mUnk065C;                 // 0x065C
    u8 mPad065D[3];
    u32 mUnk0660;  // 0x0660
    u8 mPad0664[4];
    u8 mInline0668[0x960];     // 0x0668
    u64 mUnk0FC8;              // 0x0FC8
    u64 mUnk0FD0;              // 0x0FD0
    u8* mBuffer0FD8;           // 0x0FD8
    BundleBlock18 mBlock0FE0;  // 0x0FE0
    u32 mFontPage;             // 0x0FF8, FontTextDesc::mFontPage
    u8 mPad0FFC[4];
    FontHolder mFontAsset;  // 0x1000
    bool mHasFont;          // 0x1018
    u8 mPad1019[7];
    u32 mUnk1020;   // 0x1020
    bool mUnk1024;  // 0x1024
    u8 mPad1025[3];
    u32 mUnk1028;  // 0x1028
    u8 mPad102C[4];
    u8 mInline1030[0x60];  // 0x1030
    u64 mUnk1090;          // 0x1090
    u64 mUnk1098;          // 0x1098
    u8* mBuffer10A0;       // 0x10A0
    StyleHandle mUnk10A8;  // 0x10A8
    u8 mMatrix10B0[0x30];  // 0x10B0
    u8 mMatrix10E0[0x30];  // 0x10E0
    f32 mScale1110[2];     // 0x1110
    f32 mScale1118[2];     // 0x1118
    u8 mUnk1120[0x18];
    u8 mTextToWorld[0x30];  // 0x1138, scaled by 0.01
    u64 mUnk1168;           // 0x1168
    u64 mUnk1170;           // 0x1170
    u32 mUnk1178;           // 0x1178
    u8 mPad117C[4];
    u64 mUnk1180;   // 0x1180
    u64 mUnk1188;   // 0x1188
    u32 mLoadStep;  // 0x1190, counted by LoadFont
    u8 mUnk1194;    // 0x1194
};
static_assert(__builtin_offsetof(FontText, mInline0668) == 0x668);
static_assert(__builtin_offsetof(FontText, mFontAsset) == 0x1000);
static_assert(__builtin_offsetof(FontText, mUnk10A8) == 0x10A8);
static_assert(__builtin_offsetof(FontText, mUnk1194) == 0x1194);

// the base constructor (the resource comes by value)
[[gnu::always_inline]] inline void InitBase(FontText* self, TSharedPtr<void> res, s32 id) {
    self->mVtable = gBaseVtableGot + 0x10;
    self->mUnk0008 = 0;
    self->mUnk0010 = 0;
    new (&self->mRes) TSharedPtr<void>(res);
    self->mId = id;
    self->mUnk002C = -1;
    self->mUnk0030 = -1;
    self->mUnk0034 = false;
    self->mBits0035 &= 0xF0;
}

void ConstructFontText(FontText* self, s32 id, FontTextDesc* desc, const TSharedPtr<void>* res)
    __asm__("fn_71007D81D8");
void ConstructFontText(FontText* self, s32 id, FontTextDesc* desc, const TSharedPtr<void>* res) {  // hot
    InitBase(self, *res, id);
    self->mVtable = vt_FontText;

    f32 size = desc->mSize;
    f32 scale = GetScaleX();

    // the pieces
    self->mRuns.mVtable = vt_SharedArray;
    self->mRuns.mCount = desc->mRuns.mCount;
    self->mRuns.mCapacity = desc->mRuns.mCapacity;
    self->mRuns.mData = nullptr;
    if (desc->mRuns.mCount || desc->mRuns.mCapacity) {
        TSharedPtr<void>* data = nullptr;
        if (desc->mRuns.mCapacity)
            data = (TSharedPtr<void>*)AllocTagged((s64)desc->mRuns.mCapacity * sizeof(TSharedPtr<void>), 2, 1,
                                                  8, "NA(0)", "uint8");
        self->mRuns.mData = data;
        for (s32 i = 0; i < self->mRuns.mCount; i++)
            new (&data[i]) TSharedPtr<void>(desc->mRuns.mData[i]);
    }

    self->mUnk0050 = desc->mUnk20;
    self->mUnk0058[0] = desc->mUnk2C[0];
    self->mUnk0058[1] = desc->mUnk2C[1];
    self->mSize = size / scale;
    self->mUnk0064[0] = desc->mUnk38[0];
    self->mUnk0064[1] = desc->mUnk38[1];
    self->mUnk006C = desc->mUnk40;
    CopyBytes(&self->mFont, &desc->mFont, sizeof(FontRef));
    CopyBytes(self->mUnk0098, desc->mUnk74, sizeof(self->mUnk0098));
    self->mUnk00F8 = desc->mUnkD4;
    self->mUnk00FC = desc->mUnkD8;
    self->mUnk0100 = desc->mUnkDC;
    self->mUnk0104 = desc->mUnkE0;
    self->mUnk0110 = desc->mUnk28;
    self->mUnk0114 = desc->mUnkEC;
    f32 a = desc->mUnkF0;
    f32 b = desc->mUnkF4;
    self->mUnk0118 = a;
    bool flat = __builtin_fabsf(b) < kEpsilon;
    self->mInverse0118 = flat ? 0.0f : 1.0f / a;
    self->mUnk0120 = b;
    self->mInverse0120 = flat ? 0.0f : 1.0f / b;

    // the ids
    self->mIds.mCount = desc->mIds.mCount;
    self->mIds.mCapacity = desc->mIds.mCapacity;
    self->mIds.mData = nullptr;
    if (desc->mIds.mCount || desc->mIds.mCapacity) {
        u64* data = nullptr;
        if (desc->mIds.mCapacity)
            data = (u64*)operator new[]((s64)desc->mIds.mCapacity * sizeof(u64), "NA(0)", nullptr);
        self->mIds.mData = data;
        for (s32 i = 0; i < self->mIds.mCount; i++)
            data[i] = desc->mIds.mData[i];
    }
    self->mOptions = desc->mOptions;
    self->mUnk013C = desc->mUnk10C;

    new (&self->mRes140) TSharedPtr<void>();
    self->mUnk0150 = 0;
    for (TextDrawElement& e : self->mElements)
        new (&e) TextDrawElement();
    self->mUnk0658 = 0;
    self->mUnk065C = false;
    self->mUnk0660 = 0;
    self->mUnk0FC8 = 0;
    self->mUnk0FD0 = 0;
    self->mBuffer0FD8 = self->mInline0668;
    self->mBlock0FE0 = kArrayBundleBlock;
    self->mFontPage = desc->mFontPage;

    // the font asset
    {
        FontRequest request;
        request.mType = 'FONT';
        __builtin_memcpy(request.mAsset, desc->mFont.mAsset, sizeof(request.mAsset));
        request.mUnk28 = 0;
        FontHolder font(desc->mFont.mSource->Resolve((AssetKey*)&request));
        self->mHasFont = true;
        new (&self->mFontAsset) FontHolder(font);
    }

    self->mUnk1020 = 0;
    self->mUnk1024 = false;
    self->mUnk1028 = 0;
    self->mUnk1090 = 0;
    self->mUnk1098 = 0;
    self->mBuffer10A0 = self->mInline1030;
    new (&self->mUnk10A8) StyleHandle(MakeStyleHandle((StyleKey*)&desc->mUnk74[0x50]));
    CopyBytes(self->mMatrix10B0, kIdentity, 0x30);
    CopyBytes(self->mMatrix10E0, kIdentity, 0x30);
    self->mScale1110[0] = 1.0f;
    self->mScale1110[1] = 1.0f;
    self->mScale1118[0] = 1.0f;
    self->mScale1118[1] = 1.0f;
    CopyBytes(self->mTextToWorld, kIdentity, 0x30);
    self->mUnk1168 = 0;
    self->mUnk1170 = 0;
    self->mUnk1178 = 0;
    self->mUnk1180 = 0;
    self->mUnk1188 = 0;
    self->mLoadStep = 0;
    self->mUnk1194 = 6;
    LoadFont(self);
    *(f32*)&self->mTextToWorld[0x00] = GetScaleX();
    *(f32*)&self->mTextToWorld[0x14] = GetScaleY();
    *(f32*)&self->mTextToWorld[0x28] = GetScaleX();
}
