// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj7C7560 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init7C7560(Obj7C7560* self, u8* a1);

// 0x71007C7560
void Init7C7560(Obj7C7560* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                if (l1 != 4) {
                    l0 = nl0;
                    l1 = t7;
                    continue;
                } else {
                    m4 = (u64)kNoParam;
                    break;
                }
            }
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x21C57D2Bu);
    if (ent0) {
        u8* v7 = (u8*)((u64)ent0);
        u8* t12 = (u8*)((u64)(a1) + 0x6F02B8ull);
        u64 v12 = At<u64>(t12, 0);
        if (v12 != 0) {
            u32* rec0 = FindRecord((RecordTable*)v12, At<u32>(v7, 0x140));
            if (rec0) {
                u8* v14 = (u8*)((u64)rec0);
                f32 t15 = -(At<f32>(v14, 0x24) * At<f32>(v7, 0x1C8));
                f32 t16 = __builtin_fabsf(At<f32>(v14, 0xE4));
                f32 v19 = G_71013BEE0C;
                if (t16 < v19) {
                    if (!(__builtin_fabsf(At<f32>(v14, 0xE8) - t15) < v19)) {
                        u64 v21 = At<u64>(v14, 0x18);
                        At<u32>(v14, 0xE4) = 0;
                        At<f32>(v14, 0xE8) = t15;
                        At<u32>(v14, 0xEC) = 0;
                        At<u64>(v14, 0x18) = v21 | 0x4000ull;
                    } else {
                        if (!(__builtin_fabsf(At<f32>(v14, 0xEC)) < v19)) {
                            u64 v23 = At<u64>(v14, 0x18);
                            At<u32>(v14, 0xE4) = 0;
                            At<f32>(v14, 0xE8) = t15;
                            u64 t20 = v23 | 0x4000ull;
                            At<u32>(v14, 0xEC) = 0;
                            At<u64>(v14, 0x18) = t20;
                        }
                    }
                } else {
                    u64 v24 = At<u64>(v14, 0x18);
                    At<u32>(v14, 0xE4) = 0;
                    At<f32>(v14, 0xE8) = t15;
                    At<u32>(v14, 0xEC) = 0;
                    At<u64>(v14, 0x18) = v24 | 0x4000ull;
                }
            }
        }
    }
}
