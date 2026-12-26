// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

void AddHandle(void*, u64) __asm__("Fn_710026DFF8");
void ReserveHandles(void*, u64) __asm__("Fn_710026E1E0");

struct Obj3C2818 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71003C2818(Obj3C2818* self, u64 a1) __asm__("Fn_71003C2818");

// 0x71003C2818
u32 Fn_71003C2818(Obj3C2818* self, u64 a1) {
    alignas(8) u8 loc8[0xA8];
    u8* v0 = (u8*)self->mUnk20;
    At<u8>(loc8, 0x4) = 0;
    At<u32>(loc8, 0) = 0;
    At<u64>(loc8, 0x90) = 0;
    At<u64>(loc8, 0x98) = 0;
    u64 v1 = (u64)(s32)At<u32>(v0, 0xC8);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    At<u32>(loc8, 0x8) = 0;
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(v0, 0xD0);
        u64 m0;
        u64 l0 = 0;
        u8* l1 = (u8*)(v2);
        u8* e2 = (u8*)((u64)(l1 + (v1 << 2)));
        for (;;) {
            u64 t1 = (At<u32>(l1, 0) == 0x1383F6D6u) ? l0 + 1 : l0;
            u8* nl1 = l1 + 0x4;
            if (nl1 == e2) {
                m0 = t1;
                break;
            }
            l0 = t1;
            l1 = nl1;
        }
        if (m0 != 0) {
            ReserveHandles(loc8, m0);  // warm
            u64 v4 = (u64)(s32)At<u32>(v0, 0xA8);  // warm
            if ((u32)v4 != 0) {  // warm
                u64 l3 = v4;  // warm
                u64 l4 = 0;  // warm
                for (;;) {  // warm
                    u8* t3 = (u8*)((u64)(At<u8*>(v0, 0xD0)) + l4);  // warm 10
                    if (At<u32>(t3, 0) == 0x1383F6D6u) {  // warm 10
                        AddHandle(loc8, At<u64>(v0, 0xB0) + l4);  // warm 10
                    }
                    u64 t5 = l3 - 1;  // warm 10
                    if (l3 == 1) {  // warm 10
                        break;  // warm 10
                    }
                    l3 = t5;  // warm 10
                    l4 = (u64)l4 + 0x4;  // warm 10
                }
            }
        }
    }
    u64 v8 = (u64)(s32)At<u32>(loc8, 0);
    u32 m9;
    if ((u32)v8 == 0) {
        m9 = 0;  // cold
    } else {
        u64 v9 = At<u64>(loc8, 0xA0);
        u32 m6;
        u64 l5 = v9;
        u64 l6 = v8 << 2;
        for (;;) {
            u32 v10 = At<u32>(l5, 0);
            if ((u32)(v10 + 1) == 0) {
                u64 t7 = l6 - 4;  // cold
                if (l6 != 4) {  // cold
                    u64 nl5 = (u64)l5 + 0x4;  // cold
                    u64 nl6 = t7;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                } else {
                    m6 = 0;  // cold
                    break;
                }
            } else {
                u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v10 & 0x1FFFFull)));
                u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
                u8* v11 = At<u8*>(t10, 0);
                if (v11 == 0) {
                    u64 t11 = l6 - 4;  // cold
                    if (l6 != 4) {  // cold
                        u64 nl5 = (u64)l5 + 0x4;  // cold
                        u64 nl6 = t11;  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        continue;
                    } else {
                        m6 = 0;  // cold
                        break;
                    }
                } else {
                    if (At<u32>(v11, 0x18) != v10) {
                        u64 t12 = l6 - 4;  // cold
                        if (l6 != 4) {  // cold
                            u64 nl5 = (u64)l5 + 0x4;  // cold
                            u64 nl6 = t12;  // cold
                            l5 = nl5;  // cold
                            l6 = nl6;  // cold
                            continue;
                        } else {
                            m6 = 0;  // cold
                            break;
                        }
                    } else {
                        if ((At<u8>(v11, 0x1C) & 0xFEu) != 0xDAu) {
                            u64 t14 = l6 - 4;  // cold
                            if (l6 != 4) {  // cold
                                u64 nl5 = (u64)l5 + 0x4;  // cold
                                u64 nl6 = t14;  // cold
                                l5 = nl5;  // cold
                                l6 = nl6;  // cold
                                continue;
                            } else {
                                m6 = 0;  // cold
                                break;
                            }
                        } else {
                            m6 = 1;
                            break;
                        }
                    }
                }
            }
        }
        m9 = m6;
    }
    u8* v14 = At<u8*>(loc8, 0x98);
    if (v14 != 0) {
        HeapFree(v14);  // cold
    }
    return m9;
}
