// Sets up a record: unit scales, a 0x30 byte block copied in, an empty list that then gets its first
// entry through Fn_7100DD1314. Names are guesses.
// Status M: only the pairing of the three zero stores at +0x50..+0x60 differs. Hand-made states
// (tools/synth/InitDD1248.py, equiv --real --no-step-in): REAL-EQUAL, 100 % covered; a wrong scale, key
// offset or active test is caught.
#include "util/KeyedSharedPtr.h"

void Copy(void* dst, const void* src, u64 n) __asm__("memcpy");  // not the builtin prototype: stays a call

extern const char kEmptyString[];  // 0x71013BF994

struct Entry {
    u8 unk00[0x48];
    s32 mState;  // 0x48
    u8 unk4C[0x88 - 0x4C];
};

struct List {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Entry* mData;          // 0x08
    TKeyedPtr<void> mRef;  // 0x10
    const char* mName;     // 0x20
    u64 unk28;             // 0x28
    u64 unk30;             // 0x30
};

struct Record {
    f32 mScale[6];   // 0x00
    u32 mKind;       // 0x18
    u8 mFlag;        // 0x1C
    bool mActive;    // 0x1D
    u8 unk1E[2];
    u8 mData[0x30];  // 0x20
    List mList;      // 0x50
};

void Reserve(List* list, u64 n) __asm__("Fn_7100473F78");
void Add(List* list, void* key, void* arg) __asm__("Fn_7100DD1314");

void InitDD1248(Record* self, u32 kind, const void* data, void* arg)
    __asm__("_Z10InitDD1248P12RecordDD1248jPKvPv");

// 0x7100DD1248
void InitDD1248(Record* self, u32 kind, const void* data, void* arg) {
    self->mScale[0] = 0.0f;
    self->mScale[1] = 1.0f;
    self->mScale[2] = 1.0f;
    self->mScale[3] = 1.0f;
    self->mScale[4] = 1.0f;
    self->mScale[5] = 0.0f;
    self->mKind = kind;
    self->mFlag = 0;
    self->mActive = false;
    Copy(self->mData, data, sizeof(self->mData));
    List* list = &self->mList;
    list->mCount = 0;
    list->mData = nullptr;
    list->mRef.mPtr = nullptr;
    list->mRef.mOwner = &gEmptyKeyedObject;
    list->mCapacity = 0;
    list->mRef.mOwner->AddRef();
    list->mName = kEmptyString;
    list->unk28 = 0;
    list->unk30 = 0;
    Reserve(list, 1);
    Add(list, self->mData + 4, arg);
    self->mActive = list->mData[list->mCount - 1].mState != 0;
}
