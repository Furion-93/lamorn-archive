// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_7100838EF4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100838EF4");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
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
struct Blob40 {
    u8 mData[40];
};

struct Props838BFC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    u8 mPadUnk2C[0x4];
    Blob40 mUnk30;  // 0x30
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
    Blob1 mUnk5D;  // 0x5D
    Blob1 mUnk5E;  // 0x5E
    Blob1 mUnk5F;  // 0x5F
    Blob1 mUnk60;  // 0x60
};

void ReadProps838BFC(Props838BFC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100838BFC
void ReadProps838BFC(Props838BFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8A8BD0F4:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x7A27D871:
            Fn_7100838EF4(&p->mUnk30, in, scope);
            break;
        case 0xE9ABFA38:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x18D3B426:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0x9E67358A:
            Fn_ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0xBC2EAD27:
            Fn_ReadBool(&p->mUnk5F, in, scope);
            break;
        case 0x650AD8DB:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x16B126D9:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        case 0x096E55AF:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x0967BD34:
            Fn_ReadBool(&p->mUnk5E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
