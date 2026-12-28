// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray7B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void ReadProps7B3E28(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3E28");
void LoadProps7B3C08(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props7B3C084LoadER12CInputStream");

struct Props7B39F8 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mProps28[0x8];   // 0x28
    u8 mProps30[0x1];   // 0x30
};

void ReadProps7B39F8(Props7B39F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B39F8");

// 0x71007B39F8
void ReadProps7B39F8(Props7B39F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x0D434F68:
            LoadProps7B3C08(&p->mProps28, in, scope);
            break;
        case 0x97B6E32C:
            ReadProps7B3E28(&p->mProps30, in, scope);
            break;
        case 0x7A077C88:
            ReadArray7B3BA0(&p->mArray08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
