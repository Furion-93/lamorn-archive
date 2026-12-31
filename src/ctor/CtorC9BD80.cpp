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

struct Owner {
    u8 mPad00[0x8];
    StringRef mText08;  // 0x08
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC9BD80P9ObjC9BD80PhS1_");

// 0x7100C9BD80
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadShortRare(in);
    if (count == 0) {
        asm("");  // count 600000000
        return;
    }
    asm("");  // count 300000000
    u32 i = 0;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRare(in);
        if (id == 0xBE6C7A25) {  // count 10000000000
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText08;
            if (dst->mOwner && dst->mOwner == text.mOwner) {
                dst->mData = text.mData;  // count 100000000
                dst->mLength = text.mLength;  // count 100000000
            } else {
                if (dst->mOwner) {
                    if (DropCount(&dst->mOwner->mRefCount) == 0)  // count 800000000
                        Free(dst->mOwner);  // count 1000000
                }
                StringBlock* owner = text.mOwner;
                dst->mData = text.mData;
                dst->mOwner = owner;
                dst->mLength = text.mLength;
                if (owner)  // count 3000000000
                    AddCount(&owner->mRefCount);
            }
            if (text.mOwner) {
                if (DropCount(&text.mOwner->mRefCount) == 0)
                    Free(text.mOwner);  // count 1000000
            }
        } else {
            in.Skip(size);  // count 60000
        }
    } while (++i != count);
}
