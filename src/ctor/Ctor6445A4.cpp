// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882800[] __asm__("g_7101882800");
extern u8 gEntryCount[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 gElemCount[] __asm__("g_7101882B70") __attribute__((aligned(8)));
extern u8 G_7101882B80[] __asm__("g_7101882B80");
extern u8 G_7101882BA0[] __asm__("g_7101882BA0") __attribute__((aligned(8)));
extern u8 G_7101882BB0[] __asm__("g_7101882BB0") __attribute__((aligned(8)));
u64 Fn_71004E5870(void*, u64, void*) __asm__("Fn_71004E5870") NOCAPTURE;
void Fn_71006447D4(void*, void*) __asm__("Fn_71006447D4");
void Fn_7100644C58(void*, void*) __asm__("Fn_7100644C58");
void Fn_7100644DAC(u64) __asm__("Fn_7100644DAC");
void Fn_7100644F84(void*, u64) __asm__("Fn_7100644F84");
void Fn_710064A3B0() __asm__("Fn_710064A3B0");
u64 CurrentEntry() __asm__("_Z12CurrentEntryv");
f32 DestroyTableOwner(u64) __asm__("_ZN10TableOwnerD1Ev");

struct Obj6445A4;

void Fn_71006445A4(Obj6445A4* self, f32 f0) __asm__("Fn_71006445A4");

// 0x71006445A4
void Fn_71006445A4(Obj6445A4* self, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)At<u32>(gEntryCount, 0);
    if ((u32)v0 != 0) {
        u64 v1 = At<u64>(gEntryCount, 0x8);  // cold
        u64 t0 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x358u;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = v1;  // cold
        u64 l3 = t0;  // cold
        for (;;) {  // cold
            f32 r0 = DestroyTableOwner(l2);  // cold
            u64 t1 = l3 - 0x358ull;  // cold
            if (l3 == 0x358ull) {  // cold
                break;
            }
            l0 = r0;  // warm 1
            l1 = 0;  // warm 1
            l2 = (u64)l2 + 0x358;  // warm 1
            l3 = t1;  // warm 1
        }
    }
    u32 v2 = At<u32>(G_7101882BA0, 0);
    At<u32>(gEntryCount, 0) = 0;
    if (v2 != 0) {
        u64 v3 = At<u64>(G_7101882BB0, 0x8);  // warm 1
        u64 v4 = (u64)(s32)At<u32>(G_7101882BB0, 0);  // warm 1
        u8* t2 = (u8*)((u64)(v3 + (v4 << 3)));  // warm 1
        u64 v5 = At<u64>(t2, -8);  // warm 1
        if (v5 == 0) {  // warm 1
            Fn_7100644F84(gEntryCount, 1);  // warm 1
            Fn_710064A3B0();  // warm 1
            Fn_71006447D4(gEntryCount, G_7101882800);  // warm 1
        } else {
            Fn_7100644DAC(v5);  // warm 1
            if (At<u32>(gEntryCount, 0) == 0) {  // warm 1
                Fn_7100644F84(gEntryCount, 1);  // warm 1
                Fn_710064A3B0();  // warm 1
                Fn_71006447D4(gEntryCount, G_7101882800);  // warm 1
            }
        }
    } else {
        Fn_7100644F84(gEntryCount, 1);
        Fn_710064A3B0();
        Fn_71006447D4(gEntryCount, G_7101882800);
    }
    u64 r11 = CurrentEntry();
    u64 v8 = At<u64>(r11, 0);
    u64 v9 = At<u64>(r11, 0x8);
    At<u32>(loc8, 0x10) = At<u32>(r11, 0x10);
    u32 v10 = At<u32>(G_7101882B80, 0x10);
    At<u64>(loc8, 0) = v8;
    At<u64>(loc8, 0x8) = v9;
    u64 m34;
    u64 m37;
    if (v10 != 0) {
        u32 v11 = At<u32>(G_7101882B80, 0x14);  // warm 1
        u64 v12 = At<u64>(gElemCount, 0x8);  // warm 1
        u32 v13 = At<u32>(gElemCount, 0);  // warm 1
        u32 v14 = At<u32>(gElemCount, 0x4);  // warm 1
        At<u32>(gElemCount, 0) = v10;  // warm 1
        At<u32>(gElemCount, 0x4) = v11;  // warm 1
        u64 v15 = At<u64>(G_7101882B80, 0x18);  // warm 1
        At<u32>(G_7101882B80, 0x10) = v13;  // warm 1
        At<u32>(G_7101882B80, 0x14) = v14;  // warm 1
        At<u64>(G_7101882B80, 0x18) = v12;  // warm 1
        At<u64>(gElemCount, 0x8) = v15;  // warm 1
        m34 = r11;  // warm 1
        m37 = v15;  // warm 1
    } else {
        u64 r12 = Fn_71004E5870(gElemCount, 0x10, loc8);
        u64 v16 = At<u64>(gElemCount, 0x8);
        m34 = r12;
        m37 = v16;
    }
    u64 v17 = At<u64>(gEntryCount, 0x8);
    u64 v18 = (u64)(s32)At<u32>(gEntryCount, 0);
    u64 t3 = v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x358u;
    u64 t4 = (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x358u;
    u64 l4 = m34;
    u64 l5 = 0;
    for (;;) {
        u8* t5 = (u8*)(m37 + l5 * 0x14ull);
        u32 v19 = At<u32>(t5, 0);
        u32 m45;
        if ((u32)v18 == 0) {
            u32 v20 = At<u32>(kNoRef, 0);
            u32 m38;
            if (v19 != v20 && v17 != t3) {
                m38 = v20;
            } else {
                u64 v21 = At<u64>(loc8, 0);
                u64 v22 = At<u64>(loc8, 0x8);
                u32 v23 = At<u32>(loc8, 0x10);
                At<u32>(t5, 0x10) = v23;
                At<u64>(t5, 0) = v21;
                At<u64>(t5, 0x8) = v22;
                m38 = v23;
            }
            m45 = m38;
        } else {
            u32 m41;
            u64 l6 = t4;
            u64 l7 = v17;
            for (;;) {
                if (At<u32>(l7, 0) == v19) {
                    u32 v25 = At<u32>(kNoRef, 0);
                    if (v19 != v25 && l7 != t3) {
                        m41 = v25;
                        break;
                    }
                    u64 v26 = At<u64>(loc8, 0);
                    u64 v27 = At<u64>(loc8, 0x8);
                    u32 v28 = At<u32>(loc8, 0x10);
                    At<u32>(t5, 0x10) = v28;
                    At<u64>(t5, 0) = v26;
                    At<u64>(t5, 0x8) = v27;
                    m41 = v28;
                    break;
                }
                u64 t6 = l6 - 0x358ull;
                if (l6 == 0x358ull) {
                    u64 v29 = At<u64>(loc8, 0);
                    u64 v30 = At<u64>(loc8, 0x8);
                    u32 v31 = At<u32>(loc8, 0x10);
                    At<u32>(t5, 0x10) = v31;
                    At<u64>(t5, 0) = v29;
                    At<u64>(t5, 0x8) = v30;
                    m41 = v31;
                    break;
                }
                l6 = t6;
                l7 = (u64)l7 + 0x358;
            }
            m45 = m41;
        }
        if ((u64)l5 + 0x1 != 0x10ull) {
            l4 = (u64)m45;
            l5 = (u64)l5 + 0x1;
            continue;
        }
        break;
    }
    Fn_7100644C58(G_7101882B80, gElemCount);
}
