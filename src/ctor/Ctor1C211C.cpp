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
u64 Init1C211C(Obj1C211C* self, u8* a1) {  // hot
    u32 v0 = self->mUnk1C;  // count 1001
    u64 v1 = self->mUnk88;  // count 1001
    u32 t0 = v0 & 0xF8u;  // count 1001
    if (v1 != 0) {  // count 1001
        ((void (*)(u64, void*, u64))VtableEntry(v1, 0x10))(v1, (u8*)self + 0x80, (u64)(t0 == 0xD8u));  // count 801
    }
    u64 r1 = Fn_71001C2260(self);  // count 641
    u64 v4 = At<u64>(a1, 0x6F02B8);  // count 641
    if (v4 != 0) {  // count 641
        u32* rec0 = FindRecord((RecordTable*)v4, self->mUnk150);  // count 513
        if (rec0) {  // count 513
            u64 v6 = (u64)rec0;  // count 263
            u32 v8 = At<u32>(v6, 0x10);  // count 263
            if (v8 != 2) {  // count 263
                u32 t4 = t0 == 0xD8u;  // count 210
                if (v8 != t4) {  // count 210
                    At<u32>(v6, 0x10) = t4;  // count 168
                    At<u64>(v6, 0x18) = At<u64>(v6, 0x18) | 0x4000000ull;  // count 168
                }
            }
        }
    }
    u64 m20;  // count 135
    if (t0 == 0xD8u) {  // count 135
        u64 v10 = At<u64>(a1, 0x6F02B8);  // count 69
        u64 m18;  // count 69
        if (v10 == 0) {  // count 69
            m18 = r1;
        } else {
            u32 v11 = self->mUnk150;  // count 55
            u64 m16;  // count 55
            if ((u32)(v11 + 1) == 0) {  // count 55
                m16 = r1;
            } else {
                u64 t7 = (u64)&((u64*)(v10))[((u64)v11 & 0x7FFull)];  // count 44
                u64 v12 = At<u64>(t7, 0x10);  // count 44
                u64 m14;  // count 44
                if (v12 == 0) {  // count 44
                    m14 = v12;
                } else {  // count 513
                    u32 v13 = At<u32>(v12, 0);  // count 36
                    u64 m12;  // count 410
                    if (v13 != v11) {  // count 410
                        m12 = v12;
                    } else {
                        u64 r2 = Fn_7100092874(v12, At<u64>(self->mUnk20, 0x38), 0);  // count 29
                        m12 = r2;  // count 29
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
    if (self->mUnk1CA != 0) {  // count 108
        if (self->mUnk1C9 == 0) {  // count 23
            return m20;
        } else {
            At<u16>(self, 0x1C9) = 0x100;  // count 19
            return CEntityComponent_SendState(self, 0x4436845F, a1);  // count 19
        }
    } else {
        return m20;
    }
}
