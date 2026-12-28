// Small accessors and setters (work3, round 3). Names are guesses.
#include "math/Directions.h"
#include "math/Types.h"

extern "C" f32 fabsf(f32);

struct DirtyValue {
    u8 unk00[8];
    u64 mDirty;     // 0x08
    u8 unk10[0xFC];
    f32 mValue;     // 0x10C
};

void SetValue(DirtyValue* self, f32 value) __asm__("_Z14SetValueA4FB44P16DirtyValueA4FB44f");  // 0x7100A4FB44

// 0x7100A4FB44
[[gnu::cold]] void SetValue(DirtyValue* self, f32 value) {
    if (fabsf(self->mValue - value) < 1e-5f)
        return;  // hot
    self->mValue = value;  // warm 10
    self->mDirty |= 0x100000;  // warm 10
}

struct IdHolder {
    u8 unk00[0xF0];
    s32 mId;  // 0xF0
};

struct IdSources {
    IdHolder* mThird;   // 0x00
    u8 unk08[0x10];
    IdHolder* mSecond;  // 0x18
    u8 unk20[0x10];
    IdHolder* mFirst;   // 0x30
};

bool HasId(IdSources* self, s32 id) __asm__("_Z11HasIdEB187CP15IdSourcesEB187Ci");  // 0x7100EB187C

// 0x7100EB187C
bool HasId(IdSources* self, s32 id) {
    IdHolder* holder = self->mFirst;
    if (!holder)
        holder = self->mSecond;
    if (!holder)
        holder = self->mThird;
    if (!holder)
        return false;
    return holder->mId == id;
}

struct Flags {
    u8 mBits[6];
};

u32 PackFlags(const Flags* self) __asm__("_Z15PackFlagsA5EDD0PK11FlagsA5EDD0");  // 0x7100A5EDD0

// m: the original loads the last byte earlier (scheduling)
// 0x7100A5EDD0
u32 PackFlags(const Flags* self) {
    return (u8)(self->mBits[0] | self->mBits[1] << 1 | self->mBits[2] << 2 | self->mBits[3] << 3 | self->mBits[4] << 4 |
           self->mBits[5] << 5);
}

struct OffsetAt37C {
    u8 unk00[0x37C];
    f32 mOffset[3];  // 0x37C
};

void AddOffsetB34154(OffsetAt37C* self, const f32* delta)
    __asm__("_Z15AddOffsetB34154P12OffsetB34154PKf");  // 0x7100B34154

// 0x7100B34154
void AddOffsetB34154(OffsetAt37C* self, const f32* delta) {
    self->mOffset[0] = delta[0] + self->mOffset[0];
    self->mOffset[1] = delta[1] + self->mOffset[1];
    self->mOffset[2] = delta[2] + self->mOffset[2];
}

struct Entry {
    u32 unk00[2];
    f32 mValue;  // 0x08
};

struct EntryTable {
    u8 unk00[0x18];
    s32 mCount;       // 0x18
    u8 unk1C[4];
    Entry* mEntries;  // 0x20
};

struct Selector {
    u8 unk00[0x30];
    EntryTable* mTable;  // 0x30
    u8 unk38[0x1C0];
    s32 mIndex;          // 0x1F8
    u8 unk1FC[8];
    f32 mValue;          // 0x204
    u8 unk208[2];
    bool mEnabled;       // 0x20A
};

void SetEnabled(Selector* self, bool enabled) __asm__("_Z16SetEnabledF4E5D4P14SelectorF4E5D4b");  // 0x7100F4E5D4

// 0x7100F4E5D4
void SetEnabled(Selector* self, bool enabled) {
    self->mEnabled = enabled;
    if (enabled) {
        EntryTable* table = self->mTable;
        if (table->mCount != 0 && self->mIndex >= 0)
            self->mValue = table->mEntries[(u32)self->mIndex].mValue;
    }
}

struct Limits {
    u8 unk00[0x74];
    f32 mMinA;  // 0x74
    u8 unk78[8];
    f32 mMinB;  // 0x80
};

struct LimitOwner {
    u8 unk00[0x30];
    Limits* mLimits;  // 0x30
};

