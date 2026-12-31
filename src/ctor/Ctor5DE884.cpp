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
void DestroyElement(void* element) __asm__("_ZN15InlineBufferSetD1Ev");
void ReserveElements(ArenaVec* vec, u64 count) __asm__("_Z10Init5DFFD4P9Obj5DFFD4m");
void InitElement(void* element) __asm__("_Z10Init5DEBF4P9Obj5DEBF4");
void ReadElement(void* element, CInputStream& in, Scope* scope) __asm__("Fn_71005DEDAC");
void ReadFloatProperty(void* out, CInputStream& in, Scope* scope)
    __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Owner {
    u8 mPad00[0x8];
    ArenaVec mPart08;  // 0x08
    u8 mPart28[4];  // 0x28
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10Init5DE884P9Obj5DE884PhS1_");

// 0x71005DE884
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRareLast(in);
        switch (id) {  // count 2000000000
        case 0xEB196A51: {
            ArenaVec& vec = self->mPart08;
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
                u8* data = vec.mData;  // count 600000000
                if (&empty != &vec) {  // count 600000000
                    if (vec.mCount != 0) {
                        for (u8 *p = data, *e = data + (s64)vec.mCount * 0x330; p != e; p += 0x330)  // count 300000000
                            DestroyElement(p);
                        data = vec.mData;  // count 100000000
                    }
                    vec.mCount = 0;
                    if (vec.mBuffer != data)
                        Free(data);
                    vec.mArena = empty.mArena;
                    vec.mBuffer = nullptr;
                    void* buffer = empty.mBuffer;
                    if (!buffer) {
                        empty.mBuffer = &empty;  // count 2000000000
                    } else if (buffer == &empty) {
                        vec.mBuffer = &vec;  // count 30000000
                    } else {
                        empty.mBuffer = &empty;  // count 60000000
                        vec.mBuffer = buffer;  // count 60000000
                    }
                    vec.mCount = empty.mCount;
                    vec.mCapacity = empty.mCapacity;
                    data = empty.mData;
                    vec.mData = data;
                }
                s64 left = vec.mCount;  // count 600000000
                __builtin_assume(left <= current);  // count 600000000
                if (left != 0) {  // count 600000000
                    u8* p = data;
                    u8* last = data + left * 0x330;  // count 200000000
#pragma nounroll
                    do {
                        DestroyElement(p);  // count 200000000
                        p += 0x330;  // count 200000000
                    } while (p != last);
                }
                vec.mCount = 0;  // count 600000000
                ReserveElements(&vec, number);  // count 600000000
            }
#pragma nounroll
            for (; number != 0; number--) {
                if (vec.mCount >= vec.mCapacity)
                    ReserveElements(&vec, vec.mCapacity == 0 ? 4 : vec.mCapacity * 2);  // count 1000000
                InitElement(vec.mData + (s64)vec.mCount++ * 0x330);
                ReadElement(vec.mData + (s64)vec.mCount * 0x330 - 0x330, in, scope);  // count 2000000000
            }
            break;
        }
        case 0x32BF4862: {
            ReadFloatProperty(self->mPart28, in, scope);  // count 10000000
            break;
        }
        default:
            in.Skip(size);  // count 60000
            break;
        }
    }
}
