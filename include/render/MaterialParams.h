#pragma once
// The parameters that the material of a particle effect gets for every particle: records of 0x18 bytes and rows of four
// floats. The effect gathers them from its tables of values in every frame (render/ParamGather.cpp, ParamGather18.cpp),
// and they go into the vertices (render/ParticleFill178380.cpp). Names are guesses.
#include "effect/ParticleSystem.h"

struct ParamRow {
    f32 v[4];
};

struct ParamRows {
    ParamRow* mData;  // 0x00
    s32 mCount;       // 0x08
    s32 mCapacity;    // 0x0C
};

struct ParamRecord {
    u64 v[3];
};

struct ParamRecords {
    ParamRecord* mData;  // 0x00
    s32 mCount;          // 0x08
    s32 mCapacity;       // 0x0C
};

struct MaterialParams {
    struct Owned {
        virtual void Unk00();
        virtual void Delete();  // 0x08
    };

    [[gnu::always_inline]] void DeleteOwned() {
        if (Owned* owned = mOwned) {
            mOwned = nullptr;
            owned->Delete();
        }
    }

    ParamRecords mRecords;  // 0x00
    ParamRows mRows;        // 0x10
    Owned* mOwned;          // 0x20
    u64 mUnk28;             // 0x28
    u64 mUnk30;             // 0x30
};
static_assert(sizeof(MaterialParams) == 0x38);

// What the vertices of a material have besides the usual
struct ParticleFormat {
    u32 mNumRecords;  // 0x00, for each particle
    u32 mNumRows;     // 0x04
    s32 mConverter;   // 0x08, that writes the records into the vertices
};

struct ParticleMaterial {
    enum Flags : u16 { kHasSortAxis = 1 << 2 };

    u16 mFlags;  // 0x00
    u8 _02[0x18 - 2];
    ParticleFormat* mFormat;  // 0x18
};

// Copies one value into a row
struct ParamCopyOp {
    ValueRef mSource;  // 0x00
    u8 mRow;           // 0x04
    u8 mColumn;        // 0x05
    u8 _06[6];
};
static_assert(sizeof(ParamCopyOp) == 0xC);

// the values of a particle that go into its rows: first the ones of one float, then the ones of three, and so on
struct ParamRowProgram {
    u8 _00[0x20];
    const ParamCopyOp* mOps;  // 0x20
    u8 _28[0x10];
    u8 mNumFloats;   // 0x38
    u8 mNumVec3s;    // 0x39
    u8 mNumFloats2;  // 0x3A, one float again
    u8 mNumVec4s;    // 0x3B
};

struct ParamRecordProgram {
    u8 _00[0x18];
    s32 mCount;  // 0x18
    u8 _1C[4];
    const ValueRef* mSources;  // 0x20
};

// The rows of `count` groups of particles (the bolts of an electric effect), numGroupParticles each. The values of a
// group start at its index in values, and every particle has `stride` of them.
void GatherParamRows(
    const ParamRowProgram* program, GraphContext* ctx, const s32* groups, s32 count, s32 numGroupParticles,
    u32 rowsPerParticle, s32 stride, const f32* values,
    ParamRows*
        out) __asm__("_Z12GatherParamsPK16ParamCopyProgramP12ParamSourcesPKiiijiPKhP9ParamRows");  // 0x71001D442C

// The records of `count` particles, of the ones in indices if there are any (0x71001D3D60)
void GatherParamRecords(ParamRecords* out, GraphContext* ctx, const s32* indices, s32 count, const f32* values,
                        const ParamRecordProgram* program)
    __asm__("_Z18GatherParamRecordsP14ParamRecords18P18ParamRecordSourcesPKiiPKhPK18ParamRecordProgram");

// What belongs to the whole material; init is one of the programs of the description
void InitMaterialParams(MaterialParams* params, GraphContext* ctx, void* init) __asm__("_Z10Init1D470CP9Obj1D470CPhm");
