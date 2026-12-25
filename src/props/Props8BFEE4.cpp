// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob40 {
    u8 mData[40];
};
struct Blob72 {
    u8 mData[72];
};

struct Props8BFEE4 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob72 mUnk30;  // 0x30
    u8 mUnk78;  // 0x78
};

void Fn_71008BFEE4(Props8BFEE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008BFEE4");

// 0x71008BFEE4
[[gnu::cold]] void Fn_71008BFEE4(Props8BFEE4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xAB2C1DE8:
            p->mUnk78 = Fn_71006352C0(in);  // cold
            break;  // cold
        case 0xD3E6D6A1:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xD499C88F:
            Fn_ReadProps6BD6D0(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
