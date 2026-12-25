// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj83F76C {
    u8 mData[1];
};

void Fn_710083F76C(Obj83F76C* self, u8* a1) __asm__("Fn_710083F76C");

// 0x710083F76C
void Fn_710083F76C(Obj83F76C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m4;
    u64 m6;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = self;
        Fn_710017316C(a1);
        u64 v1 = At<u64>(frame, 0x18);
        u64 v2 = At<u64>(a1, 0x6F02B8);
        m4 = v1;
        m6 = v2;
    } else {
        m4 = (u64)(u64)self;
        m6 = v0;
    }
    u64 v3 = At<u64>((void*)m4, 0x30);
    u32 v4 = (u32)At<u8>((void*)v3, 0x221);
    if (!(v4 == 0)) {
        u32 v5 = At<u32>((void*)m4, 0x140);
        u32* rec0 = FindRecord((RecordTable*)m6, v5);
        if (rec0) {
            u64 v6 = (u64)rec0;
            u32 v8 = At<u32>((void*)v6, 0x10);
            if (!(v8 != 0x1u)) {
                f32 v9 = At<f32>((void*)v3, 0x200);
                f32 v10 = At<f32>((void*)m4, 0x1C8);
                f32 t2 = v9 * 0.0f;
                f32 t3 = -(v9 * v10);
                f32 t4 = t2 * v10;
                f32 v11 = At<f32>((void*)v6, 0xE4);
                f32 t5 = __builtin_fabsf(v11 - t4);
                f32 v12 = G_71013BEE0C;
                if (t5 < v12) {
                    f32 v13 = At<f32>((void*)v6, 0xE8);
                    f32 t6 = __builtin_fabsf(v13 - t3);
                    if (!(t6 < v12)) {
                        u64 v14 = At<u64>((void*)v6, 0x18);
                        At<f32>((void*)v6, 0xE4) = t4;
                        At<f32>((void*)v6, 0xEC) = t4;
                        At<f32>((void*)v6, 0xE8) = t3;
                        u64 t7 = (u64)(v14 | 0x4000ull);
                        At<u64>((void*)v6, 0x18) = t7;
                    } else {
                        f32 v15 = At<f32>((void*)v6, 0xEC);
                        f32 t8 = __builtin_fabsf(v15 - t4);
                        if (!(t8 < v12)) {
                            u64 v16 = At<u64>((void*)v6, 0x18);
                            At<f32>((void*)v6, 0xE4) = t4;
                            At<f32>((void*)v6, 0xE8) = t3;
                            At<f32>((void*)v6, 0xEC) = t4;
                            u64 t9 = (u64)(v16 | 0x4000ull);
                            At<u64>((void*)v6, 0x18) = t9;
                        }
                    }
                } else {
                    u64 v17 = At<u64>((void*)v6, 0x18);
                    At<f32>((void*)v6, 0xE4) = t4;
                    At<f32>((void*)v6, 0xE8) = t3;
                    At<f32>((void*)v6, 0xEC) = t4;
                    u64 t10 = (u64)(v17 | 0x4000ull);
                    At<u64>((void*)v6, 0x18) = t10;
                }
            }
        }
    }
}
