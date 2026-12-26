// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetVariables(u64) __asm__("Fn_710027F348");
void InitMemStream(void*, void*, u64, u64) __asm__("Fn_71002CAA84");
u64 DestroyMemStream(void*) __asm__("Fn_71002CAF14");
u64 GetVariablesOf(void*) __asm__("Fn_71004DB12C");
void SetStoredRoom(u64, void*) __asm__("Fn_710082AF84");
void Fn_71008F7FFC(u64, u64) __asm__("Fn_71008F7FFC");
u64 Fn_71008F80E0(u64, void*) __asm__("Fn_71008F80E0");
void Fn_7100979A8C(u64, f64) __asm__("Fn_7100979A8C");
void DestroyCInputStream(void*) __asm__("_ZN12CInputStreamD2Ev");
void ConstructMemStream57B428(void*, void*, u64) __asm__("_ZN15MemStream57B428C1EPKhm");

struct Obj8F7EDC {
    u8 mPad00[0x7F560];
    u64 mUnk7F560;  // 0x7F560
};

u64 Get8F7EDC(Obj8F7EDC* self, u8* a1);

// 0x71008F7EDC
u64 Get8F7EDC(Obj8F7EDC* self, u8* a1) {
    alignas(8) u8 loc8[0xE8];
    SetStoredRoom(self->mUnk7F560, (u8*)a1 + 0x7F594);
    Fn_7100979A8C(self->mUnk7F560, At<f64>(a1, 0x7F600));
    u64 r2 = GetVariables(self->mUnk7F560);
    u64 r3 = GetVariablesOf(a1);
    Fn_71008F7FFC(r2, r3);
    u64 r5 = Fn_71008F80E0(self->mUnk7F560, a1);
    u64 v5 = At<u64>(a1, 0x81C20);
    u64 m3;
    if (v5 == 0) {
        m3 = r5;
    } else {
        u64 t0 = (u64)(self->mUnk7F560) + 0x81C20ull;
        u64 v7 = At<u64>(t0, 0);
        u64 m0;
        if (v7 == 0) {
            m0 = r5;
        } else {
            InitMemStream(loc8 + 0x40, (u8*)self + 0x4, 0x7F54F, 1);
            u64 v8 = At<u64>(a1, 0x81C20);
            ((void (*)(u64, void*))VtableEntry(v8, 0x58))(v8, loc8 + 0x40);
            ConstructMemStream57B428(loc8, (u8*)self + 0x4, 0x7F54F);
            u64 t1 = (u64)(self->mUnk7F560) + 0x81C20ull;
            u64 v12 = At<u64>(t1, 0);
            ((void (*)(u64, void*))VtableEntry(v12, 0x50))(v12, loc8);
            DestroyCInputStream(loc8);
            u64 r11 = DestroyMemStream(loc8 + 0x40);
            m0 = r11;
        }
        m3 = m0;
    }
    return m3;
}
