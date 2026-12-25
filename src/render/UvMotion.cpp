// The texture coordinates of models with an asset of the kind 'CAUV', see render/UvMotion.h. Names are guesses.
// The functions with status M behave as the original: equiv EQUAL with 91-100 %, both SetAsset on the hand-made states
// tools/synth/InitBA0AC0.py and Init4194B0.py (97 / 98 %, --real --no-step-in).
#include "render/UvMotion.h"

#include "util/HeapFreeSel.h"
#include "util/PlacementNew.h"
#include "util/TaggedAlloc.h"

extern "C" {
f32 sinf(f32);
f32 cosf(f32);
void* memset(void* dst, int value, size_t n);
}
void Free(void* ptr);  // 0x7100002A38
void CopyBytes(void* to, const void* from, size_t size) __asm__("memcpy");

extern const f64 kTicksPerSecond __asm__("g_71013BF408");  // 600
extern const f32 kLastTick __asm__("g_71013C3D10");        // 9072000, the times begin anew there

[[gnu::always_inline]] static inline f32 ToTicks(f32 time) {
#pragma clang fp contract(off)
    return (f32)__builtin_floor((f64)time * kTicksPerSecond + 0.5);
}

// a multiple of 1/60000
[[gnu::always_inline]] static inline f32 ToSeconds(f32 ticks) {
#pragma clang fp contract(off)
    return (f32)(__builtin_floor((f64)ticks * (1.0 / 600.0) * 60000.0 + 0.5) * (1.0 / 60000.0));
}

// --- UvClip

[[gnu::always_inline]] inline f32 UvCurve::Sample(f32 time) const {
    f32 v = EvaluateCurveRaw(this, time, nullptr);  // warm 200
    if (mMode == kClamp) {
        f32 lo = mMin, hi = mMax;
        v = lo - v >= 0.0f ? lo : v;
        v = v - hi >= 0.0f ? hi : v;
    } else if (mMode == kWrap) {
        f32 lo = mMin, hi = mMax;
        f32 range = hi - lo;
        if (!(range > 0.0f)) {
            v = lo;
        } else if (v > hi + __FLT_EPSILON__) {
            s32 n = (s32)((v - hi) / range) + 1;
            v = v - range * (f32)n;
        } else if (v < lo + -__FLT_EPSILON__) {
            s32 n = (s32)((v - lo) / range);
            n = n < 0 ? -n : n;
            v = v + range * (f32)(n + 1);
        }
    }
    return v;
}

[[gnu::always_inline]] static inline void EvaluateClip(const UvClip* clip, const f32* times, UvMatrix* out, u32 count,
                                                       u32 skipMask) {
    u32 n;
    if (clip->mNumFixed != 0) {
        n = clip->mNumFixed < count ? clip->mNumFixed : count;
        for (u32 i = 0; i < n; ++i)
            if (!((skipMask >> i) & 1))
                out[i] = clip->mFixed[i];
    } else {
        n = clip->mNumMoving < count ? clip->mNumMoving : count;
        for (u32 i = 0; i < n; ++i) {
            if ((skipMask >> i) & 1)
                continue;
            const UvClip::Curves& curves = clip->mCurvesOf[i];
            f32 time = ToSeconds(times[i]);
            f32 moveU = 0.0f, moveV = 0.0f, scaleU = 1.0f, scaleV = 1.0f, angle = 0.0f;
            if (curves.mMoveU != UvClip::kNoCurve)
                moveU = clip->mCurves[curves.mMoveU].Sample(time);  // warm 200
            if (curves.mMoveV != UvClip::kNoCurve)
                moveV = clip->mCurves[curves.mMoveV].Sample(time);  // warm 200
            if (curves.mScaleU != UvClip::kNoCurve)
                scaleU = clip->mCurves[curves.mScaleU].Sample(time);  // warm 200
            if (curves.mScaleV != UvClip::kNoCurve)
                scaleV = clip->mCurves[curves.mScaleV].Sample(time);  // warm 200
            if (curves.mAngle != UvClip::kNoCurve)
                angle = clip->mCurves[curves.mAngle].Sample(time);  // warm 200
            f32 s = sinf(angle);
            f32 c = cosf(angle);
            f32 ns = -s;
            // around the middle of the texture
            f32 u = moveU - 0.5f;
            f32 v = moveV - 0.5f;
            UvMatrix& m = out[i];
            m.m[0][0] = c * scaleU;
            m.m[0][1] = ns * scaleV;
            m.m[0][2] = 0.0f;
            m.m[0][3] = c * u + ns * v + 0.5f;
            m.m[1][0] = s * scaleU;
            m.m[1][1] = c * scaleV;
            m.m[1][2] = 0.0f;
            m.m[1][3] = s * u + c * v + 0.5f;
        }
    }
    for (u32 i = n; i < count; ++i)
        if (!((skipMask >> i) & 1))
            out[i] = {{{1.0f, 0.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f, 0.0f}}};
}

