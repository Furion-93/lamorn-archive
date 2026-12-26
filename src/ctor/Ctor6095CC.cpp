// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm") NOCAPTURE;
void Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv") NOCAPTURE;

struct Obj6095CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_6095CC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_71006095CC(Obj6095CC* self, Arg1_6095CC* a1) __asm__("Fn_71006095CC");

// 0x71006095CC
void Fn_71006095CC(Obj6095CC* self, Arg1_6095CC* a1) {
    alignas(4) u8 locC[4];
    u32 v0 = a1->mUnk29;
    At<u32>(locC, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, locC, 4, 0);  // cold
        m6 = At<u32>(locC, 0);  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u8* v3 = (u8*)a1->mUnk08;
        u32 v4 = At<u32>(v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = t3 + (u64)(s32)t2;
    u64 m17;
    if (v8 < (u32)t4) {
        u64 r1 = Fn__ZnamPKcPv(t4, kAllocTag, 0);  // warm 1
        u64 v9 = self->mUnk08;  // warm 1
        u64 v10 = (u64)(s32)self->mUnk00;  // warm 1
        u64 m9;  // warm 1
        if ((u32)v10 != 0) {  // warm 1
            u8* l0 = (u8*)(v9);  // warm 1
            u64 l2 = r1;  // warm 1
            u8* e1 = (u8*)((u64)(l0 + (v10)));
            for (;;) {  // warm 1
                At<u8>(l2, 0) = (u8)At<u8>(l0, 0);  // warm 1
                u8* nl0 = l0 + 0x1;
                if (nl0 == e1) {  // warm 1
                    break;
                }
                l0 = nl0;  // warm 1
                l2 = (u64)l2 + 0x1;  // warm 1
            }
            m9 = self->mUnk08;  // warm 1
        } else {
            m9 = v9;  // warm 1
        }
        Free(m9);  // warm 1
        self->mUnk08 = r1;  // warm 1
        self->mUnk04 = (u32)t4;  // warm 1
        m17 = r1;  // warm 1
    } else {
        m17 = self->mUnk08;
    }
    u64 t6 = m17 + t3;
    u64 t7 = (u64)(s32)t2;
    self->mUnk00 = (u32)t4;
    Fn_CInputStream_ReadBuffered(a1, t6, t7);
}
