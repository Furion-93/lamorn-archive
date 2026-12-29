// build-flags: -mllvm -disable-constant-hoisting
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetVariables(u64) __asm__("Fn_710027F348");
void InitMemStream(void*, void*) __asm__("Fn_71002CAA84");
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
    alignas(8) u8 loc48[0xA8];
    alignas(8) u8 loc8[0x40];
    u64 inner4;
    u8* inner = (a1 + 0x7F000) + 0x600;
    asm("" : "+r"(inner));
    u8* inner2 = ((u8*)self + 0x7F000) + 0x560;
    u8* inner3 = (a1 + 0x7F000) + 0x594;
    SetStoredRoom(At<u64>(inner2, 0), inner3);
    Fn_7100979A8C(At<u64>(inner2, 0), At<f64>(inner, 0));
    u64 found = GetVariables(At<u64>(inner2, 0));
    u64 found2 = GetVariablesOf(a1);
    Fn_71008F7FFC(found, found2);
    u64 result = Fn_71008F80E0(At<u64>(inner2, 0), a1);
    if (At<u64>(inner, 0x2620) != 0 && (inner4 = At<u64>(inner2, 0), (At<u64>((inner4 + 0x81C20), 0)) != 0)) {
        u64 constant = 0x7F54F;
        ((void (*)(void*, void*, u64, u32))InitMemStream)(loc48, (u8*)self + 0x4, constant, 1);
        u64 value2620 = At<u64>(inner, 0x2620);
        u64 method = At<u64>(At<u64>(value2620, 0), 0x58);
        ((void (*)(u64, void*))method)(value2620, loc48);
        ((void (*)(void*, void*, u64))ConstructMemStream57B428)(loc8, (u8*)self + 0x4, constant);
        u64 inner5 = At<u64>((At<u64>(inner2, 0) + 0x81C20), 0);
        u64 method2 = At<u64>(At<u64>(inner5, 0), 0x50);
        ((void (*)(u64, void*))method2)(inner5, loc8);
        DestroyCInputStream(loc8);
        result = DestroyMemStream(loc48);
    }
    return result;
}