// 0x7100280010
[[gnu::noinline]] void UvClip::Evaluate(const f32* times, UvMatrix* out, u32 count, u32 skipMask) const {  // hot
    EvaluateClip(this, times, out, count, skipMask);
}

[[gnu::always_inline]] inline f32 UvClip::GetLonger(f32 length, u8 curve) const {
    if (curve == kNoCurve)
        return length;
    f32 other = mCurves[curve].GetLength();  // warm 200
    return length < other ? other : length;  // warm 200
}

// 0x710035CA50
[[gnu::noinline]] void UvClip::GetTimes(f32* out, f32 phase) const {
    if (mNumFixed)
        return;
    for (u32 i = 0; i < mNumMoving; ++i) {
        const Curves& curves = mCurvesOf[i];
        f32 longest = 0.0f;
        if (curves.mMoveU != kNoCurve)
            longest = __builtin_fmaxf(mCurves[curves.mMoveU].GetLength(), 0.0f);  // warm 200
        longest = GetLonger(longest, curves.mMoveV);
        longest = GetLonger(longest, curves.mScaleU);
        longest = GetLonger(longest, curves.mScaleV);
        longest = GetLonger(longest, curves.mAngle);
        out[i] = ToTicks(longest * phase);
    }
}

// --- the lists

// give the list on the heap room for `count` and move the elements there, if they are too many for the object
void MoveToHeap(UvList<UvParams>* list, u64 count) __asm__("_Z10Init401510P9Obj401510m");            // 0x7100401510
void Resize(UvHeapList<UvParams>* list, u64 count, const UvParams* value) __asm__("Fn_7100401694");  // 0x7100401694
void Add(UvHeapList<UvTimes>* list, const UvTimes* value) __asm__("Fn_7100419B40");                  // 0x7100419B40

// what each list of parameters gets after the UvParams
extern u8 kAfterUvParams[] __asm__("g_71018269E0");  // 0x71018269E0

extern u8* const vt_UvParams __asm__("g_7101822F70");  // GOT entry 0x7101822F70

struct RawUvParams {
    const void* mVtable;  // 0x00
    u32 mId;              // 0x08
    u32 mKind;            // 0x0C
    struct Rest {
        u16 mPerInstance;
        u16 mOverridden;  // 0x12
        UvMatrix mMatrices[UvParams::kNumMatrices];
    } mRest;
};
SIZE_ASSERT(RawUvParams, 0x78);

[[gnu::always_inline]] static inline void ResizeParams(UvList<UvParams>* list, u32 count) {
    const UvMatrix identity = {{{1.0f, 0.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f, 0.0f}}};
    RawUvParams value;
    value.mVtable = vt_UvParams + 0x10;
    value.mId = 0x5D;
    value.mKind = 5;
    value.mRest.mPerInstance = 0;
    value.mRest.mOverridden = 0;
    for (UvMatrix& matrix : value.mRest.mMatrices)
        matrix = identity;
    MoveToHeap(list, (s32)count);
    if (list->mOnHeap) {
        Resize(&list->mHeap, (s32)count, (const UvParams*)&value);
        list->mData = list->mHeap.mData;
    } else if (list->mCountInPlace != (s32)count) {
        s32 old = list->mCountInPlace;
        UvParams* data = (UvParams*)list->mInPlace;
        if ((u32)old > count) {
#pragma nounroll
            for (UvParams *it = data + (s32)count, *end = data + old; it != end; ++it)
                it->~UvParams();
        } else {
            for (s64 i = old; i < (s32)count; ++i) {
                RawUvParams* to = (RawUvParams*)&data[i];
                to->mVtable = vt_UvParams + 0x10;
                *(u64*)&to->mId = *(u64*)&value.mId;
                CopyBytes(&to->mRest, &value.mRest, sizeof(value.mRest));
            }
        }
        list->mCountInPlace = count;
    }
    list->mCount = count;
}

