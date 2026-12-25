// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A6694C(u64, void*) __asm__("Fn_7100A6694C");

struct ObjA667E4 {
    u8 mData[1];
};

void InitA667E4(ObjA667E4* self, u8* a1, u64 a2, u64 a3, u8* a4);

// 0x7100A667E4
void InitA667E4(ObjA667E4* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    f32 v0 = At<f32>(a4, 0xC);
    if (!(!(v0 > 0.0f))) {
        u64 t0 = (u64)(a1) + 0x6F0178ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x60);
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>((void*)v1, 0x68);
            u64 t1 = (u64)(v3 + (v2 << 4));
            u64 t2 = (u64)(v2 << 4);
            u64 l0 = v3;
            u64 l1 = t2;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);  // warm
                if (v4 == 0) {  // warm
                    u64 t3 = (u64)(l1 - 0x10ull);  // warm
                    if (l1 != 0x10ull) {  // warm
                        u64 nl0 = (u64)((u64)l0 + 0x10);  // warm
                        u64 nl1 = t3;  // warm
                        l0 = nl0;  // warm
                        l1 = nl1;  // warm
                        continue;  // warm
                    } else {
                        break;  // warm
                    }
                } else {
                    u64 v5 = At<u64>((void*)v4, 0x10);  // warm
                    if (v5 != 0) {  // warm
                        u64 l4 = l0;  // warm
                        u64 l5 = (u64)((u64)v4 + 0x10);  // warm
                        u64 l6 = v5;  // warm
                        for (;;) {  // warm
                            u64 t4 = (u64)((l6 != 0x0ull) ? (u64)((u64)l6 + 0x40) : l5);  // warm
                            u64 v6 = At<u64>((void*)t4, 0x0);  // warm
                            u32 m7;  // warm
                            u64 m4;  // warm
                            u64 m5;  // warm
                            u64 m6;  // warm
                            if (v6 == 0) {  // warm
                                u32 m3;  // warm
                                u64 m0;  // warm
                                u64 m1;  // warm
                                u64 m2;  // warm
                                u64 l7 = l4;  // warm
                                for (;;) {  // warm
                                    if ((u64)((u64)l7 + 0x10) == t1) {  // warm
                                        m3 = 0x1;  // warm
                                        m0 = t1;  // warm
                                        m1 = l5;  // warm
                                        m2 = 0x0;  // warm
                                        break;  // warm
                                    } else {
                                        u64 v7 = At<u64>((void*)l7, 0x10);  // warm
                                        if (v7 == 0) {  // warm
                                            l7 = (u64)((u64)l7 + 0x10);  // warm
                                            continue;  // warm
                                        } else {
                                            u64 v8 = At<u64>((void*)v7, 0x10);  // warm
                                            if (v8 == 0) {  // warm
                                                l7 = (u64)((u64)l7 + 0x10);  // warm
                                                continue;  // warm
                                            } else {
                                                m3 = 0x0;  // warm  // cold
                                                m0 = (u64)((u64)l7 + 0x10);  // warm  // cold
                                                m1 = (u64)((u64)v7 + 0x10);  // warm  // cold
                                                m2 = v8;  // warm  // cold
                                                break;  // warm  // cold
                                            }
                                        }
                                    }
                                }
                                m7 = m3;  // warm
                                m4 = m0;  // warm
                                m5 = m1;  // warm
                                m6 = m2;  // warm
                            } else {
                                m7 = 0x0;  // warm
                                m4 = l4;  // warm
                                m5 = l5;  // warm
                                m6 = v6;  // warm
                            }
                            u32 v9 = At<u32>((void*)l6, 0x18);  // warm
                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
                            if (ent0) {
                                u64 v10 = (u64)ent0;
                                u64 v13 = At<u64>((void*)v10, 0x20);  // warm
                                if (!(v13 == 0)) {
                                    u32 v14 = (u32)At<u8>((void*)v13, 0x1C);  // warm
                                    u32 t9 = (u32)(v14 & 0xF8u);  // warm
                                    if (!(t9 != 0xD8u)) {
                                        u64 r0 = Fn_7100A6694C(v13, a1);  // warm
                                        if (!(r0 == 0)) {  // warm
                                            u64 v15 = At<u64>((void*)r0, 0x30);  // warm
                                            u32 v16 = (u32)At<u8>((void*)v15, 0x6D);  // warm
                                            if (v16 != 0) {  // warm
                                                At<u8>((void*)r0, 0x1A0) = 0x1;  // warm  // warm 300
                                            } else {
                                                At<u16>((void*)r0, 0x19E) = 0x101;  // warm
                                            }
                                        }
                                    }
                                }
                            }
                            if (m7 == 0) {  // warm
                                u64 nl4 = m4;  // warm
                                u64 nl5 = m5;  // warm
                                u64 nl6 = m6;  // warm
                                l4 = nl4;  // warm
                                l5 = nl5;  // warm
                                l6 = nl6;  // warm
                                continue;  // warm
                            } else {
                                break;  // warm
                            }
                        }
                        break;  // warm
                    } else {
                        u64 t10 = (u64)(l1 - 0x10ull);  // warm
                        if (l1 != 0x10ull) {  // warm
                            u64 nl0 = (u64)((u64)l0 + 0x10);  // warm
                            u64 nl1 = t10;  // warm
                            l0 = nl0;  // warm
                            l1 = nl1;  // warm
                            continue;  // warm
                        } else {
                            break;  // warm
                        }
                    }
                }
            }
        }
    }
}
