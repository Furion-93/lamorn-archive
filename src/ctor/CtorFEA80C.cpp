// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct ObjFEA80C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void* InitFEA80C(ObjFEA80C* self, u8* a1);

// 0x7100FEA80C
void* InitFEA80C(ObjFEA80C* self, u8* a1) {
    void* m11;
    if ((u64)self == (u64)a1) {
        m11 = self;
    } else {
        self->mUnk00 = At<u32>(a1, 0);
        self->mUnk04 = (u8)At<u8>(a1, 0x4);
        At<u32>(a1, 0) = 0;
        At<u8>(a1, 0x4) = 0;
        u64 v2 = (u64)(s32)At<u32>(a1, 0x8);
        self->mUnk08 = (u32)v2;
        if ((u32)v2 != 0) {
            u64 l0 = (u64)a1 + 0xC;
            u64 l1 = (u64)self + 0xC;
            u64 l2 = v2 << 2;
            for (;;) {
                u64 t1 = l2 - 4;
                At<u32>(l1, 0) = At<u32>(l0, 0);
                if (l2 == 4) {
                    break;
                } else {
                    l0 = (u64)l0 + 0x4;
                    l1 = (u64)l1 + 0x4;
                    l2 = t1;
                    continue;
                }
            }
        }
        At<u32>(a1, 0x8) = 0;
        u8* v4 = (u8*)self->mUnk218;
        self->mUnk210 = 0;
        if (v4 != 0) {
            HeapFree(v4);
        }
        self->mUnk210 = At<u32>(a1, 0x210);
        self->mUnk214 = At<u32>(a1, 0x214);
        self->mUnk218 = At<u64>(a1, 0x218);
        At<u64>(a1, 0x210) = 0;
        At<u64>(a1, 0x218) = 0;
        u32 v14 = self->mUnk04;
        u64 m8;
        if (v14 != 0) {
            m8 = self->mUnk218;
        } else {
            m8 = (u64)self + 0xC;
        }
        self->mUnk220 = m8;
        At<void*>(a1, 0x220) = (u8*)a1 + 0xC;
        At<u8>(a1, 0x4) = 0;
        m11 = self;
    }
    return m11;
}
