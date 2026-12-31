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

void ReadFlag(bool* out, CInputStream& in, Scope* scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Owner {
    u8 mPad00[0x8];
    IdGuid mGuid08;  // 0x08
    u8 mPad1C[0x4];
    StringRef mText20;  // 0x20
    bool mFlag38;  // 0x38
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC6FFA0P9ObjC6FFA0PhS1_");

// 0x7100C6FFA0
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x89BE0479) {  // count 3000000000
            IdGuid value;
            ReadIdGuid(&value, in);
            self->mGuid08 = value;  // count 3000000000
        } else if (id == 0x4341A2C5) {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText20;
            if (dst->mOwner && dst->mOwner == text.mOwner) {  // count 3100000000
                dst->mData = text.mData;  // count 100000000
                dst->mLength = text.mLength;  // count 100000000
            } else {
                if (dst->mOwner) {
                    if (DropCount(&dst->mOwner->mRefCount) == 0)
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
        } else if (id == 0xF3B8DB26) {
            ReadFlag(&self->mFlag38, in, scope);
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
