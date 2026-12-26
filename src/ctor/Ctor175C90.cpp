// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_71018238A8[];  // GOT entry 0x71018238A8
extern u8 gRegistry[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
u32 Fn_710010F870(u64, u64, u64) __asm__("Fn_710010F870");
void LayoutReserve(void*, u64) __asm__("Fn_7100128E9C");
void LayoutOffsets(u64, u64, u64) __asm__("Fn_7100129190");
void LayoutAdd(void*, u64, u64, u64) __asm__("Fn_710015A99C");

struct Obj175C90 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100175C90(Obj175C90* self) __asm__("Fn_7100175C90");

// 0x7100175C90
u32 Fn_7100175C90(Obj175C90* self) {
    alignas(16) u8 frame[0x110];
    At<u32>(frame, 0) = 0;
    At<u8>(frame, 0x4) = 0;
    At<u32>(frame, 0x8) = 0;
    At<void*>(frame, 0x100) = (frame + 0xC);
    At<u64>(frame, 0xF0) = 0;
    At<u64>(frame, 0xF8) = 0;
    LayoutReserve((frame + 0), 0);
    u32 v0 = self->mUnk18;
    At<u64>(frame, 0x108) = 0;
    LayoutReserve((frame + 0), (u64)v0);
    u64 v1 = (u64)(s32)self->mUnk18;
    if ((u32)v1 != 0) {
        u64 v2 = self->mUnk20;
        u64 t0 = (u64)(v1 + (v1 << 1));
        u64 t1 = v2 + t0;
        u64 l0 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l0, 0);
            u32 v4 = (u32)At<u8>((void*)l0, 0x1);
            LayoutAdd((frame + 0), (u64)v3, (u64)v4, (u64)((u32)At<u8>((void*)l0, 0x2)));
            if ((u64)l0 + 0x3 != t1) {
                l0 = (u64)((u64)l0 + 0x3);
                continue;
            } else {
                break;
            }
        }
    }
    u64 v6 = At<u64>(frame, 0x100);
    u64 v7 = (u64)(s32)At<u32>(frame, 0);
    u64 m16;
    if ((u32)v7 == 0) {
        m16 = v6;
    } else {
        u64 t3 = (u64)((v7 << 5) - (v7 << 2));
        u8* l1 = (u8*)v6 + 0x18;
        u8* e2 = (u8*)((u64)(l1 + (t3)));
        for (;;) {
            At<u8>(l1, -4) = 1;
            At<u32>(l1, 0) = 1;
            u8* nl1 = l1 + 0x1C;
            if (nl1 == e2) {
                break;
            }
            l1 = nl1;
        }
        u64 v8 = At<u64>(frame, 0x100);
        m16 = v8;
    }
    u64 t5 = (u64)(m16 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x1Cu);
    LayoutOffsets(m16, t5, (u64)Got_71018238A8);
    u64 v10 = (u64)(s32)At<u32>(frame, 0);
    if ((u32)v10 != 0) {
        u64 v11 = At<u64>(frame, 0x100);
        u64 t6 = (u64)(v11 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x1Cu);
        u64 l3 = v11;
        for (;;) {
            u32 v12 = At<u32>((void*)l3, 0);
            u8* t7 = (u8*)((u64)((frame + 0x108)) + ((u64)v12 << 2));
            At<u32>((void*)l3, 0x8) = At<u32>(t7, 0);
            if ((u64)l3 + 0x1C != t6) {
                l3 = (u64)((u64)l3 + 0x1C);
                continue;
            } else {
                break;
            }
        }
    }
    u8* v14 = At<u8*>(gRegistry, 0);
    u32 m33;
    if (v14 == 0) {
        m33 = 0xFFFFFFFF;  // cold
    } else {
        u64 v15 = At<u64>(frame, 0x100);
        u64 v16 = At<u64>(v14, 0x3010);
        u32 r4 = Fn_710010F870(v16, v15, v10);
        m33 = r4;
    }
    u8* v17 = At<u8*>(frame, 0xF8);
    if (v17 != 0) {
        HeapFree(v17);  // warm 1
    }
    return m33;
}
