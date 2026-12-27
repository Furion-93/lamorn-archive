// Gathers rows of four floats for the material of an effect (render/MaterialParams.h): a program of copies for one,
// three, one and four floats runs once for every particle. Names are guesses.
#include "game/InputStream.h"
#include "memory/SmallAllocator.h"
#include "render/MaterialParams.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

namespace {

struct Vec3Bits {
    u32 v[3];
};
struct Vec4Bits {
    u64 v[2];
};

inline void Resize(ParamRows* rows, s32 count) {
    if (rows->mCapacity < count) {
        s32 size = 0;
        ParamRow* data = (ParamRow*)AllocGameMemory(count * (s32)sizeof(ParamRow), 1, 0xF, &size);
        ParamRow* old = rows->mData;
        rows->mCapacity = size >> 4;
        if (old) {
            CopyMemory(data, old, (s64)(rows->mCount << 4));
            FreeStreamBuffer((const u8*)old);
        }
        rows->mData = data;
    }
    for (s64 i = rows->mCount; i < count; i++)
        rows->mData[i] = ParamRow();
    rows->mCount = count;
}

// the next `count` copies of the program
template <class T>
inline const ParamCopyOp* Copy(const ParamCopyOp* op, const u8& count, ParamRow* rows, const GraphContext* ctx) {
    for (u32 i = 0; i < count; i++, op++)
        *(T*)&rows[op->mRow].v[op->mColumn] = *(const T*)op->mSource.In(ctx->mTables[op->mSource.Table()]);
    return op;
}

}  // namespace

// 0x71001D442C
void GatherParamRows(const ParamRowProgram* program, GraphContext* ctx, const s32* groups, s32 count,
                     s32 numGroupParticles, u32 rowsPerParticle, s32 stride, const f32* values, ParamRows* out) {
    s32 rowsPerGroup = numGroupParticles * rowsPerParticle;
    Resize(out, rowsPerGroup * count);
    for (s64 i = 0; i < count; i++) {
        ctx->mTables[4] = (f32*)values + (u32)(groups[i] * stride * numGroupParticles);
        if (numGroupParticles < 1)
            continue;
        ParamRow* rows = out->mData + (u32)(rowsPerGroup * (s32)i);
        for (s32 j = 0; j != numGroupParticles; j++) {
            const ParamCopyOp* op = program->mOps;
            op = Copy<f32>(op, program->mNumFloats, rows, ctx);
            op = Copy<Vec3Bits>(op, program->mNumVec3s, rows, ctx);
            op = Copy<f32>(op, program->mNumFloats2, rows, ctx);
            Copy<Vec4Bits>(op, program->mNumVec4s, rows, ctx);
            rows += rowsPerParticle;
            ctx->mTables[4] += stride;
        }
    }
}
