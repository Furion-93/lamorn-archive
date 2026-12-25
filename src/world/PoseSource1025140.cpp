// The id and matrix a pose source resolves to: mode 1 uses the owner itself, mode 2 the entity the
// source's handle names (when it is alive), anything else (or a dead entity) the source's own stored
// id and optional matrix. Names are guesses.
#include "math/Transform.h"

void* CopyBytes1025140(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0") NOCAPTURE;  // memcpy (PLT)

struct EntityTable;

struct MatrixHolder1025140 {
    u8 unk00[0x38];
    const Matrix34* mMatrix;  // 0x38
};

struct PosedEntity1025140 {
    u8 unk00[0x18];
    u32 mId;                       // 0x18
    MatrixHolder1025140* mHolder;  // 0x20
};

PosedEntity1025140* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

struct PoseMode1025140 {
    u8 unk00[0x10];
    s32 mMode;  // 0x10
};

struct PoseOwner1025140 : PosedEntity1025140 {
    u8 unk28[0x30 - 0x28];
    PoseMode1025140* mMode;        // 0x30
};

struct PoseSource1025140 {
    u32 mHandle;                // 0x00
    u8 unk04[4];
    u32 mId;                    // 0x08
    OptionalMatrix34 mMatrix;   // 0x0C, valid at 0x3C
};

struct IdMatrix1025140 {
    u32 mId;                    // 0x00
    OptionalMatrix34 mMatrix;   // 0x04, valid at 0x34
};

IdMatrix1025140 ResolvePose1025140(const PoseOwner1025140* self, u8* world,
                                   const PoseSource1025140* src);  // 0x7101025140

// M: scheduling only: the original sets up the memcpy destination before storing the valid flag
// (and the source before the destination on the stored-matrix path)
// 0x7101025140
IdMatrix1025140 ResolvePose1025140(const PoseOwner1025140* self, u8* world,
                                   const PoseSource1025140* src) {  // hot
    IdMatrix1025140 r;
    u32 id;
    const PosedEntity1025140* obj;
    switch (self->mMode->mMode) {
    case 1:
        id = self->mId;
        __asm__("" : "+r"(id));
        obj = self;
        break;
    case 2:
        obj = FindAliveEntity31DF70((EntityTable*)(world + 0x38), src->mHandle);  // cold
        if (obj == nullptr)
            goto fallback;
        id = src->mHandle;  // cold
        __asm__("" : "+r"(id));  // cold
        break;  // cold
    default:
        goto fallback;
    }
    {
    const MatrixHolder1025140* h = obj->mHolder;
    r.mId = id;
    r.mMatrix.mValid = 1;
    CopyBytes1025140(&r.mMatrix.mMatrix, h->mMatrix, sizeof(Matrix34));
    }
    return r;
fallback:
    r.mId = src->mId;  // cold
    r.mMatrix.mValid = src->mMatrix.mValid;  // cold
    if (r.mMatrix.mValid)  // cold
        CopyBytes1025140(&r.mMatrix.mMatrix, &src->mMatrix.mMatrix, sizeof(Matrix34));  // cold
    return r;  // cold
}
