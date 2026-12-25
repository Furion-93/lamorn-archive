// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
void Fn_7100B13040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13040");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob32 {
    u8 mData[32];
};

struct PropsB2C614 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob32 mUnk38;  // 0x38
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob1 mUnk64;  // 0x64
    Blob1 mUnk65;  // 0x65
};

void Fn_7100B2C614(PropsB2C614* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B2C614");

// 0x7100B2C614
void Fn_7100B2C614(PropsB2C614* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC4CFAFEC:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x34862C8D:
            Fn_7100B13040(&p->mUnk38, in, scope);
            break;
        case 0x0ADC55E3:
            Fn_71007B6390(&p->mUnk18, in, scope);
            break;
        case 0x5A8354FD:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        case 0xEB0453A8:
            Fn_ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x4FEDBDA4:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x1482F17E:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x62AD3E49:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
