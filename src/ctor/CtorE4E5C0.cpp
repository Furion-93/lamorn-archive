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

struct ObjE4E5C0 {
    u8 mData[1];
};

u32 InitE4E5C0(ObjE4E5C0* self, u64 a1, u8* a2, u8* a3);

// 0x7100E4E5C0
u32 InitE4E5C0(ObjE4E5C0* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = At<u32>(a2, 0xC);
    u32 v1 = At<u32>(a3, 0x30);
    u32 m0;
    if (v1 == 0) {
        u32 t0 = (u32)__builtin_bswap32(v0);
        m0 = t0;
    } else {
        m0 = v0;
    }
    At<u32>(loc1C, 0x0) = m0;
    Fn_COutputStream_Write(a3, (loc1C + 0x0), 0x4);
    Fn_7100E4E458(a1, a2, a3);
    u64 v2 = At<u64>(a2, 0x20);
    if (v2 == 0) {
        Fn_COutputStream_WriteBool(a3, 0x0);
    } else {
        Fn_COutputStream_WriteBool(a3, 0x1);
        u32 v3 = At<u32>((void*)v2, 0x18);
        u64 t1 = (u64)((u64)v3 & 0xFull);
        u64 t2 = (u64)&((u64*)(G_7101826E28))[t1];
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x38);
        ((void (*)(u64, u64, u64, void*))v6)(v4, a1, v2, a3);
    }
    u64 v7 = At<u64>(a2, 0x28);
    if (v7 == 0) {
        Fn_COutputStream_WriteBool(a3, 0x0);
    } else {
        Fn_COutputStream_WriteBool(a3, 0x1);
        u32 v8 = At<u32>((void*)v7, 0x18);
        u64 t3 = (u64)((u64)v8 & 0xFull);
        u64 t4 = (u64)&((u64*)(G_7101826E28))[t3];
        u64 v9 = At<u64>((void*)t4, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x38);
        ((void (*)(u64, u64, u64, void*))v11)(v9, a1, v7, a3);
    }
    u64 v12 = At<u64>(a2, 0x10);
    u64 m5;
    if (v12 == 0) {
        Fn_COutputStream_WriteBool(a3, 0x0);
        m5 = 0x1;
    } else {
        Fn_COutputStream_WriteBool(a3, 0x1);
        u32 v13 = At<u32>((void*)v12, 0x18);
        u64 t5 = (u64)((u64)v13 & 0xFull);
        u64 t6 = (u64)&((u64*)(G_7101826E28))[t5];
        u64 v14 = At<u64>((void*)t6, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x38);
        u64 r10 = ((u64 (*)(u64, u64, u64, void*))v16)(v14, a1, v12, a3);
        m5 = r10;
    }
    u32 t7 = (u32)((u32)m5 & 0x1u);
    return t7;
}
