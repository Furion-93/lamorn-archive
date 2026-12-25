// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710063643C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710063643C");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props6362D0 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob1 mUnk38;  // 0x38
};

void Fn_71006362D0(Props6362D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006362D0");

// 0x71006362D0
void Fn_71006362D0(Props6362D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xDC262D84:
            Fn_710063643C(&p->mUnk38, in, scope);
            break;
        case 0xB6D46C0E:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
