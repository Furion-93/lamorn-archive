// Constructor of a text object (vtable 0x71017BA6A0) from its description: the base keeps the shared
// resource and the id; the description's arrays, sizes and colours are copied, two draw elements with
// default render states are set up, the font asset ('FONT' and the name in the description) is
// resolved through the description's manager, and the transforms start as identity. Names are guesses.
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
void* CopyBytes7D81D8(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// function-local statics of 0.01 shared with other functions
extern u64 gGuardScale7D81D8 __asm__("g_710182FB00");
extern f32 gScale7D81D8 __asm__("g_710182FAF8");
extern u64 gGuardScaleB7D81D8 __asm__("g_710182FB10");
extern f32 gScaleB7D81D8 __asm__("g_710182FB08");

[[gnu::always_inline]] inline f32 Scale7D81D8() {
    if (!(__atomic_load_n((u8*)&gGuardScale7D81D8, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gGuardScale7D81D8)) {  // cold
            gScale7D81D8 = 0.01f;                        // cold
            __cxa_guard_release(&gGuardScale7D81D8);    // cold
        }
    }
    return gScale7D81D8;
}

[[gnu::always_inline]] inline f32 ScaleB7D81D8() {
    if (!(__atomic_load_n((u8*)&gGuardScaleB7D81D8, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gGuardScaleB7D81D8)) {  // cold
            gScaleB7D81D8 = 0.01f;                        // cold
            __cxa_guard_release(&gGuardScaleB7D81D8);    // cold
        }
    }
    return gScaleB7D81D8;
}

extern const u8 kIdentity7D81D8[0x30] __asm__("g_71013C0168");  // the identity Matrix34
extern const RenderStateViewport kZeroW1_7D81D8 __asm__("g_71013C2D30");  // {0, 0, 0, 1}
extern const f32 kEpsilon7D81D8 __asm__("g_71013BEEAC");  // 1e-5

// the base's vtable (through its GOT slot) and the derived one
extern u8* const gBaseVtableGot7D81D8 __asm__("g_7101823B48");
extern u8 gVtable7D81D8[] __asm__("g_71017BA6A0");
extern u8 gArrayVtable7D81D8[] __asm__("g_71017B00C0");

// render states with their defaults and nothing dirty
[[gnu::always_inline]] inline void InitRenderStates7D81D8(RenderStateBlock* b) {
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
    *(RenderStateViewport*)b->stateEC = kZeroW1_7D81D8;
    b->stateFC = 0x3F800000;
    b->state100 = 0;
    b->state104[0] = kDefaultState104A;
    b->state104[1] = kDefaultState104B;
    b->state104[2] = 0;
    b->state110 = 0x3F800000;
}

// one draw element (0x280 bytes)
struct DrawElement7D81D8 {
    BundleBlock18 mBlock;        // 0x000
    u8 mUnk018[0x60];
    bool mUnk078;                // 0x078
    u8 mUnk079[0x2F];
    bool mUnk0A8;                // 0x0A8
    u8 mUnk0A9[0x67];
    bool mUnk110;                // 0x110
    u8 mUnk111[0x2F];
    bool mUnk140;                // 0x140
    u8 mUnk141[7];
    u64 mUnk148;                 // 0x148
    u64 mUnk150;                 // 0x150
    TSharedPtr<void> mRes;       // 0x158
    RenderStateBlock mStates;    // 0x168
    u8 mPad27C[4];

    [[gnu::always_inline]] DrawElement7D81D8() : mBlock(kArrayBundleBlock) {
        mUnk078 = false;
        mUnk0A8 = false;
        mUnk110 = false;
        mUnk140 = false;
        mUnk148 = 0;
        mUnk150 = 0;
        InitRenderStates7D81D8(&mStates);
    }
};
static_assert(sizeof(DrawElement7D81D8) == 0x280);

// the shared resources of the description (16 bytes each)
struct SharedArray7D81D8 {
    void* mVtable;              // 0x00
    s32 mCount;                 // 0x08
    s32 mCapacity;              // 0x0C
    TSharedPtr<void>* mData;    // 0x10
};

struct IdArray7D81D8 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08
};

class IAssetSource7D81D8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Resolve(const AssetKey* key);  // +0x20
};

