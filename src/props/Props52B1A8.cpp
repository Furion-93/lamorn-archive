// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710052B35C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B35C");
void Fn_710052B890(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B890");

struct Blob1 {
    u8 mData[1];
};
struct Blob56 {
    u8 mData[56];
};

struct Props52B1A8 {
    Blob56 mUnk00;  // 0x00
    Blob1 mUnk38;  // 0x38
};

void ReadProps52B1A8(Props52B1A8* p, CInputStream& in, const LooseDataScope& scope);

// 0x710052B1A8
void ReadProps52B1A8(Props52B1A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x75F771C1:
            Fn_710052B35C(&p->mUnk00, in, scope);
            break;
        case 0x6C63D494:
            Fn_710052B890(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
