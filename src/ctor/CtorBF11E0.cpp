// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100069CE0() __asm__("Fn_7100069CE0");
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
void Fn_71000A4630(void*, void*) __asm__("Fn_71000A4630");
void Fn_710031451C(void*, void*) __asm__("Fn_710031451C");
void Fn_7100314820(u64, u32) __asm__("Fn_7100314820");
void Fn_7100314C30(void*, void*) __asm__("Fn_7100314C30");

struct ObjBF11E0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0xCC];
    u32 mUnk19C;  // 0x19C
    u8 mPad1A0[0xD];
    u8 mUnk1AD;  // 0x1AD
};

u64 InitBF11E0(ObjBF11E0* self, u8* a1);

// 0x7100BF11E0
u64 InitBF11E0(ObjBF11E0* self, u8* a1) {
    alignas(4) u8 locC[0x1C];
    alignas(8) u8 loc28[0x18];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    void* m29;
    u32 m30;
    if (t0 == 0xD8u) {
        self->mUnk1AD = 1;  // cold
        Fn_7100314C30(self, a1);  // cold
        u32 v1 = self->mUnk19C;  // cold
        void* m20;  // cold
        u32 m21;  // cold
        if ((u32)(v1 + 1) == 0) {  // cold
            m20 = a1;  // cold
            m21 = t0;  // cold
        } else {
            u8* t1 = (u8*)((u64)(a1) + 0x6F0268ull);  // cold
            u8* v2 = At<u8*>(t1, 0);  // cold
            u64 v3 = At<u64>(v2, 0x788);  // cold
            u64 m7;  // cold
            u32 m6;  // cold
            if (v3 == 0) {  // cold
                At<u32>(locC, 0) = t0;  // cold
                new (loc28) Result(Fn_7100069CE0());  // cold
                Fn_7100069D94(v2 + 0x788, loc28);  // cold
                Fn_7100069D1C(loc28);  // cold
                u32 v5 = At<u32>(locC, 0);  // cold
                m7 = At<u64>(v2, 0x788);  // cold
                m6 = v5;  // cold
            } else {
                m7 = v3;  // cold
                m6 = t0;  // cold
            }
            u64 v6 = At<u64>(m7, 0x910);  // cold
            if (v6 != 0) {  // cold
                Fn_7100314820(v6, (u64)self->mUnk19C);  // cold
            }
            self->mUnk19C = 0xFFFFFFFF;  // cold
            m20 = a1;  // cold
            m21 = m6;  // cold
        }
        Fn_710031451C(self, m20);  // cold
        m29 = m20;  // cold
        m30 = m21;  // cold
    } else {
        m29 = a1;
        m30 = t0;
    }
    Fn_71000A4630(self, m29);
    u64 v8 = self->mUnk88;
    if (v8 != 0) {
        ((void (*)(u64, void*, u32))At<u64>(At<u8*>(v8, 0), 0x10))(v8, (u8*)self + 0x80, (u64)(m30 == 0xD8u));
    }
    u64 v11 = self->mUnk48;
    if (v11 != 0) {
        ((void (*)(u64, void*, u32))(At<u64>(At<u8*>(v11, 0), 0x10)))(v11, (u8*)self + 0x40, 0);
    }
    u64 v14 = self->mUnkC8;
    if (v14 == 0) {
        return v14;  // cold
    }
    u64 v16 = At<u64>(At<u8*>(v14, 0), 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v16)(v14, (u8*)self + 0xC0, (u64)(m30 == 0xD8u), v16);
}
