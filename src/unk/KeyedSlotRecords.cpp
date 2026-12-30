// Records keyed by an id, a kind and a 32-byte key: storing a value into one of the six slots of the
// matching records, and attaching 16 bytes of data to them. Names are guesses.
#include "types.h"

struct SlotRecordKey {
    u32 v[8];
    bool operator==(const SlotRecordKey& o) const {
        return v[0] == o.v[0] && v[1] == o.v[1] && v[2] == o.v[2] && v[3] == o.v[3] && v[4] == o.v[4] &&
               v[5] == o.v[5] && v[6] == o.v[6] && v[7] == o.v[7];
    }
};

struct SlotRecord {
    s32 mId;              // 0x00
    u8 unk04[0x11];
    static constexpr u8 kHasData = 0x40;
    u8 mFlags;            // 0x15, kHasData and a bit for each filled slot
    u8 unk16;
    u8 mKind;             // 0x17
    SlotRecordKey mKey;   // 0x18
    f32 mSlots[6];        // 0x38
    u64 mData[2];         // 0x50

    bool Matches(s32 id, u8 kind, const SlotRecordKey& key) const {
        return mKind == kind && mId == id && mKey == key;
    }
};
static_assert(sizeof(SlotRecord) == 0x60);

struct SlotRecordList {
    s32 mCount;             // 0x00
    s32 mCapacity;          // 0x04
    SlotRecord* mData;      // 0x08
    u8 unk10[0x20];
    SlotRecordKey mAllKeys;  // 0x30, every key used so far or-ed together

    void AddKey(const SlotRecordKey& key) {
        for (int i = 0; i < 8; i++)
            mAllKeys.v[i] |= key.v[i];
    }
};

void SetRecordSlot(SlotRecordList* list, s32 id, u8 kind, const SlotRecordKey* key, u32 slot, f32 value);  // 0x7100153380
void SetRecordData(SlotRecordList* list, s32 id, u8 kind, const SlotRecordKey* key, const u64* data);  // 0x71001535F4

// 0x7100153380
void SetRecordSlot(SlotRecordList* list, s32 id, u8 kind, const SlotRecordKey* key, u32 slot, f32 value) {
    list->AddKey(*key);
    if (list->mCount == 0)
        return;
    for (SlotRecord *r = list->mData, *end = r + list->mCount; r != end; ++r) {
        if (r->Matches(id, kind, *key)) {
            r->mFlags |= (u8)(1 << (slot & 0x1F));
            r->mSlots[(s8)slot] = value;
        }
    }
}

// 0x71001535F4
void SetRecordData(SlotRecordList* list, s32 id, u8 kind, const SlotRecordKey* key, const u64* data) {
    list->AddKey(*key);
    if (list->mCount == 0)
        return;
    for (SlotRecord *r = list->mData, *end = r + list->mCount; r != end; ++r) {
        if (r->Matches(id, kind, *key)) {
            r->mData[0] = data[0];
            r->mData[1] = data[1];
            r->mFlags |= SlotRecord::kHasData;
        }
    }
}
