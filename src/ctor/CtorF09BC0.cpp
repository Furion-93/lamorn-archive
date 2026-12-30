// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// keeps the mask apart from the shift behind it
[[gnu::always_inline]] inline u64 Masked(u64 index) {
    asm volatile("" : "+r"(index));
    return index;
}

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kOnFound[] __asm__("g_7100F09EF0");
extern u8 gKind18ABA54[] __asm__("g_71018ABA54") __attribute__((aligned(4)));
void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u32 Fn_7100EEB35C(u64) __asm__("Fn_7100EEB35C");
u32 Fn_7100EEB370(u64) __asm__("Fn_7100EEB370");
void Fn_7100EEB380(u64, void*, void*, void*) __asm__("Fn_7100EEB380");

struct ObjF09BC0;

void InitF09BC0(ObjF09BC0* self, u8* a1);

// 0x7100F09BC0
[[gnu::cold]] void InitF09BC0(ObjF09BC0* self, u8* a1) {
    alignas(16) u8 loc70[0x40];
    alignas(8) u8 loc8[0x68];
    u64 bits;
    u8* inner = (u8*)a1 + 0x38;
    u32 first = At<u32>(gKind18ABA54, 0);
    u64 constant = 0x56ADBAB3;
    asm volatile("" : "+r"(constant));
    asm volatile("" : : : "memory");
    u64 copy = constant;
    u8* inner2 = loc70 + 0x0;
    u64 nothing = 0;
    new (inner2) Result(((Result (*)(void*, void*, u64, u64, u64))Fn_710061577C)(self, inner, first, copy, nothing));
    u8* inner3 = loc70 + 0x0;
    u8* inner4 = loc8 + 0x0;
    u8* inner5 = loc8 + 0x0;
    new (inner5) Result(Fn_71007195F0(inner3));
    u64 first2 = At<u64>(loc8, 0);
    u64 second = At<u64>(loc8, 0x8);
    if (first2 != second) {
        u8* inner6 = (u8*)a1 + 0x570000;
        u8* inner7 = inner4 + 0x18;
        u8* callback = (u8*)kOnFound;
        u8* inner8 = inner6 + 0x160;
        for (;;) {
            u32 value60 = At<u32>(loc8, 0x60);
            if (((value60 != (u32)-1 && (bits = At<u64>((inner8 + ((Masked((u64)value60 & 0x1FFFF)) << 4)),
                0x0)) != 0) && At<u32>(bits, 0x18) == value60) && (At<u8>(bits, 0x1C) & 6) == 2) {
                u64 table = At<u64>(bits, 0);
                u64 copy2 = bits;
                u64 method = At<u64>(table, 0x18);
                u64 made = ((u64 (*)(u64))method)(copy2);
                if ((u32)made == (u32)constant) {
                    u64 table2 = At<u64>(bits, 0);
                    u64 method2 = At<u64>(table2, 0x98);
                    u64 copy3 = bits;
                    u8* copy4 = (u8*)a1;
                    u64 made2 = ((u64 (*)(u64, void*))method2)(copy3, copy4);
                    if (made2 != 0) {
                        u32 made3 = Fn_7100EEB370(made2);
                        if ((made3 & 0x1) == 0) {
                            u64 table3 = At<u64>(bits, 0);
                            u64 copy6 = bits;
                            u8* copy7 = (u8*)a1;
                            u64 method3 = At<u64>(table3, 0xA8);
                            u64 made4 = ((u64 (*)(u64, void*))method3)(copy6, copy7);
                            u32 bits2 = (u32)made4 & 255;
                            asm("" : "+r"(bits2));
                            if (bits2 == 1) {
                                u64 copy8 = made2;
                                u32 made5 = Fn_7100EEB35C(copy8);
                                if ((made5 & 0x1) == 0) {
                                    u8* copy9 = (u8*)self;
                                    u64 copy10 = made2;
                                    u8* copy11 = (u8*)a1;
                                    u8* copy12 = callback;
                                    Fn_7100EEB380(copy10, copy9, copy11, copy12);
                                }
                            }
                        }
                    }
                }
            }
            u64 third = At<u64>(loc8, 0x10);
            u8* inner9 = loc8 + 0x0;
            u8* copy13 = inner7;
            u64 second2 = At<u64>(loc8, 0x8);
            Advance(third, inner9, second2, copy13);
            u64 first3 = At<u64>(loc8, 0);
            u64 second3 = At<u64>(loc8, 0x8);
            if (first3 == second3) {
                break;
            }
        }
    }
}
