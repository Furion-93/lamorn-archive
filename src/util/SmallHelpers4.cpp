// Small helpers, batch 4. Names are guesses.
#include "types.h"

// ---- the duration of an animation (like Anim11830DC, its data keeps the flag at 0xD4)
struct AnimKey1192720 {
    float mTime;  // 0x00
    u8 unk04[0x18];
};
struct AnimData1192720 {
    u8 unk00[0x98];
    s32 mKeyCount;             // 0x98
    AnimKey1192720* mKeys;     // 0xA0
    u8 unkA8[0x20];
    s32 mMode;                 // 0xC8
    float mDuration;           // 0xCC
    u8 unkD0[4];
    bool mUseData;             // 0xD4
};
class AnimChild1192720 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual float GetDuration();  // 0x28
};
class AnimBaseA1192720 {
public:
    virtual void UnkA00();
    AnimData1192720* mData;  // 0x08
    u8 unk10[8];
};
class AnimBaseB1192720 {
public:
    virtual float GetDuration() = 0;
};
class Anim1192720 : public AnimBaseA1192720, public AnimBaseB1192720 {
public:
    float GetDuration() override;
    u8 unk20[0x30];
    AnimChild1192720* mChild;  // 0x50
    u8 unk58[0x18];
    float mFixedDuration;      // 0x70
};

// 0x7101192720
float Anim1192720::GetDuration() {
    AnimData1192720* data = mData;
    if (data->mUseData) {
        switch (data->mMode) {
        case 1:
            if (data->mKeyCount == 0)
                return 0.0f;
            return data->mKeys[data->mKeyCount - 1].mTime - data->mKeys[0].mTime;  // warm
        case 2:
            return mFixedDuration;  // warm
        default:
            return data->mDuration;
        }
    }
    if (mChild)
        return mChild->GetDuration();
    return 0.0f;
}

// ---- copy data into a slice of a renderer memory pool
#include "audio/AudioEngine.h"

namespace nn {
namespace audio {
void CopyMemoryPoolData(const MemoryPoolType* pool, void* dst, const void* src, size_t size);
}  // namespace audio
}  // namespace nn

extern AudioEngine* gAudioUnk513A0;  // 0x71018513A0

struct PoolBufferDCE244 {
    u8* mBase;                            // 0x00
    u8 unk08[8];
    nn::audio::MemoryPoolType mPool;      // 0x10
};
struct PoolSliceDCE244 {
    u8 unk00[8];
    PoolBufferDCE244* mBuffer;  // 0x08
    u32 mOffset;                // 0x10
    u32 mSize;                  // 0x14

    void* Write(size_t offset, const void* src, size_t size) __asm__("Fn_7100DCE244");
};

// M: register names only (x8/x9 swapped for the same values); equiv --real with tools/synth/PoolWriteDCE244.py:
// REAL-EQUAL, 100 % / 100 % (a `>=` size test is caught)
// 0x7100DCE244
void* PoolSliceDCE244::Write(size_t offset, const void* src, size_t size) {
    void* dst;
    if (offset + size > mSize) {
        dst = nullptr;  // cold
        goto done;  // cold
    }
    {
        PoolBufferDCE244* buffer = mBuffer;
        dst = buffer->mBase + (mOffset + offset);
        asm("" : "+r"(dst));
        nn::os::MutexType* mutex = gAudioUnk513A0->mutex();
        asm volatile("" : : "r"(mutex));
        asm volatile("" : : "r"(mutex));
        nn::os::LockMutex(mutex);
        nn::audio::CopyMemoryPoolData(&buffer->mPool, dst, src, size);
        nn::os::UnlockMutex(mutex);
    }
done:
    return dst;
}

// ---- one axis of an object's transform, picked by a mode (1/2: +-z, 3/4: +-x)
struct Vec3_1200C38 {
    float x, y, z;
};
struct Transform1200C38 {
    float m[3][4];  // rows; column 0 is x, column 2 is z
};
struct Node1200C38 {
    u8 unk00[0x38];
    Transform1200C38* mTransform;  // 0x38
};
struct Obj1200C38 {
    u8 unk00[0x20];
    Node1200C38* mNode;  // 0x20
    u8 unk28[0x2140];
    s32 mAxisMode;       // 0x2168
};
Vec3_1200C38 GetAxis1200C38(const Obj1200C38* obj) __asm__("Fn_7101200C38");

// 0x7101200C38
Vec3_1200C38 GetAxis1200C38(const Obj1200C38* obj) {
    const Transform1200C38* t;
    switch (obj->mAxisMode) {
    case 1:
        t = obj->mNode->mTransform;
        return {t->m[0][2], t->m[1][2], t->m[2][2]};
    case 2:
        t = obj->mNode->mTransform;
        return {-t->m[0][2], -t->m[1][2], -t->m[2][2]};
    case 3:
        t = obj->mNode->mTransform;
        return {t->m[0][0], t->m[1][0], t->m[2][0]};
    case 4:
        t = obj->mNode->mTransform;
        return {-t->m[0][0], -t->m[1][0], -t->m[2][0]};
    default:
        return {0.0f, 0.0f, 0.0f};
    }
}