[[gnu::always_inline]] static inline void Reserve(UvHeapList<UvTimes>* list, u32 capacity) {
    if ((u32)list->mCapacity >= capacity)
        return;
    UvTimes* data = (UvTimes*)AllocTagged((s64)(s32)capacity * sizeof(UvTimes), 2, true, 8, "NA(0)", "uint8");
    for (s32 i = 0; i < list->mCount; ++i)
        data[i] = list->mData[i];
    Free(list->mData);
    list->mData = data;
    list->mCapacity = capacity;
}

[[gnu::always_inline]] static inline void ResizeTimes(UvList<UvTimes>* list, u32 count) {
    if (!list->mOnHeap && count > UvList<UvTimes>::kInPlace) {
        list->mOnHeap = true;
        Reserve(&list->mHeap, count);
        for (s32 i = 0; i < list->mCountInPlace; ++i)
            Add(&list->mHeap, (const UvTimes*)list->mInPlace + i);
        list->mData = list->mHeap.mData;
    }
    if (list->mOnHeap) {
        s32 old = list->mHeap.mCount;
        if ((u32)old != count) {
            if ((u32)old < count) {
                Reserve(&list->mHeap, count);
                if ((s32)count > list->mHeap.mCount)
                    memset(list->mHeap.mData + list->mHeap.mCount, 0,
                           ((s32)count - list->mHeap.mCount) * sizeof(UvTimes));
            }
            list->mHeap.mCount = count;
        }
        list->mData = list->mHeap.mData;
    } else {
        s32 old = list->mCountInPlace;
        if ((u32)old != count) {
            if ((u32)old < count && (s32)count > old)
                memset((UvTimes*)list->mInPlace + old, 0, ((s32)count - old) * sizeof(UvTimes));
            list->mCountInPlace = count;
        }
    }
    list->mCount = count;
}

// --- both kinds

[[gnu::always_inline]] static inline void SetAssetOf(ClipUvs* self, const TSharedPtr<UvAsset>* asset) {
    TSharedPtr<UvAsset> copy(*asset);
    self->mAsset.MoveFromCold((TSharedPtr<UvAsset>&&)copy);
}

[[gnu::always_inline]] static inline void AddToMeshes(ClipUvs* self, const UvAsset* asset,
                                                      ShaderParamsOfMeshes* params) {
    for (u64 i = 0; i < params->mCount; ++i) {
        u8 group = asset->mGroupOfMesh[i];
        if (group == 0xFF)
            continue;
        const UvParams* own = &self->mParams.mData[group];
        ShaderParams* to = &params->mData[i];
        to->mItems[to->mCount++] = own;
        to->mItems[to->mCount] = kAfterUvParams;
        to->mCount++;
    }
}

[[gnu::always_inline]] static inline bool HasMaterial(const UvAsset* asset, u64 group, u32 material) {
    u32 end = group + 1 < asset->mNumFirsts ? asset->mFirsts[group + 1] : asset->mNumMaterials;
    const u32* it = asset->mMaterials + asset->mFirsts[group];
    const u32* last = asset->mMaterials + end;
    while (it != last && *it != material)
        ++it;
    return it != last;
}

// `material` -1: all of them
[[gnu::always_inline]] static inline void OverrideMatrix(ClipUvs* self, u32 material, s32 matrix,
                                                         const UvMatrix* value) {
    if (material == ~0u) {
#pragma nounroll
        for (UvParams *it = self->mParams.mData, *end = it + self->mParams.mCount; it != end; ++it) {
            it->mMatrices[matrix] = *value;
            it->mOverridden |= 1 << matrix;
        }
    } else {
        const UvAsset* asset = self->mAsset.mPtr;
        for (u64 i = 0; i < (u32)self->mParams.mCount; ++i) {
            if (!HasMaterial(asset, i, material))
                continue;
            UvParams* params = &self->mParams.mData[i];
            params->mMatrices[matrix] = *value;
            params->mOverridden |= 1 << matrix;
        }
    }
}

