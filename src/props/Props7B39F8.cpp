// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray7B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void ReadProps7B3E28(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3E28");
void LoadProps7B3C08(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props7B3C084LoadER12CInputStreamRK14LooseDataScope");

struct Props7B39F8 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mProps28[0x8];   // 0x28
    u8 mProps30[0x1];   // 0x30
};

void ReadProps7B39F8(Props7B39F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B39F8");

// 0x71007B39F8
[[gnu::cold]] void ReadProps7B39F8(Props7B39F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x0D434F68:
            LoadProps7B3C08(&p->mProps28, in, scope);  // count 100000000
            break;
        case 0x97B6E32C:
            ReadProps7B3E28(&p->mProps30, in, scope);  // count 100000000
            break;
        case 0x7A077C88:
            ReadArray7B3BA0(&p->mArray08, in, scope);  // count 50000000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
