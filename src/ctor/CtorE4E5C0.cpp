// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101826E28[] __asm__("g_7101826E28");
void Fn_7100E4E458(u64, void*, void*) __asm__("Fn_7100E4E458");
void COutputStream_Write(void*) __asm__("_ZN13COutputStream5WriteEPKvm");
void COutputStream_WriteBool(void*, u32) __asm__("_ZN13COutputStream9WriteBoolEb");

struct ObjE4E5C0;

u32 InitE4E5C0(ObjE4E5C0* self, u64 a1, u8* a2, u8* a3);

// 0x7100E4E5C0
u32 InitE4E5C0(ObjE4E5C0* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc1C[0x4];
    u64 value2;
    u32 value = At<u32>(a2, 0xC);
    if (At<u32>(a3, 0x30) == 0) {
        asm volatile("" : : : "memory");  // cold
        value = __builtin_bswap32(value);
    }
    At<u32>(loc1C, 0) = value;
    ((void (*)(void*, void*, u32))COutputStream_Write)(a3, loc1C, 4);
    Fn_7100E4E458(a1, a2, a3);
    u64 value20 = At<u64>(a2, 0x20);
    u8* copy = (u8*)G_7101826E28;
    u8* copy2 = a3;
    if (value20 != 0) {
        COutputStream_WriteBool(copy2, 1);
        u64 bits = (u64)At<u32>(value20, 0x18) & 15;
        asm volatile("" : "+r"(bits));
        u64 inner = At<u64>((copy + (bits << 3)), 0);
        u64 method = At<u64>(At<u64>(inner, 0), 0x38);
        ((void (*)(u64, u64, u64, void*))method)(inner, a1, value20, a3);
    } else {
        COutputStream_WriteBool(copy2, 0);  // count 50
    }
    u64 value28 = At<u64>(a2, 0x28);
    if (value28 != 0) {
        COutputStream_WriteBool(a3, 1);
        u64 bits2 = (u64)At<u32>(value28, 0x18) & 15;
        asm volatile("" : "+r"(bits2));
        u64 inner2 = At<u64>((copy + (bits2 << 3)), 0);
        u64 method2 = At<u64>(At<u64>(inner2, 0), 0x38);
        ((void (*)(u64, u64, u64, void*))method2)(inner2, a1, value28, a3);
    } else {
        COutputStream_WriteBool(a3, 0);  // warm 10
    }
    u64 third = At<u64>(a2, 0x10);
    if (third != 0) {
        COutputStream_WriteBool(a3, 1);
        u64 bits3 = (u64)At<u32>(third, 0x18) & 15;
        asm("" : "+r"(bits3));
        u64 inner3 = At<u64>((copy + (bits3 << 3)), 0);
        u64 method3 = At<u64>(At<u64>(inner3, 0), 0x38);
        value2 = ((u64 (*)(u64, u64, u64, void*))method3)(inner3, a1, third, a3);
    } else {
        COutputStream_WriteBool(a3, 0);  // warm 10
        value2 = (u64)1;  // warm 10
        asm volatile("" : "+r"(value2));  // warm 10
    }
    u32 bits4 = (u32)value2 & 1;
    return bits4;
}
