// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100260650(void*, void*, u64, u64, u64) __asm__("Fn_7100260650");
void Fn_RemoveIdRecord(void*, void*) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct ObjC3BD4C {
    u8 mPad0[0x1C];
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
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 == 0xD8u) {
        u64 v1 = self->mUnkA8;
        u32 v2 = (u32)At<u8>((void*)v1, 0xD11);
        if (!(v2 == 0)) {
            Fn_7100260650(self, a1, a2, a3, a4);
        }
    } else {
        u32 v3 = (u32)self->mUnk180;
        void* m4;
        if (v3 != 0) {
            u64 v4 = At<u64>(a1, 0x10);
            u64 v5 = At<u64>((void*)v4, 0x8);
            u64 t1 = (u64)((u8*)v5) + 0x7F5D0ull;
            u64 v6 = At<u64>((void*)t1, 0x0);
            Fn_RemoveIdRecord((u8*)v6 + 0x338, (u8*)self + 0x16C);
            m4 = a1;
        } else {
            m4 = a1;
        }
        u32 v7 = (u32)self->mUnk198;
        self->mUnk180 = 0x0;
        if (v7 != 0) {
            u64 v8 = At<u64>((void*)m4, 0x10);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 t2 = (u64)((u8*)v9) + 0x7F5D0ull;
            u64 v10 = At<u64>((void*)t2, 0x0);
            Fn_RemoveIdRecord((u8*)v10 + 0x338, (u8*)self + 0x184);
        }
        u32 v11 = (u32)self->mUnk1B0;
        self->mUnk198 = 0x0;
        if (v11 != 0) {
            u64 v12 = At<u64>((void*)m4, 0x10);
            u64 v13 = At<u64>((void*)v12, 0x8);
            u64 t3 = (u64)((u8*)v13) + 0x7F5D0ull;
            u64 v14 = At<u64>((void*)t3, 0x0);
            Fn_RemoveIdRecord((u8*)v14 + 0x338, (u8*)self + 0x19C);
        }
        self->mUnk1B0 = 0x0;
    }
    u64 v15 = self->mUnk48;
    if (v15 == 0) {
        return v15;
    } else {
        u32 v16 = (u32)self->mUnk1C;
        u32 t4 = (u32)(v16 & 0xF8u);
        u64 v17 = At<u64>((void*)v15, 0x0);
        u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
        u64 v18 = At<u64>((void*)v17, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v18)(v15, (u8*)self + 0x40, (u64)t5, v18);
    }
}
