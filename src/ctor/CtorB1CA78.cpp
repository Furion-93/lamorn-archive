// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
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

void ReadFloatProperty(void* out, CInputStream& in, Scope* scope)
    __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u32 ReadValue2C(CInputStream& in) __asm__("Fn_7100B1CD40");

struct Owner {
    u8 mPad00[0x8];
    StringRef mText08;  // 0x08
    StreamVec3 mVec20;  // 0x20
    u32 mUnk2C;  // 0x2C
    u8 mPart30[4];  // 0x30
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitB1CA78P9ObjB1CA78PhS1_");

// 0x7100B1CA78
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x7E6A336A) {  // count 3000000000
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText08;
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
                if (owner)  // count 3000000000
                    AddCount(&owner->mRefCount);
            }
            if (text.mOwner) {
                if (DropCount(&text.mOwner->mRefCount) == 0)
                    Free(text.mOwner);  // count 100000000
            }
        } else if (id == 0x0B00DDF9) {
            StreamVec3 value;
            ReadVec3(&value, in);  // count 200000000
            self->mVec20.CopyFrom(value);  // count 200000000
        } else if (id == 0xBCCC0222) {
            ReadFloatProperty(self->mPart30, in, scope);  // count 10000000
        } else if (id == 0x12CEB2FB) {
            self->mUnk2C = ReadValue2C(in);  // count 10000000
        } else {
            in.Skip(size);  // count 10000000
        }
    }
}
