// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_710033E45C(void*, void*) __asm__("Fn_710033E45C");
void Fn_71003D4A70(void*, void*) __asm__("Fn_71003D4A70");
void Fn_7100537770(void*, void*) __asm__("Fn_7100537770");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Init98C2C4(void*, void*) __asm__("_Z10Init98C2C4P9Obj98C2C4Ph");
void Fn_Init98C4A8(u64, void*) __asm__("_Z10Init98C4A8P9Obj98C4A8Ph");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj98C144 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

u64 Fn_710098C144(Obj98C144* self, u8* a1, u64 a2) __asm__("Fn_710098C144");

// 0x710098C144
u64 Fn_710098C144(Obj98C144* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x80];
    u64 r0 = Fn_memset(self, 0x0, 0x58);
    u64 v0 = At<u64>(a1, 0x30);
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m48;
    if (v0 >= t0) {
        m48 = r0;
    } else {
        At<void*>(loc8, 0x0) = (u8*)self + 0x8;
        u64 m40;
        for (;;) {
            Fn_71000FE854((loc10 + 0x0), a1);
            u32 v1 = At<u32>(loc10, 0x0);
            u32 t1 = (u32)__builtin_bswap32(v1);
            u64 v2 = At<u64>(a1, 0x30);
            if ((s32)t1 <= (s32)0x434F4E53u) {
                if (t1 == 0x424E4453u) {
                    Fn_710033E45C((u8*)self + 0x18, a1);
                } else {
                    if (!(t1 != 0x434F4E4Cu)) {
                        Fn_Init98C2C4((u8*)self + 0x38, a1);
                    }
                }
            } else {
                if (t1 == 0x434F4E54u) {
                    Fn_71003D4A70((u8*)self + 0x48, a1);
                } else {
                    if (t1 == 0x44495354u) {
                        u64 r5 = Fn_71005523C4(a1);
                        self->mUnk00 = (u32)r5;
                        f32 r6 = Fn_7100595648(a1);
                        self->mUnk04 = r6;
                        Fn_7100537770((u8*)self + 0x28, a1);
                    } else {
                        if (!(t1 != 0x54524545u)) {
                            u64 v3 = At<u64>(loc8, 0x0);
                            Fn_Init98C4A8(v3, a1);
                        }
                    }
                }
            }
            u64 v4 = At<u64>(loc10, 0x8);
            u64 t2 = (u64)(v2 + v4);
            u64 v5 = At<u64>(a1, 0x30);
            u64 t3 = (u64)(v5 - t2);
            u64 r9 = Fn_CInputStream_Skip(a1, t3);
            u64 v6 = At<u64>(a1, 0x30);
            if (v6 < t0) {
                continue;
            } else {
                m40 = r9;
                break;
            }
        }
        m48 = m40;
    }
    return m48;
}