struct FontKey7D81D8 {
    u32 mType;       // 0x00, 'FONT'
    u8 mName[0x20];  // 0x04
    u8 mPad24[4];
    u64 mUnk28;      // 0x28
};

struct FontName7D81D8 {
    IAssetSource7D81D8* mSource;  // 0x00
    u8 mName[0x20];               // 0x08
};

struct Ret58F860 {
    ~Ret58F860();
    u64 mValue;
};
struct Obj58F860;
Ret58F860 Fn_710058F860(Obj58F860* self) __asm__("Fn_710058F860");

struct Obj156388;
void Init156388(Obj156388* self);  // 0x7100156388

struct Vec3u7D81D8 {
    u32 x, y, z;
};

struct Desc7D81D8 {
    u8 mUnk00[8];
    SharedArray7D81D8 mShared;   // 0x08
    u64 mUnk20;                  // 0x20
    f32 mUnk28;                  // 0x28
    u32 mUnk2C[2];               // 0x2C
    f32 mSize;                   // 0x34
    u32 mUnk38[2];               // 0x38
    f32 mUnk40;                  // 0x40
    u8 mUnk44[4];
    FontName7D81D8 mFont;        // 0x48
    u32 mUnk70;                  // 0x70
    u8 mUnk74[0x60];             // 0x74, +0x50 is read by Fn_710058F860
    u32 mUnkD4;                  // 0xD4
    u32 mUnkD8;                  // 0xD8
    u32 mUnkDC;                  // 0xDC
    Vec3u7D81D8 mUnkE0;          // 0xE0
    f32 mUnkEC;                  // 0xEC
    f32 mUnkF0;                  // 0xF0
    f32 mUnkF4;                  // 0xF4
    IdArray7D81D8 mIds;          // 0xF8
    u32 mUnk108;                 // 0x108
    u8 mUnk10C;                  // 0x10C
};
static_assert(__builtin_offsetof(Desc7D81D8, mUnkD4) == 0xD4);
static_assert(__builtin_offsetof(Desc7D81D8, mIds) == 0xF8);

struct AssetHolder7D81D8 {
    [[gnu::always_inline]] AssetHolder7D81D8(const AssetRef& ref) : mRef(ref), mUnk10(0) {}
    [[gnu::always_inline]] AssetHolder7D81D8(const AssetHolder7D81D8& other) : mRef(other.mRef), mUnk10(0) {}

    AssetRef mRef;  // 0x00
    u64 mUnk10;     // 0x10
};

