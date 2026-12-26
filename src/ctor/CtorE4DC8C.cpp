// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101826E28[] __asm__("g_7101826E28");

struct ObjE4DC8C;

u64 InitE4DC8C(ObjE4DC8C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100E4DC8C
u64 InitE4DC8C(ObjE4DC8C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x10);
    if (v0 != 0) {
        u32 v1 = At<u32>(v0, 0x18);
        At<void*>(frame, 0) = a1;
        At<u32>(frame, 0xC) = (u32)a2;
        u64 t1 = (u64)&((u64*)(G_7101826E28))[((u64)v1 & 0xFull)];
        u64 v2 = At<u64>(t1, 0);
        u64 r0 = ((u64 (*)(u64, u64, u64))VtableEntry(v2, 0x10))(v2, v0, (u64)(u32)a2);
        u64 v5 = At<u64>(frame, 0);
        u32 v6 = At<u32>(frame, 0xC);
        if (r0 == 0) {
            u64 v7 = At<u64>(v5, 0x28);
            u64 t3 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v7, 0x18) & 0xFull)];
            u64 v9 = At<u64>(t3, 0);
            u64 v11 = At<u64>(At<u64>(v9, 0), 0x10);
            return ((u64 (*)(u64, u64, u64, u64))v11)(v9, v7, (u64)v6, v11);
        }
        return r0;
    }
    u64 v12 = At<u64>(a1, 0x28);
    u64 t5 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v12, 0x18) & 0xFull)];
    u64 v14 = At<u64>(t5, 0);
    u64 v16 = At<u64>(At<u64>(v14, 0), 0x10);
    return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v16)(v14, v12, a2, v16, a4, a5, a6, a7);
}
