// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob128 {
    u8 mData[128];
};

struct Props91FBDC {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob8 mUnk18;  // 0x18
    Blob8 mUnk20;  // 0x20
    Blob8 mUnk28;  // 0x28
    Blob8 mUnk30;  // 0x30
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    u8 mPadUnk44[0x4];
    Blob128 mUnk48;  // 0x48
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    bool mUnkD0;  // 0xD0
};

void Fn_710091FBDC(Props91FBDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091FBDC");

// 0x710091FBDC
void Fn_710091FBDC(Props91FBDC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1C52578D:
            Fn_ReadProperties450F94(&p->mUnk28, in, scope);
            break;
        case 0xF0A77D93:
            Fn_ReadProperties450F94(&p->mUnk18, in, scope);
            break;
        case 0x436F6861:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0xBF4617EE:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0x00296A59:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x35077B80:
            p->mUnkCC = ReadLongHot(in);
            break;
        case 0x623CC750:
            Fn_71007071B0(&p->mUnk48, in, scope);
            break;
        case 0xC94A0335:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xF38CF1F8:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xB1A85A5D:
            p->mUnkC8 = ReadLongHot(in);
            break;
        case 0x066DA057:
            p->mUnkD0 = ReadBoolHot(in);
            break;
        case 0x3BBDF7A0:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x20FB0F71:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk0C = tmp;
            }
            break;
        case 0x4B143307:
            Fn_ReadProperties450F94(&p->mUnk30, in, scope);
            break;
        case 0xAB8ED281:
            Fn_ReadProperties450F94(&p->mUnk20, in, scope);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
