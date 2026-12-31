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

void ReadPart08(void* out, CInputStream& in, Scope* scope)
    __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Owner {
    u8 mPad00[0x8];
    u8 mPart08[4];  // 0x08
    u8 mPad0C[0x14];
    StringRef mText20;  // 0x20
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC6E6B0P9ObjC6E6B0PhS1_");

// 0x7100C6E6B0
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRareLast(in);
        if (id == 0x3C1DADD0) {  // count 1500000000
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText20;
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
                if (owner)  // count 3000000000
                    AddCount(&owner->mRefCount);
            }
            if (text.mOwner) {  // count 1500000000
                if (DropCount(&text.mOwner->mRefCount) == 0)
                    Free(text.mOwner);  // count 10000000
            }
        } else if (id == 0x44A797FB) {
            ReadPart08(self->mPart08, in, scope);  // count 50000000
        } else {
            in.Skip(size);  // count 100000
        }
    }
}
