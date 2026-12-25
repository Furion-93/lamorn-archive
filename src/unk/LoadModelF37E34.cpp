// Loads the model the descriptor names (kind 'CMDL') and hands an asset entry with the descriptor's
// eleven values and up to eight rectangles (each normalized to min / max corners) to the engine's
// create hook; the object keeps the result (0x88), releasing the one it held. Names are guesses.
#include "game/AssetRef.h"

struct AssetIdF37E34 {
    u64 mLo;
    u64 mHi;
};

struct [[gnu::packed]] AssetRequestF37E34 {
    u32 mKind;           // 0x00
    AssetIdF37E34 mId;   // 0x04
    AssetIdF37E34 mSub;  // 0x14
    u32 mUnk24;          // 0x24
    u64 mUnk28;          // 0x28
};
AssetRequestF37E34 MakeModelRequestF37E34(const AssetIdF37E34* id, const AssetIdF37E34* sub)
    __asm__("Fn_71001C04A0");  // 0x71001C04A0
const AssetIdF37E34* GetContextF37E34(void* params) __asm__("Fn_710049BE64");  // 0x710049BE64

// the loader's result: a reference the caller copies out of
struct LoadedF37E34 : AssetRef {};

struct AssetLoaderF37E34 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual LoadedF37E34 Load(const AssetRequestF37E34* req);  // +0x20
};
extern AssetLoaderF37E34* gAssetLoaderF37E34 __asm__("g_7101874E00");

// a type tag object (vtable only)
struct TagF37E34 {
    const void* mVtbl;
    TagF37E34(const char* name) __asm__("Fn_71001C0480");  // 0x71001C0480
    ~TagF37E34() __asm__("Fn_71001C047C");                 // 0x71001C047C
};

template <class T>
static inline const T& MinF37E34(const T& a, const T& b) {
    return b < a ? b : a;
}
template <class T>
static inline const T& MaxF37E34(const T& a, const T& b) {
    return a < b ? b : a;
}

struct RectF37E34 {
    s32 x0, y0, x1, y1;
};
struct RectListF37E34 {
    s32 mCount;
    RectF37E34 mRects[8];
};

struct EntryF37E34 : TagF37E34 {
    AssetRef mRef;      // 0x08
    f32 mValues[11];    // 0x18
    s32 mCount;         // 0x44
    RectF37E34 mRects[8];  // 0x48

    EntryF37E34(const TagF37E34& tag, const AssetRef& ref, const RectListF37E34* rects, f32 a, f32 b, f32 c, f32 d, f32 e,
                f32 f, f32 g, f32 h, f32 i, f32 j, f32 k)
        __asm__("_ZN16AssetEntryE344DCC2EPvRK8AssetRefPK14ItemListE344DCfffffffffff");  // 0x7100E344DC
};

struct PoseF37E34 {
    u8 data[0x30];
};

struct DescF37E34 {
    u8 _00[8];
    AssetIdF37E34 mId;  // 0x08
    u8 _18[0x28 - 0x18];
    s32 mRectCount;          // 0x28
    RectF37E34* mRects;      // 0x30
    f32 mValues[12];         // 0x38 (0x44 is not used)
};

struct ModelOwnerF37E34;
struct Arg78BAB0;
struct Owner78BAB0 {
    u8* Select(Arg78BAB0* arg, s32 kind);  // 0x710078BAB0
};
typedef void* (*CreateHookF37E34)(u8* slot, EntryF37E34* entry, PoseF37E34* pose, bool flag);
extern ENGINE_API CreateHookF37E34 gCreateHookF37E34;  // GOT entry 0x7101823B88
void ReleaseF37E34(void* obj) __asm__("Fn_71001F3B80");  // 0x71001F3B80

struct ModelF37E34 {
    u8 _00[0x20];
    void* mParams;      // 0x20
    u8 _28[8];
    DescF37E34* mDesc;  // 0x30
    u8 _38[0x88 - 0x38];
    void* mModel;  // 0x88
};
PoseF37E34 PoseF37E34Of(ModelF37E34* self) __asm__("Fn_7100F3802C");  // 0x7100F3802C

void LoadModelF37E34(ModelF37E34* self, Owner78BAB0* owner, bool flag);

static inline AssetRef LoadModelRefF37E34(DescF37E34* desc, void* params) {
    AssetLoaderF37E34* loader = gAssetLoaderF37E34;
    AssetRequestF37E34 req = MakeModelRequestF37E34(&desc->mId, GetContextF37E34(params));
    return static_cast<const AssetRef&>(loader->Load(&req));
}

// 0x7100F37E34
void LoadModelF37E34(ModelF37E34* self, Owner78BAB0* owner, bool flag) {
    void* params = self->mParams;
    DescF37E34* desc = self->mDesc;
    if (!desc->mId.mLo && !desc->mId.mHi)
        return;
    RectListF37E34 rects;
    rects.mCount = 0;
    s32 n = desc->mRectCount < 8 ? desc->mRectCount : 8;
    for (s64 i = 0; i != n; i++) {
        RectF37E34 r = desc->mRects[i];
        RectF37E34& o = rects.mRects[rects.mCount];
        o.x0 = MinF37E34(r.x1, r.x0);
        o.y0 = MinF37E34(r.y1, r.y0);
        o.x1 = MaxF37E34(r.x1, r.x0);
        o.y1 = MaxF37E34(r.y1, r.y0);
        rects.mCount++;
    }
    AssetRef ref(LoadModelRefF37E34(desc, params));
    void* model;
    {
        EntryF37E34 entry(TagF37E34(""), ref, &rects, desc->mValues[0], desc->mValues[1], desc->mValues[2],
                          desc->mValues[4], desc->mValues[5], desc->mValues[6], desc->mValues[7],
                          desc->mValues[8], desc->mValues[9], desc->mValues[10], desc->mValues[11]);
        CreateHookF37E34 hook = gCreateHookF37E34;
        u8* slot = owner->Select((Arg78BAB0*)self, 0);
        PoseF37E34 pose = PoseF37E34Of(self);
        model = hook(slot, &entry, &pose, flag);
        void* old = self->mModel;
        if (old != model) {
            self->mModel = model;
            if (old)
                ReleaseF37E34(old);
        }
    }
}

// Status M: equiv EQUAL at 100 % / 100 % (77 inputs). The code differs only in block placement: the
// original moves the second half of the id test (mLo == 0) to the end of the function, which a sample
// profile here reproduces only at the cost of a different register choice.
