// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
void EnsureRecords(void*) __asm__("Fn_710017316C");

struct Obj83F76C;

struct Arg1_83F76C {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

void Fn_710083F76C(Obj83F76C* self, Arg1_83F76C* a1) __asm__("Fn_710083F76C");

// 0x710083F76C
void Fn_710083F76C(Obj83F76C* self, Arg1_83F76C* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = a1->mUnk6F02B8;
    u64 m4;
    u64 m6;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = self;
        EnsureRecords(a1);
        u64 v1 = At<u64>(frame, 0x18);
        u64 v2 = a1->mUnk6F02B8;
        m4 = v1;
        m6 = v2;
    } else {
        m4 = (u64)self;
        m6 = v0;
    }
    u64 v3 = At<u64>(m4, 0x30);
    if (At<u8>(v3, 0x221) != 0) {
        u32* rec0 = FindRecord((RecordTable*)m6, At<u32>(m4, 0x140));
        if (rec0) {
            u64 v6 = (u64)rec0;
            if (At<u32>(v6, 0x10) == 1) {
                f32 v9 = At<f32>(v3, 0x200);
                f32 v10 = At<f32>(m4, 0x1C8);
                f32 t2 = v9 * 0.0f;
                f32 t3 = -(v9 * v10);
                f32 t4 = t2 * v10;
                f32 t5 = __builtin_fabsf(At<f32>(v6, 0xE4) - t4);
                f32 v12 = G_71013BEE0C;
                if (t5 < v12) {
                    if (!(__builtin_fabsf(At<f32>(v6, 0xE8) - t3) < v12)) {
                        u64 v14 = At<u64>(v6, 0x18);
                        At<f32>(v6, 0xE4) = t4;
                        At<f32>(v6, 0xEC) = t4;
                        At<f32>(v6, 0xE8) = t3;
                        At<u64>(v6, 0x18) = v14 | 0x4000ull;
                    } else {
                        if (!(__builtin_fabsf(At<f32>(v6, 0xEC) - t4) < v12)) {
                            u64 v16 = At<u64>(v6, 0x18);
                            At<f32>(v6, 0xE4) = t4;
                            At<f32>(v6, 0xE8) = t3;
                            At<f32>(v6, 0xEC) = t4;
                            At<u64>(v6, 0x18) = v16 | 0x4000ull;
                        }
                    }
                } else {
                    u64 v17 = At<u64>(v6, 0x18);
                    At<f32>(v6, 0xE4) = t4;
                    At<f32>(v6, 0xE8) = t3;
                    At<f32>(v6, 0xEC) = t4;
                    At<u64>(v6, 0x18) = v17 | 0x4000ull;
                }
            }
        }
    }
}
