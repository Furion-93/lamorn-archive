// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100654BB4(void*, u64) __asm__("Fn_7100654BB4");
u64 Fn_7100987E04(void*, u64, u64, u64) __asm__("Fn_7100987E04");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 ReserveHeapPodElems654C1C(void*, u64) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj987BA0;

u64 Fn_7100987BA0(Obj987BA0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100987BA0");

// 0x7100987BA0
u64 Fn_7100987BA0(Obj987BA0* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 m79;
    if ((u32)a1 == 0) {
        m79 = (u64)self;
    } else {
        u64 t0 = (u64)(s32)(u32)a1;
        u64 m69;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a2;
        u64 l3 = (u64)self;
        u64 l4 = t0;
        for (;;) {
            u64 v0 = At<u64>(l3, 0);
            u64 v1 = At<u64>(l3, 0x8);
            At<u64>(l2, 0) = v0;
            At<u64>(l2, 0x8) = v1;
            At<u64>(l2, 0x10) = At<u64>(l3, 0x10);
            u64 v3 = At<u64>(l3, 0x18);
            At<u64>(l2, 0x18) = v3;
            At<u64>(l2, 0x20) = At<u64>(l3, 0x20);
            if (v3 != 0) {
                ADD_REF_COUNT(v3);
            }
            RawMemcpy((u8*)l2 + 0x28, (u8*)l3 + 0x28, 0x68);
            u32 v5 = At<u32>(l3, 0x90);
            At<u32>(l2, 0x90) = v5;
            u64 v6 = (u64)(s32)At<u32>(l3, 0x94);
            At<u64>(l2, 0x98) = 0;
            At<u32>(l2, 0x94) = (u32)v6;
            u32 t5 = At<u32>(l3, 0x90) | At<u32>(l3, 0x94);
            u64 m19;
            if (t5 == 0) {
                m19 = v6;
            } else {
                u64 m8;
                u32 m10;
                if ((u32)v6 == 0) {
                    m8 = 0;
                    m10 = v5;
                } else {
                    u64 r1 = AllocTagged(v6, 2, 1, 8, kAllocTag, G_710139F555);
                    u32 v9 = At<u32>(l2, 0x90);
                    m8 = r1;
                    m10 = v9;
                }
                At<u64>(l2, 0x98) = m8;
                u64 m13;
                if (m10 == 0) {
                    m13 = m8;
                } else {
                    u64 v10 = At<u64>(l3, 0x98);
                    u64 t6 = (u64)(s32)m10;
                    u64 l5 = m8;
                    u64 l6 = t6;
                    u64 l7 = v10;
                    for (;;) {
                        u64 t7 = l6 - 1;
                        At<u8>(l5, 0) = (u8)At<u8>(l7, 0);
                        if (l6 == 1) {
                            break;
                        }
                        l5 = (u64)l5 + 0x1;
                        l6 = t7;
                        l7 = (u64)l7 + 0x1;
                    }
                    m13 = (u64)l5 + 0x1;
                }
                m19 = m13;
            }
            u64 v12 = At<u64>(l3, 0xA0);
            u64 v13 = At<u64>(l3, 0xA8);
            At<u32>(l2, 0xB0) = 0;
            At<u8>(l2, 0xB4) = 0;
            At<u32>(l2, 0xB8) = 0;
            At<u64>(l2, 0x240) = 0;
            At<u64>(l2, 0x248) = 0;
            At<u64>(l2, 0xA0) = v12;
            At<u64>(l2, 0xA8) = v13;
            At<void*>(l2, 0x250) = (u8*)l2 + 0xBC;
            u64 v14 = (u64)(s32)At<u32>(l3, 0xB0);
            u64 v15 = At<u64>(l3, 0x250);
            At<u32>(l2, 0xB0) = (u32)v14;
            u64 m62;
            if ((u32)v14 >= 0x19u) {
                At<u8>(l2, 0xB4) = 1;
                u64 r2 = ReserveHeapPodElems654C1C((u8*)l2 + 0x240, v14);
                u64 v16 = (u64)(s32)At<u32>(l2, 0xB8);
                u64 m33;
                if ((u32)v16 == 0) {
                    m33 = r2;
                } else {
                    At<u64>(frame, 0x8) = v16 << 4;
                    u64 m26;
                    u64 l8 = 0;
                    for (;;) {
                        u64 r3 = Fn_7100654BB4((u8*)l2 + 0x240, (l2 + l8) + 0xBCull);
                        if (At<u64>(frame, 0x8) != (u64)((u8*)l8 + 0x10)) {
                            l8 = (u64)l8 + 0x10;
                            continue;
                        }
                        m26 = r3;
                        break;
                    }
                    m33 = m26;
                }
                u64 v18 = At<u64>(l2, 0x248);
                At<u64>(l2, 0x250) = v18;
                u32 v19 = At<u8>(l2, 0xB4);
                u64 m50;
                if (v19 == 0) {
                    u32 v20 = At<u32>(l2, 0xB8);
                    if (!(((v20 >> 31) & 1) != 0)) {
                        if (v20 != 0) {
                            u64 t12 = (u64)v20 << 4;
                            u64 t13 = (u64)(l2 + ((u64)v20 << 4));
                            u64 t14 = (u64)((v14 << 4) + ((u64)v20 << 4));
                            u64 t15 = l2 + t14;
                            u64 l9 = 0;
                            for (;;) {
                                u8* t16 = (u8*)(t13 + l9);
                                u8* t17 = (u8*)(t15 + l9);
                                u64 v21 = At<u64>(t16, 0xAC);
                                At<u64>(t17, 0xB4) = At<u64>(t16, 0xB4);
                                At<u64>(t17, 0xAC) = v21;
                                if ((u64)(t12 + (u64)((u8*)l9 - 0x10)) == 0) {
                                    break;
                                }
                                l9 = (u64)l9 - 0x10;
                            }
                        }
                        u64 t18 = v14 << 4;
                        u64 l10 = 0;
                        for (;;) {
                            u8* t19 = (u8*)(v15 + l10);
                            u8* t20 = (u8*)(l2 + l10);
                            u64 v23 = At<u64>(t19, 0);
                            At<u64>(t20, 0xC4) = At<u64>(t19, 0x8);
                            At<u64>(t20, 0xBC) = v23;
                            if (t18 != (u64)((u8*)l10 + 0x10)) {
                                l10 = (u64)l10 + 0x10;
                                continue;
                            }
                            break;
                        }
                        At<u32>(l2, 0xB8) = At<u32>(l2, 0xB8) + (u32)v14;
                    }
                    m50 = m33;
                } else {
                    u64 r4 = Fn_7100987E04((u8*)l2 + 0x240, v18, v14, v15);
                    At<u64>(l2, 0x250) = At<u64>(l2, 0x248);
                    m50 = r4;
                }
                m62 = m50;
            } else {
                if ((u32)v14 != 0) {
                    u64 t22 = v14 << 4;
                    u64 l11 = 0;
                    for (;;) {
                        u8* t23 = (u8*)(v15 + l11);
                        u8* t24 = (u8*)(l2 + l11);
                        u64 v27 = At<u64>(t23, 0);
                        At<u64>(t24, 0xC4) = At<u64>(t23, 0x8);
                        At<u64>(t24, 0xBC) = v27;
                        if (t22 != (u64)((u8*)l11 + 0x10)) {
                            l11 = (u64)l11 + 0x10;
                            continue;
                        }
                        break;
                    }
                    At<u32>(l2, 0xB8) = At<u32>(l2, 0xB8) + (u32)v14;
                }
                m62 = m19;
            }
            u64 t26 = l4 - 1;
            if (l4 == 1) {
                m69 = m62;
                break;
            }
            l1 = m62;
            l2 = (u64)l2 + 0x258;
            l3 = (u64)l3 + 0x258;
            l4 = t26;
        }
        m79 = m69;
    }
    return m79;
}
