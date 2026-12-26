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
    u32 v0 = At<u32>(a2, 0xC);
    At<u32>(loc1C, 0) = (At<u32>(a3, 0x30) != 0) ? v0 : ((u32)__builtin_bswap32(v0));
    COutputStream_Write(a3, loc1C, 4);
    Fn_7100E4E458(a1, a2, a3);
    u64 v2 = (u64)(s32)self->mUnk08;
    u64 v3 = At<u64>((u8*)a2 + (u64)v2, 0x0);
    if (v3 == 0) {
        COutputStream_WriteBool(a3, 0);  // cold
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 t4 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v3, 0x18) & 0xFull)];
        u64 v5 = At<u64>(t4, 0);
        ((void (*)(u64, u64, u64, void*))VtableEntry(v5, 0x38))(v5, a1, v3, a3);
    }
    u64 v8 = At<u64>(a2, 0x10);
    bool m2;
    if (v8 == 0) {
        COutputStream_WriteBool(a3, 0);  // cold
        m2 = 1;  // cold
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 t6 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v8, 0x18) & 0xFull)];
        u64 v10 = At<u64>(t6, 0);
        bool r7 = ((bool (*)(u64, u64, u64, void*))VtableEntry(v10, 0x38))(v10, a1, v8, a3);
        m2 = r7;
    }
    return m2;
}
