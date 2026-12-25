// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100777DB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100777DB8");
void Fn_71007780A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007780A0");
u32 Fn_7100778120(CInputStream& in) __asm__("Fn_7100778120");
void Fn_7100778160(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100778160");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob72 {
    u8 mData[72];
};

struct Props7778AC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob72 mUnk20;  // 0x20
    Blob72 mUnk68;  // 0x68
    Blob72 mUnkB0;  // 0xB0
    Blob72 mUnkF8;  // 0xF8
    Blob72 mUnk140;  // 0x140
    Blob72 mUnk188;  // 0x188
    Blob72 mUnk1D0;  // 0x1D0
    Blob72 mUnk218;  // 0x218
    Blob72 mUnk260;  // 0x260
    Blob72 mUnk2A8;  // 0x2A8
    Blob72 mUnk2F0;  // 0x2F0
    Blob72 mUnk338;  // 0x338
    Blob16 mUnk380;  // 0x380
    Blob32 mUnk390;  // 0x390
    Blob48 mUnk3B0;  // 0x3B0
    u32 mUnk3E0;  // 0x3E0
    Blob4 mUnk3E4;  // 0x3E4
    Blob1 mUnk3E8;  // 0x3E8
    Blob1 mUnk3E9;  // 0x3E9
    Blob1 mUnk3EA;  // 0x3EA
    Blob1 mUnk3EB;  // 0x3EB
    Blob1 mUnk3EC;  // 0x3EC
    Blob1 mUnk3ED;  // 0x3ED
    Blob1 mUnk3EE;  // 0x3EE
    Blob1 mUnk3EF;  // 0x3EF
    Blob1 mUnk3F0;  // 0x3F0
};

void ReadProps7778AC(Props7778AC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007778AC
void ReadProps7778AC(Props7778AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8DE8268C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x298F74C3:
            Fn_ReadBool(&p->mUnk3E8, in, scope);
            break;
        case 0x3C771FC5:
            Fn_7100777DB8(&p->mUnkB0, in, scope);
            break;
        case 0xFA2EBBE9:
            Fn_7100777DB8(&p->mUnk188, in, scope);
            break;
        case 0x1E8F60CE:
            Fn_ReadBool(&p->mUnk3EC, in, scope);
            break;
        case 0x891C7296:
            Fn_7100777DB8(&p->mUnk2F0, in, scope);
            break;
        case 0xBD550562:
            Fn_7100777DB8(&p->mUnk20, in, scope);
            break;
        case 0x0AFDB0BB:
            Fn_ReadBool(&p->mUnk3EA, in, scope);
            break;
        case 0xB716BA8C:
            Fn_ReadBool(&p->mUnk3E9, in, scope);
            break;
        case 0x5EC7468C:
            Fn_ReadBool(&p->mUnk3EB, in, scope);
            break;
        case 0x10F7706C:
            Fn_7100777DB8(&p->mUnk338, in, scope);
            break;
        case 0xEB6D7175:
            Fn_ReadBool(&p->mUnk3ED, in, scope);
            break;
        case 0x01D5EEB1:
            Fn_7100777DB8(&p->mUnk68, in, scope);
            break;
        case 0x74D00EE3:
            Fn_7100777DB8(&p->mUnk218, in, scope);
            break;
        case 0xFB134FD4:
            Fn_7100777DB8(&p->mUnkF8, in, scope);
            break;
        case 0xA54C6D42:
            Fn_7100777DB8(&p->mUnk140, in, scope);
            break;
        case 0x5DD6626E:
            Fn_ReadBool(&p->mUnk3F0, in, scope);
            break;
        case 0x33430AFD:
            Fn_ReadBool(&p->mUnk3EF, in, scope);
            break;
        case 0x63262DF8:
            Fn_71007780A0(&p->mUnk390, in, scope);
            break;
        case 0x635423DB:
            Fn_7100777DB8(&p->mUnk1D0, in, scope);
            break;
        case 0xF607ABF0:
            Fn_ReadBool(&p->mUnk3EE, in, scope);
            break;
        case 0x5738F1A3:
            Fn_ReadProperty(&p->mUnk3E4, in, scope);
            break;
        case 0xAC040715:
            Fn_7100777DB8(&p->mUnk2A8, in, scope);
            break;
        case 0xFC7814E3:
            Fn_7100777DB8(&p->mUnk260, in, scope);
            break;
        case 0xD4F97DCE:
            Fn_71001E2C20(&p->mUnk3B0, in, scope);
            break;
        case 0x32682F60:
            Fn_7100778160(&p->mUnk380, in, scope);
            break;
        case 0xD376D955:
            p->mUnk3E0 = Fn_7100778120(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
