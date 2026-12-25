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

extern u8 G_71017BDA38[] __asm__("g_71017BDA38");
extern u8 G_71017BDAD8[] __asm__("g_71017BDAD8");
void Fn_710020C060(void*, u64) __asm__("Fn_710020C060");
void Fn_710020C1A0(void*, void*, u64, void*, void*, void*) __asm__("Fn_710020C1A0");
void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
void Fn_71002DF2CC(void*, u64, u64, u64) __asm__("Fn_71002DF2CC");
u32 Fn_71007D6F8C(void*, void*, u64) __asm__("Fn_71007D6F8C");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj7D6CC8 {
    u8 mData[1];
};

void Fn_71007D6CC8(Obj7D6CC8* self, u8* a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_71007D6CC8");

// 0x71007D6CC8
void Fn_71007D6CC8(Obj7D6CC8* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x1E0];
    At<u8>(frame, 0x16C) = 0x1;
    At<void*>(frame, 0x158) = G_71017BDAD8;
    At<void*>(frame, 0x160) = G_71017BDA38;
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    At<u8>(frame, 0x174) = 0x0;
    At<u32>(frame, 0x168) = (u32)a3;
    At<u32>(frame, 0xB0) = 0x0;
    At<u8>(frame, 0xB4) = 0x0;
    At<u32>(frame, 0xB8) = 0x0;
    At<u64>(frame, 0x140) = 0x0;
    At<u64>(frame, 0x148) = 0x0;
    At<void*>(frame, 0x150) = (frame + 0xBC);
    Fn_710020C1A0(self, a1, t0, (frame + 0x160), (frame + 0x158), (frame + 0xB0));
    At<u32>(a4, 0x0) = 0x0;
    At<u32>(a4, 0x8) = 0x0;
    At<u32>(a4, 0x90) = 0x0;
    u32 r1 = Fn_71007D6F8C(self, (u8*)a1 + 0x38, t0);
    Fn_710026E1E0(a4, (u64)(u32)r1);
    At<u32>(frame, 0x8) = 0x0;
    u64 v0 = (u64)(s32)At<u32>(frame, 0xB0);
    At<u8>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<void*>(frame, 0xA8) = (frame + 0x14);
    At<u64>(frame, 0x98) = 0x0;
    At<u64>(frame, 0xA0) = 0x0;
    u64 m29;
    if ((u32)v0 == 0) {
        m29 = 0x0;
    } else {
        u64 v1 = At<u64>(frame, 0x150);
        u64 t1 = (u64)(v1 + (v0 << 2));
        At<void*>(frame, 0x0) = (u8*)a4 + 0x8;
        u64 l0 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
            if (ent0) {
                u64 v3 = (u64)ent0;
                u64 v6 = At<u64>((void*)v3, 0x20);
                if (!(v6 == 0)) {
                    u64 v7 = (u64)(s32)At<u32>((void*)v6, 0xC8);
                    At<u32>(frame, 0x8) = 0x0;
                    At<u32>(frame, 0x10) = 0x0;
                    At<u32>(frame, 0x98) = 0x0;
                    if (!((u32)v7 == 0)) {
                        u64 v8 = At<u64>((void*)v6, 0xD0);
                        u64 t6 = (u64)(v7 << 2);
                        u64 m0;
                        u64 l1 = 0x0;
                        u64 l2 = v8;
                        u64 l3 = t6;
                        for (;;) {
                            u32 v9 = At<u32>((void*)l2, 0x0);
                            u64 t7 = (u64)((v9 == (u32)a3) ? l1 + 1 : l1);
                            u64 t8 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl1 = t7;  // warm 300
                                u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 300
                                u64 nl3 = t8;  // warm 300
                                l1 = nl1;  // warm 300
                                l2 = nl2;  // warm 300
                                l3 = nl3;  // warm 300
                                continue;  // warm 300
                            } else {
                                m0 = t7;
                                break;
                            }
                        }
                        if (m0 != 0) {
                            Fn_710026E1E0((frame + 0x8), m0);
                            u64 v10 = (u64)(s32)At<u32>((void*)v6, 0xA8);
                            if (!((u32)v10 == 0)) {
                                u64 l4 = v10;
                                u64 l5 = 0x0;
                                for (;;) {
                                    u64 v11 = At<u64>((void*)v6, 0xD0);
                                    u64 t9 = (u64)((u8*)v11) + l5;
                                    u32 v12 = At<u32>((void*)t9, 0x0);
                                    if (v12 == (u32)a3) {
                                        u64 v13 = At<u64>((void*)v6, 0xB0);
                                        u64 t10 = (u64)(v13 + l5);
                                        Fn_710026DFF8((frame + 0x8), t10);
                                    }
                                    u64 t11 = (u64)(l4 - 0x1ull);
                                    if (l4 != 0x1ull) {
                                        u64 nl4 = t11;
                                        u64 nl5 = (u64)((u64)l5 + 0x4);
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    u64 v14 = (u64)(s32)At<u32>(frame, 0x8);
                    u64 v15 = (u64)(s32)At<u32>(a4, 0x0);
                    u64 t12 = (u64)(v15 + v14);
                    Fn_710026E1E0(a4, t12);
                    u64 v16 = (u64)(s32)At<u32>(a4, 0x0);
                    u64 v17 = (u64)(s32)At<u32>(frame, 0x8);
                    u64 t13 = (u64)(v17 + v16);
                    u64 v18 = At<u64>(frame, 0xA8);
                    At<u32>(a4, 0x0) = (u32)t13;
                    Fn_710020C060(a4, t13);
                    u32 v19 = (u32)At<u8>(a4, 0x4);
                    if (v19 != 0) {
                        u64 v20 = At<u64>(a4, 0x98);
                        u64 t14 = (u64)(v20 + (v16 << 2));
                        Fn_71002DF2CC((u8*)a4 + 0x90, t14, v17, v18);
                        u64 v21 = At<u64>(a4, 0x98);
                        At<u64>(a4, 0xA0) = v21;
                    } else {
                        if (!((((u32)v16 >> 31) & 1) != 0)) {
                            if (!((u32)v17 == 0)) {
                                u32 v22 = At<u32>(a4, 0x8);
                                if (!((s32)(u32)v16 > (s32)v22)) {
                                    u64 t15 = (u64)(s32)v22;
                                    if ((u32)v16 != (u32)t15) {
                                        u64 v23 = At<u64>(frame, 0x0);
                                        u64 t16 = (u64)(v16 << 2);
                                        u64 t17 = (u64)(t16 - (t15 << 2));
                                        u64 t18 = (u64)(v23 + (t15 << 2));
                                        u64 l6 = t17;
                                        u64 l7 = t18;
                                        for (;;) {
                                            u32 v24 = At<u32>((void*)l7, 0x0);
                                            u64 t19 = (u64)((u8*)l7) + (v17 << 2);
                                            At<u32>((void*)t19, 0x0) = v24;
                                            if ((u64)((u64)l6 + 0x4) == 0) {
                                                break;
                                            } else {
                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                u64 nl7 = (u64)((u64)l7 - 0x4);
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            }
                                        }
                                    }
                                    u64 t20 = (u64)((u64)((u64)a4 + 0xC) + (v16 << 2));
                                    u64 t21 = (u64)(v17 << 2);
                                    u64 l8 = v18;
                                    u64 l9 = t20;
                                    u64 l10 = t21;
                                    for (;;) {
                                        u32 v25 = At<u32>((void*)l8, 0x0);
                                        u64 t22 = (u64)(l10 - 0x4ull);
                                        At<u32>((void*)l9, 0x0) = v25;
                                        if (l10 != 0x4ull) {
                                            u64 nl8 = (u64)((u64)l8 + 0x4);
                                            u64 nl9 = (u64)((u64)l9 + 0x4);
                                            u64 nl10 = t22;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v26 = At<u32>(a4, 0x8);
                                    u32 t23 = (u32)(v26 + (u32)v17);
                                    At<u32>(a4, 0x8) = t23;
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)((u64)l0 + 0x4) != t1) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            } else {
                break;
            }
        }
        u64 v27 = At<u64>(frame, 0xA0);
        m29 = v27;
    }
    Fn_Free(m29);
    u64 v28 = At<u64>(frame, 0x148);
    Fn_Free(v28);
}
