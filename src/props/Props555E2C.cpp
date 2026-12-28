// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5560B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005560B0");
void ReadProps5566AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005566AC");
void Fn_7100556970(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100556970");

struct Props555E2C {
    u8 _00[0x8];
    u8 mUnk08[0x10];      // 0x08
    u8 mProps18[0x58];    // 0x18
    u8 mProps70[0x140];   // 0x70
    u8 mProps1B0[0x140];  // 0x1B0
    u8 mProps2F0[0x140];  // 0x2F0
    u8 mProps430[0x140];  // 0x430
    bool mUnk570;         // 0x570
};

void ReadProps555E2C(Props555E2C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100555E2C
void ReadProps555E2C(Props555E2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4B145889:
            ReadProps5560B0(&p->mProps430, in, scope);
            break;
        case 0xD9F7AB42:
            ReadProps5566AC(&p->mProps18, in, scope);
            break;
        case 0x58D99AD2:
            ReadProps5560B0(&p->mProps1B0, in, scope);
            break;
        case 0xF4739EAA:
            ReadProps5560B0(&p->mProps2F0, in, scope);
            break;
        case 0xD08C6926:
            Fn_7100556970(&p->mUnk08, in, scope);
            break;
        case 0x86880883:
            ReadProps5560B0(&p->mProps70, in, scope);
            break;
        case 0x60D1B35F:
            ReadBool(&p->mUnk570, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
