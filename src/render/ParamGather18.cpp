// Gathers 0x18-byte parameter records per instance (one copy op per record: source slot and float
// offset); the instance data comes from slot 2, either in order or through an index list. Names are
// guesses.
#include "memory/SmallAllocator.h"
#include "game/InputStream.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

struct ParamRecord18 {
    u64 v[3];
};

struct ParamRecords18 {
    ParamRecord18* mData;  // 0x00
    s32 mCount;            // 0x08
    s32 mCapacity;         // 0x0C
};

struct ParamRecordProgram {
    u8 unk00[0x18];
    s32 mCount;        // 0x18
    u8 unk1C[4];
    const u32* mOps;   // 0x20, bits 0-10: float index, bits 26-28: source slot
};

struct ParamLayoutInner {
    u8 unk00[0x2C];
    s32 mInstanceStride;  // 0x2C, in floats
};
struct ParamLayoutMid {
    u8 unk00[0x18];
    ParamLayoutInner* mInner;  // 0x18
};
struct ParamLayoutOuter {
    u8 unk00[0x18];
    ParamLayoutMid* mMid;  // 0x18
};

struct ParamRecordSources {
    u8 unk00[8];
    ParamLayoutOuter* mLayout;  // 0x08
    u8 unk10[8];
    const u8* mSlots[8];        // 0x18, slot 2 is the current instance
};

void GatherParamRecords(ParamRecords18* out, ParamRecordSources* src, const s32* instances, s32 instanceCount, const u8* instanceData, const ParamRecordProgram* prog);  // 0x71001D3D60

namespace {

inline void CopyRecords(ParamRecord18* rows, const ParamRecordProgram* prog, const u8* const* slots) {
    for (s64 k = 0; k < prog->mCount; k++) {
        u32 op = prog->mOps[k];
        *rows++ = *(const ParamRecord18*)((const f32*)slots[(op >> 26) & 7] + (op & 0x7FF));
    }
}

}  // namespace

// 0x71001D3D60
void GatherParamRecords(ParamRecords18* out, ParamRecordSources* src, const s32* instances, s32 instanceCount, const u8* instanceData, const ParamRecordProgram* prog) {
    s32 stride = src->mLayout->mMid->mInner->mInstanceStride;
    s32 total = prog->mCount * instanceCount;
    ParamRecord18* data;
    if (total <= out->mCapacity) {
        data = out->mData;
    } else {
        s32 got = 0;
        data = (ParamRecord18*)AllocGameMemory(total * (s32)sizeof(ParamRecord18), 1, 0xF, &got);
        ParamRecord18* old = out->mData;
        out->mCapacity = (u64)(s64)got / sizeof(ParamRecord18);
        if (old) {
            CopyMemory(data, old, (u32)(out->mCount * (s32)sizeof(ParamRecord18)));
            FreeStreamBuffer((const u8*)old);
        }
        out->mData = data;
    }
    out->mCount = total;
    if (!instances) {
        src->mSlots[2] = instanceData;
        s32 row = 0;
        for (s32 i = 0; i != instanceCount && instanceCount > 0; i++) {
            CopyRecords(data + row, prog, src->mSlots);
            src->mSlots[2] += (s64)stride * 4;
            row += prog->mCount;
        }
    } else {
        s32 row = 0;
        for (s32 i = 0; i != instanceCount && instanceCount > 0; i++) {
            src->mSlots[2] = instanceData + (u64)(u32)(instances[i] * stride) * 4;
            CopyRecords(data + row, prog, src->mSlots);
            row += prog->mCount;
        }
    }
}
