// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005560B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005560B0");
void Fn_71005566AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005566AC");
void Fn_7100556970(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100556970");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob88 {
    u8 mData[88];
};
struct Blob320 {
    u8 mData[320];
};

struct Props555E2C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob88 mUnk18;  // 0x18
    Blob320 mUnk70;  // 0x70
    Blob320 mUnk1B0;  // 0x1B0
    Blob320 mUnk2F0;  // 0x2F0
    Blob320 mUnk430;  // 0x430
    Blob1 mUnk570;  // 0x570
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
            Fn_71005560B0(&p->mUnk430, in, scope);
            break;
        case 0xD9F7AB42:
            Fn_71005566AC(&p->mUnk18, in, scope);
            break;
        case 0x58D99AD2:
            Fn_71005560B0(&p->mUnk1B0, in, scope);
            break;
        case 0xF4739EAA:
            Fn_71005560B0(&p->mUnk2F0, in, scope);
            break;
        case 0xD08C6926:
            Fn_7100556970(&p->mUnk08, in, scope);
            break;
        case 0x86880883:
            Fn_71005560B0(&p->mUnk70, in, scope);
            break;
        case 0x60D1B35F:
            Fn_ReadBool(&p->mUnk570, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
