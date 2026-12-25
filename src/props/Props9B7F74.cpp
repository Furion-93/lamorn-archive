// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
u32 Fn_71009B81E0(CInputStream& in) __asm__("Fn_71009B81E0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props9B7F74 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
    Blob1 mUnk36;  // 0x36
};

void ReadProps9B7F74(Props9B7F74* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009B7F74
void ReadProps9B7F74(Props9B7F74* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xCC12A600:
            Fn_710053A930(&p->mUnk08, in, scope);
            break;
        case 0xB746D033:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x8B42EAED:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0xF8A07DF6:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0xBD5F2A8E:
            p->mUnk30 = Fn_71009B81E0(in);
            break;
        case 0x85C9D035:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        case 0xE5C36C66:
            Fn_ReadBool(&p->mUnk36, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
