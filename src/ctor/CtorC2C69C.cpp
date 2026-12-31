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

void ReadFlag(bool* out, CInputStream& in, Scope* scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Owner {
    u8 mPad00[0x8];
    StringRef mText08;  // 0x08
    bool mFlag20;  // 0x20
    bool mFlag21;  // 0x21
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC2C69CP9ObjC2C69CPhS1_");

// 0x7100C2C69C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadShortRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);  // count 300000000
        u32 size = ReadCountRare(in);  // count 300000000
        if (id == 0x8CA844D3) {  // count 300000000
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText08;
            if (dst->mOwner && dst->mOwner == text.mOwner) {
                dst->mData = text.mData;  // count 100000000
                dst->mLength = text.mLength;  // count 100000000
            } else {
                if (dst->mOwner) {
                    if (DropCount(&dst->mOwner->mRefCount) == 0)  // count 800000000
                        Free(dst->mOwner);  // count 10000000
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
                    Free(text.mOwner);  // count 100000000
            }
        } else if (id == 0x214161A3) {
            ReadFlag(&self->mFlag21, in, scope);  // count 1000000
        } else if (id == 0x6F111324) {
            ReadFlag(&self->mFlag20, in, scope);  // count 1000000
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
