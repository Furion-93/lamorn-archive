// Reads a number and a list from a stream: each element has a GUID, a number, an object that is named by its place in a
// table, and a part that Fn_7100404B64 reads. Names are guesses.
#include "stream/ReadLongHot.h"
#include "stream/StreamGuid.h"

struct EntryPart {
    u32 mUnk00;  // 0x20, 1
    u64 mUnk08;  // 0x28
    u32 mUnk10;  // 0x30
    u8 mUnk14;   // 0x34
    u64 mUnk18;  // 0x38
};

struct Entry {
    StreamGuid mGuid;  // 0x00
    u32 mValue;        // 0x10
    void* mObject;     // 0x18, may be null
    EntryPart mPart;   // 0x20
};
static_assert(sizeof(Entry) == 0x40);

struct EntryArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Entry* mData;   // 0x08
};

struct ObjectTable {
    static constexpr s32 kNone = -1;

    [[gnu::always_inline]] void* Get(s32 index) const {
        return index != kNone ? mObjects[index] : nullptr;
    }

    u8 _00[8];
    void** mObjects;  // 0x08
};

struct EntryList {
    u32 mId;              // 0x00
    EntryArray mEntries;  // 0x08
};

void ReserveEntries(EntryArray* array, s64 capacity) __asm__("_Z10Init404CB0P9Obj404CB0m");       // 0x7100404CB0
void ReadEntryPart(EntryPart* part, void* context, CInputStream& in) __asm__("Fn_7100404B64");  // 0x7100404B64

void ReadEntryList(EntryList* list, void* context, CInputStream& in,
                   const ObjectTable* objects) __asm__("fn_71004048F4");

// ReadLongHot, always inline
[[gnu::always_inline]] static inline u32 ReadLongAlwaysInline(CInputStream& in) {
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
void ReadEntryList(EntryList* list, void* context, CInputStream& in, const ObjectTable* objects) {  // hot 2
    list->mId = ReadLongAlwaysInline(in);
    EntryArray* entries = &list->mEntries;
    entries->mCount = 0;
    entries->mCapacity = 0;
    entries->mData = nullptr;
    s32 count = ReadLongAlwaysInline(in);
    ReserveEntries(entries, count);
    for (s32 i = 0; i < count; i++) {  // count 10000
        s32 last = entries->mCount;  // count 10000
        if (last >= entries->mCapacity) {
            ReserveEntries(entries, entries->mCapacity == 0 ? 4 : entries->mCapacity * 2);  // cold
            last = entries->mCount;  // cold
        }
        entries->mCount = last + 1;  // count 10000
        Entry* entry = &entries->mData[last];  // count 10000
        ReadGuid(&entry->mGuid, &in);  // count 10000
        entry->mValue = ReadLongAlwaysInline(in);  // count 10000
        entry->mObject = objects->Get((s32)ReadLongAlwaysInline(in));  // count 10000
        entry->mPart.mUnk00 = 1;
        entry->mPart.mUnk08 = 0;
        entry->mPart.mUnk10 = 0;
        entry->mPart.mUnk14 = 0;
        entry->mPart.mUnk18 = 0;
        ReadEntryPart(&entry->mPart, context, in);  // count 10000
    }
}
