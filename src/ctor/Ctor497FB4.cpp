// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj497FB4 {
    u8 mPad00[0xC0];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0x20];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x1];
    u8 mUnkEA;  // 0xEA
};

void Init497FB4(Obj497FB4* self, u8* a1, u8* a2);

// 0x7100497FB4
void Init497FB4(Obj497FB4* self, u8* a1, u8* a2) {
    u64 r0 = ((u64 (*)(void*))VtableEntry(a2, 0x70))(a2);
    u64 t0 = (u64)(a1) + 0x6F02B8ull;
    u64 v2 = At<u64>(t0, 0);
    if (v2 != 0) {
        u32* rec0 = FindRecord((RecordTable*)v2, At<u32>(r0, 0x140));
        if (rec0) {
            u64 v4 = (u64)rec0;
            if (self->mUnkE8 == 0) {
                f32 v7 = self->mUnkC0;
                f32 t3 = __builtin_fabsf(At<f32>(v4, 0x114) - v7);
                f32 v9 = G_71013BEEAC;
                if (!(t3 < v9)) {
                    u64 v10 = At<u64>(v4, 0x18);
                    At<f32>(v4, 0x114) = v7;
                    At<u64>(v4, 0x18) = v10 | 0x40000ull;
                }
                f32 v11 = self->mUnkC4;
                if (!(__builtin_fabsf(At<f32>(v4, 0x118) - v11) < v9)) {
                    At<f32>(v4, 0x118) = v11;
                    At<u64>(v4, 0x18) = At<u64>(v4, 0x18) | 0x80000ull;
                }
            } else {
                if (self->mUnkEA == 0) {
                    f32 v15 = self->mUnkC0;
                    f32 t7 = __builtin_fabsf(At<f32>(v4, 0x114) - v15);
                    f32 v17 = G_71013BEEAC;
                    if (!(t7 < v17)) {
                        u64 v18 = At<u64>(v4, 0x18);
                        At<f32>(v4, 0x114) = v15;
                        At<u64>(v4, 0x18) = v18 | 0x40000ull;
                    }
                    f32 v19 = self->mUnkC4;
                    if (!(__builtin_fabsf(At<f32>(v4, 0x118) - v19) < v17)) {
                        At<f32>(v4, 0x118) = v19;
                        At<u64>(v4, 0x18) = At<u64>(v4, 0x18) | 0x80000ull;
                    }
                } else {
                    f32 t11 = __builtin_fabsf(At<f32>(v4, 0x114));
                    f32 v23 = G_71013BEEAC;
                    if (!(t11 < v23)) {
                        u64 v24 = At<u64>(v4, 0x18);
                        At<u32>(v4, 0x114) = 0;
                        At<u64>(v4, 0x18) = v24 | 0x40000ull;
                    }
                    if (!(__builtin_fabsf(At<f32>(v4, 0x118) + -1.0f) < v23)) {
                        At<u32>(v4, 0x118) = FloatBits(1.0f);
                        At<u64>(v4, 0x18) = At<u64>(v4, 0x18) | 0x80000ull;
                    }
                }
            }
        }
    }
}
