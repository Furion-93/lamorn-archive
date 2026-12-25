// Sets up a record: unit scales, a 0x30 byte block copied in, an empty list that then gets its first
// entry through Fn_7100DD1314. Names are guesses.
// Status M: only the pairing of the three zero stores at +0x50..+0x60 differs. Hand-made states
// (tools/synth/InitDD1248.py, equiv --real --no-step-in): REAL-EQUAL, 100 % covered; a wrong scale, key
// offset or active test is caught.
#include "util/KeyedSharedPtr.h"

void CopyDD1248(void* dst, const void* src, u64 n) __asm__("memcpy");  // not the builtin prototype: stays a call

extern const char kEmptyString[];  // 0x71013BF994

struct EntryDD1248 {
    u8 unk00[0x48];
    s32 mState;  // 0x48
    u8 unk4C[0x88 - 0x4C];
};

struct ListDD1248 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    EntryDD1248* mData;    // 0x08
    TKeyedPtr<void> mRef;  // 0x10
    const char* mName;     // 0x20
    u64 unk28;             // 0x28
    u64 unk30;             // 0x30
};

struct RecordDD1248 {
    f32 mScale[6];     // 0x00
    u32 mKind;         // 0x18
    u8 mFlag;          // 0x1C
    bool mActive;      // 0x1D
    u8 unk1E[2];
    u8 mData[0x30];    // 0x20
    ListDD1248 mList;  // 0x50
};

void ReserveDD1248(ListDD1248* list, u64 n) __asm__("Fn_7100473F78");
void AddDD1248(ListDD1248* list, void* key, void* arg) __asm__("Fn_7100DD1314");

// 0x7100DD1248
void InitDD1248(RecordDD1248* self, u32 kind, const void* data, void* arg) {
    self->mScale[0] = 0.0f;
    self->mScale[1] = 1.0f;
    self->mScale[2] = 1.0f;
    self->mScale[3] = 1.0f;
    self->mScale[4] = 1.0f;
    self->mScale[5] = 0.0f;
    self->mKind = kind;
    self->mFlag = 0;
    self->mActive = false;
    CopyDD1248(self->mData, data, sizeof(self->mData));
    ListDD1248* list = &self->mList;
    list->mCount = 0;
    list->mData = nullptr;
    list->mRef.mPtr = nullptr;
    list->mRef.mOwner = &gEmptyKeyedObject;
    list->mCapacity = 0;
    list->mRef.mOwner->AddRef();
    list->mName = kEmptyString;
    list->unk28 = 0;
    list->unk30 = 0;
    ReserveDD1248(list, 1);
    AddDD1248(list, self->mData + 4, arg);
    self->mActive = list->mData[list->mCount - 1].mState != 0;
}
