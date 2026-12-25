// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100B5BB70(CInputStream& in) __asm__("Fn_7100B5BB70");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};

struct PropsB5B834 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob8 mUnk14;  // 0x14
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
    Blob1 mUnk32;  // 0x32
};

void ReadPropsB5B834(PropsB5B834* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B5B834
[[gnu::cold]] void ReadPropsB5B834(PropsB5B834* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x25C3CC7D:
            p->mUnk20 = ReadLongHot(in);
            break;
        case 0xA5B79796:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC11CA47D:
            Fn_ReadProperties450F94(&p->mUnk14, in, scope);
            break;
        case 0x9175890A:
            Fn_ReadBool(&p->mUnk30, in, scope);
            break;
        case 0x9B35AF70:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x09B382E1:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0x7CA2DFD2:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x3F82B94E:
            p->mUnk1C = Fn_7100B5BB70(in);
            break;
        case 0x5AEF174E:
            Fn_ReadBool(&p->mUnk31, in, scope);
            break;
        case 0xE990A29C:
            Fn_ReadBool(&p->mUnk32, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
