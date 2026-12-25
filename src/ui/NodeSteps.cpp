// build-flags: -falign-loops=16
// The steps with which a character's nodes get what the pose has for them (AnimatedCharacter::Nodes::RunSteps): the
// place of the node and the parameters of its materials, each once for the models with a skeleton and once for the
// others. A step begins with a byte for its kind, the index in the table 0x71017B4E98; its values follow without
// alignment. The function returns the next step. Names are guesses.
#include "ui/PoseSteps.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

typedef AnimatedCharacter::Nodes::Frame Frame;

struct [[gnu::packed]] NameStep {
    ValueRef mValue;  // 0x00
    u64 mName;        // 0x04
};
SIZE_ASSERT(NameStep, 0xC);

typedef NumbersStep<4> ColorNumbersStep;
SIZE_ASSERT(ColorNumbersStep, 0x19);
typedef NumbersStep<5> TextureStep;  // place in the middle of the picture (x, y), scale (x, y) and turn in degrees
SIZE_ASSERT(TextureStep, 0x1D);

struct PlaceStep {
    ValueRef mJoint;    // 0x00
    ValueRef mIsDrawn;  // 0x04, none: as the node is now
};

struct ColorF {
    f32 r, g, b, a;
};

// a colour or four other numbers, false: there is no such value
bool FindColor(AnimatedCharacter* character, ValueRef ref, ColorF* out) __asm__("Fn_7100E4D64C");  // 0x7100E4D64C
// the parameter `*name` with the value `color`
void InitColorParam(MaterialParam* self, const void* name,
                    const ColorF* color) __asm__("Fn_7100DA5028");  // 0x7100DA5028, a constructor
bool GetFlag(AnimatedCharacter* character, ValueRef flag, bool* out) __asm__(
    "_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");                     // 0x71005C5208, false: there is no such flag
void SetDrawn(ImageNode* node, bool isDrawn) __asm__("Fn_71006A5B30");  // 0x71006A5B30, SetNodeDrawn
Mtx34 GetJointMatrix(AnimatedCharacter* character, ValueRef joint) __asm__("_Z15NodeMatrixA7714PKhj");  // 0x71000A7714

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

// 0x7100E56CB0
const u8* EndNodeSteps(const u8*, Frame*, ImageNode*) {
    return nullptr;
}

