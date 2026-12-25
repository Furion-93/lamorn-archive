// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob44 {
    u8 mData[44];
};

struct Props8F4284 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob12 mUnk34;  // 0x34
    Blob8 mUnk40;  // 0x40
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob1 mUnk58;  // 0x58
    Blob1 mUnk59;  // 0x59
    Blob1 mUnk5A;  // 0x5A
    Blob1 mUnk5B;  // 0x5B
    Blob1 mUnk5C;  // 0x5C
    Blob1 mUnk5D;  // 0x5D
};

void Fn_71008F4284(Props8F4284* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F4284");

// 0x71008F4284
void Fn_71008F4284(Props8F4284* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0061C8B1:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x6ECDB15B:
            Fn_ReadBool(&p->mUnk58, in, scope);
            break;
        case 0xBC6ED470:
            Fn_ReadProperties450F94(&p->mUnk40, in, scope);
            break;
        case 0x2614C896:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0xFDEC18BE:
            Fn_ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0x690323FD:
            Fn_ReadBool(&p->mUnk5B, in, scope);
            break;
        case 0x06A89E42:
            Fn_ReadBool(&p->mUnk59, in, scope);
            break;
        case 0xB895B1DD:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x1A99BC43:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xC955F116:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x41490AB3:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xC232B64D:
            Fn_ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0x9271B94C:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
