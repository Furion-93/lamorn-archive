// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void ReadProps53C604(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps53C604P11Props53C604R12CInputStreamRK14LooseDataScope");

struct Props88F1CC {
    u8 _00[0x8];
    StreamGuid mGuid08;    // 0x08
    u8 mProps18[0x1B0];    // 0x18
    IdAndGuid mIdGuid1C8;  // 0x1C8
    u8 _1DC[0x4];
    u8 mUnk1E0[0x80];      // 0x1E0
    u8 mUnk260[0x370];     // 0x260
    u8 mUnk5D0[0x108];     // 0x5D0
    StreamGuid mGuid6D8;   // 0x6D8
    u32 mUnk6E8;           // 0x6E8
    u32 mUnk6EC;           // 0x6EC
    u32 mUnk6F0;           // 0x6F0
    u32 mUnk6F4;           // 0x6F4
    bool mUnk6F8;          // 0x6F8
    bool mUnk6F9;          // 0x6F9
    bool mUnk6FA;          // 0x6FA
};

void ReadProps88F1CC(Props88F1CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088F1CC");

// 0x710088F1CC
void ReadProps88F1CC(Props88F1CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB0A77532:
            Fn_710053AAFC(&p->mUnk260, in, scope);
            break;
        case 0x4D59FBDE:
            p->mUnk6EC = ReadLongHot(in);
            break;
        case 0xAB5BB8B8:
            p->mUnk6E8 = ReadLongHot(in);
            break;
        case 0x1E5DD6BC:
            p->mUnk6F0 = ReadLongHot(in);
            break;
        case 0x0215713A:
            p->mUnk6F9 = ReadBoolHot(in);
            break;
        case 0x6992F172:
            Fn_710034D318(&p->mUnk5D0, in, *(void* const*)&scope);
            break;
        case 0xB0085D6B:
            ReadProps53C604(&p->mProps18, in, scope);
            break;
        case 0x36FDA3B0:
            p->mUnk6F8 = ReadBoolHot(in);
            break;
        case 0xBDD1803B:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x5AC12713:
            Fn_71007071B0(&p->mUnk1E0, in, scope);
            break;
        case 0x82D7115E:
            p->mUnk6FA = ReadBoolHot(in);
            break;
        case 0x0B84C881:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid6D8 = tmp;
            }
            break;
        case 0x921CCC21:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C8 = tmp;
            }
            break;
        case 0x13D77478:
            p->mUnk6F4 = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
