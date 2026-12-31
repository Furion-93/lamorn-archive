// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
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

extern const EnumMapEntry kEnumMap3D4EE8[3];  // 0x71013D4EE8

struct Owner {
    StringRef mText00;  // 0x00
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("Fn_7100C9EE20");

// 0x7100C9EE20
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0x99E6D699: {
            StringRef text = ReadStringRef(in, scope->mTable);
            StringRef* dst = &self->mText00;
            if (dst->mOwner && dst->mOwner == text.mOwner) {  // count 1500000000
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
            break;
        }
        case 0xA92EAF2C: {
            u32 key = ReadLongRare2(in);
            const EnumMapEntry* entry = FindEnum(kEnumMap3D4EE8, 3, key);
            u32 value;
            if (entry != kEnumMap3D4EE8 + 3 && entry->key <= key) {
                value = entry->value;  // count 1500000000
            } else {
                asm("");  // count 20000
                value = 0;
            }
            self->mUnk18 = value;  // count 1500000000
            break;
        }
        case 0x7CBF6A72: {
            self->mUnk1C = ReadLongRareLast(in);
            break;
        }
        default:
            in.Skip(size);  // count 300000
            break;
        }
    }
}
