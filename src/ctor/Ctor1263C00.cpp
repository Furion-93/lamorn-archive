// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1263C00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
};

void* Init1263C00(Obj1263C00* self, u8* a1, u8* a2);

// 0x7101263C00
[[gnu::cold]] void* Init1263C00(Obj1263C00* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x28];
    alignas(8) u8 loc0[0x8];
    f32 v0 = At<f32>(a1, 0x10);
    f32 v1 = self->mUnk10;
    f32 m0;
    if (!(v0 < v1)) {
        asm volatile("" : : "r"(self));
        m0 = v0;
    } else {
        asm volatile("" : : "r"(self));
        u64 v5 = self->mUnk00;
        u64 v6 = self->mUnk08;
        u32 v7 = At<u32>(self, 0x10);
        At<Words<0x14>>(self, 0x0) = At<Words<0x14>>(a1, 0x0);
        At<u64>(a1, 0) = v5;
        At<u64>(a1, 0x8) = v6;
        At<u32>(a1, 0x10) = v7;
        asm volatile("" ::: "memory");
        m0 = At<f32>(a1, 0x10);
    }
    f32 v9 = At<f32>(a2, 0x10);
    void* m6;
    f32 m5;
    if (!(v9 < m0)) {
        asm volatile("" : : "r"(self));
        m6 = self;
        m5 = m0;
    } else {
        asm volatile("" : : "r"(self));
        At<Words<0x10>>(loc8, 0x0) = At<Words<0x10>>(a2, 0x0);
        At<Words<0x14>>(a2, 0x0) = At<Words<0x14>>(a1, 0x0);
        f32 v15 = self->mUnk10;
        void* m1;
        if (!(v9 < v15)) {
            m1 = a1;
        } else {
            asm volatile("" : : "r"(self));
            u64 v16 = self->mUnk00;
            u64 v17 = self->mUnk08;
            At<u32>(a1, 0x10) = At<u32>(self, 0x10);
            At<u64>(a1, 0) = v16;
            At<u64>(a1, 0x8) = v17;
            m1 = self;
        }
        At<f32>(m1, 0x10) = v9;
        At<Words<0x10>>(m1, 0x0) = At<Words<0x10>>(loc8, 0x0);
        m6 = m1;
        m5 = v15;
    }
    return m6;
}