// ---- a progress value: the sum of the entries' times, scaled and clamped to [0, 1]
struct Entry112DE38 {
    u8 unk00[0x14];
    float mTime;  // 0x14
};
struct List112DE38 {
    s32 mCount;               // 0x00
    Entry112DE38* mEntries;   // 0x08
};
struct Data112DE38 {
    u8 unk00[8];
    float mScale;  // 0x08
    bool mScaled;  // 0x0C
};
struct Obj112DE38 {
    u8 unk00[8];
    Data112DE38* mData;  // 0x08

    float GetProgress(const List112DE38* list) const __asm__("Fn_710112DE38");
};

// 0x710112DE38
float Obj112DE38::GetProgress(const List112DE38* list) const {
    if (list->mCount == 0)
        return 0.0f;
    float sum = 0.0f;
    for (s32 i = 0; i < list->mCount; i++)
        sum += list->mEntries[i].mTime;
    float x = sum;
    if (mData->mScaled) {
        float scale = mData->mScale;
        if (!(__builtin_fabsf(scale) < 1e-5f))
            x = sum / scale;
    }
    x = (0.0f - x >= 0.0f) ? 0.0f : x;
    return (x + -1.0f >= 0.0f) ? 1.0f : x;
}

// ---- angles in degrees -> packed key frames (scale 1, 1, angle as a fraction of a turn in 16 bits)
struct InKeyDBAA10 {
    u8 unk00[0x10];
    float mDegrees;  // 0x10
    u8 unk14[4];
};
struct OutKeyDBAA10 {
    float mScaleX;   // 0x00
    float mScaleY;   // 0x04
    u32 mUnk08;      // 0x08
    s32 mAngle;      // 0x0C, 0..65535
};
void PackAnglesDBAA10(const InKeyDBAA10* in, OutKeyDBAA10* out, size_t count) __asm__("Fn_7100DBAA10");

// 0x7100DBAA10
void PackAnglesDBAA10(const InKeyDBAA10* in, OutKeyDBAA10* out, size_t count) {
    for (; count != 0; count--, in++, out++) {
        float r = in->mDegrees * 0.0027777778f * 6.2831855f;
        out->mScaleX = 1.0f;
        out->mScaleY = 1.0f;
        float w = r - (float)(s32)(r * 0.15915494f) * 6.2831855f;
        if (w < 0.0f)
            w += 6.2831855f;
        float t = w / 6.2831855f;
        out->mUnk08 = 0x7FFF7FFF;
        out->mAngle = (s32)(t < 1.0f ? t * 65535.0f : 65535.0f);
    }
}

// ---- the x/y of a child's position, optionally moved by a frame; 0, 0 when there is none
struct Mtx34 {
    f32 m[3][4];
};
struct Vec3f {
    f32 x, y, z;
};
Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

struct Vec2_D36C14 {
    f32 x, y;
};
struct PosD36C14 {
    u8 unk00[0x98];
    f32 mX;  // 0x98
    u8 unk9C[0xC];
    f32 mY;  // 0xA8
};
class ChildD36C14 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual PosD36C14* GetPos(s32 index);  // 0x28
};
struct ListD36C14;
ChildD36C14* FindChildD36C14(ListD36C14* list, u32 kind) __asm__("Fn_7100D35F00");  // 0x7100D35F00
struct ObjD36C14 {
    u8 unk00[8];
    u32 mState;                // 0x008
    u8 unk00C[0x474];
    ListD36C14* mChildren;     // 0x480

    Vec2_D36C14 GetChildXY(const Mtx34* frame) const __asm__("Fn_7100D36C14");
};

// 0x7100D36C14
[[gnu::cold]] Vec2_D36C14 ObjD36C14::GetChildXY(const Mtx34* frame) const {
    f32 y = 0.0f;
    f32 x = 0.0f;
    if (mState <= 2 && mChildren) {
        if (ChildD36C14* child = FindChildD36C14(mChildren, 1)) {
            PosD36C14* pos = child->GetPos(0);
            x = pos->mX;
            y = pos->mY;
            if (frame) {
                Vec3f r = Mtx34MulPoint(*frame, Vec3f{x, y, 0.0f});
                x = r.x;
                y = r.y;
            }
        }
    }
    return {x, y};
}