struct FontText7D81D8 {
    // base
    void* mVtable;                    // 0x0000
    u64 mUnk0008;                     // 0x0008
    u64 mUnk0010;                     // 0x0010
    TSharedPtr<void> mRes;            // 0x0018
    s32 mId;                          // 0x0028
    s32 mUnk002C;                     // 0x002C
    s32 mUnk0030;                     // 0x0030
    bool mUnk0034;                    // 0x0034
    u8 mBits0035;                     // 0x0035
    u8 mPad0036[2];
    // derived
    SharedArray7D81D8 mShared;        // 0x0038
    u64 mUnk0050;                     // 0x0050
    u32 mUnk0058[2];                  // 0x0058
    f32 mSize;                        // 0x0060
    u32 mUnk0064[2];                  // 0x0064
    f32 mUnk006C;                     // 0x006C
    FontName7D81D8 mFont;             // 0x0070
    u8 mUnk0098[0x60];                // 0x0098
    u32 mUnk00F8;                     // 0x00F8
    u32 mUnk00FC;                     // 0x00FC
    u32 mUnk0100;                     // 0x0100
    Vec3u7D81D8 mUnk0104;             // 0x0104
    f32 mUnk0110;                     // 0x0110
    f32 mUnk0114;                     // 0x0114
    f32 mUnk0118;                     // 0x0118
    f32 mInv0118;                     // 0x011C
    f32 mUnk0120;                     // 0x0120
    f32 mInv0120;                     // 0x0124
    IdArray7D81D8 mIds;               // 0x0128
    u32 mUnk0138;                     // 0x0138
    u8 mUnk013C;                      // 0x013C
    u8 mPad013D[3];
    TSharedPtr<void> mRes140;         // 0x0140
    u32 mUnk0150;                     // 0x0150
    u8 mPad0154[4];
    DrawElement7D81D8 mElements[2];   // 0x0158
    u32 mUnk0658;                     // 0x0658
    bool mUnk065C;                    // 0x065C
    u8 mPad065D[3];
    u32 mUnk0660;                     // 0x0660
    u8 mPad0664[4];
    u8 mInline0668[0x960];            // 0x0668
    u64 mUnk0FC8;                     // 0x0FC8
    u64 mUnk0FD0;                     // 0x0FD0
    u8* mBuffer0FD8;                  // 0x0FD8
    BundleBlock18 mBlock0FE0;         // 0x0FE0
    u32 mUnk0FF8;                     // 0x0FF8
    u8 mPad0FFC[4];
    AssetHolder7D81D8 mFontAsset;     // 0x1000
    bool mHasFont;                    // 0x1018
    u8 mPad1019[7];
    u32 mUnk1020;                     // 0x1020
    bool mUnk1024;                    // 0x1024
    u8 mPad1025[3];
    u32 mUnk1028;                     // 0x1028
    u8 mPad102C[4];
    u8 mInline1030[0x60];             // 0x1030
    u64 mUnk1090;                     // 0x1090
    u64 mUnk1098;                     // 0x1098
    u8* mBuffer10A0;                  // 0x10A0
    Ret58F860 mUnk10A8;               // 0x10A8
    u8 mMatrix10B0[0x30];             // 0x10B0
    u8 mMatrix10E0[0x30];             // 0x10E0
    f32 mScale1110[2];                // 0x1110
    f32 mScale1118[2];                // 0x1118
    u8 mUnk1120[0x18];
    u8 mMatrix1138[0x30];             // 0x1138
    u64 mUnk1168;                     // 0x1168
    u64 mUnk1170;                     // 0x1170
    u32 mUnk1178;                     // 0x1178
    u8 mPad117C[4];
    u64 mUnk1180;                     // 0x1180
    u64 mUnk1188;                     // 0x1188
    u32 mUnk1190;                     // 0x1190
    u8 mUnk1194;                      // 0x1194
};
static_assert(__builtin_offsetof(FontText7D81D8, mInline0668) == 0x668);
static_assert(__builtin_offsetof(FontText7D81D8, mFontAsset) == 0x1000);
static_assert(__builtin_offsetof(FontText7D81D8, mUnk10A8) == 0x10A8);
static_assert(__builtin_offsetof(FontText7D81D8, mUnk1194) == 0x1194);

// the base constructor (the resource comes by value)
[[gnu::always_inline]] inline void InitBase7D81D8(FontText7D81D8* self, TSharedPtr<void> res, s32 id) {
    self->mVtable = gBaseVtableGot7D81D8 + 0x10;
    self->mUnk0008 = 0;
    self->mUnk0010 = 0;
    new (&self->mRes) TSharedPtr<void>(res);
    self->mId = id;
    self->mUnk002C = -1;
    self->mUnk0030 = -1;
    self->mUnk0034 = false;
    self->mBits0035 &= 0xF0;
}

void CtorFontText7D81D8(FontText7D81D8* self, s32 id, Desc7D81D8* desc, const TSharedPtr<void>* res)
    __asm__("fn_71007D81D8");
