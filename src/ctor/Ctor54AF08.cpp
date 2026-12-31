// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"
#include "util/SharedPtr.h"

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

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
void ReserveElements(ArenaVec* vec, u64 count) __asm__("Fn_710054B670");
void DestroyElement(void* element) __asm__("_Z13ReleaseRefAt8P6RefAt8");

struct Element {
    static void* operator new(size_t, void* where) { return where; }
    TSharedPtr<void> mRef;
    f32 mScale = 1.0f;
};

void ReadElement(void* element, CInputStream& in, Scope* scope) __asm__("_Z10Init54B2E4P9Obj54B2E4Phm");

struct Owner {
    IdGuid mGuid00;  // 0x00
    u8 mPad14[0x4];
    ArenaVec mItems18;  // 0x18
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("Fn_710054AF08");

// 0x710054AF08
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadShortRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRareLast(in);
        switch (id) {  // count 1500000000
        case 0x080AF6A0: {
            IdGuid value;
            ReadIdGuid(&value, in);  // count 300000000
            self->mGuid00 = value;
            break;
        }
        case 0xEF1AD904: {
            ArenaVec& vec = self->mItems18;  // count 300000000
            u32 current = vec.mCount;  // count 300000000
            u32 number = ReadLongRare2(in);  // count 300000000
            if (number != current) {  // count 300000000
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
                        for (u8 *p = data, *e = data + (s64)vec.mCount * 0x18; p != e; p += 0x18)  // count 300000000
                            DestroyElement(p);
                        data = vec.mData;  // count 1000000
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
                        vec.mBuffer = &vec;  // count 60000000
                    } else {
                        empty.mBuffer = &empty;  // count 100000000
                        vec.mBuffer = buffer;  // count 100000000
                    }
                    vec.mCount = empty.mCount;
                    vec.mCapacity = empty.mCapacity;
                    data = empty.mData;
                    vec.mData = data;
                    empty.mCount = 0;
                    empty.mCapacity = 0;
                    empty.mData = nullptr;
                    Free(nullptr);
                }
                s64 left = vec.mCount;  // count 100000000
                if (left != 0) {  // count 100000000
                    u8* p = vec.mData;  // count 200000000
                    u8* last = p + left * 0x18;  // count 200000000
#pragma nounroll
                    do {
                        DestroyElement(p);  // count 200000000
                        p += 0x18;  // count 200000000
                    } while (p != last);
                }
                vec.mCount = 0;  // count 600000000
                ReserveElements(&vec, number);  // count 600000000
            }
#pragma nounroll
            for (u32 k = 0; k != number; k++) {
                if (vec.mCount >= vec.mCapacity)
                    ReserveElements(&vec, vec.mCapacity == 0 ? 4 : vec.mCapacity * 2);  // count 1000000
                new ((Element*)vec.mData + vec.mCount++) Element;
                ReadElement((Element*)vec.mData + vec.mCount - 1, in, scope);  // count 3000000000
            }
            break;
        }
        default:
            in.Skip(size);  // count 600000
            break;
        }
    }
}
