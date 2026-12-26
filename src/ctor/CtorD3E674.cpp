// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BED2C __asm__("g_71013BED2C");
extern f32 G_710182A050 __asm__("g_710182A050");
u64 Fn_7100D38820(u64) __asm__("Fn_7100D38820");
void Fn_7100D3ECBC(void*, void*) __asm__("Fn_7100D3ECBC");
Pair2 Fn_TListBase_I8FsWait(void*, u64, u64) __asm__("_ZN9TListBaseI8FsWaiterE5EraseENS1_8IteratorE");
void Fn_TListBase_I8FsWait_5(void*, u64) __asm__("_ZN9TListBaseI8FsWaiterE9PushFrontEPS0_");
u64 Fn_TListBase_I9FsRequ(void*) __asm__("_ZN9TListBaseI9FsRequestE8PopFrontEv");
void Fn_TList_I9FsRequ(void*) __asm__("_ZN5TListI9FsRequestED1Ev");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");
void SignalLightEvent(void*) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct ObjD3E674;

struct Arg1_D3E674 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

void Fn_7100D3E674(ObjD3E674* self, Arg1_D3E674* a1) __asm__("Fn_7100D3E674");

// 0x7100D3E674
void Fn_7100D3E674(ObjD3E674* self, Arg1_D3E674* a1) {
    alignas(8) u8 loc8[0x78];
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 0x8) = 0;
    At<u64>(loc8, 0x10) = 0;
    Fn_7100D3ECBC((u8*)a1 + 0x8, loc8);
    if (At<u64>(loc8, 0) != 0) {
        for (;;) {
            u64 r1 = Fn_TListBase_I9FsRequ(loc8);
            for (;;) {
                u64 r2 = GetSystemTick();
                u64 v1 = a1->mUnk40;
                u64 m5;
                u64 m8;
                u64 l0 = 0;
                u64 l1 = (u64)a1 + 0x40;
                u64 l2 = v1;
                u64 l3 = 0;
                u64 l4 = 0;
                for (;;) {
                    if (l2 == 0) {
                        m5 = l0;
                        m8 = l3;
                        break;
                    }
                    if ((u64)(l4 + 1) != 0) {
                        u8* v2 = At<u8*>(l2, 0x10);
                        u8* v3 = At<u8*>(r1, 0x18);
                        u64 m2;
                        u64 m0;
                        u64 m1;
                        u64 m3;
                        u64 m4;
                        if (v2 != v3) {
                            m2 = At<u64>(l2, 0x8);
                            m0 = l0;
                            m1 = l1;
                            m3 = l3;
                            m4 = l4;
                        } else {
                            Pair2 p3 = Fn_TListBase_I8FsWait((u8*)a1 + 0x40, l2, l1);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            At<u64>(l2, 0) = l3;
                            if (l3 != 0) {
                                At<u64>(l3, 0x8) = l2;
                            }
                            At<u64>(l2, 0x8) = 0;
                            m2 = r3;
                            m0 = (l0 == 0) ? l2 : l0;
                            m1 = y3;
                            m3 = l2;
                            m4 = (u64)((u64)l4 + 0x1);
                        }
                        u64 r4 = GetSystemTick();
                        f32 t2 = (f32)(s64)(r4 - r2);
                        if (!((G_710182A050 * t2) > G_71013BED2C)) {
                            l0 = m0;
                            l1 = m1;
                            l2 = m2;
                            l3 = m3;
                            l4 = m4;
                            continue;
                        }
                        m5 = m0;
                        m8 = m3;
                        break;
                    }
                    m5 = l0;
                    m8 = l3;
                    break;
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
                                m11 = At<u64>(l5, 0);
                                m10 = l6;
                            } else {
                                u64 v8 = At<u64>(l6, 0);
                                m11 = v8;
                                m10 = v8;
                            }
                            u64 v9 = At<u64>(l5, 0x8);
                            u64 m12;
                            if (m11 != 0) {
                                At<u64>(m11, 0x8) = v9;
                                m12 = At<u64>(l5, 0x8);
                            } else {
                                m12 = v9;
                            }
                            if (m12 != 0) {
                                At<u64>(m12, 0) = At<u64>(l5, 0);
                            }
                            At<u64>(l5, 0) = 0;
                            At<u64>(l5, 0x8) = 0;
                            Fn_TListBase_I8FsWait_5((u8*)a1 + 0x40, l5);
                            if (v9 == 0) {
                                break;
                            }
                            l5 = v9;
                            l6 = m10;
                        }
                    } else {
                        u64 l7 = m5;
                        u64 l8 = m8;
                        for (;;) {
                            u64 m24;
                            u64 m23;
                            if ((u8*)l8 != (u8*)l7) {
                                m24 = At<u64>(l7, 0);
                                m23 = l8;
                            } else {
                                u64 v13 = At<u64>(l8, 0);
                                m24 = v13;
                                m23 = v13;
                            }
                            u64 v14 = At<u64>(l7, 0x8);
                            u64 m25;
                            if (m24 != 0) {
                                At<u64>(m24, 0x8) = v14;
                                m25 = At<u64>(l7, 0x8);
                            } else {
                                m25 = v14;
                            }
                            if (m25 != 0) {
                                At<u64>(m25, 0) = At<u64>(l7, 0);
                            }
                            At<u64>(l7, 0) = 0;
                            At<u64>(l7, 0x8) = 0;
                            SignalLightEvent((u8*)l7 + 0x18);
                            if (v14 == 0) {
                                break;
                            }
                            l7 = v14;
                            l8 = m23;
                        }
                    }
                }
                if ((((u32)r5 >> 0) & 1) == 0) {
                    continue;
                }
                break;
            }
            if (At<u64>(loc8, 0) == 0) {
                break;
            }
        }
    }
    SignalLightEvent(self);
    Fn_TList_I9FsRequ(loc8);
}
