// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");

struct Obj525294 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_7100525294(Obj525294* self) __asm__("Fn_7100525294");

// 0x7100525294
void Fn_7100525294(Obj525294* self) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    if ((u32)v1 != 0) {
        u8* t0 = (u8*)((u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u));
        u64 l0 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0);
            if (v2 != 0) {
                u64 l1 = v2;
                for (;;) {
                    At<u64>((void*)l1, 0x38) = 0;
                    u64 v3 = At<u64>((void*)l1, 0x10);
                    if (v3 == 0) {
                        break;
                    }
                    l1 = v3;
                }
                u64 v4 = At<u64>((void*)l0, 0);
                if (v4 != 0) {
                    u64 l2 = v4;
                    for (;;) {
                        u64 m1;
                        if (l2 == 0) {
                            m1 = 0;
                        } else {
                            u64 v5 = At<u64>((void*)l2, 0x10);
                            m1 = v5;
                        }
                        u8* v6 = At<u8*>((void*)l0, 0);
                        if (!(v6 != (u8*)l2)) {
                            u64 v7 = At<u64>((void*)l2, 0x10);
                            At<u64>((void*)l0, 0) = v7;
                        }
                        u8* v8 = At<u8*>((void*)l0, 0x8);
                        if (v8 == (u8*)l2) {
                            u64 v9 = At<u64>((void*)l2, 0x8);
                            At<u64>((void*)l0, 0x8) = v9;
                        }
                        u8* v10 = At<u8*>((void*)l0, 0x10);
                        At<void*>((void*)l0, 0x10) = v10 - 1;
                        u8* v11 = At<u8*>((void*)l2, 0x8);
                        if (v11 != 0) {
                            u64 v12 = At<u64>((void*)l2, 0x10);
                            At<u64>(v11, 0x10) = v12;
                        }
                        u8* v13 = At<u8*>((void*)l2, 0x10);
                        if (v13 != 0) {
                            u64 v14 = At<u64>((void*)l2, 0x8);
                            At<u64>(v13, 0x8) = v14;
                        }
                        At<u64>((void*)l2, 0x8) = 0;
                        At<u64>((void*)l2, 0x10) = 0;
                        if (m1 == 0) {
                            break;
                        }
                        l2 = m1;
                    }
                    u64 v15 = At<u64>((void*)l0, 0);
                    if (v15 != 0) {
                        u64 l3 = v15;
                        for (;;) {
                            u64 m10;
                            if (l3 == 0) {
                                m10 = 0;
                            } else {
                                u64 v16 = At<u64>((void*)l3, 0x10);
                                m10 = v16;
                            }
                            u8* v17 = At<u8*>((void*)l0, 0);
                            if (!(v17 != (u8*)l3)) {
                                u64 v18 = At<u64>((void*)l3, 0x10);
                                At<u64>((void*)l0, 0) = v18;
                            }
                            u8* v19 = At<u8*>((void*)l0, 0x8);
                            if (v19 == (u8*)l3) {
                                u64 v20 = At<u64>((void*)l3, 0x8);
                                At<u64>((void*)l0, 0x8) = v20;
                            }
                            u8* v21 = At<u8*>((void*)l0, 0x10);
                            At<void*>((void*)l0, 0x10) = v21 - 1;
                            u8* v22 = At<u8*>((void*)l3, 0x8);
                            if (v22 != 0) {
                                u64 v23 = At<u64>((void*)l3, 0x10);
                                At<u64>(v22, 0x10) = v23;
                            }
                            u8* v24 = At<u8*>((void*)l3, 0x10);
                            if (v24 != 0) {
                                u64 v25 = At<u64>((void*)l3, 0x8);
                                At<u64>(v24, 0x8) = v25;
                            }
                            At<u64>((void*)l3, 0x8) = 0;
                            At<u64>((void*)l3, 0x10) = 0;
                            if (m10 == 0) {
                                break;
                            }
                            l3 = m10;
                        }
                    }
                }
            }
            if ((u8*)((u8*)l0 + 0x18) == t0) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x18;
        }
        u64 v26 = self->mUnk18;
        if (v26 != 0) {
            u8* v27 = At<u8*>(G_710182C348, 0x10);
            u64 v28 = At<u64>(G_710182C348, 0);
            u8* t4 = (u8*)((u64)(v27) + (((v26 - v28) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v29 = At<u64>(t4, 0);
            u64 v30 = At<u64>(G_710182C348, 0x20);
            u64 t5 = (u64)((v29 == 0) ? v30 : v29);
            if (t5 != 0) {
                u8* v31 = At<u8*>((void*)t5, 0);
                u64 v32 = At<u64>(v31, 0x30);
                ((u64 (*)(u64, u64))v32)(t5, v26);
            }
        }
    } else {
        if (v0 != 0) {
            u8* v33 = At<u8*>(G_710182C348, 0x10);
            u64 v34 = At<u64>(G_710182C348, 0);
            u8* t9 = (u8*)((u64)(v33) + (((v0 - v34) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v35 = At<u64>(t9, 0);
            u64 v36 = At<u64>(G_710182C348, 0x20);
            u64 t10 = (u64)((v35 == 0) ? v36 : v35);
            if (t10 != 0) {
                u8* v37 = At<u8*>((void*)t10, 0);
                u64 v38 = At<u64>(v37, 0x30);
                ((u64 (*)(u64, u64))v38)(t10, v0);
            }
        }
    }
    u64 v39 = self->mUnk08;
    if (v39 != 0) {
        u8* v40 = At<u8*>(G_710182C348, 0x10);
        u64 v41 = At<u64>(G_710182C348, 0);
        u8* t14 = (u8*)((u64)(v40) + (((v39 - v41) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v42 = At<u64>(t14, 0);
        u64 v43 = At<u64>(G_710182C348, 0x20);
        u64 t15 = (u64)((v42 == 0) ? v43 : v42);
        if (t15 == 0) {
            return;
        }
        u8* v44 = At<u8*>((void*)t15, 0);
        u64 v45 = At<u64>(v44, 0x30);
        ((u64 (*)(u64, u64, u64))v45)(t15, v39, v45);
        return;
    }
}
