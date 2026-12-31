// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"
#include "util/DefaultId20.h"
#include "util/Heap.h"

struct Scope {
    void* mArena;
};

// a vector whose memory can come from an arena; mBuffer is the vector itself when its own buffer is free
struct ArenaVec {
    void* mArena;
    void* mBuffer;  // 0x08
    s32 mCount;  // 0x10
    s32 mCapacity;  // 0x14
    u8* mData;  // 0x18
};

// the allocator the empty vector is made from: {arena, itself}
struct ArenaRef {
    void* mArena;
    ArenaRef* mSelf;
};

void ReserveElements(ArenaVec* vec, u64 count) __asm__("_Z10Init42B0E8P9Obj42B0E8m");

struct Element {
    DefaultId20 mFirst;
    f32 mSecond;
};

void ReadElement(void* element, CInputStream& in, Scope* scope)
    __asm__("_Z15ReadProps42AEE8P11Props42AEE8R12CInputStream");
void ReadFlag(bool* out, CInputStream& in, Scope* scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Owner {
    ArenaVec mItems00;  // 0x00
    bool mFlag20;  // 0x20
    bool mFlag21;  // 0x21
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10Init42AB60P9Obj42AB60PhS1_mmmmmffffffff");

// 0x710042AB60
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadShortRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRare(in);
        switch (id) {
        case 0xF5984B44: {
            ReadFlag(&self->mFlag21, in, scope);  // count 100000
            break;
        }
        case 0x58B905E1: {
            ReadFlag(&self->mFlag20, in, scope);  // count 1000000
            break;
        }
        case 0xE7E69339: {
            ArenaVec& vec = self->mItems00;
            u32 current = vec.mCount;
            u32 number = ReadLongRare2(in);
            if (number != current) {
                void* arena = scope->mArena;  // count 600000000
                ArenaVec empty;
                ArenaRef ref;
                empty.mArena = arena;  // count 600000000
                ref.mArena = arena;  // count 600000000
                empty.mBuffer = nullptr;  // count 600000000
                ref.mSelf = &ref;  // count 600000000
                empty.mCount = 0;  // count 600000000
                empty.mCapacity = 0;  // count 600000000
                empty.mData = nullptr;  // count 600000000
                if (&empty != &vec) {  // count 600000000
                    u8* data = vec.mData;
                    vec.mCount = 0;
                    if (data) {
                        if (vec.mBuffer != data)
                            HeapFree(data);  // count 100000000
                    }
                    vec.mArena = empty.mArena;
                    vec.mBuffer = nullptr;
                    void* buffer = empty.mBuffer;
                    if (!buffer) {
                        empty.mBuffer = &empty;
                    } else if (buffer == &empty) {
                        vec.mBuffer = &vec;  // count 100000000
                    } else {
                        empty.mBuffer = &empty;
                        vec.mBuffer = buffer;
                    }
                    vec.mCount = empty.mCount;
                    vec.mCapacity = empty.mCapacity;
                    vec.mData = empty.mData;
                }
                vec.mCount = 0;  // count 600000000
                ReserveElements(&vec, number);  // count 600000000
            }
#pragma nounroll
            for (; number != 0; number--) {
                if (vec.mCount >= vec.mCapacity)
                    ReserveElements(&vec, vec.mCapacity == 0 ? 4 : vec.mCapacity * 2);  // count 1000000
                Element* element = (Element*)(vec.mData + (s64)vec.mCount++ * 0x18);
                element->mFirst = kDefaultId20;
                element->mSecond = 1.0f;
                ReadElement(vec.mData + (s64)vec.mCount * 0x18 - 0x18, in, scope);  // count 3000000000
            }
            break;
        }
        default:
            in.Skip(size);  // count 60000
            break;
        }
    }
}
