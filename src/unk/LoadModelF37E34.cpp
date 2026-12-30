// Makes the shown model of an object from its description: the model ('CMDL') is asked for, and with it go eleven
// values and up to eight rectangles to the function of the engine that makes the model. The one there was before is
// released. Names are guesses.
#include "math/MinMax.h"
#include "res/AssetRequest.h"

AssetRequest RequestModel(const AssetGuid* model, const AssetGuid* sceneKey)
    __asm__("Fn_71001C04A0");                                       // 0x71001C04A0
const AssetGuid* SceneKeyOf(void* scene) __asm__("Fn_710049BE64");  // 0x710049BE64

// a type tag object (vtable only)
struct NamedBase {
    const void* mVtbl;
    NamedBase(const char* name) __asm__("Fn_71001C0480");  // 0x71001C0480
    ~NamedBase() __asm__("Fn_71001C047C");                 // 0x71001C047C
};

template <class T>
static inline const T& Min(const T& a, const T& b) {
    return b < a ? b : a;
}
template <class T>
static inline const T& Max(const T& a, const T& b) {
    return a < b ? b : a;
}

struct Rect {
    s32 x0, y0, x1, y1;
};
struct RectList {
    s32 mCount;
    Rect mRects[8];
};

struct ModelSetup : NamedBase {
    AssetRef mRef;    // 0x08
    f32 mValues[11];  // 0x18
    s32 mCount;       // 0x44
    Rect mRects[8];   // 0x48

    ModelSetup(const NamedBase& tag, const AssetRef& ref, const RectList* rects, f32 a, f32 b, f32 c, f32 d, f32 e,
                f32 f, f32 g, f32 h, f32 i, f32 j, f32 k)
        __asm__("_ZN16AssetEntryE344DCC2EPvRK8AssetRefPK14ItemListE344DCfffffffffff");  // 0x7100E344DC
};

struct Pose {
    u8 data[0x30];
};

struct ModelObjectDesc {
    u8 _00[8];
    AssetGuid mModel;  // 0x08
    u8 _18[0x28 - 0x18];
    s32 mRectCount;    // 0x28
    Rect* mRects;      // 0x30
    f32 mValues[12];   // 0x38 (0x44 is not used)
};

struct Arg78BAB0;
struct Owner {
    u8* Select(Arg78BAB0* arg, s32 kind) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");  // 0x710078BAB0
};
typedef void* (*CreateModelFn)(u8* slot, ModelSetup* setup, Pose* pose, bool flag);
extern ENGINE_API CreateModelFn gCreateModel __asm__("gCreateHookF37E34");  // GOT entry 0x7101823B88
void ReleaseModel(void* obj) __asm__("Fn_71001F3B80");  // 0x71001F3B80

struct ModelObject {
    u8 _00[0x20];
    void* mScene;            // 0x20
    u8 _28[8];
    ModelObjectDesc* mDesc;  // 0x30
    u8 _38[0x88 - 0x38];
    void* mModel;            // 0x88
};
Pose GetPose(ModelObject* self) __asm__("Fn_7100F3802C");  // 0x7100F3802C

void MakeShownModel(ModelObject* self, Owner* owner, bool flag)
    __asm__("_Z15LoadModelF37E34P11ModelF37E34P11Owner78BAB0b");

static inline AssetRef LoadModel(ModelObjectDesc* desc, void* scene) {
    AssetLoader* loader = gAssetLoader;
    AssetRequest request = RequestModel(&desc->mModel, SceneKeyOf(scene));
    return static_cast<const AssetRef&>(loader->Load(request));
}

// 0x7100F37E34
void MakeShownModel(ModelObject* self, Owner* owner, bool flag) {
    void* scene = self->mScene;
    ModelObjectDesc* desc = self->mDesc;
    if (!desc->mModel.mData[0] && !desc->mModel.mData[1])
        return;
    RectList rects;
    rects.mCount = 0;
    s32 rectCount = SmallerOf(desc->mRectCount, 8);
    for (s64 i = 0; i != rectCount; i++) {
        Rect rect = desc->mRects[i];
        Rect& sorted = rects.mRects[rects.mCount];
        sorted.x0 = Min(rect.x1, rect.x0);
        sorted.y0 = Min(rect.y1, rect.y0);
        sorted.x1 = Max(rect.x1, rect.x0);
        sorted.y1 = Max(rect.y1, rect.y0);
        rects.mCount++;
    }
    AssetRef ref(LoadModel(desc, scene));
    void* model;
    {
        ModelSetup setup(NamedBase(""), ref, &rects, desc->mValues[0], desc->mValues[1], desc->mValues[2],
                          desc->mValues[4], desc->mValues[5], desc->mValues[6], desc->mValues[7],
                          desc->mValues[8], desc->mValues[9], desc->mValues[10], desc->mValues[11]);
        CreateModelFn createModel = gCreateModel;
        u8* slot = owner->Select((Arg78BAB0*)self, 0);
        Pose pose = GetPose(self);
        model = createModel(slot, &setup, &pose, flag);
        void* old = self->mModel;
        if (old != model) {
            self->mModel = model;
            if (old)
                ReleaseModel(old);
        }
    }
}

// Status M: equiv EQUAL at 100 % / 100 % (77 inputs). The code differs only in block placement: the
// original moves the second half of the id test (mLo == 0) to the end of the function, which a sample
// profile here reproduces only at the cost of a different register choice.
