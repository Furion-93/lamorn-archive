// Hands five values and a copied 8-byte one on to the member at +0x40. Names are guesses.
#include "types.h"

void Fn_7100E08010(void*) __asm__("Fn_7100E08010");
void Fn_7100E08048(void*, void*) __asm__("Fn_7100E08048");

struct Obj8A2060 {
    u8 mData[1];
};

struct Unaligned8A2060 {
    u32 mWords[2];
};

struct Params8A2060 {
    u32 mA;
    u32 mB;
    u32 mC;
    u32 mD;
    f32 mE;
    Unaligned8A2060 mF;  // 0x14
};

void Init8A2060(Obj8A2060* self, u32 a1, u32 a2, u32 a3, u32 a4, f32 f0, u8* a5);

// 0x71008A2060
void Init8A2060(Obj8A2060* self, u32 a1, u32 a2, u32 a3, u32 a4, f32 f0, u8* a5) {
    Fn_7100E08010((u8*)self + 0x40);
    Params8A2060 params = {a1, a2, a3, a4, f0, *(Unaligned8A2060*)a5};
    Fn_7100E08048((u8*)self + 0x40, &params);
}
