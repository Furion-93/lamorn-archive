// Constructor that takes over two optional handles of a description (the description's flags are cleared),
// then reserves its two record arrays (0xA8 bytes each) to the counts the description's data names. Names
// are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

extern u8 vt_Base5DC8BC[] __asm__("g_71017BDA60");  // 0x71017BDA60
extern u8 vt_Self5DC8BC[] __asm__("g_71017D2688");  // 0x71017D2688

struct Record5DC8BC {
    u8 mBytes[0xA8];
};
void CopyRecord5DC8BC(Record5DC8BC* dst, const Record5DC8BC* src) __asm__("Fn_7100FBD100");  // 0x7100FBD100
void DestroyRecord5DC8BC(Record5DC8BC* r) __asm__("Fn_7100FBD0B0");                          // 0x7100FBD0B0

struct Records5DC8BC {
    s32 mCount;
    u32 mCapacity;
    Record5DC8BC* mData;  // 0x08

    [[gnu::always_inline]] void Reserve(u32 count) {
        if (mCapacity >= count)
            return;
        Record5DC8BC* data =
            (Record5DC8BC*)AllocTagged((s64)(s32)count * (s64)sizeof(Record5DC8BC), 2, 1, 8, "NA(0)", "uint8");
        Record5DC8BC* old = mData;
        if (mCount != 0) {
#pragma nounroll
            for (s64 i = 0; i < mCount; i++)
                CopyRecord5DC8BC(&data[i], &old[i]);
#pragma nounroll
            for (s64 i = 0; i < mCount; i++)
                DestroyRecord5DC8BC(&mData[i]);
            old = mData;
        }
        HeapFree(old);
        mData = data;
        mCapacity = count;
    }
};

struct Data5DC8BC {
    u8 _00[0x38];
    u32 mCountA;  // 0x38
    u8 _3C[0x58 - 0x3C];
    u32 mCountB;  // 0x58
    u8 _5C[0x70 - 0x5C];
    u8 m70;       // 0x70
};

struct Desc5DC8BC {
    u8 _00[0x18];
    u32 m18;           // 0x18
    u8 _1C[0x3C - 0x1C];
    u8 m3C;            // 0x3C
    u8 _3D[3];
    u8 mHasA;          // 0x40
    u8 _41[7];
    u64 mA;            // 0x48
    u8 mHasData;       // 0x50
    u8 _51[7];
    Data5DC8BC* mData;  // 0x58
};

struct Obj5DC8BC {
    u8* mVtbl;          // 0x00
    u8 mHasA;           // 0x08
    u64 mA;             // 0x10
    u32 m18;            // 0x18
    u8 m1C;             // 0x1C
    u64 m20;            // 0x20
    u8 mHasData;        // 0x28
    Data5DC8BC* mData;  // 0x30
    Records5DC8BC mA2;  // 0x38
    Records5DC8BC mB2;  // 0x48
    u8 m58;             // 0x58
};

void InitObj5DC8BC(Obj5DC8BC* self, Desc5DC8BC* desc) __asm__("Fn_71005DC8BC");  // 0x71005DC8BC

// M: equiv REAL-EQUAL on tools/synth/Ctor5DC8BC.py, 100 % covered; registers differ
// 0x71005DC8BC
void InitObj5DC8BC(Obj5DC8BC* self, Desc5DC8BC* desc) {
    self->mVtbl = vt_Base5DC8BC;
    self->mHasA = desc->mHasA;
    self->mA = desc->mA;
    desc->mHasA = 0;
    self->m18 = desc->m18;
    self->m1C &= 0xF8;
    u8 kind = desc->m3C;
    self->m20 = 0;
    self->m1C = 0xD0 | kind << 3;
    self->mHasData = desc->mHasData;
    self->mData = desc->mData;
    desc->mHasData = 0;
    self->mVtbl = vt_Self5DC8BC;
    self->mA2 = {0, 0, nullptr};
    self->mB2 = {0, 0, nullptr};
    self->m58 = self->mData->m70;
    self->mA2.Reserve(self->mData->mCountA);
    self->mB2.Reserve(self->mData->mCountB);
}
