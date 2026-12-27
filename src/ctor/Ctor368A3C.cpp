// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u32 G_71019EB804 __asm__("g_71019EB804");
u64 Fn_710075FE30(void*, u64) __asm__("Fn_710075FE30");
void Fn_71008203EC(u64, void*, u64) __asm__("Fn_71008203EC");
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 FindComponent368B40(void*, void*, u32) __asm__("_Z19FindComponent368B40P11EntityWorldPKj");
u64 Init368C78(u64, void*) __asm__("_Z10Init368C78P9Obj368C78m");

struct Obj368A3C {
    u8 mPad00[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x2C4];
    u32 mUnk3A4;  // 0x3A4
    u8 mPad3A8[0x1C];
    u32 mUnk3C4;  // 0x3C4
    u8 mPad3C8[0x8];
    u32 mUnk3D0;  // 0x3D0
};

u64 Fn_7100368A3C(Obj368A3C* self, u8* a1) __asm__("Fn_7100368A3C");

// 0x7100368A3C
u64 Fn_7100368A3C(Obj368A3C* self, u8* a1) {  // hot
    u32 v0 = self->mUnk3C4;  // count 1001
    void* m6;  // count 1001
    if (v0 != 0) {  // count 1001
        u64 t0 = (u64)(a1) + 0x6F02E0ull;  // count 168
        Fn_71008203EC(At<u64>(t0, 0), a1, (u64)v0);  // count 168
        self->mUnk3C4 = 0;  // count 168
        m6 = a1;  // count 168
    } else {
        m6 = a1;
    }
    u32 junk = ({ register u64 j_ __asm__("x2"); __asm__ volatile("" : "=r"(j_)); j_; });  // count 801
    u64 r1 = FindComponent368B40(m6, (u8*)self + 0xC8, junk);  // count 801
    u64 m23;  // count 801
    if (r1 != 0) {  // count 801
        u64 r2 = Init368C78(r1, m6);  // count 410
        u64 m17;  // count 410
        if ((((u32)r2 >> 0) & 1) == 0) {  // count 410
            m17 = r2;
        } else {
            u32 t1 = At<u32>(r1, 0x2B0) - 4;  // count 328
            u64 m11;  // count 328
            if (t1 < 3) {  // count 328
                m11 = r2;
            } else {
                u64 r3 = CEntityComponent_SendState(self, (u64)G_71019EB804, m6);  // count 263
                m11 = r3;  // count 263
            }
            m17 = m11;
        }
        m23 = m17;
    } else {
        m23 = r1;
    }
    u32 v4 = self->mUnk3D0;  // count 641
    u64 m29;  // count 641
    if ((v4 - 1) <= 1) {  // count 641
        self->mUnk3D0 = 0;  // count 210
        self->mUnk3A4 = FloatBits(0.1f);  // count 210
        u64 t3 = (u64)(At<u8*>(At<u64>(m6, 0x10), 0x8)) + 0x7F5D0ull;  // count 210
        u64 r4 = Fn_710075FE30(At<u8*>(t3, 0) + 0x290, 3);  // count 210
        m29 = r4;  // count 210
    } else {
        m29 = m23;
    }
    self->mUnkC8 = 0xFFFFFFFF;  // count 513
    u64 v8 = At<u64>(kNoRef, 0);  // count 513
    u64 v9 = At<u64>(kNoRef, 0x8);  // count 513
    u32 v10 = At<u32>(kNoRef, 0x10);  // count 513
    At<u64>(self, 0xCC) = v8;  // count 513
    At<u64>(self, 0xD4) = v9;  // count 513
    self->mUnkDC = v10;  // count 513
    return m29;  // count 513
}
