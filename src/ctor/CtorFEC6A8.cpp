// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
u64 Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_710066497C(void*) __asm__("Fn_710066497C");
u64 Fn_71006659B8(void*, u64) __asm__("Fn_71006659B8");
u64 Fn_710084EC78(void*) __asm__("Fn_710084EC78");
void Fn_7100C37B3C(void*, u64, u64) __asm__("Fn_7100C37B3C");
Result Fn_7100EA8C60(u64) __asm__("Fn_7100EA8C60");
void Fn_Init6638C8(void*, void*) __asm__("_Z10Init6638C8P9Obj6638C8Ph");

struct ObjFEC6A8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100FEC6A8(ObjFEC6A8* self) __asm__("Fn_7100FEC6A8");

// 0x7100FEC6A8
u64 Fn_7100FEC6A8(ObjFEC6A8* self) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x190];
    Fn_710066497C((u8*)self + 0x38);
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    u64 r1 = Fn_71006659B8((u8*)self + 0x38, v1);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
    u64 m29;
    if ((u32)v3 == 0) {
        m29 = r1;
    } else {
        u64 v4 = At<u64>((void*)v2, 0x20);
        u64 t0 = (u64)(v3 << 7);
        u64 t1 = (u64)(t0 - (v3 << 3));
        u64 m20;
        u64 l0 = 0x0;
        for (;;) {
            u64 t2 = (u64)(v4 + l0);
            u32 v5 = (u32)At<u8>((void*)t2, 0x72);
            u32 m0;
            u32 m1 = 0;
            if (v5 == 0) {
                m0 = 0x0;
            } else {
                u32 v6 = At<u32>((void*)t2, 0x6C);
                At<u32>(locC, 0x0) = v6;
                u32 v7 = (u32)At<u8>((void*)t2, 0x68);
                m1 = v7;
                m0 = 0x1;
            }
            At<u8>(loc10, 0x120) = 0x0;
            u32 v8 = (u32)At<u8>((void*)t2, 0x73);
            if (!(v8 == 0)) {
                u64 t3 = (u64)(t2 + 0x70ull);
                Fn_7100C37B3C((loc10 + 0xE8), t2, t3);
            }
            At<u8>(loc10, 0xE0) = 0x0;
            u32 v9 = (u32)At<u8>((void*)t2, 0x74);
            if (!(v9 == 0)) {
                u64 t4 = (u64)(t2 + 0x30ull);
                u64 t5 = (u64)(t2 + 0x71ull);
                Fn_7100C37B3C((loc10 + 0xA8), t4, t5);
            }
            u32 v10 = At<u32>((void*)t2, 0x60);
            new ((loc10 + 0x0)) Result(Fn_7100EA8C60((u64)v10));
            u32 v11 = At<u32>((void*)t2, 0x64);
            At<u8>(loc10, 0x20) = (u8)m0;
            At<u32>(loc10, 0x14) = v11;
            if (v5 != 0) {
                u32 v12 = At<u32>(locC, 0x0);
                At<u32>(loc10, 0x18) = v12;
                At<u8>(loc10, 0x1C) = (u8)m1;  // the byte next to it; Fn_Init6638C8 copies both
            }
            u32 v13 = (u32)At<u8>(loc10, 0x120);
            At<u8>(loc10, 0x60) = (u8)v13;
            if (!(v13 == 0)) {
                Fn_710013FF44((loc10 + 0x28), (loc10 + 0xE8));
                u32 v14 = (u32)At<u8>(loc10, 0x118);
                At<u8>(loc10, 0x58) = (u8)v14;
            }
            u32 v15 = (u32)At<u8>(loc10, 0xE0);
            At<u8>(loc10, 0xA0) = (u8)v15;
            if (!(v15 == 0)) {
                Fn_710013FF44((loc10 + 0x68), (loc10 + 0xA8));
                u32 v16 = (u32)At<u8>(loc10, 0xD8);
                At<u8>(loc10, 0x98) = (u8)v16;
            }
            Fn_Init6638C8((u8*)self + 0x38, (loc10 + 0x0));
            u64 r8 = Fn_710084EC78((loc10 + 0x0));
            u32 v17 = (u32)At<u8>(loc10, 0xE0);
            u64 m8;
            if (v17 == 0) {
                m8 = r8;
            } else {
                u64 r9 = Fn_710029F348((loc10 + 0xA8));
                m8 = r9;
            }
            u32 v18 = (u32)At<u8>(loc10, 0x120);
            u64 m14;
            if (v18 == 0) {
                m14 = m8;
            } else {
                u64 r10 = Fn_710029F348((loc10 + 0xE8));
                m14 = r10;
            }
            if (t1 != (u64)(u64)((u8*)l0 + 0x78)) {
                l0 = (u64)(u64)(u8*)l0 + 0x78;
                continue;
            } else {
                m20 = m14;
                break;
            }
        }
        m29 = m20;
    }
    return m29;
}
