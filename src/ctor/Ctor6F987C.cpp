// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
void ClosestPoint(void*, u64, void*, void*) __asm__("Fn_71000931D0");
u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6F987C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Init6F987C(Obj6F987C* self, u8* a1);

// 0x71006F987C
u32 Init6F987C(Obj6F987C* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    u32 m5;
    if (v1 == 0) {
        m5 = 0;
    } else {
        u8* v2 = At<u8*>(v1, 0x38);
        u64 v3 = At<u64>(v2, 0x3C);
        At<u32>(loc8, 0x8) = At<u32>(v2, 0x44);
        u8* v5 = (u8*)self->mUnk20;
        At<u64>(loc8, 0) = v3;
        u8* r0 = (u8*)Fn_71006F99AC(At<u64>(v5, 0x90), 0x1D);
        u32 m4;
        if (r0 == 0) {
            m4 = 0;
        } else {
            u64 v7 = At<u64>(r0, 0x10);
            u32 m2;
            if (v7 == 0) {
                m2 = 0;
            } else {
                f32 v8 = G_71013BEE0C;
                u32 m0;
                u64 l0 = v7;
                for (;;) {  // warm 2
                    if (At<u8>(At<u8*>(l0, 0x30), 0x24) == 0) {  // warm 1
                        u64 v11 = At<u64>(l0, 0xE0);  // warm 1
                        if (v11 == 0) {  // warm 1
                            u64 v12 = At<u64>(l0, 0x188);  // warm 1
                            if (v12 != 0) {  // warm 1
                                l0 = v12;  // warm 1
                                continue;  // warm 1
                            } else {
                                m0 = 0;  // warm 1
                                break;  // warm 1
                            }
                        } else {
                            u8* v13 = At<u8*>(l0, 0x20);  // warm 1
                            At<u32>(loc8, 0x18) = 0;  // warm 1
                            At<u64>(loc8, 0x10) = 0;  // warm 1
                            u64 v14 = At<u64>(v13, 0x38);  // warm 1
                            RawMemcpy(loc8 + 0x20, v14, 0x30);  // warm 1
                            u32 v15 = At<u32>(v14, 0x38);  // warm 1
                            u64 v16 = At<u64>(v14, 0x30);  // warm 1
                            At<u64>(loc8, 0x5C) = 0;  // warm 1
                            At<u32>(loc8, 0x64) = 0;  // warm 1
                            At<u64>(loc8, 0x50) = v16;  // warm 1
                            At<u32>(loc8, 0x58) = v15;  // warm 1
                            ClosestPoint(loc8 + 0x20, v11, loc8, loc8 + 0x10);  // warm 1
                            if (!(__builtin_fabsf(At<f32>(loc8, 0x10) - At<f32>(loc8, 0)) < v8)) {  // warm 1
                                u64 v19 = At<u64>(l0, 0x188);  // warm 1
                                if (v19 != 0) {  // warm 1
                                    l0 = v19;  // warm 1
                                    continue;  // warm 1
                                } else {
                                    m0 = 0;  // warm 1
                                    break;  // warm 1
                                }
                            } else {
                                f32 t2 = __builtin_fabsf(At<f32>(loc8, 0x18) - At<f32>(loc8, 0x8));  // warm 1
                                if (!(t2 < v8)) {  // warm 1
                                    u64 v22 = At<u64>(l0, 0x188);  // warm 1
                                    if (v22 != 0) {  // warm 1
                                        l0 = v22;  // warm 1
                                        continue;  // warm 1
                                    } else {
                                        m0 = 0;  // warm 1
                                        break;  // warm 1
                                    }
                                } else {
                                    m0 = 1;  // warm 1
                                    break;  // warm 1
                                }
                            }
                        }
                    } else {
                        u64 v23 = At<u64>(l0, 0x188);  // warm 1
                        if (v23 == 0) {  // warm 1
                            m0 = 0;  // warm 1
                            break;  // warm 1
                        }
                        l0 = v23;  // warm 1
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
