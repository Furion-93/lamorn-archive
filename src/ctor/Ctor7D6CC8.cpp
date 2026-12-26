// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71017BDA38[] __asm__("g_71017BDA38");
extern u8 G_71017BDAD8[] __asm__("g_71017BDAD8");
void Fn_710020C060(void*, u64) __asm__("Fn_710020C060");
void Fn_710020C1A0(void*, void*, u64, void*, void*, void*) __asm__("Fn_710020C1A0");
void AddHandle(void*, u64) __asm__("Fn_710026DFF8");
void ReserveHandles(void*, u64) __asm__("Fn_710026E1E0");
void InsertHandles(void*, u64, u64, u64) __asm__("Fn_71002DF2CC");
u32 CountVisibleReceivers(void*, void*, u64) __asm__("Fn_71007D6F8C");
void Free(u64) __asm__("_Z4FreePv");

struct Obj7D6CC8;

struct Arg4_7D6CC8 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x84];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Fn_71007D6CC8(Obj7D6CC8* self, u8* a1, u64 a2, u64 a3, Arg4_7D6CC8* a4) __asm__("Fn_71007D6CC8");

// 0x71007D6CC8
void Fn_71007D6CC8(Obj7D6CC8* self, u8* a1, u64 a2, u64 a3, Arg4_7D6CC8* a4) {
    alignas(16) u8 frame[0x1E0];
    At<u8>(frame, 0x16C) = 1;
    At<void*>(frame, 0x158) = G_71017BDAD8;
    At<void*>(frame, 0x160) = G_71017BDA38;
    u64 t0 = (u64)a2 & 0xFFFFFFFFull;
    At<u8>(frame, 0x174) = 0;
    At<u32>(frame, 0x168) = (u32)a3;
    At<u32>(frame, 0xB0) = 0;
    At<u8>(frame, 0xB4) = 0;
    At<u32>(frame, 0xB8) = 0;
    At<u64>(frame, 0x140) = 0;
    At<u64>(frame, 0x148) = 0;
    At<void*>(frame, 0x150) = (frame + 0xBC);
    Fn_710020C1A0(self, a1, t0, frame + 0x160, frame + 0x158, frame + 0xB0);
    a4->mUnk00 = 0;
    a4->mUnk08 = 0;
    a4->mUnk90 = 0;
    u32 r1 = CountVisibleReceivers(self, (u8*)a1 + 0x38, t0);
    ReserveHandles(a4, (u64)(u32)r1);
    At<u32>(frame, 0x8) = 0;
    u64 v0 = (u64)(s32)At<u32>(frame, 0xB0);
    At<u8>(frame, 0xC) = 0;
    At<u32>(frame, 0x10) = 0;
    At<void*>(frame, 0xA8) = (frame + 0x14);
    At<u64>(frame, 0x98) = 0;
    At<u64>(frame, 0xA0) = 0;
    u64 m29;
    if ((u32)v0 == 0) {
        m29 = 0;
    } else {
        u64 v1 = At<u64>(frame, 0x150);
        u64 t1 = v1 + (v0 << 2);
        At<void*>(frame, 0) = (u8*)a4 + 0x8;
        u64 l0 = v1;
        for (;;) {
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(l0, 0));
            if (ent0) {
                u8* v6 = At<u8*>((u8*)((u64)ent0), 0x20);
                if (v6 != 0) {
                    u64 v7 = (u64)(s32)At<u32>(v6, 0xC8);
                    At<u32>(frame, 0x8) = 0;
                    At<u32>(frame, 0x10) = 0;
                    At<u32>(frame, 0x98) = 0;
                    if ((u32)v7 != 0) {
                        u64 v8 = At<u64>(v6, 0xD0);
                        u64 m0;
                        u64 l1 = 0;
                        u64 l2 = v8;
                        u64 l3 = v7 << 2;
                        for (;;) {
                            u64 t7 = (u64)((At<u32>(l2, 0) == (u32)a3) ? l1 + 1 : l1);
                            u64 t8 = l3 - 4;
                            if (l3 == 4) {
                                m0 = t7;
                                break;
                            }
                            l1 = t7;  // warm 300
                            l2 = (u64)l2 + 0x4;  // warm 300
                            l3 = t8;  // warm 300
                        }
                        if (m0 != 0) {
                            ReserveHandles(frame + 0x8, m0);
                            u64 v10 = (u64)(s32)At<u32>(v6, 0xA8);
                            if ((u32)v10 != 0) {
                                u64 l4 = v10;
                                u64 l5 = 0;
                                for (;;) {
                                    u8* t9 = (u8*)((u64)(At<u8*>(v6, 0xD0)) + l5);
                                    if (At<u32>(t9, 0) == (u32)a3) {
                                        AddHandle(frame + 0x8, At<u64>(v6, 0xB0) + l5);
                                    }
                                    u64 t11 = l4 - 1;
                                    if (l4 == 1) {
                                        break;
                                    }
                                    u64 nl5 = (u64)l5 + 0x4;
                                    l4 = t11;
                                    l5 = nl5;
                                }
                            }
                        }
                    }
                    u64 v14 = (u64)(s32)At<u32>(frame, 0x8);
                    u64 v15 = (u64)(s32)a4->mUnk00;
                    ReserveHandles(a4, v15 + v14);
                    u64 v16 = (u64)(s32)a4->mUnk00;
                    u64 v17 = (u64)(s32)At<u32>(frame, 0x8);
                    u64 t13 = v17 + v16;
                    u64 v18 = At<u64>(frame, 0xA8);
                    a4->mUnk00 = (u32)t13;
                    Fn_710020C060(a4, t13);
                    if (((u32)a4->mUnk04) != 0) {
                        u64 v20 = a4->mUnk98;
                        InsertHandles((u8*)a4 + 0x90, v20 + (v16 << 2), v17, v18);
                        a4->mUnkA0 = a4->mUnk98;
                    } else {
                        if (!((((u32)v16 >> 31) & 1) != 0)) {
                            if ((u32)v17 != 0) {
                                u32 v22 = a4->mUnk08;
                                if (!((s32)(u32)v16 > (s32)v22)) {
                                    u64 t15 = (u64)(s32)v22;
                                    if ((u32)v16 != (u32)t15) {
                                        u64 v23 = At<u64>(frame, 0);
                                        u64 t17 = (v16 << 2) - (t15 << 2);
                                        u64 l6 = t17;
                                        u64 l7 = v23 + (t15 << 2);
                                        for (;;) {
                                            u32 v24 = At<u32>(l7, 0);
                                            u8* t19 = (u8*)((u64)((u8*)l7) + (v17 << 2));
                                            At<u32>(t19, 0) = v24;
                                            if ((u64)((u64)l6 + 0x4) == 0) {
                                                break;
                                            }
                                            u64 nl7 = (u64)l7 - 4;
                                            l6 = (u64)l6 + 0x4;
                                            l7 = nl7;
                                        }
                                    }
                                    u64 t20 = (u64)((u64)((u64)a4 + 0xC) + (v16 << 2));
                                    u64 t21 = v17 << 2;
                                    u64 l8 = v18;
                                    u64 l9 = t20;
                                    u64 l10 = t21;
                                    for (;;) {
                                        u32 v25 = At<u32>(l8, 0);
                                        u64 t22 = l10 - 4;
                                        At<u32>(l9, 0) = v25;
                                        if (l10 == 4) {
                                            break;
                                        }
                                        u64 nl8 = (u64)l8 + 0x4;
                                        u64 nl9 = (u64)l9 + 0x4;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = t22;
                                    }
                                    u32 v26 = a4->mUnk08;
                                    a4->mUnk08 = v26 + (u32)v17;
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)l0 + 0x4 != t1) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            }
            break;
        }
        m29 = At<u64>(frame, 0xA0);
    }
    Free(m29);
    Free(At<u64>(frame, 0x148));
}
