// build-flags: -falign-loops=16
// The poses that the models of a character are drawn with: made from the matrices of its AnimatedCharacter::Pose, given
// back to their pool with the last reference. Names are guesses.
#include <arm_neon.h>

#include "ui/CharacterPlacement.h"
#include "ui/CharacterPose.h"
#include "ui/CharacterRenderer.h"

template <void (*FreeList)(void*) = FreeOldList>
[[gnu::always_inline]] static inline void Release(JointData* data) {
    if (data && __atomic_sub_fetch(&data->mRefCount, 1, __ATOMIC_ACQ_REL) == 0)
        data->mPool->Give<FreeList>(data);  // inline Give
}

// 0x71000579C0
JointPose** AssignPose(JointPose** pose, JointPose* const* other) {
    JointPose* old = *pose;
    if (old != *other) {
        if (old && __atomic_sub_fetch(&old->mRefCount, 1, __ATOMIC_ACQ_REL) == 0)
            DestroyPose(old);
        JointPose* now = *other;
        *pose = now;
        if (now)
            __atomic_add_fetch(&now->mRefCount, 1, __ATOMIC_ACQ_REL);
    }
    return pose;
}

// M: the order of rare blocks; equiv EQUAL (90 %)
// 0x7100057A40
void DestroyPose(JointPose* pose) {
    Release(pose->mData);
    pose->mPool->Give<FreeOldList>(pose);  // inline Give
}

// M: the order of rare blocks; equiv EQUAL (93 %)
// 0x7100084AB0
void ReleaseData(JointData** data) {
    Release<Free>(*data);
}

// profile: _ZL8InitPoseP9JointPoseP9BlockPoolP9JointDataiii
[[gnu::always_inline]] static inline JointPose* InitPose(JointPose* pose, BlockPool* pool, JointData* data,
                                                         s32 numMatrices, s32 numFlagWords, s32 numNumbers) {
    pose->mData = data;
    if (data)
        __atomic_add_fetch(&data->mRefCount, 1, __ATOMIC_ACQ_REL);
    pose->mNumMatrices = numMatrices;
    pose->mNumNumbers = numNumbers;
    pose->mNumFlagWords = numFlagWords;
    pose->mMatrices = (Mtx34*)data->mValues;
    pose->mNumbers = (f32*)(pose->mMatrices + numMatrices);
    pose->mFlags = (u32*)(pose->mNumbers + numNumbers);
    pose->mVersion = JointPose::kNoVersion;
    pose->mPool = pool;
    pose->mRefCount = 0;
    return pose;
}

// a reference as long as this lives
struct JointDataRef {
    [[gnu::always_inline]] explicit JointDataRef(JointData* data) : mPtr(data) {
        if (data)
            __atomic_add_fetch(&data->mRefCount, 1, __ATOMIC_ACQ_REL);
    }
    [[gnu::always_inline]] ~JointDataRef() { ReleaseData(&mPtr); }
    JointData* mPtr;
};

// the pool for data of `size`, made when there is none yet
[[gnu::always_inline]] static inline BlockPool* GetDataPool(JointPosePools* pools, u64 size) {
#pragma nounroll
    for (s64 i = 0; i < pools->mCount; i++) {
        if (pools->mDataPools[i]->mBlockSize == size)
            return pools->mDataPools[i];
    }
    BlockPool* pool = new BlockPool(size);
    BlockList* list = (BlockList*)pools;
    list->ReserveInline<FreeOldList>((s64)list->mCount + 1);
    if (list->mCount >= list->mCapacity)
        ReserveDataPools(pools, list->mCapacity ? list->mCapacity * 2 : 4);  // cold
    list->mData[list->mCount++] = pool;
    return pool;
}

