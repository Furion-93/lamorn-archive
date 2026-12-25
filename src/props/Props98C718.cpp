// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_710098C8E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098C8E0");
void Fn_710098C9E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098C9E0");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props98C718 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob32 mUnk48;  // 0x48
    Blob32 mUnk68;  // 0x68
    Blob32 mUnk88;  // 0x88
    Blob32 mUnkA8;  // 0xA8
    Blob32 mUnkC8;  // 0xC8
    Blob1 mUnkE8;  // 0xE8
};

void Fn_710098C718(Props98C718* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098C718");

// 0x710098C718
[[gnu::cold]] void Fn_710098C718(Props98C718* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x2CC5D0DA:
            Fn_710098C8E0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC387CB92:
            Fn_710098C8E0(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xF971461C:
            Fn_710098C8E0(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xBE5C0F1D:
            Fn_710098C8E0(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0xD12AF712:
            Fn_710098C8E0(&p->mUnk88, in, scope);  // count 10000
            break;  // count 10000
        case 0xD82E0C0E:
            Fn_710098C8E0(&p->mUnkA8, in, scope);  // count 10000
            break;  // count 10000
        case 0xB8048D8C:
            Fn_710098C9E0(&p->mUnkC8, in, scope);  // count 10000
            break;  // count 10000
        case 0xB32D61B1:
            Fn_71006F2860(&p->mUnkE8, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
