// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101826E28[] __asm__("g_7101826E28");

struct ObjE4DC8C {
    u8 mData[1];
};

u64 InitE4DC8C(ObjE4DC8C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100E4DC8C
u64 InitE4DC8C(ObjE4DC8C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x10);
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x18);
        At<void*>(frame, 0x0) = a1;
        At<u32>(frame, 0xC) = (u32)a2;
        u64 t0 = (u64)((u64)v1 & 0xFull);
        u64 t1 = (u64)&((u64*)(G_7101826E28))[t0];
        u64 v2 = At<u64>((void*)t1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(u64, u64, u64))v4)(v2, v0, (u64)(u32)a2);
        u64 v5 = At<u64>(frame, 0x0);
        u32 v6 = At<u32>(frame, 0xC);
        if (r0 == 0) {
            u64 v7 = At<u64>((void*)v5, 0x28);
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 t2 = (u64)((u64)v8 & 0xFull);
            u64 t3 = (u64)&((u64*)(G_7101826E28))[t2];
            u64 v9 = At<u64>((void*)t3, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            return ((u64 (*)(u64, u64, u64, u64))v11)(v9, v7, (u64)v6, v11);
        } else {
            return r0;
        }
    } else {
        u64 v12 = At<u64>(a1, 0x28);
        u32 v13 = At<u32>((void*)v12, 0x18);
        u64 t4 = (u64)((u64)v13 & 0xFull);
        u64 t5 = (u64)&((u64*)(G_7101826E28))[t4];
        u64 v14 = At<u64>((void*)t5, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v16)(v14, v12, a2, v16, a4, a5, a6, a7);
    }
}
