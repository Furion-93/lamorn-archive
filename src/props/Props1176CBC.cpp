// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
u32 Fn_7101177940(CInputStream& in) __asm__("Fn_7101177940");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob40 {
    u8 mData[40];
};
struct Blob72 {
    u8 mData[72];
};

struct Props1176CBC {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob72 mUnk30;  // 0x30
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
};

void Fn_7101176CBC(Props1176CBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101176CBC");

// 0x7101176CBC
[[gnu::cold]] void Fn_7101176CBC(Props1176CBC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x21E18F37:
            p->mUnk7C = Fn_71006352C0(in);  // count 10000
            break;  // count 10000
        case 0xCDE7D652:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD948409E:
            Fn_ReadProps6BD6D0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0xF8F7F933:
            p->mUnk78 = Fn_7101177940(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
