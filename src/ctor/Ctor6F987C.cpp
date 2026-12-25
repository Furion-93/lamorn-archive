// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
void Fn_71000931D0(void*, u64, void*, void*) __asm__("Fn_71000931D0");
u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6F987C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Init6F987C(Obj6F987C* self, u8* a1);

// 0x71006F987C
u32 Init6F987C(Obj6F987C* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m5;
    if (v1 == 0) {
        m5 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x38);
        u64 v3 = At<u64>((void*)v2, 0x3C);
        u32 v4 = At<u32>((void*)v2, 0x44);
        At<u32>(loc8, 0x8) = v4;
        u64 v5 = self->mUnk20;
        At<u64>(loc8, 0x0) = v3;
        u64 v6 = At<u64>((void*)v5, 0x90);
        u64 r0 = Fn_71006F99AC(v6, 0x1D);
        u32 m4;
        if (r0 == 0) {
            m4 = 0x0;
        } else {
            u64 v7 = At<u64>((void*)r0, 0x10);
            u32 m2;
            if (v7 == 0) {
                m2 = 0x0;
            } else {
                f32 v8 = G_71013BEE0C;
                u32 m0;
                u64 l0 = v7;
                for (;;) {  // warm 2
                    u64 v9 = At<u64>((void*)l0, 0x30);  // warm 1
                    u32 v10 = (u32)At<u8>((void*)v9, 0x24);  // warm 1
                    if (v10 == 0) {  // warm 1
                        u64 v11 = At<u64>((void*)l0, 0xE0);  // warm 1
                        if (v11 == 0) {  // warm 1
                            u64 v12 = At<u64>((void*)l0, 0x188);  // warm 1
                            if (v12 != 0) {  // warm 1
                                l0 = v12;  // warm 1
                                continue;  // warm 1
                            } else {
                                m0 = 0x0;  // warm 1
                                break;  // warm 1
                            }
                        } else {
                            u64 v13 = At<u64>((void*)l0, 0x20);  // warm 1
                            At<u32>(loc8, 0x18) = 0x0;  // warm 1
                            At<u64>(loc8, 0x10) = 0x0;  // warm 1
                            u64 v14 = At<u64>((void*)v13, 0x38);  // warm 1
                            Fn_memcpy((loc8 + 0x20), v14, 0x30);  // warm 1
                            u32 v15 = At<u32>((void*)v14, 0x38);  // warm 1
                            u64 v16 = At<u64>((void*)v14, 0x30);  // warm 1
                            At<u64>(loc8, 0x5C) = 0x0;  // warm 1
                            At<u32>(loc8, 0x64) = 0x0;  // warm 1
                            At<u64>(loc8, 0x50) = v16;  // warm 1
                            At<u32>(loc8, 0x58) = v15;  // warm 1
                            Fn_71000931D0((loc8 + 0x20), v11, (loc8 + 0x0), (loc8 + 0x10));  // warm 1
                            f32 v17 = At<f32>(loc8, 0x10);  // warm 1
                            f32 v18 = At<f32>(loc8, 0x0);  // warm 1
                            f32 t1 = __builtin_fabsf(v17 - v18);  // warm 1
                            if (!(t1 < v8)) {  // warm 1
                                u64 v19 = At<u64>((void*)l0, 0x188);  // warm 1
                                if (v19 != 0) {  // warm 1
                                    l0 = v19;  // warm 1
                                    continue;  // warm 1
                                } else {
                                    m0 = 0x0;  // warm 1
                                    break;  // warm 1
                                }
                            } else {
                                f32 v20 = At<f32>(loc8, 0x18);  // warm 1
                                f32 v21 = At<f32>(loc8, 0x8);  // warm 1
                                f32 t2 = __builtin_fabsf(v20 - v21);  // warm 1
                                if (!(t2 < v8)) {  // warm 1
                                    u64 v22 = At<u64>((void*)l0, 0x188);  // warm 1
                                    if (v22 != 0) {  // warm 1
                                        l0 = v22;  // warm 1
                                        continue;  // warm 1
                                    } else {
                                        m0 = 0x0;  // warm 1
                                        break;  // warm 1
                                    }
                                } else {
                                    m0 = 0x1;  // warm 1
                                    break;  // warm 1
                                }
                            }
                        }
                    } else {
                        u64 v23 = At<u64>((void*)l0, 0x188);  // warm 1
                        if (v23 != 0) {  // warm 1
                            l0 = v23;  // warm 1
                            continue;  // warm 1
                        } else {
                            m0 = 0x0;  // warm 1
                            break;  // warm 1
                        }
                    }
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m5 = m4;
    }
    return m5;
}
