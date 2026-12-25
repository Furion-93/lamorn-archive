// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101826E28[] __asm__("g_7101826E28");
u64 Fn_7100E4E860(void*) __asm__("Fn_7100E4E860");
u64 Fn_7100E51E04() __asm__("Fn_7100E51E04");
void Fn_COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void Fn_COutputStream_WriteBool(void*, u32) __asm__("_ZN13COutputStream9WriteBoolEb");

struct ObjE4E228 {
    u8 mData[1];
};

bool InitE4E228(ObjE4E228* self, u64 a1, u8* a2, u8* a3);

// 0x7100E4E228
bool InitE4E228(ObjE4E228* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc28[0x8];
    u32 v0 = At<u32>(a2, 0xC);
    u32 v1 = At<u32>(a3, 0x30);
    u32 m0;
    if (v1 == 0) {
        u32 t0 = (u32)__builtin_bswap32(v0);  // cold
        m0 = t0;  // cold
    } else {
        m0 = v0;
    }
    At<u32>(locC, 0x0) = m0;
    Fn_COutputStream_Write(a3, (locC + 0x0), 0x4);
    u64 v2 = At<u64>(a2, 0x20);
    u32 v3 = At<u32>(a3, 0x30);
    u32 v4 = (u32)(s16)At<u16>((void*)v2, 0x14);
    u32 m1;
    if (v3 == 0) {
        u32 t1 = (u32)__builtin_bswap32(v4);  // cold
        m1 = t1;  // cold
    } else {
        m1 = v4;
    }
    At<u32>(loc28, 0x0) = m1;
    Fn_COutputStream_Write(a3, (loc28 + 0x0), 0x4);
    u64 r2 = Fn_7100E4E860(a2);
    u64 v5 = At<u64>((void*)r2, 0x0);
    u64 m2;
    if (v5 == 0) {
        u64 r3 = Fn_7100E51E04();  // warm 1
        m2 = r3;  // warm 1
    } else {
        u32 v6 = At<u32>((void*)v5, 0x18);
        m2 = (u64)v6;
    }
    u32 v7 = At<u32>(a3, 0x30);
    u64 m4;
    if (v7 == 0) {
        u32 t2 = (u32)__builtin_bswap32((u32)m2);  // cold
        m4 = (u64)t2;  // cold
    } else {
        m4 = m2;
    }
    At<u32>(loc28, 0x4) = (u32)m4;
    Fn_COutputStream_Write(a3, (loc28 + 0x4), 0x4);
    u64 v8 = At<u64>(a2, 0x10);
    bool m9;
    if (v8 == 0) {
        Fn_COutputStream_WriteBool(a3, 0x0);  // warm 1
        m9 = 0x1;  // warm 1
    } else {
        Fn_COutputStream_WriteBool(a3, 0x1);
        u32 v9 = At<u32>((void*)v8, 0x18);
        u64 t3 = (u64)((u64)v9 & 0xFull);
        u64 t4 = (u64)&((u64*)(G_7101826E28))[t3];
        u64 v10 = At<u64>((void*)t4, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x38);
        bool r7 = ((bool (*)(u64, u64, u64, void*))v12)(v10, a1, v8, a3);
        m9 = r7;
    }
    bool t5 = m9;
    return t5;
}
