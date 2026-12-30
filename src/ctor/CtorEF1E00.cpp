// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71002F76F4(u64, u64, void*) __asm__("Fn_71002F76F4");
Pair2 Fn_71004D185C(void*, u64, void*) __asm__("Fn_71004D185C");
f32 Fn_71004D1A60(u64, void*) __asm__("Fn_71004D1A60");
u64 Fn_7100BA5CB0(u64, u32) __asm__("Fn_7100BA5CB0");
Result Fn_7100EF210C(u64, u64, u32) __asm__("Fn_7100EF210C");
void Init1EE804(void*, void*, u32) __asm__("_Z10Init1EE804P9Obj1EE804Phm");
void TargetRecordOwner_SetTarget(void*, void*) __asm__("_ZN17TargetRecordOwner9SetTargetERK12TargetRecord");

struct ObjEF1E00 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

struct Arg4_EF1E00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_7100EF1E00(ObjEF1E00* self, u64 a1, u64 a2, u8* a3, Arg4_EF1E00* a4) __asm__("Fn_7100EF1E00");

// 0x7100EF1E00
[[gnu::cold]] void Fn_7100EF1E00(ObjEF1E00* self, u64 a1, u64 a2, u8* a3, Arg4_EF1E00* a4) {
    alignas(4) u8 loc3C[0x54];
    alignas(4) u8 loc4[0x38];
    new (loc3C) Result(Fn_7100EF210C(self->mUnk08, a2, 0));
    Pair2 inner = ((Pair2 (*)(void*, u64, void*))Fn_71004D185C)(a3, a1, loc3C);
    u64 made = inner.y;
    u64 made2 = inner.x;
    u64 made3 = made2 >> 32;
    u64 made4 = made >> 32;
    asm volatile("" : "+r"(made4));
    self->mUnk0C = (u32)made4;
    if ((u32)made4 == 0) {
        u64 made5 = Fn_7100BA5CB0(At<u64>(a3, 8), made3);  // count 50
        if ((u32)made5 == 0) {  // count 50
            self->mUnk0C = 1;
        }
    }
    At<u32>(loc4, 0) = (u32)made3;
    u64 constant = 0x1FFFFFFFF;
    u64 constant2 = FloatPair(1.0f, 1.0f);
    At<u64>(loc4, 4) = constant2;
    At<u64>(loc4, 0xC) = 0;
    At<u64>(loc4, 0x14) = 0;
    At<u64>(loc4, 0x1C) = 0;
    At<u32>(loc4, 0x24) = 0;
    At<u64>(loc4, 0x28) = constant;
    At<u32>(loc4, 0x30) = At<u32>(loc3C, 0x50);
    At<u32>(loc4, 0x34) = 0;
    TargetRecordOwner_SetTarget(a3, loc4);
    u32 value = 1;
    new (loc3C) Result(Fn_7100EF210C(self->mUnk08, a2, 1));
    u32 first = At<u32>(loc3C, 0);
    At<u64>(loc4, 4) = constant2;
    At<u64>(loc4, 0xC) = 0;
    At<u32>(loc4, 0x24) = 0;
    At<u64>(loc4, 0x28) = constant;
    At<u32>(loc4, 0) = first;
    u32 first2 = At<u32>(a4, 0);
    At<u32>(loc4, 0x30) = At<u32>(loc3C, 0x50);
    At<u32>(loc4, 0x34) = 0;
    At<u64>(loc4, 0x14) = 0;
    At<u64>(loc4, 0x1C) = 0;
    asm volatile("" : : : "memory");
    if (first2 != 0) {
        u64 at = At<u64>(a4, 8);
        u8* inner2 = (loc4) + 0xC;
        asm volatile("" : "+r"(inner2));
        u8* inner3 = (loc3C) + 4;
        asm volatile("" : "+r"(inner3));
        u32 none = 0xFFFFFFFF;
        asm("" : "+r"(none));
        for (;;) {
            u64 first3 = At<u64>(at, 0);
            if (At<u8>(loc3C, 0x4C) != 0) {
                u64 made6 = ((u64 (*)(u64, u64, void*))Fn_71002F76F4)(first3, a1, inner3);
                u64 made7 = made6 >> 32;
                At<u64>(loc4, 4) = constant2;
                At<u64>(inner2, 0x10) = 0;
                At<u32>(loc4, 0) = (u32)made7;
                At<u32>(inner2, 0x18) = 0;
                At<u32>(loc4, 0x28) = none;
                At<u64>(inner2, 0) = 0;
                At<u64>(inner2, 8) = 0;
            }
            Fn_71004D1A60(first3, loc4);
            u64 second = At<u64>(a4, 8);
            u64 inner4 = second + (((s64)(s32)At<u32>(a4, 0)) << 3);
            at = at + 8;
            if (at == inner4) {
                break;
            }
        }
        value = At<u32>(loc4, 0x2C);
    }
    Init1EE804(a3, loc3C, value);
}