[[gnu::always_inline]] static inline void ClearMatrixOverride(ClipUvs* self, u32 material, s32 matrix) {
    if (material == ~0u) {
#pragma nounroll
        for (UvParams *it = self->mParams.mData, *end = it + self->mParams.mCount; it != end; ++it)
            it->mOverridden &= ~(1 << matrix);
    } else {
        const UvAsset* asset = self->mAsset.mPtr;
        for (u64 i = 0; i < (u32)self->mParams.mCount; ++i)
            if (HasMaterial(asset, i, material))
                self->mParams.mData[i].mOverridden &= ~(1 << matrix);
    }
}

[[gnu::always_inline]] static inline void ClearAllOverrides(ClipUvs* self) {
#pragma nounroll
    for (UvParams *it = self->mParams.mData, *end = it + self->mParams.mCount; it != end; ++it)
        it->mOverridden = 0;
}

struct MatrixAnimation {
    const void* mVtable;
    u32 mMaterial;    // 0x08
    s32 mMatrix;      // 0x0C
    UvMatrix mValue;  // 0x10, only for kOverride
};

// --- FixedUvs

[[gnu::always_inline]] static inline void RefreshFixed(FixedUvs* self) {
    f32 times[UvParams::kNumMatrices] = {0.0f, 0.0f, 0.0f};
    u32 overridden = 0;
    for (u64 i = 0; i < (u32)self->mParams.mCount; ++i) {
        UvParams* params = &self->mParams.mData[i];
        overridden |= params->mOverridden;
        self->mAsset.mPtr->GetClip(i)->Evaluate(times, params->mMatrices, UvParams::kNumMatrices, params->mOverridden);
    }
    self->mHasOverrides = overridden != 0;
}

// 0x7100B456E0
[[gnu::noinline]] void FixedUvs::Refresh() {
    RefreshFixed(this);
}

// 0x7100BA0AC0
void FixedUvs::SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset, ShaderParamsOfMeshes* params) {  // hot
    SetAssetOf(this, asset);
    const UvAsset* own = mAsset.mPtr;
    ResizeParams(&mParams, own->mNumGroups);
    AddToMeshes(this, own, params);
    RefreshFixed(this);
}

// 0x7100B456AC
void FixedUvs::Reset() {
    if (!mHasOverrides)
        return;
    ClearAllOverrides(this);
    Refresh();
}

// 0x7100B6BE74
[[gnu::noinline]] void FixedUvs::ClearOverride(u32 material, s32 matrix) {  // hot
    ClearMatrixOverride(this, material, matrix);
    Refresh();
}

// 0x7100B6BC14
void FixedUvs::Apply(ModelAnimation* animation, u8* changes) {
    if (animation->GetKind() != kUvKind)
        return;
    u32 kind = animation->GetValueKind();
    if (kind == kOverride) {
        const MatrixAnimation* matrix = (const MatrixAnimation*)animation;
        OverrideMatrix(this, matrix->mMaterial, matrix->mMatrix, &matrix->mValue);
        RefreshFixed(this);
    } else if (kind == kClearOverride) {
        const MatrixAnimation* matrix = (const MatrixAnimation*)animation;
        ClearOverride(matrix->mMaterial, matrix->mMatrix);
    } else {
        return;
    }
    *changes |= 1;
}

// 0x7100E2C9F4
bool FixedUvs::IsMoving() const {
    return false;
}

// 0x7100E2C9FC
u8 FixedUvs::IsUnique() const {
    return mHasOverrides;
}

// --- MovingUvs

// 0x710028070C
[[gnu::noinline]] void MovingUvs::SetTime(f32 time) {
    f32 ticks = ToTicks(time);
#pragma nounroll
    for (UvTimes *it = mTimes.mData, *end = it + mTimes.mCount; it != end; ++it)
        *it = {{ticks, ticks, ticks}};
    mIsChanged = true;
}

[[gnu::always_inline]] static inline f32 AddTicks(f32 ticks, f32 step) {
    f32 sum = ticks + step;
#pragma nounroll
    while (sum >= kLastTick)
        sum -= kLastTick;  // cold
    return sum;
}

