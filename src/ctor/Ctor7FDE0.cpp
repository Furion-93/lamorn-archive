// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CB2E4[] __asm__("g_71013CB2E4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100080088(void*, void*, void*) __asm__("Fn_7100080088") NOCAPTURE;

struct Obj7FDE0;

u64 Init7FDE0(Obj7FDE0* self, u32 a1) __asm__("_Z9Init7FDE0P8Obj7FDE0m");

// 0x710007FDE0
u64 Init7FDE0(Obj7FDE0* self, u32 a1) {
    alignas(8) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    u8* t0 = (u8*)((u64)((u64)G_71013CB2E4 + (u64)(u32)a1 * (u64)(u32)0x18u));
    u64 v1 = (u64)Got_7101822E08;
    At<u32>(loc2C, 0) = At<u32>(t0, 0);
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 0x8) = v1;
    ADD_REF_COUNT(v1);
    Fn_7100080088(self, loc2C, loc0);
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v3 = At<u64>(loc0, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    u32 v6 = At<u32>(t0, 0x4);
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0) = v6;
    ADD_REF_COUNT(v1);
    Fn_7100080088(self, loc2C, loc0);
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v8 = At<u64>(loc0, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
    }
    u32 v11 = At<u32>(t0, 0x8);
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0) = v11;
    ADD_REF_COUNT(v1);
    Fn_7100080088(self, loc2C, loc0);
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v13 = At<u64>(loc0, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
    }
    u32 v16 = At<u32>(t0, 0xC);
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0) = v16;
    ADD_REF_COUNT(v1);
    Fn_7100080088(self, loc2C, loc0);
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v18 = At<u64>(loc0, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
    }
    u32 v21 = At<u32>(t0, 0x10);
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0) = v21;
    ADD_REF_COUNT(v1);
    Fn_7100080088(self, loc2C, loc0);
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v23 = At<u64>(loc0, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v23, 0x8))(v23);  // cold
    }
    u32 v26 = At<u32>(t0, 0x14);
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0) = v26;
    ADD_REF_COUNT(v1);
    u64 r10 = Fn_7100080088(self, loc2C, loc0);
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v28 = At<u64>(loc0, 0x8);  // cold
        u64 v30 = (u64)VtableEntry(v28, 0x8);  // cold
        return ((u64 (*)(u64, u64))v30)(v28, v30);  // cold
    }
    return r10;
}
