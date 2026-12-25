// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013D205C[] __asm__("g_71013D205C");
void Fn_7100062100(void*, void*, u64, void*) __asm__("Fn_7100062100");
void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_7100691E84(u64, void*, void*) __asm__("Fn_7100691E84");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_7100719970(void*, u64) __asm__("Fn_7100719970");
void Fn_7100719A7C(u64, void*, void*) __asm__("Fn_7100719A7C");
u64 Fn_CastEntity7199F0(u64) __asm__("_Z16CastEntity7199F0P10EntityBase");
u64 Fn_CastEntity719A34(u64) __asm__("_Z16CastEntity719A34P10EntityBase");

struct Obj719340 {
    u8 mData[1];
};

void Fn_7100719340(Obj719340* self, u8* a1, u8* a2) __asm__("Fn_7100719340");

// 0x7100719340
void Fn_7100719340(Obj719340* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xD8];
    u64 v0 = At<u64>(a1, 0x10);
    At<void*>(loc8, 0xB8) = a1;
    At<void*>(loc8, 0xC0) = (u8*)self + 0x38;
    At<u64>(loc8, 0xD0) = 0x0;
    At<void*>(loc8, 0xA8) = self;
    At<void*>(loc8, 0xB0) = (u8*)v0 + 0x40;
    u32 v1 = At<u32>(a2, 0x0);
    At<u32>(loc8, 0xC8) = v1;
    Fn_7100062100(self, (loc8 + 0xA8), 0x3, G_71013D205C);
    u64 v2 = At<u64>(a1, 0x10);
    At<u64>(loc8, 0x90) = 0x0;
    u32 v3 = At<u32>(a2, 0x0);
    At<void*>(loc8, 0x78) = a1;
    At<void*>(loc8, 0x80) = (u8*)self + 0x38;
    At<u32>(loc8, 0x88) = v3;
    At<u64>(loc8, 0xA0) = 0x0;
    At<void*>(loc8, 0x68) = (u8*)self + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v2 + 0x40;
    At<u32>(loc8, 0x98) = 0xD7B10EFD;
    new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
    u64 v4 = At<u64>(loc8, 0x0);
    u64 v5 = At<u64>(loc8, 0x8);
    if (v4 != v5) {
        for (;;) {
            u32 v6 = At<u32>(loc8, 0x60);
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v6);
            if (!ent0) {
                m3 = 0x0;
            } else {
                u64 m1;
                u64 m0;
                u64 v7 = (u64)ent0;
                m0 = v7;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;
            u64 r2 = Fn_CastEntity7199F0(m6);
            if (!(r2 == 0)) {
                Fn_7100719A7C(r2, self, G_71013D205C);
            }
            u64 v10 = At<u64>(loc8, 0x8);
            u64 v11 = At<u64>(loc8, 0x10);
            Fn_7100085A70(v11, (loc8 + 0x0), v10, (loc8 + 0x18));
            u64 v12 = At<u64>(loc8, 0x0);
            u64 v13 = At<u64>(loc8, 0x8);
            if (v12 == v13) {
                break;
            } else {
                continue;
            }
        }
    }
    u64 v14 = At<u64>(a1, 0x10);
    At<u64>(loc8, 0x90) = 0x0;
    u32 v15 = At<u32>(a2, 0x0);
    At<void*>(loc8, 0x78) = a1;
    At<void*>(loc8, 0x80) = (u8*)self + 0x38;
    At<u32>(loc8, 0x88) = v15;
    At<u64>(loc8, 0xA0) = 0x0;
    At<void*>(loc8, 0x68) = (u8*)self + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v14 + 0x40;
    At<u32>(loc8, 0x98) = 0xFD5075F3;
    new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
    u64 v16 = At<u64>(loc8, 0x0);
    u64 v17 = At<u64>(loc8, 0x8);
    if (v16 != v17) {
        for (;;) {
            u32 v18 = At<u32>(loc8, 0x60);
            u64 m30;
            if ((u32)(v18 + 0x1u) == 0) {
                m30 = 0x0;
            } else {
                u64 t4 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t5 = (u64)((u64)(u64)self + (t4 << 4));
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v19 = At<u64>((void*)t6, 0x0);
                u64 m27;
                if (v19 == 0) {
                    m27 = 0x0;
                } else {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    u64 m25;
                    if (v20 != v18) {
                        m25 = 0x0;
                    } else {
                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                        u32 t7 = (u32)(v21 & 0x6u);
                        u64 m24;
                        if (t7 != 0x2u) {
                            m24 = 0x0;
                        } else {
                            m24 = v19;
                        }
                        m25 = m24;
                    }
                    m27 = m25;
                }
                m30 = m27;
            }
            u64 r6 = Fn_CastEntity719A34(m30);
            if (!(r6 == 0)) {
                Fn_7100691E84(r6, self, G_71013D205C);
            }
            u64 v22 = At<u64>(loc8, 0x8);
            u64 v23 = At<u64>(loc8, 0x10);
            Fn_7100085A70(v23, (loc8 + 0x0), v22, (loc8 + 0x18));
            u64 v24 = At<u64>(loc8, 0x0);
            u64 v25 = At<u64>(loc8, 0x8);
            if (v24 == v25) {
                break;
            } else {
                continue;
            }
        }
    }
    u64 v26 = At<u64>(a1, 0x10);
    At<u64>(loc8, 0x90) = 0x0;
    u32 v27 = At<u32>(a2, 0x0);
    At<void*>(loc8, 0x78) = a1;
    At<void*>(loc8, 0x80) = (u8*)self + 0x38;
    At<u32>(loc8, 0x88) = v27;
    At<u64>(loc8, 0xA0) = 0x0;
    At<void*>(loc8, 0x68) = (u8*)self + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v26 + 0x40;
    At<u32>(loc8, 0x98) = 0xE1684060;
    new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
    u64 v28 = At<u64>(loc8, 0x0);
    u64 v29 = At<u64>(loc8, 0x8);
    if (v28 != v29) {
        for (;;) {
            u32 v30 = At<u32>(loc8, 0x60);
            u64 r10 = Fn_7100719970(self, (u64)v30);
            if (!(r10 == 0)) {
                u64 v31 = At<u64>((void*)r10, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x98);
                ((void (*)(u64, void*))v32)(r10, self);
            }
            u64 v33 = At<u64>(loc8, 0x8);
            u64 v34 = At<u64>(loc8, 0x10);
            Fn_7100085A70(v34, (loc8 + 0x0), v33, (loc8 + 0x18));
            u64 v35 = At<u64>(loc8, 0x0);
            u64 v36 = At<u64>(loc8, 0x8);
            if (v35 == v36) {
                break;
            } else {
                continue;
            }
        }
    }
}
