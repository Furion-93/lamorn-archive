// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100092874(u64, u64, u32) __asm__("Fn_7100092874");
u64 Fn_71001C2260(void*) __asm__("Fn_71001C2260");
u64 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj1C211C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xC0];
    u32 mUnk150;  // 0x150
};

u64 Init1C211C(Obj1C211C* self, u8* a1);

// 0x71001C211C
u64 Init1C211C(Obj1C211C* self, u8* a1) {
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk88;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64, void*, u32))v3)(v1, (u8*)self + 0x80, (u64)t1);
    }
    u64 r1 = Fn_71001C2260(self);
    u64 v4 = At<u64>(a1, 0x6F02B8);
    if (!(v4 == 0)) {
        u32 v5 = self->mUnk150;
        u32* rec0 = FindRecord((RecordTable*)v4, v5);
        if (rec0) {
            u64 v6 = (u64)rec0;
            u32 v8 = At<u32>((void*)v6, 0x10);
            if (!(v8 == 0x2u)) {
                u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
                if (!(v8 == t4)) {
                    u64 v9 = At<u64>((void*)v6, 0x18);
                    At<u32>((void*)v6, 0x10) = t4;
                    u64 t5 = (u64)(v9 | 0x4000000ull);
                    At<u64>((void*)v6, 0x18) = t5;
                }
            }
        }
    }
    u64 m20;
    if (t0 == 0xD8u) {
        u64 v10 = At<u64>(a1, 0x6F02B8);
        u64 m18;
        if (v10 == 0) {
            m18 = r1;
        } else {
            u32 v11 = self->mUnk150;
            u64 m16;
            if ((u32)(v11 + 0x1u) == 0) {
                m16 = r1;
            } else {
                u64 t6 = (u64)((u64)v11 & 0x7FFull);
                u64 t7 = (u64)&((u64*)(v10))[t6];
                u64 v12 = At<u64>((void*)t7, 0x10);
                u64 m14;
                if (v12 == 0) {
                    m14 = v12;
                } else {
                    u32 v13 = At<u32>((void*)v12, 0x0);
                    u64 m12;
                    if (v13 != v11) {
                        m12 = v12;
                    } else {
                        u64 v14 = self->mUnk20;
                        u64 v15 = At<u64>((void*)v14, 0x38);
                        u64 r2 = Fn_7100092874(v12, v15, 0x0);
                        m12 = r2;
                    }
                    m14 = m12;
                }
                m16 = m14;
            }
            m18 = m16;
        }
        m20 = m18;
    } else {
        m20 = r1;
    }
    u32 v16 = (u32)At<u8>(self, 0x1CA);
    if (v16 != 0) {
        u32 v17 = (u32)At<u8>(self, 0x1C9);
        if (v17 == 0) {
            return m20;
        } else {
            At<u16>(self, 0x1C9) = 0x100;
            return Fn_CEntityComponent_SendState(self, 0x4436845F, a1);
        }
    } else {
        return m20;
    }
}
