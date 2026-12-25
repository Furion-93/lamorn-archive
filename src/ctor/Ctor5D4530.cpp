// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005D466C(u64, u64) __asm__("Fn_71005D466C");
u64 Fn_71005D4B04(u64, u64, void*) __asm__("Fn_71005D4B04");

struct Obj5D4530 {
    u8 mData[1];
};

u64 Get5D4530(Obj5D4530* self, u64 a1, u8* a2);

// 0x71005D4530
u64 Get5D4530(Obj5D4530* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x0);
    if (v0 == 0x1u) {
        u64 v1 = (u64)(s32)At<u32>(a2, 0x9C);  // cold
        u64 t0 = (u64)((u64)(u64)self + (v1 << 2));  // cold
        u32 v2 = At<u32>((void*)t0, 0xD4);  // cold
        if ((u32)(v2 + 0x1u) == 0) {  // cold
            return (u64)(u64)self;
        } else {  // cold
            u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v3 = At<u64>((void*)t3, 0x0);
            if (v3 == 0) {
                return (u64)(u64)self;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x18);
                if (v4 != v2) {
                    return (u64)(u64)self;
                } else {
                    u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t4 = (u32)(v5 & 0x6u);
                    if (t4 != 0x2u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v6 = At<u64>((void*)v3, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        u64 r0 = ((u64 (*)(u64))v7)(v3);
                        if ((u32)r0 != 0x78ADD45Fu) {
                            return r0;
                        } else {
                            return Fn_71005D466C(v3, a1);
                        }
                    }
                }
            }
        }
    } else {
        if (v0 == 0) {
            u64 v8 = (u64)(s32)At<u32>(a2, 0x9C);  // cold
            u64 t5 = (u64)((u64)(u64)self + (v8 << 2));  // cold
            u32 v9 = At<u32>((void*)t5, 0xD4);  // cold
            if ((u32)(v9 + 0x1u) == 0) {  // cold
                return (u64)(u64)self;
            } else {  // cold
                u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                u64 v10 = At<u64>((void*)t8, 0x0);
                if (v10 == 0) {
                    return (u64)(u64)self;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    if (v11 != v9) {
                        return (u64)(u64)self;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t9 = (u32)(v12 & 0x6u);
                        if (t9 != 0x2u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r2 = ((u64 (*)(u64))v14)(v10);
                            if ((u32)r2 != 0x78ADD45Fu) {
                                return r2;
                            } else {
                                return Fn_71005D4B04(v10, a1, (u8*)a2 + 0x38);
                            }
                        }
                    }
                }
            }
        } else {
            return (u64)(u64)self;
        }
    }
}
