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

void ReadPart00(void* out, CInputStream& in, Scope* scope)
    __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
u32 ReadValue48(CInputStream& in) __asm__("Fn_71005B58B0");

struct Owner {
    u8 mPart00[0x18];  // 0x00
    IdGuid mGuid18;  // 0x18
    u8 mPad2C[0x4];
    StringRef mText30;  // 0x30
    u32 mUnk48;  // 0x48
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("Fn_71005B55E0");

// 0x71005B55E0
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRareLast(in);
        switch (id) {  // count 1500000000
        case 0x8B5E2DC5: {
            ReadPart00(self->mPart00, in, scope);  // count 100000000
            break;
        }
        case 0xF3A2B4FE: {
            IdGuid value;
            ReadIdGuid(&value, in);
            self->mGuid18 = value;  // count 3100000000
            break;
        }
        case 0xFC1D8482: {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText30;
            if (dst->mOwner && dst->mOwner == text.mOwner) {  // count 3000000000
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
                    Free(text.mOwner);  // count 100000000
            }
            break;
        }
        case 0x47866611: {
            self->mUnk48 = ReadValue48(in);  // count 1000000
            break;
        }
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