// ---- the rotation that turns an object's z axis onto a target direction (identity when disabled)
struct QuatF19B98 {
    f32 w, x, y, z;
};
struct NodeF19B98 {
    u8 unk00[0x38];
    const Mtx34* mTransform;  // 0x38
};
struct CfgF19B98 {
    u8 unk00[8];
    bool mEnabled;  // 0x08
};
struct ObjF19B98;
Vec3f TargetDirF19B98(ObjF19B98* self, const Vec3f* dir) __asm__("Fn_7100F19D00");             // 0x7100F19D00
QuatF19B98 RotationBetweenF19B98(const Vec3f* from, const Vec3f* to) __asm__("Fn_71001B8A40");  // 0x71001B8A40
struct ObjF19B98 {
    u8 unk00[0x20];
    NodeF19B98* mNode;  // 0x20
    u8 unk28[8];
    CfgF19B98* mCfg;    // 0x30

    QuatF19B98 GetTurn(const Mtx34* frame) __asm__("Fn_7100F19B98");
};

// 0x7100F19B98
QuatF19B98 ObjF19B98::GetTurn(const Mtx34* frame) {
    if (!mCfg->mEnabled)
        return {1.0f, 0.0f, 0.0f, 0.0f};
    Vec3f target;
    {
        Vec3f dir = {frame->m[0][2], frame->m[1][2], frame->m[2][2]};
        target = TargetDirF19B98(this, &dir);
    }
    const Mtx34* own = mNode->mTransform;
    Vec3f axis = {own->m[0][2], own->m[1][2], own->m[2][2]};
    return RotationBetweenF19B98(&axis, &target);
}

// ---- a value list with its first value replaced by a float (the object's own one when it has one)
// returned through x8 (it has a user-provided copy constructor)
struct ValueF8DDBC {
    u32 mA;  // 0x00
    u32 mB;  // 0x04
    ValueF8DDBC() = default;
    ValueF8DDBC(const ValueF8DDBC& other);
    ValueF8DDBC& operator=(const ValueF8DDBC& other) = default;
};
struct ValueListF8DDBC {
    s32 mCount;               // 0x00
    ValueF8DDBC mValues[8];   // 0x04
};
struct TaggedValuesF8DDBC {
    u32 mTag;                 // 0x00
    s32 mCount;               // 0x04
    ValueF8DDBC mValues[8];   // 0x08
};
TaggedValuesF8DDBC* CopyPairsF8DDBC(TaggedValuesF8DDBC* dst, u32 tag, const ValueListF8DDBC* src) __asm__(
    "_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");  // 0x7100521250
ValueF8DDBC MakeFloatValueF8DDBC(f32 value) __asm__("Fn_710077B4A4");    // 0x710077B4A4, {value, 2}
f32 GetFloatValueF8DDBC(const ValueF8DDBC* value) __asm__("Fn_7100AE1C7C");  // 0x7100AE1C7C

struct ObjF8DDBC {
    u8 unk00[0x40];
    f32 mValue;     // 0x40
    u8 unk44[0x28];
    bool mHasValue; // 0x6C

    TaggedValuesF8DDBC Apply(void* unused, u32 tag, const TaggedValuesF8DDBC* src) __asm__("Fn_7100F8DDBC");
};

// 0x7100F8DDBC
TaggedValuesF8DDBC ObjF8DDBC::Apply(void* unused, u32 tag, const TaggedValuesF8DDBC* src) {
    ValueListF8DDBC list;
    s64 count = src->mCount;
    list.mCount = count;
    if (count != 0) {
        ValueF8DDBC* d = list.mValues;
        const ValueF8DDBC* s = src->mValues;
#pragma nounroll
        do {
            d->mA = s->mA;
            d->mB = s->mB;
            d++, s++;
        } while (--count != 0);
    }
    f32 value;
    if (mHasValue)
        value = mValue;
    else
        value = GetFloatValueF8DDBC(&list.mValues[0]);  // cold
    list.mValues[0] = MakeFloatValueF8DDBC(value);
    TaggedValuesF8DDBC out;
    CopyPairsF8DDBC(&out, tag, &list);
    return out;
}

// ---- finish a job: call its member-function callback (when set), store the result, mark it done
class TargetD39EEC;
struct JobD39EEC {
    u8 unk00[0x10];
    u8 mResult;                                  // 0x10
    u8 unk11[7];
    TargetD39EEC* mTarget;                       // 0x18
    void (TargetD39EEC::*mCallback)(void* arg);  // 0x20
    void* mFallback;                             // 0x30
    void* mArg;                                  // 0x38
    bool mDone;                                  // 0x40
};
void FinishJobD39EEC(u8 result, JobD39EEC* job) __asm__("Fn_7100D39EEC");

// 0x7100D39EEC
void FinishJobD39EEC(u8 result, JobD39EEC* job) {
    if (job->mTarget || job->mCallback || job->mFallback)
        (job->mTarget->*job->mCallback)(job->mArg);
    job->mResult = result;
    __atomic_thread_fence(__ATOMIC_RELEASE);
    __atomic_store_n(&job->mDone, true, __ATOMIC_RELAXED);
}
