// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007CB680(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007CB680");
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props7CB4C8 {
    u8 _00[0x8];
    u8 mUnk08[0x18];  // 0x08
    u8 mUnk20[0x1];   // 0x20
};

void ReadProps7CB4C8(Props7CB4C8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007CB4C8
void ReadProps7CB4C8(Props7CB4C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x0F926198:
            ReadProps57ADB8(&p->mUnk08, in, scope);
            break;
        case 0x7BDEB68A:
            Fn_71007CB680(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