[[gnu::always_inline]] static inline void Advance(MovingUvs* self, f32 dt) {
    if (!self->mParams.mCount)
        return;
    f32 step = ToTicks(self->mRate * dt);
    for (u64 i = 0; i < (u32)self->mParams.mCount; ++i) {
        f32* ticks = self->mTimes.mData[i].mTicks;
        UvParams* params = &self->mParams.mData[i];
        ticks[0] = AddTicks(ticks[0], step);
        ticks[1] = AddTicks(ticks[1], step);
        ticks[2] = AddTicks(ticks[2], step);
        self->mAsset.mPtr->GetClip(i)->Evaluate(ticks, params->mMatrices, UvParams::kNumMatrices, params->mOverridden);
    }
}

// 0x710027F730
void MovingUvs::Update(SceneClock* clock, f32 dt) {  // hot
    f32 time = clock->GetTime();
    if ((mFlags & kUseClock) && !mIsChanged) {
        f32 ticks = ToTicks(time);
        f32 times[UvParams::kNumMatrices] = {ticks, ticks, ticks};
        for (u64 i = 0; i < (u32)mParams.mCount; ++i) {
            UvParams* params = &mParams.mData[i];
            EvaluateClip(mAsset.mPtr->GetClip(i), times, params->mMatrices, UvParams::kNumMatrices,
                         params->mOverridden);
        }
        mUsedClock = true;
        return;
    }
    if (mUsedClock)
        SetTime(time);  // go on from there
    else
        Advance(this, dt);
    mUsedClock = false;
}

// 0x7100419940
[[gnu::noinline]] void MovingUvs::Refresh() {  // hot
    if ((mFlags & kUseClock) && !mIsChanged) {
        f32 times[UvParams::kNumMatrices] = {0.0f, 0.0f, 0.0f};
        for (u64 i = 0; i < (u32)mParams.mCount; ++i) {
            UvParams* params = &mParams.mData[i];
            mAsset.mPtr->GetClip(i)->Evaluate(times, params->mMatrices, UvParams::kNumMatrices,  // count 10000
                                              params->mOverridden);                              // count 10000
        }
        mUsedClock = true;
        return;
    }
    if (mUsedClock) {
#pragma nounroll
        for (UvTimes *it = mTimes.mData, *end = it + mTimes.mCount; it != end; ++it)
            *it = {{0.0f, 0.0f, 0.0f}};
        mIsChanged = true;
    } else {
        Advance(this, 0.0f);
    }
    mUsedClock = false;
}

// 0x71004194B0
void MovingUvs::SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset, ShaderParamsOfMeshes* params) {  // hot
    SetAssetOf(this, asset);
    const UvAsset* own = mAsset.mPtr;
    ResizeParams(&mParams, own->mNumGroups);
    ResizeTimes(&mTimes, own->mNumGroups);
    AddToMeshes(this, own, params);
    Refresh();
}

// 0x7100BA0DE4
void MovingUvs::Reset() {
#pragma nounroll
    for (UvTimes *it = mTimes.mData, *end = it + mTimes.mCount; it != end; ++it)
        *it = {{0.0f, 0.0f, 0.0f}};
    ClearAllOverrides(this);
    mRate = 1.0f;
    mUsedClock = false;
    mIsChanged = false;
    Refresh();
}

// 0x710035CCF4
[[gnu::noinline]] void MovingUvs::Override(u32 material, s32 matrix, const UvMatrix* value) {
    OverrideMatrix(this, material, matrix, value);
    mIsChanged = true;
}

// 0x710035CBF8
[[gnu::noinline]] void MovingUvs::ClearOverride(u32 material, s32 matrix) {  // hot
    ClearMatrixOverride(this, material, matrix);
    mIsChanged = true;
}

