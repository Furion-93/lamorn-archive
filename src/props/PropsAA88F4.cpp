// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadPropsAA3808(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAA3808P11PropsAA3808R12CInputStreamRK14LooseDataScope");
void ReadPropsAA8EC4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAA8EC4P11PropsAA8EC4R12CInputStreamRK14LooseDataScope");

struct PropsAA88F4 {
    u8 _00[0x8];
    IdAndGuid mUnk08;      // 0x08
    IdAndGuid mUnk1C;      // 0x1C
    StreamCurve mUnk30;    // 0x30
    StreamCurve mUnk60;    // 0x60
    u8 mUnk90[0x68];       // 0x90
    u8 mUnkF8[0x68];       // 0xF8
    IdAndGuid mUnk160;     // 0x160
    IdAndGuid mUnk174;     // 0x174
    IdAndGuid mUnk188;     // 0x188
    u32 mUnk19C;           // 0x19C
    u32 mUnk1A0;           // 0x1A0
    u8 _1A4[0x4];
    StreamCurve mUnk1A8;   // 0x1A8
    StreamString mUnk1D8;  // 0x1D8
    StreamString mUnk1F0;  // 0x1F0
    StreamString mUnk208;  // 0x208
    StreamString mUnk220;  // 0x220
    StreamString mUnk238;  // 0x238
    StreamCurve mUnk250;   // 0x250
    StreamCurve mUnk280;   // 0x280
    u8 mUnk2B0[0x48];      // 0x2B0
    u8 mUnk2F8[0x80];      // 0x2F8
    IdAndGuid mUnk378;     // 0x378
    IdAndGuid mUnk38C;     // 0x38C
    u32 mUnk3A0;           // 0x3A0
    f32 mUnk3A4;           // 0x3A4
    f32 mUnk3A8;           // 0x3A8
    f32 mUnk3AC;           // 0x3AC
    f32 mUnk3B0;           // 0x3B0
    f32 mUnk3B4;           // 0x3B4
    f32 mUnk3B8;           // 0x3B8
    f32 mUnk3BC;           // 0x3BC
};

void ReadPropsAA88F4(PropsAA88F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA88F4");

// 0x7100AA88F4
void ReadPropsAA88F4(PropsAA88F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA83A0753:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk3A0 = tmp;
            }
            break;
        case 0x35D3B3DF:
            ReadCurveInto(&p->mUnk280, in, scope);
            break;
        case 0xD8291E04:
            ReadPropsAA8EC4(&p->mUnkF8, in, scope);
            break;
        case 0x1F7CD2D4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x7D41B2DF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk38C = tmp;
            }
            break;
        case 0xBD5A9BDA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xEEEDB70E:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk19C = tmp;
            }
            break;
        case 0x294BC725:
            ReadString(&p->mUnk208, in, scope);
            break;
        case 0x846EB81F:
            ReadProps5BA474(&p->mUnk2F8, in, scope);
            break;
        case 0x639BF11D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk160 = tmp;
            }
            break;
        case 0xC8B5DE9E:
            ReadCurveInto(&p->mUnk250, in, scope);
            break;
        case 0x6F094D2F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk378 = tmp;
            }
            break;
        case 0x05818B5D:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk1A0 = tmp;
            }
            break;
        case 0x29FC2E4E:
            ReadString(&p->mUnk1D8, in, scope);
            break;
        case 0xA161469B:
            ReadPropsAA8EC4(&p->mUnk90, in, scope);
            break;
        case 0x2E72C19C:
            ReadCurveInto(&p->mUnk30, in, scope);
            break;
        case 0xCCB80FC9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk174 = tmp;
            }
            break;
        case 0x0CEB7028:
            ReadCurveInto(&p->mUnk60, in, scope);
            break;
        case 0x13E3ADBA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk188 = tmp;
            }
            break;
        case 0x74030E79:
            ReadCurveInto(&p->mUnk1A8, in, scope);
            break;
        case 0xAFB962B2:
            ReadPropsAA3808(&p->mUnk2B0, in, scope);
            break;
        case 0xB738406D:
            ReadString(&p->mUnk1F0, in, scope);
            break;
        case 0x97779354:
            ReadString(&p->mUnk238, in, scope);
            break;
        case 0xE736FC8F:
            ReadFloat(&p->mUnk3A8, in, scope);
            break;
        case 0x20529678:
            ReadFloat(&p->mUnk3B8, in, scope);
            break;
        case 0x4F022CB7:
            ReadFloat(&p->mUnk3AC, in, scope);
            break;
        case 0xC814F756:
            ReadFloat(&p->mUnk3B4, in, scope);
            break;
        case 0x700A032A:
            ReadString(&p->mUnk220, in, scope);
            break;
        case 0xFE483299:
            ReadFloat(&p->mUnk3BC, in, scope);
            break;
        case 0x2965CC1C:
            ReadFloat(&p->mUnk3A4, in, scope);
            break;
        case 0x87F482A9:
            ReadFloat(&p->mUnk3B0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
