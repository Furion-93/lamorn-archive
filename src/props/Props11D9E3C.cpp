// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob264 {
    u8 mData[264];
};

struct Props11D9E3C {
    Blob264 mUnk00;  // 0x00
    Blob8 mUnk108;  // 0x108
    Blob16 mUnk110;  // 0x110
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
};

void Fn_71011D9E3C(Props11D9E3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D9E3C");

// 0x71011D9E3C
void Fn_71011D9E3C(Props11D9E3C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5FF1762D:
            p->mUnk128 = ReadLongHot(in);
            break;
        case 0xAF4F322F:
            p->mUnk124 = ReadLongHot(in);
            break;
        case 0x67347436:
            Fn_ReadProperties450F94(&p->mUnk108, in, scope);
            break;
        case 0xA3EF71F3:
            p->mUnk12C = ReadLongHot(in);
            break;
        case 0x3DDBF9F4:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk110 = tmp;
            }
            break;
        case 0x64725025:
            p->mUnk120 = ReadLongHot(in);
            break;
        case 0xAEBB8450:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
