// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101826E28[] __asm__("g_7101826E28");
void Fn_7100E4E458(u64, void*, void*) __asm__("Fn_7100E4E458");
void COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void COutputStream_WriteBool(void*, u32) __asm__("_ZN13COutputStream9WriteBoolEb");

struct ObjE4E348 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

bool InitE4E348(ObjE4E348* self, u64 a1, u8* a2, u8* a3);

// 0x7100E4E348
bool InitE4E348(ObjE4E348* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc1C[4];
    u32 valueC = At<u32>(a2, 0xC);
    bool notEq = At<u32>(a3, 0x30) != 0;
    At<u32>(loc1C, 0) = notEq ? valueC : ((u32)__builtin_bswap32(valueC));
    __builtin_assume(notEq | (self != 0));
    COutputStream_Write(a3, loc1C, 4);
    Fn_7100E4E458(a1, a2, a3);
    u64 field08 = (u64)(s32)self->mUnk08;
    u64 inner = At<u64>(a2 + (u64)field08, 0);
    if (inner == 0) {
        COutputStream_WriteBool(a3, 0);  // warm 10
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 bits = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(inner, 0x18) & 0xFull)];
        u64 first = At<u64>(bits, 0);
        ((void (*)(u64, u64, u64, void*))VtableEntry(first, 0x38))(first, a1, inner, a3);
    }
    u64 third = At<u64>(a2, 0x10);
    bool chosen;
    if (third == 0) {
        COutputStream_WriteBool(a3, 0);  // warm 1
        chosen = 1;  // warm 1
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 bits2 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(third, 0x18) & 0xFull)];
        u64 first2 = At<u64>(bits2, 0);
        bool answer = ((bool (*)(u64, u64, u64, void*))VtableEntry(first2, 0x38))(first2, a1, third, a3);
        chosen = answer;
    }
    return chosen;
}
