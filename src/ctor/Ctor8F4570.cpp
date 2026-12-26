// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100596ED4(u64, void*) __asm__("Fn_7100596ED4");
void Fn_7100597098(void*, void*) __asm__("Fn_7100597098");
u64 Fn_71005CA660(u64, u64, u32) __asm__("Fn_71005CA660");
u64 Fn_71006D6974(u64, void*) __asm__("Fn_71006D6974");
u64 Fn_71008F467C(void*, void*) __asm__("Fn_71008F467C");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");

struct Obj8F4570 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x100];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
};

u64 Get8F4570(Obj8F4570* self, u64 a1);

// 0x71008F4570
u64 Get8F4570(Obj8F4570* self, u64 a1) {
    u64 v0 = self->mUnk80;
    u64 m3;
    if (v0 == 0) {
        u64 r0 = FindEntity42418C(self->mUnk20, a1);  // cold
        u64 m0;  // cold
        if (r0 == 0) {  // cold
            m0 = 0;  // cold
        } else {
            m0 = At<u64>((void*)r0, 0xB8);  // warm 1
        }
        m3 = m0;  // warm 2
    } else {
        m3 = v0;
    }
    u64 r1 = Fn_71008F467C(self, (u8*)m3 + 0x18);
    if (self->mUnk80 == 0) {
        return r1;
    } else {
        Fn_7100597098((u8*)m3 + 0x3F8, (u8*)m3 + 0x18);
        Fn_7100596ED4(m3, (u8*)self->mUnk30 + 0x18);
        u64 v5 = self->mUnk88;
        u64 m4;
        if (v5 != 0) {
            u64 r4 = Fn_71006D6974(v5, (u8*)m3 + 0x18);  // warm 3
            m4 = r4;  // warm 3
        } else {
            m4 = v5;
        }
        u64 v6 = (u64)(s32)self->mUnk190;
        u64 m14;
        if ((u32)v6 == 0) {
            m14 = m4;
        } else {
            u64 v7 = self->mUnk198;
            u64 t0 = (u64)(v7 + (v6 << 5));
            u64 m12;
            u64 l0 = m4;
            u64 l1 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l1, 0);
                u64 v9 = At<u64>((void*)l1, 0x8);
                u64 v10 = At<u64>((void*)l1, 0x10);
                u64 t1 = (u64)(v8 + (u64)((s64)v10 >> 1));
                u64 m6;
                if ((((u32)v10 >> 0) & 1) == 0) {
                    m6 = v9;
                } else {
                    u64 t2 = (u64)((u8*)At<u64>((void*)t1, 0)) + v9;
                    m6 = At<u64>((void*)t2, 0);
                }
                u64 r5 = ((u64 (*)(u64, void*))m6)(t1, (u8*)m3 + 0x18);
                if ((u8*)((u64)l1 + 0x20) != (u8*)t0) {
                    l0 = r5;
                    l1 = (u64)((u64)l1 + 0x20);
                    continue;
                } else {
                    m12 = r5;
                    break;
                }
            }
            m14 = m12;
        }
        u32 t3 = (u32)(((u32)self->mUnk1C) & 0xF8u);
        if (t3 == 0xD8u) {
            return Fn_71005CA660(m3, a1, 0);  // warm 4
        } else {
            return m14;
        }
    }
}
