// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"
#include "util/Atomic.h"

// profile: _ZL14ReadSizeC70C3CR12CInputStream
static inline u16 ReadSizeC70C3C(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 2248
    }
    u16 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 8) | (result << 8);  // count 999
    return result;
}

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

void ReadFloatProperty(void* out, CInputStream& in, Scope* scope)
    __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Owner {
    u8 mPad00[0x8];
    IdGuid mGuid08;  // 0x08
    u8 mPad1C[0x4];
    StringRef mText20;  // 0x20
    u32 mUnk38;  // 0x38
    u8 mPart3C[0x4];  // 0x3C
    u8 mPart40[0x4];  // 0x40
    u8 mPart44[0x4];  // 0x44
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC70C3CP9ObjC70C3CPhS1_");

// 0x7100C70C3C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadShortRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadSizeC70C3C(in);
        switch (id) {  // count 2400000000
        case 0xD58187CC: {
            ReadFloatProperty(self->mPart40, in, scope);  // count 300000000
            break;
        }
        case 0xF50985D0: {
            ReadFloatProperty(self->mPart44, in, scope);  // count 285000000
            break;
        }
        case 0x32FFAAEC: {
            IdGuid value;
            ReadIdGuid(&value, in);
            self->mGuid08 = value;  // count 2040000000
            break;
        }
        case 0x7F11CC11: {
            self->mUnk38 = ReadLongRare2(in);  // count 1338750000
            break;
        }
        case 0x05B61358: {
            ReadFloatProperty(self->mPart3C, in, scope);  // count 140000000
            break;
        }
        case 0x33D4682C: {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText20;
            if (dst->mOwner && dst->mOwner == text.mOwner) {
                dst->mData = text.mData;  // count 75600000
                dst->mLength = text.mLength;  // count 75600000
            } else {
                if (dst->mOwner) {
                    if (DropCount(&dst->mOwner->mRefCount) == 0)  // count 210000000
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
                if (DropCount(&text.mOwner->mRefCount) == 0)  // count 300000000
                    Free(text.mOwner);
            }
            break;
        }
        default:
            in.Skip(size);  // count 100000
            break;
        }
    }
}
