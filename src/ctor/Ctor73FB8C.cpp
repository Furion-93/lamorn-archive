// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003512C4(u64, void*) __asm__("Fn_71003512C4");
u64 Fn_710073FD10(u64, void*) __asm__("Fn_710073FD10");
u64 Fn_710073FD20(u64, void*) __asm__("Fn_710073FD20");
u64 Fn_710073FD30(u64, void*) __asm__("Fn_710073FD30");
u64 Fn_FindLinkedObject73FD40(u64, void*, void*) __asm__("_Z22FindLinkedObject73FD40P15LinkTable73FD40P11ObjectTablePKj");

struct Obj73FB8C {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x108];
    u32 mUnk118;  // 0x118
};

u64 Init73FB8C(Obj73FB8C* self, u8* a1, u64 a2);

// 0x710073FB8C
u64 Init73FB8C(Obj73FB8C* self, u8* a1, u64 a2) {
    if ((u32)a2 != 0x2u) {
        if ((u32)a2 != 0x1u) {
            if ((u32)a2 != 0) {
                if ((u32)a2 != 0x3u) {
                    return (u64)(u64)self;
                } else {
                    u32 v0 = self->mUnk0C;
                    if (v0 == 0) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnk0C = 0x0;
                        self->mUnk118 = 0x3DCCCCCD;
                        u64 t0 = (u64)(a1) + 0x6F02F0ull;
                        u64 v1 = At<u64>((void*)t0, 0x0);
                        u64 r0 = Fn_FindLinkedObject73FD40(v1, a1, (u8*)self + 0x12C);
                        if (r0 == 0) {
                            return r0;
                        } else {
                            Fn_710073FD30(r0, a1);
                            return Fn_71003512C4(r0, a1);
                        }
                    }
                }
            } else {
                u32 v2 = self->mUnk0C;
                u32 t1 = (u32)(v2 & 0xFFFFFFFEu);
                if (t1 == 0x2u) {
                    return (u64)(u64)self;
                } else {
                    self->mUnk118 = 0x0;
                    self->mUnk0C = 0x3;
                    u64 t2 = (u64)(a1) + 0x6F02F0ull;
                    u64 v3 = At<u64>((void*)t2, 0x0);
                    u64 r3 = Fn_FindLinkedObject73FD40(v3, a1, (u8*)self + 0x12C);
                    if (r3 == 0) {
                        return r3;
                    } else {
                        return Fn_710073FD10(r3, a1);
                    }
                }
            }
        } else {
            u32 v4 = self->mUnk0C;
            if (v4 == 0x2u) {
                return (u64)(u64)self;
            } else {
                self->mUnk118 = 0x3E4CCCCD;
                self->mUnk0C = 0x2;
                u64 t3 = (u64)(a1) + 0x6F02F0ull;
                u64 v5 = At<u64>((void*)t3, 0x0);
                u64 r5 = Fn_FindLinkedObject73FD40(v5, a1, (u8*)self + 0x12C);
                if (r5 == 0) {
                    return r5;
                } else {
                    Fn_710073FD10(r5, a1);
                    return Fn_710073FD20(r5, a1);
                }
            }
        }
    } else {
        u32 v6 = self->mUnk0C;
        if (v6 >= 0x2u) {
            self->mUnk118 = 0x0;
            self->mUnk0C = 0x1;
            u64 t4 = (u64)(a1) + 0x6F02F0ull;
            u64 v7 = At<u64>((void*)t4, 0x0);
            u64 r8 = Fn_FindLinkedObject73FD40(v7, a1, (u8*)self + 0x12C);
            if (r8 == 0) {
                return r8;
            } else {
                return Fn_710073FD30(r8, a1);
            }
        } else {
            return (u64)(u64)self;
        }
    }
}
