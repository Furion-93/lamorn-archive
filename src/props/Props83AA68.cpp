// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_7100428BB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100428BB0");
void Fn_ReadProps53A160(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");

struct Blob16 {
    u8 mData[16];
};
struct Blob1768 {
    u8 mData[1768];
};

struct Props83AA68 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1768 mUnk18;  // 0x18
    Blob16 mUnk700;  // 0x700
    Blob16 mUnk710;  // 0x710
    u32 mUnk720;  // 0x720
    u32 mUnk724;  // 0x724
    u32 mUnk728;  // 0x728
    u32 mUnk72C;  // 0x72C
    bool mUnk730;  // 0x730
};

void Fn_710083AA68(Props83AA68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710083AA68");

// 0x710083AA68
void Fn_710083AA68(Props83AA68* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7371C43F:
            Fn_7100428BB0(&p->mUnk700, in, scope);
            break;
        case 0xC3E9C52D:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk710 = tmp;
            }
            break;
        case 0xD0017A79:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xE026ECBF:
            p->mUnk724 = ReadLongHot(in);
            break;
        case 0x95A9B81A:
            p->mUnk720 = ReadLongHot(in);
            break;
        case 0xCF0413D3:
            p->mUnk72C = ReadLongHot(in);
            break;
        case 0x0B3131CE:
            p->mUnk728 = ReadLongHot(in);
            break;
        case 0xD143279F:
            p->mUnk730 = ReadBoolHot(in);
            break;
        case 0x5601D13D:
            Fn_ReadProps53A160(&p->mUnk18, in, scope);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
