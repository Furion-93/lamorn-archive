// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013D205C[] __asm__("g_71013D205C");
void Fn_7100062100(void*, void*, u64, void*) __asm__("Fn_7100062100");
void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_7100691E84(u64, void*, void*) __asm__("Fn_7100691E84");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_7100719970(void*, u64) __asm__("Fn_7100719970");
void Fn_7100719A7C(u64, void*, void*) __asm__("Fn_7100719A7C");
u64 CastEntity7199F0(u64) __asm__("_Z16CastEntity7199F0P10EntityBase");
u64 CastEntity719A34(u64) __asm__("_Z16CastEntity719A34P10EntityBase");

struct Obj719340;

struct Arg2_719340 {
    u32 mUnk00;  // 0x00
};

void Fn_7100719340(Obj719340* self, u8* a1, Arg2_719340* a2) __asm__("Fn_7100719340");

// 0x7100719340
void Fn_7100719340(Obj719340* self, u8* a1, Arg2_719340* a2) {
    alignas(8) u8 loc8[0xD8];
    u8* v0 = At<u8*>(a1, 0x10);
    At<void*>(loc8, 0xB8) = a1;
    At<void*>(loc8, 0xC0) = (u8*)self + 0x38;
    At<u64>(loc8, 0xD0) = 0;
    At<void*>(loc8, 0xA8) = self;
    At<void*>(loc8, 0xB0) = v0 + 0x40;
    At<u32>(loc8, 0xC8) = a2->mUnk00;
    Fn_7100062100(self, loc8 + 0xA8, 3, G_71013D205C);
    u8* v2 = At<u8*>(a1, 0x10);
    At<u64>(loc8, 0x90) = 0;
    u32 v3 = a2->mUnk00;
    At<void*>(loc8, 0x78) = a1;
    At<void*>(loc8, 0x80) = (u8*)self + 0x38;
    At<u32>(loc8, 0x88) = v3;
    At<u64>(loc8, 0xA0) = 0;
    At<void*>(loc8, 0x68) = (u8*)self + 0x38;
    At<void*>(loc8, 0x70) = v2 + 0x40;
    At<u32>(loc8, 0x98) = 0xD7B10EFD;
    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
        for (;;) {
            u32 v6 = At<u32>(loc8, 0x60);
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v6);
            if (!ent0) {
                m3 = 0;
            } else {
                u64 m1 = (u64)ent0;
                m3 = m1;
            }
            m6 = m3;
            u64 r2 = CastEntity7199F0(m6);
            if (r2 != 0) {
                Fn_7100719A7C(r2, self, G_71013D205C);
            }
            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);
            if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                break;
            }
        }
    }
    u8* v14 = At<u8*>(a1, 0x10);
    At<u64>(loc8, 0x90) = 0;
    u32 v15 = a2->mUnk00;
    At<void*>(loc8, 0x78) = a1;
    At<void*>(loc8, 0x80) = (u8*)self + 0x38;
    At<u32>(loc8, 0x88) = v15;
    At<u64>(loc8, 0xA0) = 0;
    At<void*>(loc8, 0x68) = (u8*)self + 0x38;
    At<void*>(loc8, 0x70) = v14 + 0x40;
    At<u32>(loc8, 0x98) = 0xFD5075F3;
    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
        for (;;) {
            u32 v18 = At<u32>(loc8, 0x60);
            u64 m30;
            if ((u32)(v18 + 1) == 0) {
                m30 = 0;
            } else {
                u8* t5 = (u8*)((u64)((u64)self + (((u64)v18 & 0x1FFFFull) << 4)));
                u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
                u64 v19 = At<u64>(t6, 0);
                u64 m27;
                if (v19 == 0) {
                    m27 = 0;
                } else {
                    u32 v20 = At<u32>(v19, 0x18);
                    u64 m25;
                    if (v20 != v18) {
                        m25 = 0;
                    } else {
                        u32 t7 = At<u8>(v19, 0x1C) & 6;
                        u64 m24 = t7 != 2 ? 0 : v19;
                        m25 = m24;
                    }
                    m27 = m25;
                }
                m30 = m27;
            }
            u64 r6 = CastEntity719A34(m30);
            if (r6 != 0) {
                Fn_7100691E84(r6, self, G_71013D205C);
            }
            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);
            if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                break;
            }
        }
    }
    u8* v26 = At<u8*>(a1, 0x10);
    At<u64>(loc8, 0x90) = 0;
    u32 v27 = a2->mUnk00;
    At<void*>(loc8, 0x78) = a1;
    At<void*>(loc8, 0x80) = (u8*)self + 0x38;
    At<u32>(loc8, 0x88) = v27;
    At<u64>(loc8, 0xA0) = 0;
    At<void*>(loc8, 0x68) = (u8*)self + 0x38;
    At<void*>(loc8, 0x70) = v26 + 0x40;
    At<u32>(loc8, 0x98) = 0xE1684060;
    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
        for (;;) {
            u64 r10 = Fn_7100719970(self, (u64)At<u32>(loc8, 0x60));
            if (r10 != 0) {
                ((void (*)(u64, void*))VtableEntry(r10, 0x98))(r10, self);
            }
            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);
            if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                break;
            }
        }
    }
}
