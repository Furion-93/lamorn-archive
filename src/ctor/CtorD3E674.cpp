// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BED2C __asm__("g_71013BED2C");
extern f32 G_710182A050 __asm__("g_710182A050");
u64 Fn_7100D38820(u64) __asm__("Fn_7100D38820");
void Fn_7100D3ECBC(void*, void*) __asm__("Fn_7100D3ECBC");
Pair2 Fn_TListBase_I8FsWait(void*, u64, u64) __asm__("_ZN9TListBaseI8FsWaiterE5EraseENS1_8IteratorE");
void Fn_TListBase_I8FsWait_5(void*, u64) __asm__("_ZN9TListBaseI8FsWaiterE9PushFrontEPS0_");
u64 Fn_TListBase_I9FsRequ(void*) __asm__("_ZN9TListBaseI9FsRequestE8PopFrontEv");
void Fn_TList_I9FsRequ(void*) __asm__("_ZN5TListI9FsRequestED1Ev");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");
void Fn_nn_os_6(void*) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct ObjD3E674 {
    u8 mData[1];
};

void Fn_7100D3E674(ObjD3E674* self, u8* a1) __asm__("Fn_7100D3E674");

// 0x7100D3E674
void Fn_7100D3E674(ObjD3E674* self, u8* a1) {
    alignas(8) u8 loc8[0x78];
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    Fn_7100D3ECBC((u8*)a1 + 0x8, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    if (!(v0 == 0)) {
        for (;;) {
            u64 r1 = Fn_TListBase_I9FsRequ((loc8 + 0x0));
            for (;;) {
                u64 r2 = Fn_nn_os();
                u64 v1 = At<u64>(a1, 0x40);
                u64 m5;
                u64 m8;
                u64 l0 = 0x0;
                u64 l1 = (u64)((u64)a1 + 0x40);
                u64 l2 = v1;
                u64 l3 = 0x0;
                u64 l4 = 0x0;
                for (;;) {
                    if (l2 == 0) {
                        m5 = l0;
                        m8 = l3;
                        break;
                    } else {
                        if ((u64)(l4 + 0x1ull) != 0) {
                            u64 v2 = At<u64>((void*)l2, 0x10);
                            u64 v3 = At<u64>((void*)r1, 0x18);
                            u64 m2;
                            u64 m0;
                            u64 m1;
                            u64 m3;
                            u64 m4;
                            if ((u8*)v2 != (u8*)v3) {
                                u64 v4 = At<u64>((void*)l2, 0x8);
                                m2 = v4;
                                m0 = l0;
                                m1 = l1;
                                m3 = l3;
                                m4 = l4;
                            } else {
                                Pair2 p3 = Fn_TListBase_I8FsWait((u8*)a1 + 0x40, l2, l1);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                At<u64>((void*)l2, 0x0) = l3;
                                if (l3 != 0) {
                                    At<u64>((void*)l3, 0x8) = l2;
                                }
                                At<u64>((void*)l2, 0x8) = 0x0;
                                u64 t0 = (u64)((l0 == 0x0ull) ? l2 : l0);
                                m2 = r3;
                                m0 = t0;
                                m1 = y3;
                                m3 = l2;
                                m4 = (u64)((u64)l4 + 0x1);
                            }
                            u64 r4 = Fn_nn_os();
                            u64 t1 = (u64)(r4 - r2);
                            f32 t2 = (f32)(s64)t1;
                            f32 v5 = G_710182A050;
                            f32 t3 = v5 * t2;
                            f32 v6 = G_71013BED2C;
                            if (!(t3 > v6)) {
                                u64 nl0 = m0;
                                u64 nl1 = m1;
                                u64 nl2 = m2;
                                u64 nl3 = m3;
                                u64 nl4 = m4;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m5 = m0;
                                m8 = m3;
                                break;
                            }
                        } else {
                            m5 = l0;
                            m8 = l3;
                            break;
                        }
                    }
                }
                u64 r5 = Fn_7100D38820(r1);
                if (m5 != 0) {
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        u64 l5 = m5;
                        u64 l6 = m8;
                        for (;;) {
                            u64 m11;
                            u64 m10;
                            if ((u8*)l5 != (u8*)l6) {
                                u64 v7 = At<u64>((void*)l5, 0x0);
                                m11 = v7;
                                m10 = l6;
                            } else {
                                u64 v8 = At<u64>((void*)l6, 0x0);
                                m11 = v8;
                                m10 = v8;
                            }
                            u64 v9 = At<u64>((void*)l5, 0x8);
                            u64 m12;
                            if (m11 != 0) {
                                At<u64>((void*)m11, 0x8) = v9;
                                u64 v10 = At<u64>((void*)l5, 0x8);
                                m12 = v10;
                            } else {
                                m12 = v9;
                            }
                            if (m12 != 0) {
                                u64 v11 = At<u64>((void*)l5, 0x0);
                                At<u64>((void*)m12, 0x0) = v11;
                            }
                            At<u64>((void*)l5, 0x0) = 0x0;
                            At<u64>((void*)l5, 0x8) = 0x0;
                            Fn_TListBase_I8FsWait_5((u8*)a1 + 0x40, l5);
                            if (v9 == 0) {
                                break;
                            } else {
                                u64 nl5 = v9;
                                u64 nl6 = m10;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                    } else {
                        u64 l7 = m5;
                        u64 l8 = m8;
                        for (;;) {
                            u64 m24;
                            u64 m23;
                            if ((u8*)l8 != (u8*)l7) {
                                u64 v12 = At<u64>((void*)l7, 0x0);
                                m24 = v12;
                                m23 = l8;
                            } else {
                                u64 v13 = At<u64>((void*)l8, 0x0);
                                m24 = v13;
                                m23 = v13;
                            }
                            u64 v14 = At<u64>((void*)l7, 0x8);
                            u64 m25;
                            if (m24 != 0) {
                                At<u64>((void*)m24, 0x8) = v14;
                                u64 v15 = At<u64>((void*)l7, 0x8);
                                m25 = v15;
                            } else {
                                m25 = v14;
                            }
                            if (m25 != 0) {
                                u64 v16 = At<u64>((void*)l7, 0x0);
                                At<u64>((void*)m25, 0x0) = v16;
                            }
                            At<u64>((void*)l7, 0x0) = 0x0;
                            At<u64>((void*)l7, 0x8) = 0x0;
                            Fn_nn_os_6((u8*)l7 + 0x18);
                            if (v14 == 0) {
                                break;
                            } else {
                                u64 nl7 = v14;
                                u64 nl8 = m23;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                }
                if ((((u32)r5 >> 0) & 1) == 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v17 = At<u64>(loc8, 0x0);
            if (v17 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    Fn_nn_os_6(self);
    Fn_TList_I9FsRequ((loc8 + 0x0));
}
