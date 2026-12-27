// Gathers records of 0x18 bytes for the material of an effect (render/MaterialParams.h), one for each value of the
// program and every particle. Names are guesses.
#include "game/InputStream.h"
#include "memory/SmallAllocator.h"
#include "render/MaterialParams.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

namespace {

inline ParamRecord* Resize(ParamRecords* records, s32 count) {
    ParamRecord* data;
    if (count <= records->mCapacity) {
        data = records->mData;
    } else {
        s32 size = 0;
        data = (ParamRecord*)AllocGameMemory(count * (s32)sizeof(ParamRecord), 1, 0xF, &size);
        ParamRecord* old = records->mData;
        records->mCapacity = (u64)(s64)size / sizeof(ParamRecord);
        if (old) {
            CopyMemory(data, old, (u32)(records->mCount * (s32)sizeof(ParamRecord)));
            FreeStreamBuffer((const u8*)old);
        }
        records->mData = data;
    }
    records->mCount = count;
    return data;
}

inline void CopyRecords(ParamRecord* out, const ParamRecordProgram* program, const GraphContext* ctx) {
    for (s64 i = 0; i < program->mCount; i++) {
        ValueRef source = program->mSources[i];
        *out++ = *(const ParamRecord*)source.In(ctx->mTables[source.Table()]);
    }
}

}  // namespace

// 0x71001D3D60
void GatherParamRecords(ParamRecords* out, GraphContext* ctx, const s32* indices, s32 count, const f32* values,
                        const ParamRecordProgram* program) {
    s32 stride = ctx->mSystem->mBaseDesc->mParticleWriters->mStride;
    ParamRecord* records = Resize(out, program->mCount * count);
    s32 at = 0;
    if (!indices) {
        ctx->mTables[2] = (f32*)values;
        for (s32 i = 0; i != count && count > 0; i++) {
            CopyRecords(records + at, program, ctx);
            ctx->mTables[2] += (s64)stride;
            at += program->mCount;
        }
    } else {
        for (s32 i = 0; i != count && count > 0; i++) {
            ctx->mTables[2] = (f32*)values + (u32)(indices[i] * stride);
            CopyRecords(records + at, program, ctx);
            at += program->mCount;
        }
    }
}
