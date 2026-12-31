// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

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

void Free(void* ptr);
void ReserveElements(ArenaVec* vec, u64 count) __asm__("_Z10Init54FCDCP9Obj54FCDCm");
void DestroyElement(void* element) __asm__("Fn_710054FB5C");

struct Element {
    void* mFirst;
    void* mSecond;
};

void ReadElement(void* element, CInputStream& in, Scope* scope)
    __asm__("_Z20ReadProperties54FB60P16Properties54FB60R12CInputStream");
void ReadPart08(void* out, CInputStream& in, Scope* scope) __asm__("Fn_710054FDF0");

struct Owner {
    u8 mPad00[0x8];
    u8 mPart08[32];  // 0x08
    ArenaVec mItems28;  // 0x28
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10Init54F7F8P9Obj54F7F8PhS1_");

// 0x710054F7F8
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x4B1939CC) {
            ReadPart08(self->mPart08, in, scope);  // count 100000000
        } else if (id == 0x4FE2A3F7) {
            ArenaVec& vec = self->mItems28;
            u32 current = vec.mCount;
            u32 number = ReadLongRare2(in);
            if (number != current) {
                void* arena = scope->mArena;
                ArenaVec empty;
                ArenaRef ref;
                empty.mArena = arena;
                ref.mArena = arena;
                empty.mBuffer = nullptr;
                ref.mSelf = &ref;
                empty.mCount = 0;
                empty.mCapacity = 0;
                empty.mData = nullptr;
                u8* data = vec.mData;
                if (&empty != &vec) {
                    if (vec.mCount != 0) {
                        for (u8 *p = data, *e = data + (s64)vec.mCount * 0x10; p != e; p += 0x10)  // count 300000000
                            DestroyElement(p);
                        data = vec.mData;  // count 1000
                    }
                    vec.mCount = 0;
                    if (vec.mBuffer != data)
                        Free(data);
                    vec.mArena = empty.mArena;
                    vec.mBuffer = nullptr;
                    void* buffer = empty.mBuffer;
                    if (!buffer) {
                        empty.mBuffer = &empty;  // count 1500000000
                    } else if (buffer == &empty) {
                        vec.mBuffer = &vec;  // count 30000000
                    } else {
                        empty.mBuffer = &empty;  // count 100000000
                        vec.mBuffer = buffer;  // count 100000000
                    }
                    vec.mCount = empty.mCount;
                    vec.mCapacity = empty.mCapacity;
                    data = empty.mData;
                    vec.mData = data;  // count 1500000000
                }
                s64 left = vec.mCount;
                __builtin_assume(left <= current);
                if (left != 0) {
                    u8* p = data;
                    u8* last = data + left * 0x10;  // count 300000000
#pragma nounroll
                    do {
                        DestroyElement(p);  // count 300000000
                        p += 0x10;  // count 300000000
                    } while (p != last);
                }
                vec.mCount = 0;
                ReserveElements(&vec, number);
            }
#pragma nounroll
            for (; number != 0; number--) {
                if (vec.mCount >= vec.mCapacity)
                    ReserveElements(&vec, vec.mCapacity == 0 ? 4 : vec.mCapacity * 2);  // count 1000000
                Element* element = (Element*)(vec.mData + (s64)vec.mCount++ * 0x10);
                element->mFirst = nullptr;
                element->mSecond = nullptr;
                ReadElement(vec.mData + (s64)vec.mCount * 0x10 - 0x10, in, scope);
            }
        } else {
            in.Skip(size);  // count 100000
        }
    }
}