// *out = *a * *b
[[gnu::always_inline]] static inline void Multiply(Mtx34* out, const Mtx34* a, const Mtx34* b) {
    float32x4_t rows[3] = {vld1q_f32(b->m[0]), vld1q_f32(b->m[1]), vld1q_f32(b->m[2])};
    float32x4_t x = MultiplyRow(vld1q_f32(a->m[0]), rows);
    float32x4_t y = MultiplyRow(vld1q_f32(a->m[1]), rows);
    float32x4_t z = MultiplyRow(vld1q_f32(a->m[2]), rows);
    vst1q_f32(out->m[0], x);
    vst1q_f32(out->m[1], y);
    vst1q_f32(out->m[2], z);
}

// a pose for `data`
// 0x7100084910
JointPose* MakePose(JointPosePools* pools, JointData* data, s32 numMatrices, s32 numFlagWords, s32 numNumbers) {
    BlockPool* pool = pools->mPosePool;
    JointPose* pose = (JointPose*)pool->Take();  // inline Take
    return InitPose(pose, pool, data, numMatrices, numFlagWords, numNumbers);
}

// the values of `pose`: u16s with the block and the index
[[gnu::always_inline]] static inline const u8* FindValue(u8* const* blocks, u16 ref, u32 size) {
    return blocks[ref & 0x3F] + (ref >> 6) * size + 4;
}

// a pose with the present values of `pose`. `last`: the one of the last time, its values are taken again when they are
// not older
// M: the order of the maths and registers; no difference on 64 hand-made states (tools/synth/UpdatePose.py, 81 %)
// 0x7100084280
JointPose* UpdatePose(CharacterAsset*, AnimatedCharacter::Pose* pose, CharacterAsset::Matrices* matrices,
                      JointPose** last) {
    u32 numFlags = matrices->mNumFlags;
    u32 numMatrices = matrices->mNumMatrices;
    u32 numNumbers = matrices->mNumNumbers;
    u32 numFlagWords = (numFlags + 31) / 32;
    bool isNew = true;
    if (JointPose* old = *last) {
        if (old->mVersion == pose->mVersion) {
            isNew = false;
            if (JointData* data = JointDataRef(old->mData).mPtr)
                return MakePose(&matrices->mPools, data, numMatrices, numFlagWords, numNumbers);
        }
    }
    u64 size = sizeof(JointData) + numMatrices * sizeof(Mtx34) + ((u64)numFlagWords + numNumbers) * 4;
    BlockPool* dataPool = GetDataPool(&matrices->mPools, size);
    JointData* data = (JointData*)dataPool->Take();
    data->mValues = (u8*)(data + 1);
    data->mPool = dataPool;
    data->mRefCount = 0;
    BlockPool* pool = matrices->mPools.mPosePool;
    JointPose* made = InitPose((JointPose*)pool->Take(), pool, data, numMatrices, numFlagWords, numNumbers);
    if (!isNew)
        return made;
    made->mVersion = pose->mVersion;
    u8* const* blocks = pose->GetBlocks(PoseValue::kMatrix);
    const Mtx34* toJoint = matrices->Get();
    const u16* refs = matrices->At<u16>(matrices->mMatrixRefs);
    Mtx34* out = (Mtx34*)data->mValues;
    for (u64 i = numMatrices; i != 0; i--, refs++, toJoint++, out++)
        Multiply(out, (const Mtx34*)FindValue(blocks, *refs, 8), toJoint);
    refs = matrices->At<u16>(matrices->mNumberRefs);
#pragma nounroll
    for (u64 i = 0; i < numNumbers; i++)
        made->mNumbers[i] = *(const f32*)FindValue(blocks, refs[i], 4);
#pragma nounroll
    for (u64 i = 0; i < numFlagWords; i++)
        made->mFlags[i] = 0;
    refs = matrices->At<u16>(matrices->mFlagRefs);
#pragma nounroll
    for (u64 i = 0; i < matrices->mNumFlags; i++) {
        u32 flags = *(const u32*)FindValue(blocks, refs[i] & 0x3F, 0);
        ((u8*)made->mFlags)[i / 8] |= (flags >> (refs[i] >> 6) & 1) << (i % 8);
    }
    return made;
}
