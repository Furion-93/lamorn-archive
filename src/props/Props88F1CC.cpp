// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProps53C604(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps53C604P11Props53C604R12CInputStreamRK14LooseDataScope");

struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob128 {
    u8 mData[128];
};
struct Blob264 {
    u8 mData[264];
};
struct Blob432 {
    u8 mData[432];
};
struct Blob880 {
    u8 mData[880];
};

struct Props88F1CC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob432 mUnk18;  // 0x18
    Blob20 mUnk1C8;  // 0x1C8
    u8 mPadUnk1DC[0x4];
    Blob128 mUnk1E0;  // 0x1E0
    Blob880 mUnk260;  // 0x260
    Blob264 mUnk5D0;  // 0x5D0
    Blob16 mUnk6D8;  // 0x6D8
    u32 mUnk6E8;  // 0x6E8
    u32 mUnk6EC;  // 0x6EC
    u32 mUnk6F0;  // 0x6F0
    u32 mUnk6F4;  // 0x6F4
    bool mUnk6F8;  // 0x6F8
    bool mUnk6F9;  // 0x6F9
    bool mUnk6FA;  // 0x6FA
};

void Fn_710088F1CC(Props88F1CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088F1CC");

// 0x710088F1CC
void Fn_710088F1CC(Props88F1CC* p, CInputStream& in, const LooseDataScope& scope) {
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
            Fn_ReadProps53C604(&p->mUnk18, in, scope);
            break;
        case 0x36FDA3B0:
            p->mUnk6F8 = ReadBoolHot(in);
            break;
        case 0xBDD1803B:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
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
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk6D8 = tmp;
            }
            break;
        case 0x921CCC21:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C8 = tmp;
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
