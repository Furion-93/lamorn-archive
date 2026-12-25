// Gathers per-instance parameters into rows of four floats: a list of copy ops (source slot and
// offset, destination row and column) for 1, 3, 1 and 4 floats runs once per row. Names are guesses.
#include "memory/SmallAllocator.h"
#include "game/InputStream.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

struct ParamRow {
    f32 v[4];
};

struct ParamRows {
    ParamRow* mData;  // 0x00
    s32 mCount;       // 0x08
    s32 mCapacity;    // 0x0C

    void Resize(s32 count) {
        if (mCapacity < count) {
            s32 got = 0;
            ParamRow* data = (ParamRow*)AllocGameMemory(count * (s32)sizeof(ParamRow), 1, 0xF, &got);
            ParamRow* old = mData;
            mCapacity = got >> 4;
            if (old) {
                CopyMemory(data, old, (s64)(mCount << 4));
                FreeStreamBuffer((const u8*)old);
            }
            mData = data;
        }
        for (s64 i = mCount; i < count; i++)
            mData[i] = ParamRow();
        mCount = count;
    }
};

struct ParamCopyOp {
    u32 mSource;  // bits 0-10: float index, bits 26-28: source slot
    u8 mRow;      // 0x04
    u8 mColumn;   // 0x05
    u8 unk06[6];

    const f32* Src(const u8* const* slots) const {
        return (const f32*)slots[(mSource >> 26) & 7] + (mSource & 0x7FF);
    }
};

struct ParamCopyProgram {
    u8 unk00[0x20];
    const ParamCopyOp* mOps;  // 0x20
    u8 unk28[0x10];
    u8 mScalars;              // 0x38
    u8 mVec3s;                // 0x39
    u8 mScalars2;             // 0x3A
    u8 mVec4s;                // 0x3B
};

struct ParamSources {
    u8 unk00[0x18];
    const u8* mSlots[8];  // 0x18, slot 4 is the current instance
};

struct Vec3Bits {
    u32 v[3];
};
struct Vec4Bits {
    u64 v[2];
};

void GatherParams(const ParamCopyProgram* prog, ParamSources* src, const s32* instances, s32 instanceCount, s32 rowsPerInstance, u32 rowStride, s32 instanceStride, const u8* instanceData, ParamRows* out);  // 0x71001D442C

// 0x71001D442C
void GatherParams(const ParamCopyProgram* prog, ParamSources* src, const s32* instances, s32 instanceCount,
                  s32 rowsPerInstance, u32 rowStride, s32 instanceStride, const u8* instanceData, ParamRows* out) {
    s32 rowsPerBlock = rowsPerInstance * rowStride;
    out->Resize(rowsPerBlock * instanceCount);
    for (s64 i = 0; i < instanceCount; i++) {
        src->mSlots[4] = instanceData + (u64)(u32)(instances[i] * instanceStride * rowsPerInstance) * 4;
        if (rowsPerInstance < 1)
            continue;
        ParamRow* rows = out->mData + (u32)(rowsPerBlock * (s32)i);
        for (s32 j = 0; j != rowsPerInstance; j++) {
            const ParamCopyOp* op = prog->mOps;
            for (u32 k = 0; k < prog->mScalars; k++, op++)
                rows[op->mRow].v[op->mColumn] = *op->Src(src->mSlots);
            for (u32 k = 0; k < prog->mVec3s; k++, op++)
                *(Vec3Bits*)&rows[op->mRow].v[op->mColumn] = *(const Vec3Bits*)op->Src(src->mSlots);
            for (u32 k = 0; k < prog->mScalars2; k++, op++)
                rows[op->mRow].v[op->mColumn] = *op->Src(src->mSlots);
            for (u32 k = 0; k < prog->mVec4s; k++, op++)
                *(Vec4Bits*)&rows[op->mRow].v[op->mColumn] = *(const Vec4Bits*)op->Src(src->mSlots);
            rows += rowStride;
            src->mSlots[4] += instanceStride * 4;
        }
    }
}
