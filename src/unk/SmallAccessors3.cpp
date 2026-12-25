// Small accessors and setters (work3, round 3). Names are guesses.
#include "types.h"

extern "C" f32 fabsf(f32);

struct DirtyValueA4FB44 {
    u8 unk00[8];
    u64 mDirty;     // 0x08
    u8 unk10[0xFC];
    f32 mValue;     // 0x10C
};

void SetValueA4FB44(DirtyValueA4FB44* self, f32 value);  // 0x7100A4FB44

// 0x7100A4FB44
[[gnu::cold]] void SetValueA4FB44(DirtyValueA4FB44* self, f32 value) {
    if (fabsf(self->mValue - value) < 1e-5f)
        return;  // hot
    self->mValue = value;  // warm 10
    self->mDirty |= 0x100000;  // warm 10
}

struct IdHolderEB187C {
    u8 unk00[0xF0];
    s32 mId;  // 0xF0
};

struct IdSourcesEB187C {
    IdHolderEB187C* mThird;   // 0x00
    u8 unk08[0x10];
    IdHolderEB187C* mSecond;  // 0x18
    u8 unk20[0x10];
    IdHolderEB187C* mFirst;   // 0x30
};

bool HasIdEB187C(IdSourcesEB187C* self, s32 id);  // 0x7100EB187C

// 0x7100EB187C
bool HasIdEB187C(IdSourcesEB187C* self, s32 id) {
    IdHolderEB187C* holder = self->mFirst;
    if (!holder)
        holder = self->mSecond;
    if (!holder)
        holder = self->mThird;
    if (!holder)
        return false;
    return holder->mId == id;
}

struct FlagsA5EDD0 {
    u8 mBits[6];
};

u32 PackFlagsA5EDD0(const FlagsA5EDD0* self);  // 0x7100A5EDD0

// m: the original loads the last byte earlier (scheduling)
// 0x7100A5EDD0
u32 PackFlagsA5EDD0(const FlagsA5EDD0* self) {
    return (u8)(self->mBits[0] | self->mBits[1] << 1 | self->mBits[2] << 2 | self->mBits[3] << 3 | self->mBits[4] << 4 |
           self->mBits[5] << 5);
}

struct OffsetB34154 {
    u8 unk00[0x37C];
    f32 mOffset[3];  // 0x37C
};

void AddOffsetB34154(OffsetB34154* self, const f32* delta);  // 0x7100B34154

// 0x7100B34154
void AddOffsetB34154(OffsetB34154* self, const f32* delta) {
    self->mOffset[0] = delta[0] + self->mOffset[0];
    self->mOffset[1] = delta[1] + self->mOffset[1];
    self->mOffset[2] = delta[2] + self->mOffset[2];
}

struct EntryF4E5D4 {
    u32 unk00[2];
    f32 mValue;  // 0x08
};

struct EntryTableF4E5D4 {
    u8 unk00[0x18];
    s32 mCount;             // 0x18
    u8 unk1C[4];
    EntryF4E5D4* mEntries;  // 0x20
};

struct SelectorF4E5D4 {
    u8 unk00[0x30];
    EntryTableF4E5D4* mTable;  // 0x30
    u8 unk38[0x1C0];
    s32 mIndex;                // 0x1F8
    u8 unk1FC[8];
    f32 mValue;                // 0x204
    u8 unk208[2];
    bool mEnabled;             // 0x20A
};

void SetEnabledF4E5D4(SelectorF4E5D4* self, bool enabled);  // 0x7100F4E5D4

// 0x7100F4E5D4
void SetEnabledF4E5D4(SelectorF4E5D4* self, bool enabled) {
    self->mEnabled = enabled;
    if (enabled) {
        EntryTableF4E5D4* table = self->mTable;
        if (table->mCount != 0 && self->mIndex >= 0)
            self->mValue = table->mEntries[(u32)self->mIndex].mValue;
    }
}

struct LimitsFF13C4 {
    u8 unk00[0x74];
    f32 mMinA;  // 0x74
    u8 unk78[8];
    f32 mMinB;  // 0x80
};

struct LimitOwnerFF13C4 {
    u8 unk00[0x30];
    LimitsFF13C4* mLimits;  // 0x30
};

int ClampToLimitFF13C4(LimitOwnerFF13C4* self, void* unused, bool second, f32* value);  // 0x7100FF13C4

// m: the original selects between the two field addresses instead of their offsets
// 0x7100FF13C4
int ClampToLimitFF13C4(LimitOwnerFF13C4* self, void* unused, bool second, f32* value) {
    LimitsFF13C4* limits = self->mLimits;
    const f32* p = second ? &limits->mMinB : &limits->mMinA;
    f32 limit = *p;
    f32 v = *value;
    *value = v - limit >= 0.0f ? v : limit;
    return 0;
}

