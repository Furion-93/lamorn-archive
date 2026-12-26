// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8A0E10;

struct Arg1_8A0E10 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_71008A0E10(Obj8A0E10* self, Arg1_8A0E10* a1) __asm__("Fn_71008A0E10");

// 0x71008A0E10
void Fn_71008A0E10(Obj8A0E10* self, Arg1_8A0E10* a1) {
    u8* t0 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x7F5D0ull);
    u8* v3 = At<u8*>(At<u8*>(t0, 0), 0x1A0);
    if (v3 == 0) {
        return;
    }
    u8* t1 = (u8*)((u64)(a1) + 0x6F0260ull);
    u8* v4 = At<u8*>(t1, 0);
    u8* v5 = At<u8*>(v4, 0);
    u64 v6 = At<u64>(v4, 0x8);
    ADD_REF_COUNT(v6);
    u64 v7 = At<u64>(v5, 0x10);
    u64 v8 = At<u64>(v5, 0x18);
    At<u64>(v3, 0x40) = v7;
    At<u64>(v3, 0x48) = v8;
    u32 v9 = At<u32>(v5, 0x3E80);
    u64 v10 = (u64)(s32)At<u32>(v5, 0x3E84);
    u64 m25;
    if ((v9 | (u32)v10) == 0) {
        u64 v11 = At<u64>(v3, 0x58);  // cold
        At<u32>(v3, 0x50) = 0;  // cold
        Free(v11);  // cold
        At<u64>(v3, 0x50) = 0;  // cold
        At<u64>(v3, 0x58) = 0;  // cold
        m25 = 0;  // cold
    } else {
        u64 m4;
        if ((u32)v10 == 0) {
            m4 = 0;  // cold
        } else {
            u64 r1 = AllocArrayTagged(v10 << 4, kAllocTag, 0);
            m4 = r1;
        }
        if (v9 == 0) {
            u64 v12 = At<u64>(v3, 0x58);  // cold
            At<u32>(v3, 0x50) = 0;  // cold
            Free(v12);  // cold
            At<u64>(v3, 0x50) = 0;  // cold
            At<u64>(v3, 0x58) = 0;  // cold
        } else {
            u64 v13 = At<u64>(v5, 0x3E88);  // warm 1
            u64 t8 = (u64)(s32)v9;  // warm 1
            u64 l0 = t8;  // warm 1
            u64 l1 = 0;  // warm 1
            for (;;) {  // warm 1
                u8* t9 = (u8*)(v13 + l1);
                u8* t10 = (u8*)(m4 + l1);
                u64 t11 = l0 - 1;
                u64 v14 = At<u64>(t9, 0);
                u64 v15 = At<u64>(t9, 0x8);
                At<u64>(t10, 0) = v14;
                At<u64>(t10, 0x8) = v15;
                if (l0 == 1) {
                    break;
                }
                l0 = t11;
                l1 = (u64)l1 + 0x10;
            }
            u32 v16 = At<u32>(v3, 0x54);  // warm 1
            u64 t12 = t8 << 4;  // warm 1
            At<u32>(v3, 0x50) = 0;  // warm 1
            u64 m16;  // warm 1
            if (v16 >= v9) {  // warm 1
                m16 = At<u64>(v3, 0x58);  // cold
            } else {  // warm 1
                u64 r3 = AllocArrayTagged(t12, kAllocTag, 0);
                u64 v18 = At<u64>(v3, 0x58);
                u64 v19 = (u64)(s32)At<u32>(v3, 0x50);
                u64 m12;
                u8* e3 = (u8*)((u64)((u8*)v18 + (v19 << 4)));
                if ((u8*)v18 != e3) {
                    u8* l2 = (u8*)(v18);  // cold
                    u64 l4 = r3;  // cold
                    for (;;) {  // cold
                        u64 v20 = At<u64>(l2, 0);  // cold
                        u64 v21 = At<u64>(l2, 0x8);  // cold
                        At<u64>(l4, 0) = v20;  // cold
                        At<u64>(l4, 0x8) = v21;  // cold
                        u8* nl2 = l2 + 0x10;
                        if (nl2 == e3) {  // cold
                            break;
                        }
                        l2 = nl2;  // cold
                        l4 = (u64)l4 + 0x10;  // cold
                    }
                    m12 = At<u64>(v3, 0x58);  // cold
                } else {
                    m12 = v18;
                }
                Free(m12);
                At<u64>(v3, 0x58) = r3;
                At<u32>(v3, 0x54) = v9;
                m16 = r3;
            }
            u64 l5 = 0;  // warm 1
            for (;;) {  // warm 1
                u8* t15 = (u8*)(m4 + l5);
                u8* t16 = (u8*)(m16 + l5);
                u64 v23 = At<u64>(t15, 0);
                u64 v24 = At<u64>(t15, 0x8);
                At<u64>(t16, 0) = v23;
                At<u64>(t16, 0x8) = v24;
                if (t12 != (u64)((u64)l5 + 0x10)) {
                    l5 = (u64)((u64)l5 + 0x10);
                    continue;
                }
                break;
            }
            At<u32>(v3, 0x50) = v9;  // warm 1
        }
        m25 = m4;
    }
    if (m25 != 0) {
        HeapFree((void*)m25);  // cold
    }
    if ((s32)DROP_REF_COUNT(v6) <= 0) {
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
        return;  // cold
    }
}