void CtorFontText7D81D8(FontText7D81D8* self, s32 id, Desc7D81D8* desc, const TSharedPtr<void>* res) {  // hot
    InitBase7D81D8(self, *res, id);
    self->mVtable = gVtable7D81D8;

    f32 size = desc->mSize;
    f32 scale = Scale7D81D8();

    // the shared resources
    self->mShared.mVtable = gArrayVtable7D81D8;
    self->mShared.mCount = desc->mShared.mCount;
    self->mShared.mCapacity = desc->mShared.mCapacity;
    self->mShared.mData = nullptr;
    if (desc->mShared.mCount || desc->mShared.mCapacity) {
        TSharedPtr<void>* data = nullptr;
        if (desc->mShared.mCapacity)
            data = (TSharedPtr<void>*)AllocTagged((s64)desc->mShared.mCapacity * sizeof(TSharedPtr<void>), 2, 1,
                                                  8, "NA(0)", "uint8");
        self->mShared.mData = data;
        for (s32 i = 0; i < self->mShared.mCount; i++)
            new (&data[i]) TSharedPtr<void>(desc->mShared.mData[i]);
    }

    self->mUnk0050 = desc->mUnk20;
    self->mUnk0058[0] = desc->mUnk2C[0];
    self->mUnk0058[1] = desc->mUnk2C[1];
    self->mSize = size / scale;
    self->mUnk0064[0] = desc->mUnk38[0];
    self->mUnk0064[1] = desc->mUnk38[1];
    self->mUnk006C = desc->mUnk40;
    CopyBytes7D81D8(&self->mFont, &desc->mFont, sizeof(FontName7D81D8));
    CopyBytes7D81D8(self->mUnk0098, desc->mUnk74, sizeof(self->mUnk0098));
    self->mUnk00F8 = desc->mUnkD4;
    self->mUnk00FC = desc->mUnkD8;
    self->mUnk0100 = desc->mUnkDC;
    self->mUnk0104 = desc->mUnkE0;
    self->mUnk0110 = desc->mUnk28;
    self->mUnk0114 = desc->mUnkEC;
    f32 a = desc->mUnkF0;
    f32 b = desc->mUnkF4;
    self->mUnk0118 = a;
    bool flat = __builtin_fabsf(b) < kEpsilon7D81D8;
    self->mInv0118 = flat ? 0.0f : 1.0f / a;
    self->mUnk0120 = b;
    self->mInv0120 = flat ? 0.0f : 1.0f / b;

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
    self->mUnk0138 = desc->mUnk108;
    self->mUnk013C = desc->mUnk10C;

    new (&self->mRes140) TSharedPtr<void>();
    self->mUnk0150 = 0;
    for (DrawElement7D81D8& e : self->mElements)
        new (&e) DrawElement7D81D8();
    self->mUnk0658 = 0;
    self->mUnk065C = false;
    self->mUnk0660 = 0;
    self->mUnk0FC8 = 0;
    self->mUnk0FD0 = 0;
    self->mBuffer0FD8 = self->mInline0668;
    self->mBlock0FE0 = kArrayBundleBlock;
    self->mUnk0FF8 = desc->mUnk70;

    // the font asset
    {
        FontKey7D81D8 key;
        key.mType = 'FONT';
        __builtin_memcpy(key.mName, desc->mFont.mName, sizeof(key.mName));
        key.mUnk28 = 0;
        AssetHolder7D81D8 font(desc->mFont.mSource->Resolve((AssetKey*)&key));
        self->mHasFont = true;
        new (&self->mFontAsset) AssetHolder7D81D8(font);
    }

    self->mUnk1020 = 0;
    self->mUnk1024 = false;
    self->mUnk1028 = 0;
    self->mUnk1090 = 0;
    self->mUnk1098 = 0;
    self->mBuffer10A0 = self->mInline1030;
    new (&self->mUnk10A8) Ret58F860(Fn_710058F860((Obj58F860*)&desc->mUnk74[0x50]));
    CopyBytes7D81D8(self->mMatrix10B0, kIdentity7D81D8, 0x30);
    CopyBytes7D81D8(self->mMatrix10E0, kIdentity7D81D8, 0x30);
    self->mScale1110[0] = 1.0f;
    self->mScale1110[1] = 1.0f;
    self->mScale1118[0] = 1.0f;
    self->mScale1118[1] = 1.0f;
    CopyBytes7D81D8(self->mMatrix1138, kIdentity7D81D8, 0x30);
    self->mUnk1168 = 0;
    self->mUnk1170 = 0;
    self->mUnk1178 = 0;
    self->mUnk1180 = 0;
    self->mUnk1188 = 0;
    self->mUnk1190 = 0;
    self->mUnk1194 = 6;
    Init156388((Obj156388*)self);
    *(f32*)&self->mMatrix1138[0x00] = Scale7D81D8();
    *(f32*)&self->mMatrix1138[0x14] = ScaleB7D81D8();
    *(f32*)&self->mMatrix1138[0x28] = Scale7D81D8();
}
