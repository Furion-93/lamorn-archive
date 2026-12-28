// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");
void LoadProps737B18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props737B184LoadER12CInputStream");

struct Props737960 {
    u8 _00[0x8];
    u8 mUnk08[0x8];  // 0x08
    u8 mUnk10[0x1];  // 0x10
};

void ReadProps737960(Props737960* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100737960
void ReadProps737960(Props737960* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x3826B691:
            LoadProps737B18(&p->mUnk08, in, scope);
            break;
        case 0xAE98C24C:
            Fn_7100564C40(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
