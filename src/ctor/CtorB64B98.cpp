// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 U16Array_Reserve(void*, u64) __asm__("_ZN8U16Array7ReserveEm");

struct ObjB64B98 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_B64B98 {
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

void Fn_7100B64B98(ObjB64B98* self, Arg1_B64B98* a1) __asm__("Fn_7100B64B98");

// 0x7100B64B98
void Fn_7100B64B98(ObjB64B98* self, Arg1_B64B98* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(loc18, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = CInputStream_Read(a1, loc18, 4, 0);
        u64 y0 = p0.y;
        m6 = At<u32>(loc18, 0);
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    if (!(v8 >= t3)) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 1);
        u64 r1 = AllocTagged(t4, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v10 != 0) {
            u64 l0 = v9;
            u64 l1 = v10 << 1;
            u64 l2 = r1;
            for (;;) {
                u64 t6 = l1 - 2;
                At<u16>(l2, 0) = (u16)At<u16>(l0, 0);
                if (l1 == 2) {
                    break;
                }
                l0 = (u64)l0 + 0x2;
                l1 = t6;
                l2 = (u64)l2 + 0x2;
            }
            m9 = self->mUnk08;
        } else {
            m9 = v9;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)1)) {
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v19 = (u32)a1->mUnk29;
            At<u16>(loc1C, 0) = 0;
            u32 m31;
            if (v19 == 0) {
                Pair2 p3 = CInputStream_Read(a1, loc1C, 2, 0);
                u64 y3 = p3.y;
                m31 = At<u16>(loc1C, 0);
            } else {
                u8* v21 = (u8*)a1->mUnk20;
                u64 v22 = a1->mUnk08;
                u8* t12 = (u8*)((u64)(v21) + v22);
                u32 v23 = At<u16>(t12, 0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x2;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
                m31 = v23;
            }
            u32 v25 = a1->mUnk38;
            u32 m32;
            if (v25 == 0) {
                u32 t13 = (u32)(((m31 >> 8) & 0x00FF00FF) | ((m31 & 0x00FF00FF) << 8));
                m32 = t13;
            } else {
                m32 = m31;
            }
            u32 v26 = self->mUnk00;
            u32 v27 = self->mUnk04;
            u32 m35;
            if ((s32)v26 >= (s32)v27) {
                u64 t16 = (u64)(s32)((v27 == 0) ? 4 : (v27 << 1));
                Pair2 p4 = U16Array_Reserve(self, t16);
                u64 y4 = p4.y;
                m35 = self->mUnk00;
            } else {
                m35 = v26;
            }
            u8* v29 = (u8*)self->mUnk08;
            u32 t18 = (u32)l5 - 1;
            self->mUnk00 = m35 + 1;
            u8* t19 = (u8*)((u64)(v29) + ((u64)(s32)m35 << 1));
            At<u16>(t19, 0) = (u16)m32;
            if ((u32)l5 != 1) {
                l5 = (u64)t18;
                continue;
            }
            break;
        }
    }
}
