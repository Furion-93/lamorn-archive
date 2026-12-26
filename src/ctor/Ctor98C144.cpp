// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReadHeader(void*, void*) __asm__("Fn_71000FE854");
void Fn_710033E45C(void*, void*) __asm__("Fn_710033E45C");
void LoadIds(void*, void*) __asm__("Fn_71003D4A70");
void Fn_7100537770(void*, void*) __asm__("Fn_7100537770");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Init98C2C4(void*, void*) __asm__("_Z10Init98C2C4P9Obj98C2C4Ph");
void Init98C4A8(u64, void*) __asm__("_Z10Init98C4A8P9Obj98C4A8Ph");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj98C144 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

struct Arg1_98C144 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_710098C144(Obj98C144* self, Arg1_98C144* a1, u64 a2) __asm__("Fn_710098C144");

// 0x710098C144
u64 Fn_710098C144(Obj98C144* self, Arg1_98C144* a1, u64 a2) {
    alignas(8) u8 loc8[8];
    alignas(16) u8 loc10[0x80];
    u64 r0 = RawMemset(self, 0, 0x58);
    u64 v0 = a1->mUnk30;
    u64 t0 = v0 + (u64)a2;
    u64 m48;
    if (v0 >= t0) {
        m48 = r0;
    } else {
        At<void*>(loc8, 0) = (u8*)self + 0x8;
        u64 m40;
        for (;;) {
            ReadHeader(loc10, a1);
            u32 t1 = (u32)__builtin_bswap32(At<u32>(loc10, 0));
            u64 v2 = a1->mUnk30;
            if ((s32)t1 <= (s32)0x434F4E53u) {
                if (t1 == 0x424E4453u) {
                    Fn_710033E45C((u8*)self + 0x18, a1);
                } else {
                    if (t1 == 0x434F4E4Cu) {
                        Init98C2C4((u8*)self + 0x38, a1);
                    }
                }
            } else {
                if (t1 == 0x434F4E54u) {
                    LoadIds((u8*)self + 0x48, a1);
                } else {
                    if (t1 == 0x44495354u) {
                        u64 r5 = Fn_71005523C4(a1);
                        self->mUnk00 = (u32)r5;
                        f32 r6 = ReadFloatCurve(a1);
                        self->mUnk04 = r6;
                        Fn_7100537770((u8*)self + 0x28, a1);
                    } else {
                        if (t1 == 0x54524545u) {
                            Init98C4A8(At<u64>(loc8, 0), a1);
                        }
                    }
                }
            }
            u64 t2 = v2 + At<u64>(loc10, 0x8);
            u64 v5 = a1->mUnk30;
            u64 r9 = CInputStream_Skip(a1, v5 - t2);
            u64 v6 = a1->mUnk30;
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
