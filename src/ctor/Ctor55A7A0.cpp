// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A06AE0[] __asm__("g_7101A06AE0") __attribute__((aligned(8)));
extern u8 G_7101A08804[] __asm__("g_7101A08804") __attribute__((aligned(4)));
u64 Fn_710055A8CC(void*, void*, u64) __asm__("Fn_710055A8CC");
u64 Fn_710055A984(u64, void*, void*) __asm__("Fn_710055A984");

struct Obj55A7A0;

u64 Init55A7A0(Obj55A7A0* self, u8* a1, u64 a2);

// 0x710055A7A0
u64 Init55A7A0(Obj55A7A0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x58];
    u64 r0 = Fn_710055A8CC(a1, (u8*)self + 0x38, (u64)At<u32>(G_7101A08804, 0));
    u64 m20;
    if (r0 == 0) {
        m20 = r0;
    } else {
        u64 v1 = At<u64>(a1, 0x20);
        u32 v2 = At<u32>(r0, 0x18);
        u32 v3 = At<u32>(v1, 0x18);
        u64 v4 = (u64)Got_7101822E08;
        ADD_REF_COUNT(v4);
        At<u32>(loc8, 0) = v3;
        At<u32>(loc8, 0x4) = v2;
        u32 v5 = At<u32>(G_7101A06AE0, 0);
        At<u32>(loc8, 0x8) = v3;
        u32 t4 = (u32)(((u32)((u32)a2 & 1) != 0) ? 0xF98CBFF0u : 0x4D46179Cu);
        At<u8>(loc8, 0x3C) = 0;
        At<u32>(loc8, 0x40) = t4;
        At<u32>(loc8, 0x44) = v5;
        At<u64>(loc8, 0x48) = 0;
        At<u64>(loc8, 0x50) = v4;
        ADD_REF_COUNT(v4);
        u64 r1 = Fn_710055A984(r0, self, loc8);
        u32 m5 = DROP_REF_COUNT(At<u64>(loc8, 0x50));
        u64 m10;
        if ((s32)m5 <= 0) {
            u64 v7 = At<u64>(loc8, 0x50);  // cold
            u64 r2 = ((u64 (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
            m10 = r2;  // cold
        } else {
            m10 = r1;
        }
        u32 m13 = DROP_REF_COUNT(v4);
        u64 m18;
        if ((s32)m13 <= 0) {
            u64 r3 = ((u64 (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
            m18 = r3;  // cold
        } else {
            m18 = m10;
        }
        m20 = m18;
    }
    return m20;
}
