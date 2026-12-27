// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })

extern u8 gUseSlot[] __asm__("g_7101831E84");

struct ObjDC2694 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
};

void InitDC2694(ObjDC2694* self, u8* a1, u64 a2, f32 f0);

// 0x7100DC2694
[[gnu::cold]] void InitDC2694(ObjDC2694* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = At<u8>(gUseSlot, 0);
    void* m2 = a1;
    u32 m3;
    if (v0 != 0) {
        u32 v1 = At<u8>(a1, 0xC);
        u32 m0;
        if (v1 != 1) {
            At<u8>(a1, 0xC) = 1;
            At<u8>(a1, 0x5A4) = 1;
            m0 = v1;
        } else {
            m0 = 1;
        }
        m2 = a1;
        m3 = m0;
    }
    u64 m20;
    u8* v3 = (u8*)(self->mUnk10);
    u64 v2 = (u64)(s32)self->mUnk08;
    u8* e3 = (u8*)(v3 + (0x8 * v2));
    if ((u8*)v3 != e3) {
        u64 m9;
        asm volatile("" ::: "memory");
        u64 l1 = (u64)self;
        u8* l2 = v3;
        for (;;) {
            u8* v4 = (u8*)(At<u64>(l2, 0));
            u8* nl2 = l2 + 0x8;
            u64 v6 = At<u64>(At<u64>(v4, 0), 0x18);
            f32 r0 = ((f32 (*)(u64, void*, u64, u64, u64, u64, u64))v6)((u64)v4, m2, a2, 4, 1, 0x38, 2);  // cold
            u64 xj0_0 = JUNK_X(0);
            if ((u8*)(l2 + 0x8) != e3) {
                f0 = r0;
                l1 = xj0_0;
                l2 = nl2;
                continue;
            }
            m9 = xj0_0;
            break;
        }
        m20 = m9;
    } else {
        m20 = (u64)self;
    }
    if (v0 != 0) {
        if (!(At<u8>(m2, 0xC) == (u8)m3)) {
            At<u8>(m2, 0xC) = (u8)(u32)m3;
            u64 t2 = (u64)(s8)(u32)m3;
            At<u8>((u8*)((u8*)((u64)m2 + (u64)(s64)(s32)0x2CCu * (u64)(s32)(s32)(u32)t2)), 0x2D8) = 1;
        }
    }
}
