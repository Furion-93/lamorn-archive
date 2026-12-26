// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 SendStateFrom(void*, u64, void*,
                  void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7D2150 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x117];
    u32 mUnk134;  // 0x134
};

void Init7D2150(Obj7D2150* self, u8* a1);

// 0x71007D2150
void Init7D2150(Obj7D2150* self, u8* a1) {
    alignas(4) u8 loc8[0x35];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
    } else {
        u32 v1 = self->mUnk134;
        if ((u32)(v1 + 1) == 0) {
        } else {
            u64 t1 = (u64)v1 & 0x1FFFFull;
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v2 = At<u64>(t3, 0);
            if (v2 != 0) {
                if (At<u32>(v2, 0x18) != v1) {
                } else {
                    if ((At<u8>(v2, 0x1C) & 6) != 2) {
                    } else {
                        u64 v5 = At<u64>(v2, 0);
                        u64 r0 = ((u64 (*)(u64))At<u64>(v5, 0x10))(v2);
                        if ((u32)r0 != 0x931B692Fu) {
                        } else {
                            u32 v7 = At<u32>(v2, 0x27C);
                            if ((u32)(v7 + 1) == 0) {
                            } else {
                                u64 t5 = (u64)v7 & 0x1FFFFull;
                                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                                u64 v8 = At<u64>(t7, 0);
                                if (v8 != 0) {
                                    u32 v9 = At<u32>(v8, 0x18);
                                    if (v9 == v7) {
                                        if ((At<u8>(v8, 0x1C) & 6) != 2) {
                                        } else {
                                            u64 v11 = At<u64>(v8, 0x20);
                                            if (v11 != 0) {
                                                At<u32>(loc8, 0) = At<u32>(v11, 0x18);  // warm 300
                                                u64 v13 = At<u64>(v11, 0x38);  // warm 300
                                                At<u8>(loc8, 0x34) = 1;  // warm 300
                                                RawMemcpy(loc8 + 0x4, v13, 0x30);  // warm 300
                                                SendStateFrom(self, 0xAA211D07, a1, loc8);  // warm 300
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
