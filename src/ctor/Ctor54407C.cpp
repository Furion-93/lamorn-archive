// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

struct Scope {
    void* mArena;
};

void ReadByteFlags(u32* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
static inline u32 ReadByteFlagsRare(CInputStream& in) {
    u32 value;
    ReadByteFlags(&value, in);
    return value;
}
// a vector whose memory can come from an arena; mBuffer is the vector itself when its own buffer is free
struct ArenaVec {
    void* mArena;
    void* mBuffer;  // 0x08
    s32 mCount;  // 0x10
    s32 mCapacity;  // 0x14
    u8* mData;  // 0x18
};

void ReadElement(void* element, CInputStream& in, Scope* scope) __asm__("Fn_71005442B0");
u32 ReadCount10(ArenaVec* vec, CInputStream& in, Scope* scope, u32 current) __asm__("Fn_7100544450");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z24ReserveArenaPod64_54457CP15ArenaPodArray64m");

struct Owner {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    ArenaVec mItems10;  // 0x10
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10Init54407CP9Obj54407CPhm");

// 0x710054407C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRareLast(in);
        if (id == 0x01B8BE80) {  // count 2000000000
            self->mUnk08 = ReadByteFlagsRare(in);
        } else if (id == 0xE3570D14) {
            ArenaVec& vec = self->mItems10;
            u32 number = ReadCount10(&vec, in, scope, vec.mCount);  // count 1500000000
#pragma nounroll
            for (; number != 0; number--) {
                if (vec.mCount >= vec.mCapacity)
                    ReserveItems(&vec, vec.mCapacity == 0 ? 4 : vec.mCapacity * 2);  // count 10000000
                ((u64*)vec.mData)[vec.mCount++] = 0;
                ReadElement((u64*)vec.mData + vec.mCount - 1, in, scope);  // count 3000000000
            }
        } else {
            in.Skip(size);  // count 300000
        }
    }
}
