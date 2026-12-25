// Fills a description block on the stack (kind 2, the caller's id, the caller's 12-byte vector and
// fixed defaults), lets Fn_7100630E0C build the result from it, then frees the block's entry array.
// Names are guesses.
#include "util/HeapFreeCold.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct Result630CC0 {
    u64 mData[32];
};

struct Vec630CC0 {
    u64 mXY;
    u32 mZ;
};

struct Entry630CC0 {
    u8 mOwned;  // 0x00
    u8 unk01[7];
    void* mData;  // 0x08
    u64 unk10;
};

struct Desc630CC0 {
    ~Desc630CC0() {
        if (s32 n = mCount) {
            Entry630CC0* e = mEntries;  // cold
            for (s64 left = (s64)n * sizeof(Entry630CC0); left != 0; left -= sizeof(Entry630CC0), e++) {  // cold
                if (e->mOwned)  // cold
                    HeapFreeCold(e->mData);  // inline HeapFreeCold
            }
        }
        HeapFreeCold(mEntries);  // inline HeapFreeCold
    }
    u32 mKind;    // 0x00
    u32 mId;      // 0x04
    u32 mUnk08;   // 0x08
    u32 mPad0C;
    s32 mCount;   // 0x10
    u32 mPad14;
    Entry630CC0* mEntries;  // 0x18
    u64 mXY;      // 0x20
    u32 mZ;       // 0x28
    u8 mFlag;     // 0x2C
    u64 mUnk30;   // 0x30
    u64 mUnk38;   // 0x38
    u64 mUnk40;   // 0x40
    u64 mUnk48;   // 0x48
    u64 mUnk50;   // 0x50
    u64 mUnk58;   // 0x58
    u32 mUnk60;   // 0x60
};

Result630CC0 Build630E0C(Desc630CC0* desc, u8* status) __asm__("Fn_7100630E0C");

void BuildWithDesc630CC0(Result630CC0* out, u32 id, const Vec630CC0* pos) __asm__("Fn_7100630CC0");

// 0x7100630CC0
void BuildWithDesc630CC0(Result630CC0* out, u32 id, const Vec630CC0* pos) {  // hot 100000
    Desc630CC0 desc;
    u8 status;
    desc.mKind = 2;
    desc.mId = id;
    desc.mUnk08 = 0;
    desc.mCount = 0;
    desc.mPad14 = 0;
    desc.mEntries = nullptr;
    desc.mXY = pos->mXY;
    desc.mZ = pos->mZ;
    desc.mFlag = 1;
    desc.mUnk30 = 0xA1;
    desc.mUnk38 = 0x100000001;
    desc.mUnk40 = 0x400000004;
    desc.mUnk48 = 0xFFFFFFFF00000004;
    desc.mUnk50 = 0x4180000000000000;
    desc.mUnk58 = 0x100000000;
    desc.mUnk60 = 0;
    new (out) Result630CC0(Build630E0C(&desc, &status));
}
