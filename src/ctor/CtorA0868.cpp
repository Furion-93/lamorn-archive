// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002C01C0(u64, void*, void*, void*, u32) __asm__("Fn_71002C01C0");
u64 Fn_FindEntity35F740(u64, void*) __asm__("_Z16FindEntity35F740RK8ParamSetP11EntityWorld");

struct ObjA0868 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x24];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xB8];
    u32 mUnkFC;  // 0xFC
};

void InitA0868(ObjA0868* self, u8* a1);

// 0x71000A0868
void InitA0868(ObjA0868* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk00;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    if (!(v4 == 0)) {
                        u64 r0 = Fn_FindEntity35F740(v4, a1);
                        if (!(r0 == 0)) {
                            u32 v5 = self->mUnk10;
                            if (!((u32)(v5 + 0x1u) == 0)) {
                                u64 t4 = (u64)((u64)v5 & 0x1FFFFull);
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                u64 v6 = At<u64>((void*)t6, 0x0);
                                if (!(v6 == 0)) {
                                    u32 v7 = At<u32>((void*)v6, 0x18);
                                    if (!(v7 != v5)) {
                                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                                        u32 t7 = (u32)(v8 & 0x6u);
                                        if (!(t7 != 0x2u)) {
                                            u64 v9 = At<u64>((void*)v6, 0x20);
                                            if (!(v9 == 0)) {
                                                u64 v10 = self->mUnk38;
                                                u64 v11 = At<u64>((void*)v9, 0x38);
                                                At<u64>(frame, 0x10) = v10;
                                                u32 v12 = self->mUnk40;
                                                At<u32>(frame, 0x18) = v12;
                                                u64 v13 = At<u64>((void*)v11, 0x3C);
                                                u32 v14 = At<u32>((void*)v11, 0x44);
                                                At<u64>(frame, 0x0) = v13;
                                                At<u32>(frame, 0x8) = v14;
                                                u64 r1 = Fn_71002C01C0(r0, a1, (frame + 0x10), (frame + 0x0), 0x0);
                                                if (!((u64)(r1 & 0xFF00000000ull) == 0)) {
                                                    self->mUnkFC = (u32)r1;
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
}
