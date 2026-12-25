// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");

struct Obj3C2818 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71003C2818(Obj3C2818* self, u64 a1) __asm__("Fn_71003C2818");

// 0x71003C2818
u32 Fn_71003C2818(Obj3C2818* self, u64 a1) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk20;
    At<u8>(loc8, 0x4) = 0x0;
    At<u32>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x90) = 0x0;
    At<u64>(loc8, 0x98) = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0xC8);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    At<u32>(loc8, 0x8) = 0x0;
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>((void*)v0, 0xD0);
        u64 t0 = (u64)(v1 << 2);
        u64 m0;
        u64 l0 = 0x0;
        u8* l1 = (u8*)(v2);
        u8* e2 = (u8*)((u64)(l1 + (t0)));
        for (;;) {
            u32 v3 = At<u32>(l1, 0x0);
            u64 t1 = (u64)((v3 == 0x1383F6D6u) ? l0 + 1 : l0);
            u8* nl1 = l1 + 0x4;
            if (nl1 != e2) {
                u64 nl0 = t1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t1;
                break;
            }
        }
        if (m0 != 0) {
            Fn_710026E1E0((loc8 + 0x0), m0);  // warm
            u64 v4 = (u64)(s32)At<u32>((void*)v0, 0xA8);  // warm
            if (!((u32)v4 == 0)) {  // warm
                u64 l3 = v4;  // warm
                u64 l4 = 0x0;  // warm
                for (;;) {  // warm
                    u64 v5 = At<u64>((void*)v0, 0xD0);  // warm 10
                    u64 t3 = (u64)((u8*)v5) + l4;  // warm 10
                    u32 v6 = At<u32>((void*)t3, 0x0);  // warm 10
                    if (v6 == 0x1383F6D6u) {  // warm 10
                        u64 v7 = At<u64>((void*)v0, 0xB0);  // warm 10
                        u64 t4 = (u64)(v7 + l4);  // warm 10
                        Fn_710026DFF8((loc8 + 0x0), t4);  // warm 10
                    }
                    u64 t5 = (u64)(l3 - 0x1ull);  // warm 10
                    if (l3 != 0x1ull) {  // warm 10
                        u64 nl3 = t5;  // warm 10
                        u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 10
                        l3 = nl3;  // warm 10
                        l4 = nl4;  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
            }
        }
    }
    u64 v8 = (u64)(s32)At<u32>(loc8, 0x0);
    u32 m9;
    if ((u32)v8 == 0) {
        m9 = 0x0;  // cold
    } else {
        u64 v9 = At<u64>(loc8, 0xA0);
        u64 t6 = (u64)(v8 << 2);
        u32 m6;
        u64 l5 = v9;
        u64 l6 = t6;
        for (;;) {
            u32 v10 = At<u32>((void*)l5, 0x0);
            if ((u32)(v10 + 0x1u) == 0) {
                u64 t7 = (u64)(l6 - 0x4ull);  // cold
                if (l6 != 0x4ull) {  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                    u64 nl6 = t7;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                } else {
                    m6 = 0x0;  // cold
                    break;
                }
            } else {
                u64 t8 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v11 = At<u64>((void*)t10, 0x0);
                if (v11 == 0) {
                    u64 t11 = (u64)(l6 - 0x4ull);  // cold
                    if (l6 != 0x4ull) {  // cold
                        u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                        u64 nl6 = t11;  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        continue;
                    } else {
                        m6 = 0x0;  // cold
                        break;
                    }
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    if (v12 != v10) {
                        u64 t12 = (u64)(l6 - 0x4ull);  // cold
                        if (l6 != 0x4ull) {  // cold
                            u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                            u64 nl6 = t12;  // cold
                            l5 = nl5;  // cold
                            l6 = nl6;  // cold
                            continue;
                        } else {
                            m6 = 0x0;  // cold
                            break;
                        }
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                        u32 t13 = (u32)(v13 & 0xFEu);
                        if (t13 != 0xDAu) {
                            u64 t14 = (u64)(l6 - 0x4ull);  // cold
                            if (l6 != 0x4ull) {  // cold
                                u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                                u64 nl6 = t14;  // cold
                                l5 = nl5;  // cold
                                l6 = nl6;  // cold
                                continue;
                            } else {
                                m6 = 0x0;  // cold
                                break;
                            }
                        } else {
                            m6 = 0x1;
                            break;
                        }
                    }
                }
            }
        }
        m9 = m6;
    }
    u64 v14 = At<u64>(loc8, 0x98);
    if (v14 != 0) {
        HeapFree((void*)v14);  // cold
    }
    return m9;
}
