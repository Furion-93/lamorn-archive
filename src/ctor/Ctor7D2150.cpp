// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7D2150 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x117];
    u32 mUnk134;  // 0x134
};

void Init7D2150(Obj7D2150* self, u8* a1);

// 0x71007D2150
void Init7D2150(Obj7D2150* self, u8* a1) {
    alignas(4) u8 loc8[0x35];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
    } else {
        u32 v1 = self->mUnk134;
        if ((u32)(v1 + 0x1u) == 0) {
        } else {
            u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v2 = At<u64>((void*)t3, 0x0);
            if (v2 == 0) {
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                if (v3 != v1) {
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t4 = (u32)(v4 & 0x6u);
                    if (t4 != 0x2u) {
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        if ((u32)r0 != 0x931B692Fu) {
                        } else {
                            u32 v7 = At<u32>((void*)v2, 0x27C);
                            if ((u32)(v7 + 0x1u) == 0) {
                            } else {
                                u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
                                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                                u64 v8 = At<u64>((void*)t7, 0x0);
                                if (v8 == 0) {
                                } else {
                                    u32 v9 = At<u32>((void*)v8, 0x18);
                                    if (v9 != v7) {
                                    } else {
                                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                                        u32 t8 = (u32)(v10 & 0x6u);
                                        if (t8 != 0x2u) {
                                        } else {
                                            u64 v11 = At<u64>((void*)v8, 0x20);
                                            if (v11 == 0) {
                                            } else {
                                                u32 v12 = At<u32>((void*)v11, 0x18);  // warm 300
                                                At<u32>(loc8, 0x0) = v12;  // warm 300
                                                u64 v13 = At<u64>((void*)v11, 0x38);  // warm 300
                                                At<u8>(loc8, 0x34) = 0x1;  // warm 300
                                                Fn_memcpy((loc8 + 0x4), v13, 0x30);  // warm 300
                                                Fn_SendStateFrom(self, 0xAA211D07, a1, (loc8 + 0x0));  // warm 300
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