// the nodes with a skeleton get all joints
// 0x7100BAC5E0
const u8* PlaceSkinnedNode(const u8* step, Frame* frame, ImageNode* node) {
    SkinnedNode* skinned = (SkinnedNode*)node;
    CopyBytes(node->mToWorld, frame->mToWorld, sizeof(Mtx34));
    JointPose* const* pose = frame->mPose;
    JointPose* old = skinned->mPose;
    if (old != *pose) {
        if (old && __atomic_sub_fetch(&old->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            DestroyPose(old);  // cold
        JointPose* now = *pose;
        skinned->mPose = now;
        if (now)
            __atomic_add_fetch(&now->mRefCount, 1, __ATOMIC_SEQ_CST);
    }
    if (const Aabb* bounds = frame->mBounds) {
        skinned->mValidBounds = &skinned->mBounds;
        skinned->mBounds = *bounds;
    } else {
        skinned->mValidBounds = nullptr;  // cold
    }
    return step;
}

template <typename Node>
[[gnu::always_inline]] static inline const u8* FloatStep(const u8* data, Frame* frame, ImageNode* node) {
    const NameStep* step = (const NameStep*)data;
    f32 value = GetNumber<f32>(frame, step->mValue);
    MaterialParam param;
    param.mName = step->mName;
    const u8* next = (const u8*)(step + 1);
    param.mFloats[0] = value;
    param.mFloats[1] = 0.0f;
    param.mFloats[2] = 0.0f;
    param.mFloats[3] = 0.0f;
    param.mUnk28 = 0;
    param.mUnk2A = 0xFFFF;
    ((Node*)node)->SetParam(param);
    return next;
}

template <typename Node>
[[gnu::always_inline]] static inline const u8* IntStep(const u8* data, Frame* frame, ImageNode* node) {
    const NameStep* step = (const NameStep*)data;
    s32 value = GetNumber<s32>(frame, step->mValue);
    MaterialParam param;
    param.mName = step->mName;
    const u8* next = (const u8*)(step + 1);
    param.mInt = value;
    param.mFloats[1] = 0.0f;
    param.mFloats[2] = 0.0f;
    param.mFloats[3] = 0.0f;
    param.mUnk28 = 0;
    param.mUnk2A = 0xFFFF;
    ((Node*)node)->SetParam(param);
    return next;
}

template <typename Node>
[[gnu::always_inline]] static inline const u8* ColorNumbers(const u8* data, Frame* frame, ImageNode* node) {
    const ColorNumbersStep* step = (const ColorNumbersStep*)data;
    u8 isConstant = step->mIsConstant;
    f32 r = GetNumber(step, 0, isConstant, frame, 1.0f);
    f32 g = GetNumber(step, 1, isConstant, frame, 1.0f);
    f32 b = GetNumber(step, 2, isConstant, frame, 1.0f);
    f32 a = GetNumber(step, 3, isConstant, frame, 1.0f);
    MaterialParam param;
    ColorF color = {r, g, b, a};
    const u8* next = (const u8*)(step + 1);
    InitColorParam(&param, data, &color);
    ((Node*)node)->SetParam(param);
    return next;
}

template <typename Node>
[[gnu::always_inline]] static inline const u8* TextureMatrix(const u8* data, Frame* frame, ImageNode* node) {
    const TextureStep* step = (const TextureStep*)data;
    u8 isConstant = step->mIsConstant;
    f32 x = GetNumber(step, 0, isConstant, frame, 0.0f) - 0.5f;                              // inline GetNumber
    f32 y = GetNumber(step, 1, isConstant, frame, 0.0f) - 0.5f;                              // inline GetNumber
    f32 scaleX = GetNumber(step, 2, isConstant, frame, 1.0f);                                // inline GetNumber
    f32 scaleY = GetNumber(step, 3, isConstant, frame, 1.0f);                                // inline GetNumber
    f32 angle = GetNumber(step, 4, isConstant, frame, 0.0f) * (1.0f / 360.0f) * 6.2831855f;  // inline GetNumber
    f32 sine = sinf(angle);
    f32 cosine = cosf(angle);
    MaterialParam param;
    param.mName = step->mName;
    const u8* next = (const u8*)(step + 1);
    param.mFloats[0] = scaleX * cosine;
    param.mFloats[1] = -(sine * scaleY);
    param.mFloats[2] = 0.0f;
    param.mFloats[3] = cosine * x - sine * y + 0.5f;
    param.mFloats[4] = scaleX * sine;
    param.mFloats[5] = scaleY * cosine;
    param.mFloats[6] = 0.0f;
    param.mFloats[7] = sine * x + y * cosine + 0.5f;
    param.mUnk28 = 0;
    param.mUnk2A = 0xFFFF;
    ((Node*)node)->SetParam(param);
    return next;
}

// 0x7100BAC6B0
[[gnu::cold]] const u8* SetSkinnedFloat(const u8* step, Frame* frame, ImageNode* node) {
    return FloatStep<SkinnedNode>(step, frame, node);
}

// 0x7100149730
[[gnu::cold]] const u8* SetSkinnedInt(const u8* step, Frame* frame, ImageNode* node) {
    return IntStep<SkinnedNode>(step, frame, node);
}

// 0x7100E64780
const u8* SetSkinnedColor(const u8* data, Frame* frame, ImageNode* node) {
    const NameStep* step = (const NameStep*)data;
    ColorF found;
    MaterialParam param;
    const void* name = data + offsetof(NameStep, mName);
    AnimatedCharacter* character = frame->mCharacter;
    ValueRef value = step->mValue;
    const u8* next = (const u8*)(step + 1);
    found = {1.0f, 1.0f, 1.0f, 1.0f};
    FindColor(character, value, &found);
    f32 r = found.r, g = found.g, b = found.b, a = found.a;
    ColorF color = {r, g, b, a};
    InitColorParam(&param, name, &color);
    ((SkinnedNode*)node)->SetParam(param);
    return next;
}

// 0x7100E64800
[[gnu::cold]] const u8* SetSkinnedNumbers(const u8* step, Frame* frame, ImageNode* node) {
    return ColorNumbers<SkinnedNode>(step, frame, node);
}

// M: the order of the maths; equiv EQUAL (100 %)
// 0x7100BAC740
[[gnu::cold]] const u8* SetSkinnedTextureMatrix(const u8* step, Frame* frame, ImageNode* node) {
    return TextureMatrix<SkinnedNode>(step, frame, node);  // inline TextureMatrix
}

// the other models are fixed to a joint
// 0x7100E646E0
[[gnu::cold]] const u8* PlaceModelNode(const u8* data, Frame* frame, ImageNode* node) {
    const PlaceStep* step = (const PlaceStep*)data;
    bool isDrawn = true;
    if (step->mIsDrawn != kNoValue) {
        isDrawn = GetFlag(frame->mCharacter, step->mIsDrawn, &isDrawn);
        SetDrawn(node, isDrawn);
    } else {
        isDrawn = node->mFlags >> 1 & 1;  // cold
    }
    if (isDrawn) {
        Mtx34 matrix = GetJointMatrix(frame->mCharacter, step->mJoint);
        memcpy(node->mToWorld, &matrix, sizeof(matrix));
    }
    return (const u8*)(step + 1);
}

// 0x7100E64A20
[[gnu::cold]] const u8* SetModelFloat(const u8* step, Frame* frame, ImageNode* node) {
    return FloatStep<ModelNode>(step, frame, node);
}

// 0x7100E64990
[[gnu::cold]] const u8* SetModelInt(const u8* step, Frame* frame, ImageNode* node) {
    return IntStep<ModelNode>(step, frame, node);
}

// 0x7100E64AB0
const u8* SetModelColor(const u8* data, Frame* frame, ImageNode* node) {
    const NameStep* step = (const NameStep*)data;
    ColorF found;
    MaterialParam param;
    const void* name = data + offsetof(NameStep, mName);
    AnimatedCharacter* character = frame->mCharacter;
    ValueRef value = step->mValue;
    const u8* next = (const u8*)(step + 1);
    found = {1.0f, 1.0f, 1.0f, 1.0f};
    FindColor(character, value, &found);
    f32 r = found.r, g = found.g, b = found.b, a = found.a;
    ColorF color = {r, g, b, a};
    InitColorParam(&param, name, &color);
    ((ModelNode*)node)->SetParam(param);
    return next;
}

// 0x7100E64B30
[[gnu::cold]] const u8* SetModelNumbers(const u8* step, Frame* frame, ImageNode* node) {
    return ColorNumbers<ModelNode>(step, frame, node);
}

// M: the order of the maths; equiv EQUAL (100 %)
// 0x7100E64CC0
[[gnu::cold]] const u8* SetModelTextureMatrix(const u8* step, Frame* frame, ImageNode* node) {
    return TextureMatrix<ModelNode>(step, frame, node);
}
