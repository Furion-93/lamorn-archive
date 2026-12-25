// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71010251DC(void*, u64, u64, void*) __asm__("Fn_71010251DC");
u64 Fn_7101025258(void*, u64, void*) __asm__("Fn_7101025258");
u64 Fn_71010252E8(void*, u64, void*) __asm__("Fn_71010252E8");
u64 Fn_7101030710(void*, u64, u64, void*) __asm__("Fn_7101030710");
void Fn_memcpy(void*, u64, u64, void*) __asm__("memcpy");

struct Obj1025418 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA4];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x7];
    u32 mUnkD4;  // 0xD4
};

void Init1025418(Obj1025418* self, u64 a1, u8* a2);

// 0x7101025418
void Init1025418(Obj1025418* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)At<u8>(a2, 0x0);
    if (v0 == 0x2u) {
        u32 v1 = At<u32>(a2, 0x8);
        u32 t0 = (u32)(v1 >> 24);
        void* m1;
        if (t0 != 0x1u) {
            m1 = self;
        } else {
            u32 t1 = (u32)(v1 & 0x7Fu);
            self->mUnkCC = (u8)t1;
            m1 = self;
        }
        u32 v2 = At<u32>((void*)m1, 0x18);
        Fn_7101030710((u8*)m1 + 0x80, a1, (u64)v2, a2);
        return;
    } else {
        if (v0 == 0x1u) {
            u32 v3 = At<u32>(a2, 0x8);
            u32 t2 = (u32)__builtin_bswap32(v3);
            u32 v4 = (u32)At<u8>(self, 0xBC);
            u64 m6;
            if (v4 != (u32)(u8)t2) {
                m6 = (u64)(u64)self;
            } else {
                u32 v5 = (u32)At<u8>(self, 0xBE);
                u32 t3 = (u32)(t2 >> 16);
                u64 m5;
                if (v5 != (u32)(u8)t3) {
                    m5 = (u64)(u64)self;
                } else {
                    u32 v6 = (u32)At<u8>(self, 0xBF);
                    u64 m4;
                    if (v6 != (t2 >> 24)) {
                        m4 = (u64)(u64)self;
                    } else {
                        u32 v7 = self->mUnkD4;
                        u64 m3;
                        if (v7 != 0) {
                            m3 = (u64)(u64)self;
                        } else {
                            u64 v8 = self->mUnk20;
                            u32 v9 = self->mUnk18;
                            At<u32>(loc8, 0x10) = v9;
                            u64 v10 = At<u64>((void*)v8, 0x38);
                            At<u8>(loc8, 0x44) = 0x1;
                            Fn_memcpy((loc8 + 0x14), v10, 0x30, a2);
                            u64 r2 = Fn_71010252E8(self, a1, (loc8 + 0x10));
                            m3 = r2;
                        }
                        m4 = m3;
                    }
                    m5 = m4;
                }
                m6 = m5;
            }
            return;
        } else {
            if (v0 != 0) {
                u32 v11 = self->mUnk18;
                Fn_7101030710((u8*)self + 0x80, a1, (u64)v11, a2);
                return;
            } else {
                u32 v12 = At<u32>(a2, 0x8);
                u32 t4 = (u32)__builtin_bswap32(v12);
                At<u32>(self, 0xBC) = t4;
                u32 v13 = self->mUnkD4;
                u64 m7;
                if (v13 != 0) {
                    m7 = (u64)(u64)self;
                } else {
                    u64 v14 = self->mUnk20;
                    u32 v15 = self->mUnk18;
                    At<u32>(loc8, 0x10) = v15;
                    u64 v16 = At<u64>((void*)v14, 0x38);
                    At<u8>(loc8, 0x44) = 0x1;
                    Fn_memcpy((loc8 + 0x14), v16, 0x30, a2);
                    At<u64>(loc8, 0x0) = 0xD07;
                    At<u64>(loc8, 0x8) = 0x0;
                    Fn_71010251DC(self, a1, (u64)v15, (loc8 + 0x0));
                    u64 r6 = Fn_7101025258(self, a1, (loc8 + 0x10));
                    m7 = r6;
                }
                return;
            }
        }
    }
}
