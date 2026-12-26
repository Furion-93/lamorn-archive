// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101A39968[] __asm__("g_7101A39968") __attribute__((aligned(8)));
extern u8 G_7101A3996C[] __asm__("g_7101A3996C") __attribute__((aligned(4)));
u64 Dispatch(void*, u64, void*) __asm__("Fn_71008183F4");
u64 Fn_7100818488(void*, u64, u64, u64) __asm__("Fn_7100818488");
u64 Fn_710098DEC8(void*, u64, u64) __asm__("Fn_710098DEC8");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 FindLinkedEntity7BEFA4(void*, u64) __asm__("_Z22FindLinkedEntity7BEFA4PK17HandleOwner7BEFA4P11EntityWorld");

struct Obj8182B0 {
    u8 mPad00[0x1044];
    u32 mUnk1044;  // 0x1044
    u32 mUnk1048;  // 0x1048
    u8 mPad104C[0xC];
    u32 mUnk1058;  // 0x1058
};

u64 Init8182B0(Obj8182B0* self, u64 a1, u64 a2, u8* a3);

// 0x71008182B0
u64 Init8182B0(Obj8182B0* self, u64 a1, u64 a2, u8* a3) {
    u64 r0 = Dispatch(self, a1, a3);
    u32 v0 = At<u32>(a3, 0x50);
    if (v0 > 0xDu) {
        return r0;
    }
    switch (v0) {
    case 11:
        {
            u32 t0 = self->mUnk1044 & 0xFFFFFF7Fu;
            u32 v2 = At<u8>(a3, 0x4C);
            self->mUnk1044 = t0 | (v2 << 7);
            return r0;
        }
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 12:
        {
            return r0;
        }
    case 7:
        {
            self->mUnk1048 = self->mUnk1048 & 0xFFFFFFFEu;
            return r0;
        }
    case 0:
        {
            u32 v4 = self->mUnk1048;
            self->mUnk1048 = v4 | 1;
            return CEntityComponent_SendState(self, (u64)At<u32>(G_7101A39968, 0), a1);
        }
    case 13:
        {
            u64 r2 = FindLinkedEntity7BEFA4(self, a1);
            if (r2 == 0) {
                return r2;
            }
            return Fn_7100818488(self, a1, (u64)At<u32>(r2, 0x60C), 0xFFFFFFFF);
        }
    case 1:
        {
            u32 v7 = self->mUnk1048;
            self->mUnk1048 = v7 | 2;
            return CEntityComponent_SendState(self, (u64)At<u32>(G_7101A3996C, 0), a1);
        }
    case 10:
        {
            u32 v9 = At<u32>(a3, 0x40);
            void* m6;
            u32 m8;
            if ((u32)(v9 + 1) != 0) {
                m6 = self;
                m8 = v9;
            } else {
                u8* t6 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk1058 & 0x1FFFFull));
                u64 t7 = (u64)(t6) + 0x570160ull;
                u64 v11 = At<u64>(t7, 0);
                ((void (*)(u64))VtableEntry(v11, 0x10))(v11);
                u32 v14 = At<u32>(v11, 0x6C);
                m6 = self;
                m8 = v14;
            }
            return Fn_710098DEC8(m6, a1, (u64)m8);
        }
    }
}