// 0x710035C888
void MovingUvs::Apply(ModelAnimation* animation, u8* changes) {
    if (animation->GetKind() != kUvKind)
        return;
    switch (animation->GetValueKind()) {
        case kPhase: {
            f32 phase = animation->mValue;
            for (u64 i = 0; i < (u32)mTimes.mCount; ++i)
                mAsset.mPtr->GetClip(i)->GetTimes(mTimes.mData[i].mTicks, phase);
            mIsChanged = true;
            break;
        }
        case kRate:
            mRate = animation->mValue;
            mIsChanged = true;
            break;
        case kTime:
            SetTime(animation->mValue);
            break;
        case kSetFlags: {
            const FlagsAnimation* flags = (const FlagsAnimation*)animation;
            if (flags->IsOn())
                mFlags |= flags->GetMask();
            else
                mFlags &= ~flags->GetMask();
            break;
        }
        case kOverride: {
            const MatrixAnimation* matrix = (const MatrixAnimation*)animation;
            Override(matrix->mMaterial, matrix->mMatrix, &matrix->mValue);
            break;
        }
        case kClearOverride: {
            const MatrixAnimation* matrix = (const MatrixAnimation*)animation;
            ClearOverride(matrix->mMaterial, matrix->mMatrix);
            break;
        }
    }
    *changes |= 1;
}

// 0x7100E2CBDC
bool MovingUvs::IsMoving() const {
    return true;
}

// 0x7100E2CBE4
u8 MovingUvs::IsUnique() const {
    return !(mFlags & kUseClock) || mIsChanged;
}

// --- how they go

[[gnu::always_inline]] static inline void DestroyParams(UvList<UvParams>* list) {
    for (UvParams *it = list->mHeap.mData, *end = it + list->mHeap.mCount; it != end; ++it)
        it->~UvParams();
    HeapFreeSel(list->mHeap.mData);
    for (s64 i = 0; i < list->mCountInPlace; ++i)
        ((UvParams*)list->mInPlace)[i].~UvParams();
}

// 0x7100E2C774
void Destroy(FixedUvs* self) {
    DestroyParams(&self->mParams);
    self->mAsset.~TSharedPtr();
}

// 0x7100E2C890
void Delete(FixedUvs* self) {
    DestroyParams(&self->mParams);
    self->mAsset.~TSharedPtr();
    HeapFreeSel(self);
}

void Destroy(MovingUvs* self) __asm__("Fn_7100E2CA08");  // the label is the one that src/shapes calls
// 0x7100E2CA08
void Destroy(MovingUvs* self) {
    HeapFreeSel(self->mTimes.mHeap.mData);
    DestroyParams(&self->mParams);
    self->mAsset.~TSharedPtr();
}

// --- how they are made

extern u8 vt_FixedUvs[] __asm__("g_71017B0730");   // 0x71017B0730
extern u8 vt_MovingUvs[] __asm__("g_71017B0798");  // 0x71017B0798

struct OwnedUvMotion {
    explicit OwnedUvMotion(ClipUvs* motion) : mPtr(motion) {}
    ~OwnedUvMotion();  // so the function gets the place for its result
    ClipUvs* mPtr;
};

template <typename T>
[[gnu::always_inline]] static inline void Clear(UvList<T>* list) {
    list->mCount = 0;
    list->mOnHeap = false;
    list->mCountInPlace = 0;
    list->mHeap = {0, 0, nullptr};
    list->mData = (T*)list->mInPlace;
}

[[gnu::always_inline]] static inline void Construct(ClipUvs* self, const void* vtable) {
    self->mType = ModelEffect::kClipUvs;
    *(const void**)self = vtable;
    new (&self->mAsset) TSharedPtr<UvAsset>();
    Clear(&self->mParams);
}

// 0x7100BA0938
OwnedUvMotion MakeUvMotion(const UvAsset* asset) {
    bool isFixed = true;
    for (s64 i = 0; i < asset->mNumClips; ++i)
        isFixed &= asset->GetClip(i)->mNumFixed != 0;
    if (isFixed) {
        FixedUvs* motion = (FixedUvs*)AllocTagged(sizeof(FixedUvs), 0, true, 8, "NA(0)", nullptr);
        Construct(motion, vt_FixedUvs);
        motion->mHasOverrides = false;
        return OwnedUvMotion(motion);
    }
    MovingUvs* motion = (MovingUvs*)AllocTagged(sizeof(MovingUvs), 0, true, 8, "NA(0)", nullptr);
    Construct(motion, vt_MovingUvs);
    Clear(&motion->mTimes);
    motion->mRate = 1.0f;
    motion->mFlags = 0;
    motion->mUsedClock = false;
    motion->mIsChanged = false;
    return OwnedUvMotion(motion);
}
