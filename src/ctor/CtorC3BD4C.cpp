// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100260650(void*, void*, u64, u64, u64) __asm__("Fn_7100260650");
void RemoveIdRecord(void*, void*) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct ObjC3BD4C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xD0];
    u8 mUnk180;  // 0x180
    u8 mPad181[0x17];
    u8 mUnk198;  // 0x198
    u8 mPad199[0x17];
    u8 mUnk1B0;  // 0x1B0
};

u64 InitC3BD4C(ObjC3BD4C* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x7100C3BD4C
u64 InitC3BD4C(ObjC3BD4C* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        if (At<u8>(self->mUnkA8, 0xD11) != 0) {
            Fn_7100260650(self, a1, a2, a3, a4);
        }
    } else {
        u32 v3 = self->mUnk180;
        void* m4;
        if (v3 != 0) {
            u64 t1 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;
            RemoveIdRecord(At<u8*>(t1, 0) + 0x338, (u8*)self + 0x16C);
            m4 = a1;
        } else {
            m4 = a1;
        }
        u32 v7 = self->mUnk198;
        self->mUnk180 = 0;
        if (v7 != 0) {
            u64 t2 = (u64)(At<u8*>(At<u64>(m4, 0x10), 0x8)) + 0x7F5D0ull;
            RemoveIdRecord(At<u8*>(t2, 0) + 0x338, (u8*)self + 0x184);
        }
        u32 v11 = self->mUnk1B0;
        self->mUnk198 = 0;
        if (v11 != 0) {
            u64 t3 = (u64)(At<u8*>(At<u64>(m4, 0x10), 0x8)) + 0x7F5D0ull;
            RemoveIdRecord(At<u8*>(t3, 0) + 0x338, (u8*)self + 0x19C);
        }
        self->mUnk1B0 = 0;
    }
    u64 v15 = self->mUnk48;
    if (v15 == 0) {
        return v15;
    }
    u32 t4 = self->mUnk1C & 0xF8u;
    u64 v18 = At<u64>(At<u64>(v15, 0), 0x10);
    return ((u64 (*)(u64, void*, u64, u64))v18)(v15, (u8*)self + 0x40, (u64)(t4 == 0xD8u), v18);
}
