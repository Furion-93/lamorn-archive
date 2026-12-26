// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101826E28[] __asm__("g_7101826E28");
void Fn_7100E4E458(u64, void*, void*) __asm__("Fn_7100E4E458");
void COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void COutputStream_WriteBool(void*, u32) __asm__("_ZN13COutputStream9WriteBoolEb");

struct ObjE4E5C0;

u32 InitE4E5C0(ObjE4E5C0* self, u64 a1, u8* a2, u8* a3);

// 0x7100E4E5C0
u32 InitE4E5C0(ObjE4E5C0* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc1C[4];
    u32 v0 = At<u32>(a2, 0xC);
    At<u32>(loc1C, 0) = At<u32>(a3, 0x30) == 0 ? (u32)__builtin_bswap32(v0) : v0;
    COutputStream_Write(a3, loc1C, 4);
    Fn_7100E4E458(a1, a2, a3);
    u64 v2 = At<u64>(a2, 0x20);
    if (v2 == 0) {
        COutputStream_WriteBool(a3, 0);
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 t2 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v2, 0x18) & 0xFull)];
        u64 v4 = At<u64>(t2, 0);
        ((void (*)(u64, u64, u64, void*))VtableEntry(v4, 0x38))(v4, a1, v2, a3);
    }
    u64 v7 = At<u64>(a2, 0x28);
    if (v7 == 0) {
        COutputStream_WriteBool(a3, 0);
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 t4 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v7, 0x18) & 0xFull)];
        u64 v9 = At<u64>(t4, 0);
        ((void (*)(u64, u64, u64, void*))VtableEntry(v9, 0x38))(v9, a1, v7, a3);
    }
    u64 v12 = At<u64>(a2, 0x10);
    u64 m5;
    if (v12 == 0) {
        COutputStream_WriteBool(a3, 0);
        m5 = 1;
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 t6 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v12, 0x18) & 0xFull)];
        u64 v14 = At<u64>(t6, 0);
        u64 r10 = ((u64 (*)(u64, u64, u64, void*))VtableEntry(v14, 0x38))(v14, a1, v12, a3);
        m5 = r10;
    }
    return (u32)m5 & 1;
}
