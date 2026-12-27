// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Vtable_71017F8B58[] __asm__("g_71017F8B58");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1B7EC0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8C];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x4];
    f32 mUnkCC;  // 0xCC
    u8 mPadD0[0x8];
    u16 mUnkD8;  // 0xD8
};

struct Arg1_1B7EC0 {
    u8 mPad00[0xF8];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x24];
    u64 mUnk120;  // 0x120
};

void Fn_71001B7EC0(Obj1B7EC0* self, Arg1_1B7EC0* a1) __asm__("Fn_71001B7EC0");

// 0x71001B7EC0
void Fn_71001B7EC0(Obj1B7EC0* self, Arg1_1B7EC0* a1) {
    alignas(16) u8 frame[0x30];
    if (a1->mUnkF8 != 0) {
        u64 v2 = At<u64>((u8*)a1->mUnk120, 0);
        if (v2 != 0) {
            u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x110)))(v2);
            if (r0 != 0) {
                u64 v5 = At<u64>((void*)r0, 0xF8);
                if (v5 != 0) {
                    if (At<u64>((void*)r0, 0x118) == 0) {
                        u64 r1 = AllocTagged(0x18, kAllocTag, 0);  // cold
                        At<void*>((void*)r1, 0) = Vtable_71017F8B58;  // cold
                        At<u64>((void*)r1, 0x8) = r0;  // cold
                        At<u64>((void*)r1, 0x10) = v5;  // cold
                        u64 v7 = At<u64>((void*)r0, 0x118);  // cold
                        if (v7 != r1) {  // cold
                            At<u64>((void*)r0, 0x118) = r1;  // cold
                            if (v7 != 0) {  // cold
                                HeapFreeSel((void*)v7);  // inline HeapFreeSel
                            }
                        }
                    }
                }
                u64 v14 = At<u64>((void*)r0, 0x118);
                if (v14 != 0) {
                    u8* v15 = (u8*)self->mUnk30;
                    At<u64>(frame, 0xC) = 0;
                    At<u32>(frame, 0x14) = 0;
                    u32 v16 = At<u32>(v15, 0x20);
                    At<u16>(frame, 0x28) = 0;
                    u64 t5 = (u64)((0x57454D44ull & ~((u64)0xFFFFFFFF << 32)) | (((u64)v16 & 0xFFFFFFFF) << 32));
                    u64 t6 = (u64)(0x57524C50ull | ((u64)v16 << 32));
                    u32 v17 = self->mUnkC4;
                    u32 v18 = (u32)self->mUnkD8;
                    At<u64>(frame, 0) = t5;
                    At<u32>(frame, 0x8) = v17;
                    At<u16>(frame, 0x2A) = (u16)v18;
                    ((void (*)(u64, void*))(At<u64>(At<u8*>((void*)v14, 0), 0x28)))(v14, (frame + 0));
                    f32 v21 = self->mUnkCC;
                    At<u64>(frame, 0) = t6;
                    At<u64>(frame, 0xC) = 0;
                    u32 v22 = (u32)self->mUnkD8;
                    At<u32>(frame, 0x14) = 0;
                    At<u16>(frame, 0x28) = 0;
                    At<u16>(frame, 0x2A) = (u16)v22;
                    At<f32>(frame, 0x8) = v21;
                    ((u64 (*)(u64, void*, f32))(At<u64>(At<u8*>((void*)v14, 0), 0x28)))(v14, (frame + 0), v21);
                }
            }
        }
    }
}
