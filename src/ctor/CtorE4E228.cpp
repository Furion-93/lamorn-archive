// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101826E28[] __asm__("g_7101826E28");
u64 Fn_7100E4E860(void*) __asm__("Fn_7100E4E860");
u64 Fn_7100E51E04() __asm__("Fn_7100E51E04");
void COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void COutputStream_WriteBool(void*, u32) __asm__("_ZN13COutputStream9WriteBoolEb");

struct ObjE4E228;

bool InitE4E228(ObjE4E228* self, u64 a1, u8* a2, u8* a3);

// 0x7100E4E228
bool InitE4E228(ObjE4E228* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 locC[4];
    alignas(8) u8 loc28[8];
    u32 v0 = At<u32>(a2, 0xC);
    u32 v1 = At<u32>(a3, 0x30);
    u32 m0;
    if (v1 == 0) {
        m0 = (u32)__builtin_bswap32(v0);  // cold
    } else {
        m0 = v0;
    }
    At<u32>(locC, 0) = m0;
    COutputStream_Write(a3, locC, 4);
    u64 v2 = At<u64>(a2, 0x20);
    u32 v3 = At<u32>(a3, 0x30);
    u32 v4 = (u32)(s16)At<u16>(v2, 0x14);
    u32 m1;
    if (v3 == 0) {
        m1 = (u32)__builtin_bswap32(v4);  // cold
    } else {
        m1 = v4;
    }
    At<u32>(loc28, 0) = m1;
    COutputStream_Write(a3, loc28, 4);
    u64 r2 = Fn_7100E4E860(a2);
    u64 v5 = At<u64>(r2, 0);
    u64 m2;
    if (v5 == 0) {
        u64 r3 = Fn_7100E51E04();  // warm 1
        m2 = r3;  // warm 1
    } else {
        m2 = (u64)At<u32>(v5, 0x18);
    }
    u32 v7 = At<u32>(a3, 0x30);
    u64 m4;
    if (v7 == 0) {
        m4 = (u64)((u32)__builtin_bswap32((u32)m2));  // cold
    } else {
        m4 = m2;
    }
    At<u32>(loc28, 0x4) = (u32)m4;
    COutputStream_Write(a3, loc28 + 0x4, 4);
    u64 v8 = At<u64>(a2, 0x10);
    bool m9;
    if (v8 == 0) {
        COutputStream_WriteBool(a3, 0);  // warm 1
        m9 = 1;  // warm 1
    } else {
        COutputStream_WriteBool(a3, 1);
        u64 t4 = (u64)&((u64*)(G_7101826E28))[((u64)At<u32>(v8, 0x18) & 0xFull)];
        u64 v10 = At<u64>(t4, 0);
        bool r7 = ((bool (*)(u64, u64, u64, void*))VtableEntry(v10, 0x38))(v10, a1, v8, a3);
        m9 = r7;
    }
    return m9;
}
