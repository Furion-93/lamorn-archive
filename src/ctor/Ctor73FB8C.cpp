// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71003512C4(u64, void*) __asm__("Fn_71003512C4");
u64 Fn_710073FD10(u64, void*) __asm__("Fn_710073FD10");
u64 Fn_710073FD20(u64, void*) __asm__("Fn_710073FD20");
u64 Fn_710073FD30(u64, void*) __asm__("Fn_710073FD30");
u64 FindLinkedObject73FD40(u64, void*, void*) __asm__("_Z22FindLinkedObject73FD40P15LinkTable73FD40P11ObjectTablePKj");

struct Obj73FB8C {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x108];
    u32 mUnk118;  // 0x118
};

u64 Init73FB8C(Obj73FB8C* self, u8* a1, u64 a2);

// 0x710073FB8C
u64 Init73FB8C(Obj73FB8C* self, u8* a1, u64 a2) {
    switch ((u32)a2) {
        case 2: {  // cold
            u32 v6 = self->mUnk0C;  // cold
            if (v6 >= 2) {  // cold
                self->mUnk118 = 0;  // cold
                self->mUnk0C = 1;  // cold
                u64 t4 = (u64)(a1) + 0x6F02F0ull;  // cold
                u64 r8 = FindLinkedObject73FD40(At<u64>(t4, 0), a1, (u8*)self + 0x12C);  // cold
                if (r8 == 0) {  // cold
                    return r8;  // cold
                }  // cold
                return Fn_710073FD30(r8, a1);  // cold
            }  // cold
            return (u64)self;  // cold
        }  // cold
        case 1: {
            if (self->mUnk0C == 2) {
                return (u64)self;
            }
            self->mUnk118 = FloatBits(0.2f);
            self->mUnk0C = 2;
            u64 t3 = (u64)(a1) + 0x6F02F0ull;
            u64 r5 = FindLinkedObject73FD40(At<u64>(t3, 0), a1, (u8*)self + 0x12C);
            if (r5 == 0) {
                return r5;
            }
            Fn_710073FD10(r5, a1);
            return Fn_710073FD20(r5, a1);
        }
        case 0: {  // cold
            if ((self->mUnk0C & 0xFFFFFFFEu) == 2) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk118 = 0;  // cold
            self->mUnk0C = 3;  // cold
            u64 t2 = (u64)(a1) + 0x6F02F0ull;  // cold
            u64 r3 = FindLinkedObject73FD40(At<u64>(t2, 0), a1, (u8*)self + 0x12C);  // cold
            if (r3 == 0) {  // cold
                return r3;  // cold
            }  // cold
            return Fn_710073FD10(r3, a1);  // cold
        }  // cold
        case 3: {  // cold
            if (self->mUnk0C == 0) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk0C = 0;  // cold
            self->mUnk118 = FloatBits(0.1f);  // cold
            u64 t0 = (u64)(a1) + 0x6F02F0ull;  // cold
            u64 r0 = FindLinkedObject73FD40(At<u64>(t0, 0), a1, (u8*)self + 0x12C);  // cold
            if (r0 == 0) {  // cold
                return r0;  // cold
            }  // cold
            Fn_710073FD30(r0, a1);  // cold
            return Fn_71003512C4(r0, a1);  // cold
        }  // cold
        default:  // cold
            return (u64)self;  // cold
    }
}
