// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101826E28[] __asm__("g_7101826E28");
void Fn_7100E4E458(u64, void*, void*) __asm__("Fn_7100E4E458");
void Fn_COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void Fn_COutputStream_WriteBool(void*, u32) __asm__("_ZN13COutputStream9WriteBoolEb");

struct ObjE4E348 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

bool InitE4E348(ObjE4E348* self, u64 a1, u8* a2, u8* a3);

// 0x7100E4E348
bool InitE4E348(ObjE4E348* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = At<u32>(a2, 0xC);
    u32 v1 = At<u32>(a3, 0x30);
    u32 t0 = (u32)__builtin_bswap32(v0);
    u32 t1 = (u32)((v1 != 0x0u) ? v0 : t0);
    At<u32>(loc1C, 0x0) = t1;
    Fn_COutputStream_Write(a3, (loc1C + 0x0), 0x4);
    Fn_7100E4E458(a1, a2, a3);
    u64 v2 = (u64)(s32)self->mUnk08;
    u64 v3 = At<u64>((u8*)a2 + (u64)v2, 0x0);
    if (v3 == 0) {
        Fn_COutputStream_WriteBool(a3, 0x0);  // cold
    } else {
        Fn_COutputStream_WriteBool(a3, 0x1);
        u32 v4 = At<u32>((void*)v3, 0x18);
        u64 t3 = (u64)((u64)v4 & 0xFull);
        u64 t4 = (u64)&((u64*)(G_7101826E28))[t3];
        u64 v5 = At<u64>((void*)t4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x38);
        ((void (*)(u64, u64, u64, void*))v7)(v5, a1, v3, a3);
    }
    u64 v8 = At<u64>(a2, 0x10);
    bool m2;
    if (v8 == 0) {
        Fn_COutputStream_WriteBool(a3, 0x0);  // cold
        m2 = 0x1;  // cold
    } else {
        Fn_COutputStream_WriteBool(a3, 0x1);
        u32 v9 = At<u32>((void*)v8, 0x18);
        u64 t5 = (u64)((u64)v9 & 0xFull);
        u64 t6 = (u64)&((u64*)(G_7101826E28))[t5];
        u64 v10 = At<u64>((void*)t6, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x38);
        bool r7 = ((bool (*)(u64, u64, u64, void*))v12)(v10, a1, v8, a3);
        m2 = r7;
    }
    bool t7 = m2;
    return t7;
}