struct ShapeParams11EF4BC {
    s32 mType;       // 0x00
    f32 mPos[3];     // 0x04
    u64 mUnk10;      // 0x10
    f32 mScale[3];   // 0x18
    f32 mUnk24[7];   // 0x24
};

void InitShapeParams11EF4BC(ShapeParams11EF4BC* self, s32 type, f32 scale, f32 x, f32 y, f32 z);  // 0x71011EF4BC

// m: the original does not pair the float stores
// 0x71011EF4BC
void InitShapeParams11EF4BC(ShapeParams11EF4BC* self, s32 type, f32 scale, f32 x, f32 y, f32 z) {
    self->mType = type;
    self->mPos[0] = x;
    self->mPos[1] = y;
    self->mPos[2] = z;
    self->mUnk10 = 0;
    self->mScale[0] = scale;
    self->mScale[1] = scale;
    self->mScale[2] = scale;
    for (int i = 0; i < 7; i++)
        self->mUnk24[i] = 0.0f;
}

extern ENGINE_API void (*gFlushHookA22954)();  // GOT 0x71018232F8

struct PendingFlushA22954 {
    u8 unk00[0x180];
    u8 mPending;  // 0x180
};

void FlushA22954(PendingFlushA22954* self);  // 0x7100A22954

// 0x7100A22954
void FlushA22954(PendingFlushA22954* self) {
    if (!self->mPending)
        return;
    gFlushHookA22954();
    self->mPending = 0;
}

struct OffsetB3D958 {
    u8 unk00[0xBC];
    f32 mOffset[3];  // 0xBC
    u8 unkC8[0x4C];
    bool mMoved;     // 0x114
};

void AddOffsetB3D958(OffsetB3D958* self, const f32* delta);  // 0x7100B3D958

// 0x7100B3D958
void AddOffsetB3D958(OffsetB3D958* self, const f32* delta) {
    self->mOffset[0] = delta[0] + self->mOffset[0];
    self->mOffset[1] = delta[1] + self->mOffset[1];
    self->mOffset[2] = delta[2] + self->mOffset[2];
    self->mMoved = true;
}

struct ArenaB71BC8 {
    u8 unk00[0x5C];
    u32 mStride;  // 0x5C
    u32 mUsed;    // 0x60
    u8 unk64[0x24];
    u8* mData;    // 0x88
};

struct ArenaOwnerB71BC8 {
    u8 unk00[8];
    ArenaB71BC8* mArena;  // 0x08
};

struct ArenaSliceB71BC8 {
    u8 unk00[8];
    u8* mData;     // 0x08
    u8 unk10[4];
    u32 mPitch;    // 0x14
    u8 unk18[0x18];
    u8* mCursor;   // 0x30
};

void AllocSliceB71BC8(ArenaSliceB71BC8* out, ArenaOwnerB71BC8* owner, u32 rows, u32 cols);  // 0x7100B71BC8

// m: scheduling and register choice differ
// 0x7100B71BC8
void AllocSliceB71BC8(ArenaSliceB71BC8* out, ArenaOwnerB71BC8* owner, u32 rows, u32 cols) {
    ArenaB71BC8* arena = owner->mArena;
    u32 used = arena->mUsed;
    u8* data = arena->mData + used;
    arena->mUsed = cols * rows * arena->mStride + used;
    u32 stride = owner->mArena->mStride;
    out->mData = data;
    out->mCursor = data;
    out->mPitch = stride * cols;
}

struct Matrix34DA8B44 {
    f32 m[3][4];
};

extern const Matrix34DA8B44 kIdentityMatrixDA8B44 __asm__("kIdentityMatrix34");  // 0x71013C0168

class MatrixSourceDA8B44 {
public:
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual const Matrix34DA8B44* GetMatrix();  // +0x30
};

struct MatrixLinkDA8B44 {
    u8 unk00[0x28];
    MatrixSourceDA8B44* mSource;  // 0x28
};

struct MatrixOwnerDA8B44 {
    u8 unk00[0x38];
    MatrixLinkDA8B44* mLink;  // 0x38
    u8 unk40[0x5C];
    Matrix34DA8B44 mLocal;    // 0x9C
    u8 mUseLocal;             // 0xCC
};

const Matrix34DA8B44* GetMatrixDA8B44(MatrixOwnerDA8B44* self);  // 0x7100DA8B44

