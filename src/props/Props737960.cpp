// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");
void Fn_Props737B18_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props737B184LoadER12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct Props737960 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob1 mUnk10;  // 0x10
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
            Fn_Props737B18_Load(&p->mUnk08, in, scope);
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