int ClampToLimit(LimitOwner* self, void* unused, bool second, f32* value)
    __asm__("_Z18ClampToLimitFF13C4P16LimitOwnerFF13C4PvbPf");  // 0x7100FF13C4

// 0x7100FF13C4
int ClampToLimit(LimitOwner* self, void* unused, bool second, f32* value) {
    Limits* limits = self->mLimits;
    const f32* p = &limits->mMinA;
    if (second)
        p = &limits->mMinB;  // cold
    f32 limit = *p;
    f32 v = *value;
    *value = v - limit >= 0.0f ? v : limit;
    return 0;
}

struct ShapeParams {
    s32 mType;       // 0x00
    f32 mPos[3];     // 0x04
    u64 mUnk10;      // 0x10
    f32 mScale[3];   // 0x18
    f32 mUnk24[7];   // 0x24
};

void InitShapeParams(ShapeParams* self, s32 type, f32 scale, f32 x, f32 y, f32 z)
    __asm__("_Z22InitShapeParams11EF4BCP18ShapeParams11EF4BCiffff");  // 0x71011EF4BC

// m: the original does not pair the float stores
// 0x71011EF4BC
void InitShapeParams(ShapeParams* self, s32 type, f32 scale, f32 x, f32 y, f32 z) {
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

extern ENGINE_API void (*gFlushHook)() __asm__("gFlushHookA22954");  // GOT 0x71018232F8

struct PendingFlush {
    u8 unk00[0x180];
    u8 mPending;  // 0x180
};

void Flush(PendingFlush* self) __asm__("_Z11FlushA22954P18PendingFlushA22954");  // 0x7100A22954

// 0x7100A22954
void Flush(PendingFlush* self) {
    if (!self->mPending)
        return;
    gFlushHook();
    self->mPending = 0;
}

struct OffsetAtBC {
    u8 unk00[0xBC];
    f32 mOffset[3];  // 0xBC
    u8 unkC8[0x4C];
    bool mMoved;     // 0x114
};

void AddOffsetB3D958(OffsetAtBC* self, const f32* delta)
    __asm__("_Z15AddOffsetB3D958P12OffsetB3D958PKf");  // 0x7100B3D958

// 0x7100B3D958
void AddOffsetB3D958(OffsetAtBC* self, const f32* delta) {
    self->mOffset[0] = delta[0] + self->mOffset[0];
    self->mOffset[1] = delta[1] + self->mOffset[1];
    self->mOffset[2] = delta[2] + self->mOffset[2];
    self->mMoved = true;
}

struct Arena {
    u8 unk00[0x5C];
    u32 mStride;  // 0x5C
    u32 mUsed;    // 0x60
    u8 unk64[0x24];
    u8* mData;    // 0x88
};

struct ArenaOwner {
    u8 unk00[8];
    Arena* mArena;  // 0x08
};

struct ArenaSlice {
    u8 unk00[8];
    u8* mData;     // 0x08
    u8 unk10[4];
    u32 mPitch;    // 0x14
    u8 unk18[0x18];
    u8* mCursor;   // 0x30
};

void AllocSlice(ArenaSlice* out, ArenaOwner* owner, u32 rows, u32 cols)
    __asm__("_Z16AllocSliceB71BC8P16ArenaSliceB71BC8P16ArenaOwnerB71BC8jj");  // 0x7100B71BC8

// m: scheduling and register choice differ
// 0x7100B71BC8
void AllocSlice(ArenaSlice* out, ArenaOwner* owner, u32 rows, u32 cols) {
    Arena* arena = owner->mArena;
    u32 used = arena->mUsed;
    u8* data = arena->mData + used;
    arena->mUsed = cols * rows * arena->mStride + used;
    u32 stride = owner->mArena->mStride;
    out->mData = data;
    out->mCursor = data;
    out->mPitch = stride * cols;
}

class MatrixSource {
public:
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual const Matrix34* GetMatrix();  // +0x30
};

struct MatrixLink {
    u8 unk00[0x28];
    MatrixSource* mSource;  // 0x28
};

struct MatrixOwner {
    u8 unk00[0x38];
    MatrixLink* mLink;  // 0x38
    u8 unk40[0x5C];
    Matrix34 mLocal;    // 0x9C
    u8 mUseLocal;       // 0xCC
};

const Matrix34* GetMatrixDA8B44(MatrixOwner* self) __asm__("_Z15GetMatrixDA8B44P17MatrixOwnerDA8B44");  // 0x7100DA8B44

// 0x7100DA8B44
const Matrix34* GetMatrixDA8B44(MatrixOwner* self) {
    if (self->mUseLocal)
        return &self->mLocal;
    MatrixLink* link = self->mLink;
    if (link && link->mSource)
        return link->mSource->GetMatrix();
    return &kIdentityMatrix;
}

struct [[gnu::packed]] IdRecordDD4C6C {
    u8 unk00[0xC];
    u64 mId[2];  // 0x0C
};

struct IdMatch {
    u8 unk00[8];
    IdRecordDD4C6C* mRecord;  // 0x08
    u8 unk10[0x10];
    u8 mValid;                // 0x20
};

bool MatchesId(IdMatch* self, const u64* id) __asm__("_Z15MatchesIdDD4C6CP13IdMatchDD4C6CPKm");  // 0x7100DD4C6C

// 0x7100DD4C6C
bool MatchesId(IdMatch* self, const u64* id) {
    if (!self->mValid)
        return false;
    IdRecordDD4C6C* rec = self->mRecord;
    if (rec->mId[0] != id[0])
        return false;  // hot
    return rec->mId[1] == id[1];  // warm 10
}

bool AnyBelow(const f32* v, f32 limit) __asm__("_Z14AnyBelowDBB7BCPKff");  // 0x7100DBB7BC

// 0x7100DBB7BC
[[gnu::cold]] bool AnyBelow(const f32* v, f32 limit) {
    if (fabsf(v[0]) < limit || fabsf(v[1]) < limit)
        return true;
    return fabsf(v[2]) < limit;
}

struct StateEntry {
    u8 unk00[0x3C];
    s32 mState;  // 0x3C
    u8 unk40[4];
};

struct StateList {
    s32 mCount;
    StateEntry* mEntries;  // 0x08
};

int CountActive(const StateList* list) __asm__("_Z17CountActiveEA0178PK15StateListEA0178");  // 0x7100EA0178

// 0x7100EA0178
[[gnu::cold]] int CountActive(const StateList* list) {
    int n = 0;
#pragma nounroll
    for (s32 i = 0; i < list->mCount; i++) {
        if (list->mEntries[i].mState >= 2)  // count 100000
            n++;  // cold
    }
    return n;
}

struct Slot {
    u8 unk00[0x1C1];
    u8 mActive;  // 0x1C1
    u8 unk1C2[0x16];
};

struct SlotTable {
    u8 unk00[0x18];
    s32 mCount;    // 0x18
    u8 unk1C[4];
    Slot* mSlots;  // 0x20
};

struct SlotOwner {
    u8 unk00[0x30];
    SlotTable* mTable;  // 0x30
    u8 unk38[0x220];
    s32 mIndex;         // 0x258
};

bool IsSlotActive(const SlotOwner* self) __asm__("_Z18IsSlotActiveF25394PK15SlotOwnerF25394");  // 0x7100F25394

// 0x7100F25394
bool IsSlotActive(const SlotOwner* self) {
    s32 index = self->mIndex;
    if (index < 0 || index >= self->mTable->mCount)
        return false;
    return self->mTable->mSlots[(u32)index].mActive != 0;
}

struct ReaderSource {
    u8 unk00[0x18];
    u64 mSize;       // 0x18
    const u8* mData; // 0x20
    u8 unk28[8];
    u64 mOffset;     // 0x30
};

// CMemoryInStream laid out by hand (its constructor is out of line elsewhere)
struct MemoryReader {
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

extern const void* const kMemoryInStreamVtable[] __asm__("kMemoryInStreamVtableD4E558");  // 0x7101774F80

void InitReader(MemoryReader* self, const ReaderSource* src)
    __asm__("_Z16InitReaderD4E558P18MemoryReaderD4E558PK18ReaderSourceD4E558");  // 0x7100D4E558

// 0x7100D4E558
void InitReader(MemoryReader* self, const ReaderSource* src) {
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
    self->mVtable = kMemoryInStreamVtable;
    self->mPos = 0;
}
