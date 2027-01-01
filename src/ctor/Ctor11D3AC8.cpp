// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
u64 Fn_71010CE124(void*, u64) __asm__("Fn_71010CE124");
u64 Fn_71011D4AD8(u64, u64) __asm__("Fn_71011D4AD8");
void Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64, void*) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj11D3AC8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x20];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mUnkA8;  // 0xA8
    u8 mUnkA9;  // 0xA9
    u8 mUnkAA;  // 0xAA
};

void Init11D3AC8(Obj11D3AC8* self, u8* a1);

// 0x71011D3AC8
void Init11D3AC8(Obj11D3AC8* self, u8* a1) {  // hot 1000000
    alignas(8) u8 loc8[0x18];
    alignas(1) u8 loc7[0x1];
    Fn_71005F2330(a1, self);
    u64 v0 = self->mUnk30;
    ConstructString(loc8, v0, 0xFFFFFFFFFFFFFFFF, loc7);
    Fn_String_aSEOS_((u8*)a1 + 0x30, loc8);
    u8* v1 = At<u8*>(loc8, 0x8);
    if (v1 != 0) {
        u32 m2;
        m2 = __atomic_sub_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL) != 0;  // count 1100
        if (m2 == 0) {  // count 1100
            u64 v2 = At<u64>(loc8, 0x8);
            Free(v2);
        }
    }
    u64 v3 = (s32)self->mUnk58;
    Fn_71010CE124((u8*)a1 + 0x48, v3);
    u32 v4 = self->mUnk58;
    if (!((s32)v4 < (s32)1)) {
        u64 l0 = 0;
        u64 l1 = 0;
        for (;;) {
            u64 v5 = self->mUnk60;
            asm("" : "+r"(v5));
            u64 t4 = v5 + l0;
            u64 v6 = At<u64>(a1, 0x60);
            asm("" : "+r"(v6));
            Fn_71011D4AD8(t4, v6 + l0);
            u64 v7 = (s32)self->mUnk58;
            if ((s64)((u8*)l1 + 0x1) < (s64)v7) {
                l0 = (u64)((u8*)(0xC) + (l0));
                l1 = l1 + 0x1;
                continue;
            }
            break;
        }
    }
    u64 v8 = self->mUnk68;
    ConstructString(loc8, v8, 0xFFFFFFFFFFFFFFFF, loc7);
    Fn_String_aSEOS_((u8*)a1 + 0x68, loc8);
    u8* v9 = At<u8*>(loc8, 0x8);
    if (v9 != 0) {
        u32 m15;
        m15 = __atomic_sub_fetch(&At<u32>(v9, 0x8), 1, __ATOMIC_ACQ_REL) != 0;  // count 120
        if (m15 == 0) {  // count 120
            u64 v10 = At<u64>(loc8, 0x8);
            Free(v10);
        }
    }
    u64 v11 = (s32)self->mUnk90;
    Fn_71010CE124((u8*)a1 + 0x80, v11);
    u32 v12 = self->mUnk90;
    if (!((s32)v12 < (s32)1)) {
        u64 l3 = 0;
        u64 l2 = 0;
        for (;;) {
            u64 v13 = Opaque(self->mUnk98);
            u64 t10 = v13 + l2;
            u64 v14 = At<u64>(a1, 0x98);
            asm("" : "+r"(v14));
            u64 t11 = v14 + l2;
            Fn_71011D4AD8(t10, t11);
            u64 v15 = (s32)self->mUnk90;
            if ((s64)((u8*)l3 + 0x1) < (s64)v15) {
                l2 = l2 + 0xC;
                l3 = l3 + 0x1;
                continue;
            }
            break;
        }
    }
    f32 v16 = self->mUnkA0;
    At<f32>(a1, 0xA0) = v16;
    At<f32>(a1, 0xA4) = self->mUnkA4;
    u32 v18 = self->mUnkA8;
    At<u8>(a1, 0xA8) = (u8)v18;
    u32 v19 = self->mUnkA9;
    At<u8>(a1, 0xA9) = (u8)v19;
    u32 v20 = self->mUnkAA;
    At<u8>(a1, 0xAA) = (u8)v20;

}
