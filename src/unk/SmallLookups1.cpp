// Small lookups and tests of events. Names are guesses.
#include "types.h"
#include "math/Types.h"
#include "util/RBTree.h"

struct Key128 {
    u64 mA;
    u64 mB;

    bool operator==(const Key128& o) const { return mA == o.mA && mB == o.mB; }
};

struct NodeKeyD5C260 {
    u8 unk00[0x1C];
    u32 mKey;  // 0x1C
};
void InsertB7DF44(void* set, const u32* key) __asm__("Fn_7100B7DF44");
void InsertRangeD5C260(void* set, const RBTreeIter* begin, const RBTreeIter* end) __asm__("Fn_7100D5C260");

// 0x7100D5C260
void InsertRangeD5C260(void* set, const RBTreeIter* begin, const RBTreeIter* end) {
    for (RBTreeIter it = *begin; it != *end; ++it)
        InsertB7DF44(set, &((NodeKeyD5C260*)it.mNode)->mKey);
}

struct Matrix44 {
    f32 m[4][4];
};
struct UniformsD5D2AC {
    virtual void Unk00();
};
void SetMatrixD5D2AC(UniformsD5D2AC* self, u32 location, const Matrix44* m) __asm__("Fn_7100D5D2AC");

// 0x7100D5D2AC
void SetMatrixD5D2AC(UniformsD5D2AC* self, u32 location, const Matrix44* m) {
    Matrix44 t;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++)
            t.m[i][j] = m->m[j][i];
    }
    (*(void (***)(UniformsD5D2AC*, u32, const Matrix44*, u32))self)[18](self, location, &t, sizeof(t));
}

struct IndexerD99E88 {
    virtual void Unk00();
};
struct TableD99E88 {
    u8 unk00[0x24];
    s32 mKind;  // 0x24
    u64 unk28;
    IndexerD99E88* mIndexer;  // 0x30
    u64 unk38;
    u8 mState[0x68];  // 0x40
    s32 mValue;       // 0xA8
    u32 unkAC;
    u16 mIndices[0x28];  // 0xB0
    s32 mCount;          // 0x100
};

u16 GetIndexD99E88(TableD99E88* self, void* a) __asm__("Fn_7100D99E88");

// 0x7100D99E88
u16 GetIndexD99E88(TableD99E88* self, void* a) {  // hot
    if (self->mKind == 1)
        return 0;
    s32 value = self->mValue;
    u16 i = (*(u16 (***)(IndexerD99E88*, void*, void*, s32*))self->mIndexer)[8](self->mIndexer, a, self->mState, &value);
    if (i < (u32)self->mCount)
        return self->mIndices[i];
    return 0xFFFF;  // cold
}

Vec4 Lerp4(const Vec4& a, const Vec4& b, f32 t) __asm__("_Z5Lerp4RK6Lerp4fS1_f");  // 0x710063B148

struct KeyAtDE3AE8 {
    u8 unk00[0x70];
    s32 mIndex;  // 0x70
    u32 unk74;
    f32 mT;  // 0x78
};

struct TrackDE3AE8 {
    u8 unk00[0x18];
    s32 mCount;           // 0x18
    const Vec4* mValues;  // 0x20
};

bool EvaluateDE3AE8(const TrackDE3AE8* self, const KeyAtDE3AE8* at, void*, Vec4* out) __asm__("Fn_7100DE3AE8");

// 0x7100DE3AE8
[[gnu::cold]] bool EvaluateDE3AE8(const TrackDE3AE8* self, const KeyAtDE3AE8* at, void*, Vec4* out) {
    s32 i = at->mIndex;
    if (i != 100)
        *out = Lerp4(self->mValues[i], self->mValues[i + 1], at->mT);
    else
        *(Key128*)out = *(const Key128*)&self->mValues[self->mCount - 1];
    return true;
}
