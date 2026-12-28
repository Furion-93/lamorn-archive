// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_7100B13040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13040");
void Fn_7100B130B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B130B0");
void Fn_7100B131E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B131E0");
void ReadPropsB13124(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsB13124P11PropsB13124R12CInputStreamRK14LooseDataScope");

struct PropsB12C10 {
    u8 _00[0x8];
    IdAndGuid mUnk08;     // 0x08
    IdAndGuid mUnk1C;     // 0x1C
    IdAndGuid mUnk30;     // 0x30
    u8 _44[0x4];
    u8 mUnk48[0x20];      // 0x48
    u8 mUnk68[0x20];      // 0x68
    u8 mUnk88[0x20];      // 0x88
    u8 mUnkA8[0x20];      // 0xA8
    StreamString mUnkC8;  // 0xC8
    StreamString mUnkE0;  // 0xE0
    u8 mUnkF8[0x80];      // 0xF8
    StreamCurve mUnk178;  // 0x178
    StreamGuid mUnk1A8;   // 0x1A8
    u8 mUnk1B8[0x30];     // 0x1B8
    u8 mUnk1E8[0x30];     // 0x1E8
    u8 mUnk218[0x20];     // 0x218
    u8 mUnk238[0x20];     // 0x238
    u32 mUnk258;          // 0x258
    f32 mUnk25C;          // 0x25C
    f32 mUnk260;          // 0x260
    f32 mUnk264;          // 0x264
    f32 mUnk268;          // 0x268
    f32 mUnk26C;          // 0x26C
    f32 mUnk270;          // 0x270
    bool mUnk274;         // 0x274
};

void ReadPropsB12C10(PropsB12C10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B12C10");

// 0x7100B12C10
void ReadPropsB12C10(PropsB12C10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x89973065:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk1A8 = tmp;
            }
            break;
        case 0x53767582:
            ReadPropsB13124(&p->mUnk1E8, in, scope);
            break;
        case 0xC75F6A0A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x7A1E4035:
            ReadBool(&p->mUnk274, in, scope);
            break;
        case 0x9581D036:
            Fn_7100B130B0(&p->mUnkA8, in, scope);
            break;
        case 0x272C2A8A:
            Fn_7100B130B0(&p->mUnk48, in, scope);
            break;
        case 0xE5F26BA5:
            Fn_71006F2860(&p->mUnk68, in, scope);
            break;
        case 0x5905E0E8:
            Fn_7100B13040(&p->mUnk238, in, scope);
            break;
        case 0xC1D84AC2:
            ReadString(&p->mUnkC8, in, scope);
            break;
        case 0x831E8AC6:
            Fn_71006F2860(&p->mUnk88, in, scope);
            break;
        case 0x85A5B67E:
            ReadLongValue(&p->mUnk258, in, scope);
            break;
        case 0x42634F23:
            Fn_7100B131E0(&p->mUnk218, in, scope);
            break;
        case 0x4E8365D3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xC3ECC71C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC69316CB:
            ReadFloat(&p->mUnk264, in, scope);
            break;
        case 0x5D609EB3:
            ReadProps5BA474(&p->mUnkF8, in, scope);
            break;
        case 0x5D9D0FFB:
            ReadCurveInto(&p->mUnk178, in, scope);
            break;
        case 0xE9AD3249:
            ReadFloat(&p->mUnk26C, in, scope);
            break;
        case 0xD8B32F9F:
            ReadPropsB13124(&p->mUnk1B8, in, scope);
            break;
        case 0x54A20976:
            ReadString(&p->mUnkE0, in, scope);
            break;
        case 0xCB5E1239:
            ReadFloat(&p->mUnk270, in, scope);
            break;
        case 0x8DE0A9B1:
            ReadFloat(&p->mUnk260, in, scope);
            break;
        case 0xAD6A476F:
            ReadFloat(&p->mUnk25C, in, scope);
            break;
        case 0x23AD283F:
            ReadFloat(&p->mUnk268, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
