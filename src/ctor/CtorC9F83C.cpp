// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"
#include "util/Atomic.h"

struct StringBlock {
    u64 mCapacity;
    s32 mRefCount;  // 0x08
};

struct StringRef {
    const char* mData;
    StringBlock* mOwner;  // 0x08
    u64 mLength;  // 0x10
};

void Free(void* ptr);
StringRef ReadStringRef(CInputStream& in, const void* table)
    __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

struct Pair {
    u64 mFirst;
    u64 mSecond;
};

void ReadPair(Pair* out, CInputStream& in) __asm__("Fn_7100144F8C");

struct Owner {
    Pair mPair00;  // 0x00
    StringRef mText10;  // 0x10
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("Fn_7100C9F83C");

// 0x7100C9F83C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xA7212C45) {  // count 3000000000
            Pair value;
            ReadPair(&value, in);  // count 3000000000
            self->mPair00 = value;
        } else if (id == 0xFF54B942) {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText10;
            if (dst->mOwner && dst->mOwner == text.mOwner) {
                dst->mData = text.mData;  // count 100000000
                dst->mLength = text.mLength;  // count 100000000
            } else {
                if (dst->mOwner) {
                    if (DropCount(&dst->mOwner->mRefCount) == 0)  // count 300000000
                        Free(dst->mOwner);  // count 1000000
                }
                StringBlock* owner = text.mOwner;
                dst->mData = text.mData;
                dst->mOwner = owner;
                dst->mLength = text.mLength;
                if (owner)
                    AddCount(&owner->mRefCount);
            }
            if (text.mOwner) {
                if (DropCount(&text.mOwner->mRefCount) == 0)
                    Free(text.mOwner);  // count 10000000
            }
        } else {
            in.Skip(size);  // count 100000
        }
    }
}
