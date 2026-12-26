// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100092874(u64, u64, u32) __asm__("Fn_7100092874");
u64 Fn_71001C2260(void*) __asm__("Fn_71001C2260");
u64 CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj1C211C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xC0];
    u32 mUnk150;  // 0x150
    u8 mPad154[0x75];
    u8 mUnk1C9;  // 0x1C9
    u8 mUnk1CA;  // 0x1CA
};

u64 Init1C211C(Obj1C211C* self, u8* a1);

// 0x71001C211C
u64 Init1C211C(Obj1C211C* self, u8* a1) {
    u32 v0 = self->mUnk1C;
    u64 v1 = self->mUnk88;
    u32 t0 = v0 & 0xF8u;
    if (v1 != 0) {
        ((void (*)(u64, void*, u32))VtableEntry(v1, 0x10))(v1, (u8*)self + 0x80, (u64)(t0 == 0xD8u));
    }
    u64 r1 = Fn_71001C2260(self);
    u64 v4 = At<u64>(a1, 0x6F02B8);
    if (v4 != 0) {
        u32* rec0 = FindRecord((RecordTable*)v4, self->mUnk150);
        if (rec0) {
            u64 v6 = (u64)rec0;
            u32 v8 = At<u32>(v6, 0x10);
            if (v8 != 2) {
                u32 t4 = t0 == 0xD8u;
                if (v8 != t4) {
                    u64 v9 = At<u64>(v6, 0x18);
                    At<u32>(v6, 0x10) = t4;
                    At<u64>(v6, 0x18) = v9 | 0x4000000ull;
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
            if ((u32)(v11 + 1) == 0) {
                m16 = r1;
            } else {
                u64 t7 = (u64)&((u64*)(v10))[((u64)v11 & 0x7FFull)];
                u64 v12 = At<u64>(t7, 0x10);
                u64 m14;
                if (v12 == 0) {
                    m14 = v12;
                } else {
                    u32 v13 = At<u32>(v12, 0);
                    u64 m12;
                    if (v13 != v11) {
                        m12 = v12;
                    } else {
                        u64 r2 = Fn_7100092874(v12, At<u64>(self->mUnk20, 0x38), 0);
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
    if (self->mUnk1CA != 0) {
        if (self->mUnk1C9 == 0) {
            return m20;
        } else {
            At<u16>(self, 0x1C9) = 0x100;
            return CEntityComponent_SendState(self, 0x4436845F, a1);
        }
    } else {
        return m20;
    }
}