// 0x7100DA8B44
const Matrix34DA8B44* GetMatrixDA8B44(MatrixOwnerDA8B44* self) {
    if (self->mUseLocal)
        return &self->mLocal;
    MatrixLinkDA8B44* link = self->mLink;
    if (link && link->mSource)
        return link->mSource->GetMatrix();
    return &kIdentityMatrixDA8B44;
}

struct [[gnu::packed]] IdRecordDD4C6C {
    u8 unk00[0xC];
    u64 mId[2];  // 0x0C
};

struct IdMatchDD4C6C {
    u8 unk00[8];
    IdRecordDD4C6C* mRecord;  // 0x08
    u8 unk10[0x10];
    u8 mValid;                // 0x20
};

bool MatchesIdDD4C6C(IdMatchDD4C6C* self, const u64* id);  // 0x7100DD4C6C

// 0x7100DD4C6C
bool MatchesIdDD4C6C(IdMatchDD4C6C* self, const u64* id) {
    if (!self->mValid)
        return false;
    IdRecordDD4C6C* rec = self->mRecord;
    if (rec->mId[0] != id[0])
        return false;  // hot
    return rec->mId[1] == id[1];  // warm 10
}

bool AnyBelowDBB7BC(const f32* v, f32 limit);  // 0x7100DBB7BC

// 0x7100DBB7BC
[[gnu::cold]] bool AnyBelowDBB7BC(const f32* v, f32 limit) {
    if (fabsf(v[0]) < limit || fabsf(v[1]) < limit)
        return true;
    return fabsf(v[2]) < limit;
}

struct StateEntryEA0178 {
    u8 unk00[0x3C];
    s32 mState;  // 0x3C
    u8 unk40[4];
};

struct StateListEA0178 {
    s32 mCount;
    StateEntryEA0178* mEntries;  // 0x08
};

int CountActiveEA0178(const StateListEA0178* list);  // 0x7100EA0178

// m: the original compares with >= 2 and does not duplicate the return
// 0x7100EA0178
[[gnu::cold]] int CountActiveEA0178(const StateListEA0178* list) {
    int n = 0;
#pragma nounroll
    for (s32 i = 0; i < list->mCount; i++) {
        if (list->mEntries[i].mState >= 2)
            n++;  // cold
    }
    return n;
}

struct SlotF25394 {
    u8 unk00[0x1C1];
    u8 mActive;  // 0x1C1
    u8 unk1C2[0x16];
};

struct SlotTableF25394 {
    u8 unk00[0x18];
    s32 mCount;          // 0x18
    u8 unk1C[4];
    SlotF25394* mSlots;  // 0x20
};

struct SlotOwnerF25394 {
    u8 unk00[0x30];
    SlotTableF25394* mTable;  // 0x30
    u8 unk38[0x220];
    s32 mIndex;               // 0x258
};

bool IsSlotActiveF25394(const SlotOwnerF25394* self);  // 0x7100F25394

// 0x7100F25394
bool IsSlotActiveF25394(const SlotOwnerF25394* self) {
    s32 index = self->mIndex;
    if (index < 0 || index >= self->mTable->mCount)
        return false;
    return self->mTable->mSlots[(u32)index].mActive != 0;
}

struct ReaderSourceD4E558 {
    u8 unk00[0x18];
    u64 mSize;       // 0x18
    const u8* mData; // 0x20
    u8 unk28[8];
    u64 mOffset;     // 0x30
};

// CMemoryInStream laid out by hand (its constructor is out of line elsewhere)
struct MemoryReaderD4E558 {
    const void* mVtable;
    u64 mPos;          // 0x08
    u64 mSize;         // 0x10
    u64 mCapacity;     // 0x18
    const u8* mData;   // 0x20
    u8 mOwned;         // 0x28
    u8 mInMemory;      // 0x29
    u8 mPooled;        // 0x2A
    u64 mTotalRead;    // 0x30
    s32 mNativeOrder;  // 0x38
    s32 mNoDirect;     // 0x3C
};

extern const void* const kMemoryInStreamVtableD4E558[];  // 0x7101774F80

void InitReaderD4E558(MemoryReaderD4E558* self, const ReaderSourceD4E558* src);  // 0x7100D4E558

// 0x7100D4E558
void InitReaderD4E558(MemoryReaderD4E558* self, const ReaderSourceD4E558* src) {
    u64 offset = src->mOffset;
    const u8* data = src->mData + offset;
    u64 size = src->mSize - offset;
    self->mOwned = 0;
    self->mInMemory = 1;
    self->mPooled = 0;
    self->mSize = size;
    self->mCapacity = size;
    self->mData = data;
    self->mTotalRead = 0;
    self->mNativeOrder = 1;
    self->mNoDirect = 0;
    self->mVtable = kMemoryInStreamVtableD4E558;
    self->mPos = 0;
}
