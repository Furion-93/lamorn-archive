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

void ReadPart38(void* out, CInputStream& in, Scope* scope) __asm__("Fn_71003628D0");

struct Owner {
    u8 mPad00[0x8];
    IdGuid mGuid08;  // 0x08
    u8 mPad1C[0x4];
    StringRef mText20;  // 0x20
    u8 mPart38[0x4];  // 0x38
    u8 mPart3C[0x4];  // 0x3C
    u32 mUnk40;  // 0x40
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC707D4P9ObjC707D4PhS1_");

// 0x7100C707D4
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        switch (id) {  // count 3600000000
        case 0x69AE86F5: {
            IdGuid value;
            ReadIdGuid(&value, in);
            self->mGuid08 = value;  // count 3000000000
            break;
        }
        case 0xB947228D: {
            ReadPart38(self->mPart38, in, scope);  // count 80000000
            break;
        }
        case 0x9594F84B: {
            ReadPart38(self->mPart3C, in, scope);  // count 150000
            break;
        }
        case 0x84ECE391: {
            self->mUnk40 = ReadLongRare4(in);  // count 3000000000
            break;
        }
        case 0x0ADA0D5D: {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText20;
            if (dst->mOwner && dst->mOwner == text.mOwner) {
                dst->mData = text.mData;  // count 200000000
                dst->mLength = text.mLength;  // count 200000000
            } else {
                if (dst->mOwner) {  // count 960000000
                    if (DropCount(&dst->mOwner->mRefCount) == 0)  // count 300000000
                        Free(dst->mOwner);  // count 100000000
                }
                StringBlock* owner = text.mOwner;  // count 960000000
                dst->mData = text.mData;  // count 960000000
                dst->mOwner = owner;  // count 960000000
                dst->mLength = text.mLength;  // count 960000000
                if (owner)  // count 960000000
                    AddCount(&owner->mRefCount);
            }
            if (text.mOwner) {
                if (DropCount(&text.mOwner->mRefCount) == 0)
                    Free(text.mOwner);  // count 100000000
            }
            break;
        }
        default:
            in.Skip(size);  // count 300000
            break;
        }
    }
}
