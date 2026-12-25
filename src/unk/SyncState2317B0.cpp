// Copy a pending state into its target object: a flag (and with it a 0x30-byte block and a few
// fields), then a list of shared pointers, which is only assigned again when its id changed, and the
// values after it. Names are guesses.
#include "game/InputStream.h"
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

struct SharedPtrVector {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08

    static TSharedPtr<void>* Allocate(u64 cap) {
        return (TSharedPtr<void>*)AllocGameMemory((s32)(cap << 4), 1, 6, nullptr);
    }
    static void Release(TSharedPtr<void>* data) { FreeStreamBuffer((const u8*)data); }

    void Insert(TSharedPtr<void>* pos, s64 n, const TSharedPtr<void>* values);  // 0x7100231A00

    void Assign(const SharedPtrVector& other) {
        for (TSharedPtr<void>*it = mData, *e = mData + mCount; it != e; ++it)
            it->~TSharedPtr<void>();
        mCount = 0;
        ReserveElements<TSharedPtr<void>>(this, (u64)(s64)other.mCount);
        Insert(mData + mCount, other.mCount, other.mData);
    }
};

struct List2317B0 {
    u32 mId;                  // 0x00
    u8 mUnk04[4];
    SharedPtrVector mList;    // 0x08
    u8 mValues[0x18];         // 0x18
    f32 mWeight;              // 0x30
    u8 mUnk34;
    u8 mMode;                 // 0x35
};

struct Target2317B0 {
    u8 mUnk00[8];
    u8 mBlock[0x30];          // 0x08
    u32 mValue38;             // 0x38
    u16 mValue3C;             // 0x3C
    u8 mValue3E;              // 0x3E
    bool mEnabled;            // 0x3F
    u8 mValue40;              // 0x40
    u8 mValue41;              // 0x41
    u8 mUnk42[6];
    u32 mListId;              // 0x48
    u8 mUnk4C[4];
    SharedPtrVector mList;    // 0x50
    u8 mValues[0x18];         // 0x60
    f32 mWeight;              // 0x78
    u8 mMode;                 // 0x7C
};

struct State2317B0 {
    u8 mUnk00[0x48];
    u8 mFlags;                // 0x48, 1: enabled, 2: pending
    u8 mUnk49[7];
    Target2317B0* mTarget;    // 0x50
    u8 mUnk58[8];
    u8 mBlock[0x30];          // 0x60
    u32 mValue90;             // 0x90
    u16 mValue94;             // 0x94
    u8 mValue96;              // 0x96
    u8 mValue97;              // 0x97
    u8 mValue98;              // 0x98
    u8 mUnk99[7];
    List2317B0 mList;         // 0xA0
};

void* CopyBytes2317B0(void* dst, const void* src, size_t size) __asm__("memcpy");

void SyncState2317B0(State2317B0* self);  // 0x71002317B0

// M: equiv.py --real --no-step-in on tools/synth/SyncState2317B0.py: REAL-EQUAL, 93 % / 89 % (the allocation stub
// refills the count so the move loop runs); a dropped id store, a dropped mode copy and a swapped field are caught.
// The 0x30-byte block is copied by a memcpy call like in the original (x0 is left at its destination).
// 0x71002317B0
__attribute__((no_builtin("memcpy"))) void SyncState2317B0(State2317B0* self) {
    if (self->mFlags & 2) {
        bool on = self->mFlags & 1;
        self->mTarget->mEnabled = on;
        if (on) {
            Target2317B0* t = self->mTarget;
            CopyBytes2317B0(t->mBlock, self->mBlock, sizeof(t->mBlock));
            t->mValue3E = self->mValue96;
            t->mValue3C = self->mValue94;
            t->mValue40 = self->mValue97;
            t->mValue38 = self->mValue90;
            t->mValue41 = self->mValue98;
        }
    } else {
        self->mTarget->mEnabled = false;  // cold
    }
    if (!(self->mFlags & 2))
        return;
    Target2317B0* t = self->mTarget;
    if (t->mListId != self->mList.mId) {
        t->mListId = self->mList.mId;
        t->mList.Assign(self->mList.mList);
    }
    struct V18 { u64 a, b, c; };
    *(V18*)t->mValues = *(const V18*)self->mList.mValues;
    t->mWeight = self->mList.mWeight;
    t->mMode = self->mList.mMode;
}
