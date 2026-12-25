// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_7100B5BB70(CInputStream& in) __asm__("Fn_7100B5BB70");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7A5394 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob8 mUnk38;  // 0x38
    Blob12 mUnk40;  // 0x40
    u32 mUnk4C;  // 0x4C
    Blob1 mUnk50;  // 0x50
    Blob1 mUnk51;  // 0x51
    Blob1 mUnk52;  // 0x52
};

void Fn_71007A5394(Props7A5394* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A5394");

// 0x71007A5394
void Fn_71007A5394(Props7A5394* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6BC61EF0:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xB1D05C1A:
            Fn_ReadBool(&p->mUnk51, in, scope);
            break;
        case 0xCEC83EF0:
            Fn_ReadProperties450F94(&p->mUnk38, in, scope);
            break;
        case 0xD54A2E98:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        case 0x7E79A602:
            Fn_ReadBool(&p->mUnk52, in, scope);
            break;
        case 0xE1813BD1:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xFADE24CD:
            p->mUnk4C = Fn_7100B5BB70(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
