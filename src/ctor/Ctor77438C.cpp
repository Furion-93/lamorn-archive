// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 GetMask() __asm__("Fn_7100611010");
u64 Fn_71006DCB30(u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_71006DCB30");
u64 Fn_710077449C(u64) __asm__("Fn_710077449C");
u64 Fn_71007744A8(void*, u64, void*, void*, void*, void*, void*) __asm__("Fn_71007744A8");

struct Obj77438C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init77438C(Obj77438C* self, u8* a1, u8* a2);

// 0x710077438C
void Init77438C(Obj77438C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc58[0x8];
    alignas(4) u8 locC[0x34];
    u64 field00 = self->mUnk00;
    u64 inner = (u64)a1 + (((s64)(s32)At<u32>(field00, 0x1118)) << 5);
    if (At<u8>(inner, 0x18) != 0) {
        At<u64>(loc58, 0) = 0x200000001;
        u32 found = GetMask();
        f32 made = 0.0f;
        u64 item = Fn_71006DCB30(inner, loc58, 0, 0, 0, found, made);
        u64 valueA0 = At<u64>(a1, 0xA0);
        if (valueA0 != item) {
            At<u64>(a1, 0xA0) = item;  // count 50
            if (valueA0 != 0) {  // count 50
                u64 method = At<u64>(At<u64>(valueA0, 0), 8);
                ((void (*)(u64))method)(valueA0);
                item = At<u64>(a1, 0xA0);
            }
        }
        u64 field08 = self->mUnk08;
        u64 value20 = At<u64>(field00, 0x20);
        At<u8>(locC, 0x30) = 0;
        u64 inner2 = At<u64>((field08 + 0x6F0268), 0);
        u64 inner3 = inner2 + 0x820;
        u64 method2 = At<u64>(At<u64>(item, 0), 0x28);
        ((void (*)(u64, u64, u64, u32, u64, u32, u32, void*))method2)(
            item, value20, field08, 0x1, inner3, 0x1, 0, locC);
        u8* inner4 = a1 + 0xA8;
        u64 made4 = Fn_710077449C(At<u64>(a1, 0xA0));
        u8* inner5 = a2 + 0x50;
        u8* inner6 = a2 + 0x60;
        u8* inner7 = a2 + 0x70;
        u8* inner8 = a2 + 0x80;
        Fn_71007744A8(inner4, made4, inner5, inner6, inner7, inner8, a2 + 0x90);
    }
}
