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

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

struct Owner {
    IdGuid mGuid00;  // 0x00
    u8 mPad14[0x4];
    StringRef mText18;  // 0x18
    StringRef mText30;  // 0x30
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("Fn_7100C9E2E8");

// 0x7100C9E2E8
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xEABDB583) {  // count 3000000000
            IdGuid value;
            ReadIdGuid(&value, in);  // count 3000000000
            self->mGuid00 = value;
        } else if (id == 0x3C12D10F) {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText18;
            if (dst->mOwner && dst->mOwner == text.mOwner) {  // count 3100000000
                dst->mData = text.mData;  // count 100000000
                dst->mLength = text.mLength;  // count 100000000
            } else {
                if (dst->mOwner) {
                    if (DropCount(&dst->mOwner->mRefCount) == 0)  // count 300000000
                        Free(dst->mOwner);  // count 10000000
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
                    Free(text.mOwner);  // count 100000000
            }
        } else if (id == 0xF5ED5A66) {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText30;
            if (dst->mOwner && dst->mOwner == text.mOwner) {
                dst->mData = text.mData;  // count 100000000
                dst->mLength = text.mLength;  // count 100000000
            } else {
                if (dst->mOwner) {
                    if (DropCount(&dst->mOwner->mRefCount) == 0)  // count 300000000
                        Free(dst->mOwner);  // count 10000000
                }
                StringBlock* owner = text.mOwner;
                dst->mData = text.mData;
                dst->mOwner = owner;
                dst->mLength = text.mLength;
                if (owner)
                    AddCount(&owner->mRefCount);
            }
            if (text.mOwner) {  // count 3000000000
                if (DropCount(&text.mOwner->mRefCount) == 0)
                    Free(text.mOwner);  // count 100000000
            }
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
