// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
void Fn_7100092874(u64, u64, u64) __asm__("Fn_7100092874");
void EnsureRecords(void*) __asm__("Fn_710017316C");

struct Obj92770 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void Init92770(Obj92770* self, u8* a1);

// 0x7100092770
void Init92770(Obj92770* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk38 & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u64 v4 = (u64)(s32)At<u32>(v1, 0x1C0);
    if ((u32)v4 != 0) {
        u64 l0 = At<u64>(v1, 0x1C8);
        u64 l1 = v4 << 1;
        for (;;) {  // warm
            u32 v6 = At<u16>(l0, 0);  // warm
            u64 v7 = At<u64>(a1, 0x6F02B8);  // warm
            u64 m0;  // warm
            u64 m1;  // warm
            if (v7 == 0) {  // warm
                At<u64>(frame, 0x8) = (u64)v6;  // warm
                EnsureRecords(a1);  // warm
                u64 v9 = At<u64>(a1, 0x6F02B8);  // warm
                m0 = At<u64>(frame, 0x8);  // warm
                m1 = v9;  // warm
            } else {
                m0 = (u64)v6;  // warm
                m1 = v7;  // warm
            }
            u64 t4 = (u64)&((f32*)(self->mUnk48))[m0];  // warm
            u32 v11 = At<u32>(t4, 0);  // warm
            if (!((u32)(v11 + 1) == 0)) {  // warm
                u64 t6 = (u64)&((u64*)(m1))[((u64)v11 & 0x7FFull)];  // warm
                u64 v12 = At<u64>(t6, 0x10);  // warm
                if (v12 != 0) {  // warm
                    if (At<u32>(v12, 0) == v11) {  // warm
                        u64 t7 = At<u64>(v1, 0x1B8) + (u64)(u32)m0 * (u64)(u32)0x30u;  // warm
                        u64 t8 = (u64)(((s32)At<u32>(v1, 0x190) > (s32)(u32)m0) ? t7 : (u64)kIdentity);  // warm
                        Fn_7100092874(v12, t8, 1);  // warm
                    }
                }
            }
            u64 t9 = l1 - 2;  // warm
            if (l1 == 2) {  // warm
                break;  // warm
            }
            l0 = (u64)l0 + 0x2;  // cold
            l1 = t9;  // cold
        }
    }
}
