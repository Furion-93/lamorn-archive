// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps53A79C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps53A79CP11Props53A79CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsC13834 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob1 mUnk50;  // 0x50
    Blob1 mUnk51;  // 0x51
};

void ReadPropsC13834(PropsC13834* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C13834
void ReadPropsC13834(PropsC13834* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1FB41B6B:
            Fn_ReadProps53A79C(&p->mUnk08, in, scope);
            break;
        case 0xA76B8E29:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xA1BC73B9:
            Fn_ReadBool(&p->mUnk51, in, scope);
            break;
        case 0xA5E56B9F:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        case 0xC709D7DB:
            Fn_7100825110(&p->mUnk28, in, scope);
            break;
        case 0x701EB74A:
            Fn_71003628D0(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
