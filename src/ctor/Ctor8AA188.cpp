// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_710139F51D[] __asm__("g_710139F51D");  // "tire_b_bind"
extern u8 G_71013A57A0[] __asm__("g_71013A57A0");  // "column_f_bind"
extern u8 G_71013A7A05[] __asm__("g_71013A7A05");  // "tire_f_bind"
extern u8 G_71013B937F[] __asm__("g_71013B937F");  // "head_bind"
extern u8 G_710181F8A0[] __asm__("g_710181F8A0");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_71008AA27C(void*) __asm__("Fn_71008AA27C");
void Fn_71008AA2B4(void*) __asm__("Fn_71008AA2B4");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj8AA188 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x350];
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
    u16 mUnk3F8;  // 0x3F8
    u8 mUnk3FA;  // 0x3FA
};

void Fn_71008AA188(Obj8AA188* self) __asm__("Fn_71008AA188");

// 0x71008AA188
void Fn_71008AA188(Obj8AA188* self) {
    self->mUnk00 = G_710181F8A0;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013A57A0));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013B937F));
    new ((u8*)self + 0x38) Result(Fn_MakeString(G_71013A7A05));
    new ((u8*)self + 0x50) Result(Fn_MakeString(G_710139F51D));
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    Fn_71008AA2B4((u8*)self + 0x88);
    Fn_7100226710((u8*)self + 0x178);
    Fn_71008AA2B4((u8*)self + 0x1A8);
    Fn_7100226710((u8*)self + 0x298);
    Fn_7100226710((u8*)self + 0x2C8);
    Fn_7100226710((u8*)self + 0x2F8);
    Fn_7100226710((u8*)self + 0x328);
    Fn_71008AA27C((u8*)self + 0x358);
    Fn_71008AA27C((u8*)self + 0x398);
    self->mUnk3D8 = 0x3F8000003F800000;
    self->mUnk3E0 = 0x41C8000042960000;
    self->mUnk3E8 = 0x3E19999A41700000;
    self->mUnk3F0 = 0x3E4CCCCD;
    self->mUnk3F8 = 0x1;
    self->mUnk3FA = 0x1;
}
