// Loads an id and a counted list of 0x40-byte entries from a stream: per entry a GUID, a u32, a
// pointer looked up by index in a table (-1 = none) and a sub-object that Fn_7100404B64 reads.
// Names are guesses.
#include "stream/ReadLongHot.h"

struct Guid4048F4 {
    u8 mBytes[0x10];
};

struct Part4048F4 {
    u32 mUnk00;  // 0x20, 1
    u64 mUnk08;  // 0x28
    u32 mUnk10;  // 0x30
    u8 mUnk14;   // 0x34
    u64 mUnk18;  // 0x38
};

struct Entry4048F4 {
    Guid4048F4 mGuid;  // 0x00
    u32 mValue;        // 0x10
    void* mRef;        // 0x18
    Part4048F4 mPart;  // 0x20
};
static_assert(sizeof(Entry4048F4) == 0x40);

struct EntryVec4048F4 {
    s32 mCount;
    s32 mCapacity;
    Entry4048F4* mData;
};

struct Table4048F4 {
    u8 _00[8];
    void** mItems;  // 0x08
};

struct Obj4048F4 {
    u32 mId;                  // 0x00
    EntryVec4048F4 mEntries;  // 0x08
};

void ReadGuid4048F4(Guid4048F4* out, CInputStream* in) __asm__("Fn_7100144F8C");
void Reserve4048F4(EntryVec4048F4* vec, s64 cap) __asm__("_Z10Init404CB0P9Obj404CB0m");
void LoadPart4048F4(Part4048F4* part, void* ctx, CInputStream& in) __asm__("Fn_7100404B64");

void LoadEntries4048F4(Obj4048F4* self, void* ctx, CInputStream& in, Table4048F4* table) __asm__("fn_71004048F4");

// ReadLongHot, always inline
[[gnu::always_inline]] static inline u32 ReadLong4048F4(CInputStream& in) {
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // cold
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap32(value);  // cold
    return value;
}

// M: same code up to block order and csel orientation (PGO layout). equiv on 12 hand-made streams
// (tools/synth/LoadEntries4048F4.py, --real --no-step-in --max-insns 200000): no difference at 100 % / 100 %;
// a wrong growth, part field, index check or byte swap is caught.
// 0x71004048F4
void LoadEntries4048F4(Obj4048F4* self, void* ctx, CInputStream& in, Table4048F4* table) {  // hot 2
    self->mId = ReadLong4048F4(in);
    EntryVec4048F4* vec = &self->mEntries;
    vec->mCount = 0;
    vec->mCapacity = 0;
    vec->mData = nullptr;
    s32 n = ReadLong4048F4(in);
    Reserve4048F4(vec, n);
    for (s32 i = 0; i < n; i++) {  // count 10000
        s32 count = vec->mCount;  // count 10000
        if (count >= vec->mCapacity) {
            Reserve4048F4(vec, vec->mCapacity == 0 ? 4 : vec->mCapacity * 2);  // cold
            count = vec->mCount;  // cold
        }
        vec->mCount = count + 1;  // count 10000
        Entry4048F4* e = &vec->mData[count];  // count 10000
        ReadGuid4048F4(&e->mGuid, &in);  // count 10000
        e->mValue = ReadLong4048F4(in);  // count 10000
        s32 index = ReadLong4048F4(in);  // count 10000
        void* ref = nullptr;
        if (index != -1)  // count 10000
            ref = table->mItems[index];  // cold
        e->mRef = ref;
        e->mPart.mUnk00 = 1;
        e->mPart.mUnk08 = 0;
        e->mPart.mUnk10 = 0;
        e->mPart.mUnk14 = 0;
        e->mPart.mUnk18 = 0;
        LoadPart4048F4(&e->mPart, ctx, in);  // count 10000
    }
}
