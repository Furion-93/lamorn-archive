// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props599D54 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob1 mUnk1C;  // 0x1C
};

void ReadProps599D54(Props599D54* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100599D54
void ReadProps599D54(Props599D54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xBC21E754:
            Fn_ReadProps599F00(&p->mUnk08, in, scope);
            break;
        case 0x4C7E5200:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
