// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882800[] __asm__("g_7101882800");
extern u8 G_7101882B60[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 G_7101882B70[] __asm__("g_7101882B70") __attribute__((aligned(8)));
extern u8 G_7101882B80[] __asm__("g_7101882B80");
extern u8 G_7101882BA0[] __asm__("g_7101882BA0") __attribute__((aligned(8)));
extern u8 G_7101882BB0[] __asm__("g_7101882BB0") __attribute__((aligned(8)));
u64 Fn_71004E5870(void*, u64, void*) __asm__("Fn_71004E5870") NOCAPTURE;
void Fn_71006447D4(void*, void*) __asm__("Fn_71006447D4");
void Fn_7100644C58(void*, void*) __asm__("Fn_7100644C58");
void Fn_7100644DAC(u64) __asm__("Fn_7100644DAC");
void Fn_7100644F84(void*, u64) __asm__("Fn_7100644F84");
void Fn_710064A3B0() __asm__("Fn_710064A3B0");
u64 Fn_CurrentEntry() __asm__("_Z12CurrentEntryv");
f32 Fn_TableOwner_D1Ev(u64) __asm__("_ZN10TableOwnerD1Ev");

struct Obj6445A4 {
    u8 mData[1];
};

void Fn_71006445A4(Obj6445A4* self, f32 f0) __asm__("Fn_71006445A4");

// 0x71006445A4
void Fn_71006445A4(Obj6445A4* self, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)At<u32>(G_7101882B60, 0);
    if ((u32)v0 != 0) {
        u64 v1 = At<u64>(G_7101882B60, 0x8);  // cold
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x358u);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v1;  // cold
        u64 l3 = t0;  // cold
        for (;;) {  // cold
            f32 r0 = Fn_TableOwner_D1Ev(l2);  // cold
            u64 t1 = (u64)(l3 - 0x358ull);  // cold
            if (l3 == 0x358ull) {  // cold
                break;
            } else {
                f32 nl0 = r0;  // warm 1
                u64 nl1 = 0x0;  // warm 1
                u64 nl2 = (u64)((u64)l2 + 0x358);  // warm 1
                u64 nl3 = t1;  // warm 1
                l0 = nl0;  // warm 1
                l1 = nl1;  // warm 1
                l2 = nl2;  // warm 1
                l3 = nl3;  // warm 1
                continue;
            }
        }
    }
    u32 v2 = At<u32>(G_7101882BA0, 0);
    At<u32>(G_7101882B60, 0) = 0x0;
    if (v2 != 0) {
        u64 v3 = At<u64>(G_7101882BB0, 0x8);  // warm 1
        u64 v4 = (u64)(s32)At<u32>(G_7101882BB0, 0);  // warm 1
        u64 t2 = (u64)(v3 + (v4 << 3));  // warm 1
        u64 v5 = At<u64>((void*)t2, -0x8);  // warm 1
        if (v5 == 0) {  // warm 1
            Fn_7100644F84(G_7101882B60, 0x1);  // warm 1
            Fn_710064A3B0();  // warm 1
            Fn_71006447D4(G_7101882B60, G_7101882800);  // warm 1
        } else {
            Fn_7100644DAC(v5);  // warm 1
            u32 v6 = At<u32>(G_7101882B60, 0);  // warm 1
            if (!(v6 != 0)) {  // warm 1
                Fn_7100644F84(G_7101882B60, 0x1);  // warm 1
                Fn_710064A3B0();  // warm 1
                Fn_71006447D4(G_7101882B60, G_7101882800);  // warm 1
            }
        }
    } else {
        Fn_7100644F84(G_7101882B60, 0x1);
        Fn_710064A3B0();
        Fn_71006447D4(G_7101882B60, G_7101882800);
    }
    u64 r11 = Fn_CurrentEntry();
    u32 v7 = At<u32>((void*)r11, 0x10);
    u64 v8 = At<u64>((void*)r11, 0x0);
    u64 v9 = At<u64>((void*)r11, 0x8);
    At<u32>(loc8, 0x10) = v7;
    u32 v10 = At<u32>(G_7101882B80, 0x10);
    At<u64>(loc8, 0x0) = v8;
    At<u64>(loc8, 0x8) = v9;
    u64 m34;
    u64 m37;
    if (v10 != 0) {
        u32 v11 = At<u32>(G_7101882B80, 0x14);  // warm 1
        u64 v12 = At<u64>(G_7101882B70, 0x8);  // warm 1
        u32 v13 = At<u32>(G_7101882B70, 0);  // warm 1
        u32 v14 = At<u32>(G_7101882B70, 0x4);  // warm 1
        At<u32>(G_7101882B70, 0) = v10;  // warm 1
        At<u32>(G_7101882B70, 0x4) = v11;  // warm 1
        u64 v15 = At<u64>(G_7101882B80, 0x18);  // warm 1
        At<u32>(G_7101882B80, 0x10) = v13;  // warm 1
        At<u32>(G_7101882B80, 0x14) = v14;  // warm 1
        At<u64>(G_7101882B80, 0x18) = v12;  // warm 1
        At<u64>(G_7101882B70, 0x8) = v15;  // warm 1
        m34 = r11;  // warm 1
        m37 = v15;  // warm 1
    } else {
        u64 r12 = Fn_71004E5870(G_7101882B70, 0x10, (loc8 + 0x0));
        u64 v16 = At<u64>(G_7101882B70, 0x8);
        m34 = r12;
        m37 = v16;
    }
    u64 v17 = At<u64>(G_7101882B60, 0x8);
    u64 v18 = (u64)(s32)At<u32>(G_7101882B60, 0);
    u64 t3 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x358u);
    u64 t4 = (u64)((u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x358u);
    u64 l4 = m34;
    u64 l5 = 0x0;
    for (;;) {
        u64 t5 = (u64)(m37 + l5 * 0x14ull);
        u32 v19 = At<u32>((void*)t5, 0x0);
        u32 m45;
        if ((u32)v18 == 0) {
            u32 v20 = At<u32>(G_71013CB294, 0);
            u32 m38;
            if ((v19 != v20) ? v17 != t3 : 0) {
                m38 = v20;
            } else {
                u64 v21 = At<u64>(loc8, 0x0);
                u64 v22 = At<u64>(loc8, 0x8);
                u32 v23 = At<u32>(loc8, 0x10);
                At<u32>((void*)t5, 0x10) = v23;
                At<u64>((void*)t5, 0x0) = v21;
                At<u64>((void*)t5, 0x8) = v22;
                m38 = v23;
            }
            m45 = m38;
        } else {
            u32 m41;
            u64 l6 = t4;
            u64 l7 = v17;
            for (;;) {
                u32 v24 = At<u32>((void*)l7, 0x0);
                if (v24 == v19) {
                    u32 v25 = At<u32>(G_71013CB294, 0);
                    if ((v19 != v25) ? l7 != t3 : 0) {
                        m41 = v25;
                        break;
                    } else {
                        u64 v26 = At<u64>(loc8, 0x0);
                        u64 v27 = At<u64>(loc8, 0x8);
                        u32 v28 = At<u32>(loc8, 0x10);
                        At<u32>((void*)t5, 0x10) = v28;
                        At<u64>((void*)t5, 0x0) = v26;
                        At<u64>((void*)t5, 0x8) = v27;
                        m41 = v28;
                        break;
                    }
                } else {
                    u64 t6 = (u64)(l6 - 0x358ull);
                    if (l6 != 0x358ull) {
                        u64 nl6 = t6;
                        u64 nl7 = (u64)((u64)l7 + 0x358);
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        u64 v29 = At<u64>(loc8, 0x0);
                        u64 v30 = At<u64>(loc8, 0x8);
                        u32 v31 = At<u32>(loc8, 0x10);
                        At<u32>((void*)t5, 0x10) = v31;
                        At<u64>((void*)t5, 0x0) = v29;
                        At<u64>((void*)t5, 0x8) = v30;
                        m41 = v31;
                        break;
                    }
                }
            }
            m45 = m41;
        }
        if ((u64)((u64)l5 + 0x1) != 0x10ull) {
            u64 nl4 = (u64)m45;
            u64 nl5 = (u64)((u64)l5 + 0x1);
            l4 = nl4;
            l5 = nl5;
            continue;
        } else {
            break;
        }
    }
    Fn_7100644C58(G_7101882B80, G_7101882B70);
}
