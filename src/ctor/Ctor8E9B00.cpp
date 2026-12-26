// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");
u64 Fn_71008E9B00(u64, u64, u64, u64) __asm__("Fn_71008E9B00");
u64 Fn_71008E9DC0(void*, u64, void*, void*) __asm__("Fn_71008E9DC0");
void Init8EB800(void*, void*, void*) __asm__("_Z10Init8EB800P9Obj8EB800PhS1_");
void SwapOptRefValue8E9D20(u64, u64) __asm__("_Z21SwapOptRefValue8E9D20P17OptRefValue15CDC0S0_");

struct Obj8E9B00;

void Init8E9B00(Obj8E9B00* self, u64 a1, u8* a2, u8* a3);

// 0x71008E9B00
void Init8E9B00(Obj8E9B00* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xB8];
    u64 t0 = (u64)a2 - (u64)self;
    if ((s64)t0 < (s64)8) {
        return;
    }
    if (t0 > 0x53ull) {
        u64 t2 = ((s64)t0 >> 2) >> 1;
        At<void*>(loc8, 0) = self;
        At<u64>(loc8, 0x8) = a1;
        u64 t3 = (u64)a1 + t2 * 0x30ull;
        u64 t4 = (u64)self + (t2 << 2);
        At<void*>(loc8, 0x38) = (u8*)a2 - 4;
        At<void*>(loc8, 0x40) = (u8*)a3 - 0x30;
        At<u64>(loc8, 0x48) = t4;
        At<u64>(loc8, 0x50) = t3;
        Init8EB800(loc8, loc8 + 0x48, loc8 + 0x38);
        u8* t5 = (u8*)((u64)(self) + (t2 << 2));
        u32 v0 = At<u32>(t5, 0);
        At<u32>(loc8, 0) = v0;
        At<u8>(loc8, 0x30) = (u8)At<u8>(t3, 0x28);
        u32 v2 = At<u8>(t3, 0x28);
        if (v2 != 0) {
            At<void*>(loc8, 0x8) = gRefValueBaseVtbl;
            u64 v3 = At<u64>(t3, 0x8);
            At<u64>(loc8, 0x10) = v3;
            u64 v4 = At<u64>(t3, 0x10);
            At<u64>(loc8, 0x18) = v4;
            ADD_REF_COUNT(v4);
            u64 v5 = At<u64>(t3, 0x18);
            At<void*>(loc8, 0x8) = gRefValueVtbl;
            At<u64>(loc8, 0x20) = v5;
            u32 v6 = At<u32>(t3, 0x20);
            At<u32>(loc8, 0x28) = v6;
        }
        u64 m12;
        u64 m13;
        u64 l0 = (u64)a3 - 0x60;
        u64 l1 = a1;
        u64 l2 = (u64)a2 - 8;
        u64 l3 = (u64)self;
        for (;;) {
            u32 v7 = At<u8>(loc8, 0x2);
            u32 v8 = At<u16>(loc8, 0);
            u32 t10 = v7 & 1;
            u64 l4 = (u64)l1 + 0x30;
            u64 l5 = (u64)l3 + 0x4;
            u64 l6 = (u64)l1 + 0x30;
            u64 l7 = (u64)l3 + 0x4;
            for (;;) {
                u32 v9 = At<u16>(l7, 0);
                u32 m4;
                if (v9 != v8) {
                    m4 = (u32)(v9 >= v8);
                } else {
                    u32 v10 = At<u8>(l7, 0x2);
                    u32 t11 = v10 & 1;
                    m4 = (u32)(t11 >= t10);
                }
                if (m4 != 0) {
                    break;
                }
                u64 nl4 = (u64)l4 + 0x30;
                u64 nl6 = (u64)l6 + 0x30;
                u64 nl7 = (u64)l7 + 0x4;
                l4 = nl4;
                l5 = (u64)l5 + 0x4;
                l6 = nl6;
                l7 = nl7;
            }
            u64 l8 = l0;
            u64 l9 = l2;
            for (;;) {
                u32 v11 = At<u16>(l9, 0);
                u32 m7;
                if (v8 != v11) {
                    m7 = (u32)(v8 < v11);
                } else {
                    u32 v12 = At<u8>(l9, 0x2);
                    u32 t12 = v12 & 1;
                    m7 = (u32)(t10 < t12);
                }
                if (m7 == 0) {
                    break;
                }
                u64 nl8 = (u64)l8 - 0x30;
                l8 = nl8;
                l9 = (u64)l9 - 4;
            }
            if (l7 >= l9) {
                m12 = l5;
                m13 = l6;
                break;
            }
            u32 v13 = At<u32>(l7, 0);
            u32 v14 = At<u32>(l9, 0);
            At<u32>(l7, 0) = v14;
            At<u32>(l9, 0) = v13;
            SwapOptRefValue8E9D20(l4, l8);
            u64 nl0 = (u64)l8 - 0x30;
            u64 nl2 = (u64)l9 - 4;
            u64 nl3 = l7;
            l0 = nl0;
            l1 = l4;
            l2 = nl2;
            l3 = nl3;
        }
        Fn_71008E9B00((u64)self, a1, m12, m13);
        u64 r3 = Fn_71008E9B00(m12, m13, (u64)a2, (u64)a3);
        u32 v15 = At<u8>(loc8, 0x30);
        if (v15 != 0) {
            u8* v16 = At<u8*>(loc8, 0x8);
            u64 r4 = ((u64 (*)(void*))At<u64>(v16, 0))(loc8 + 0x8);
        }
        return;
    }
    Fn_71008E9DC0(self, a1, a2, a3);
}
