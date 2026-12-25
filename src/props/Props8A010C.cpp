// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_Props804FB0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props804FB04LoadER12CInputStream");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob10 {
    u8 mData[10];
};

struct Props8A010C {
    u8 mPadUnk00[0x8];
    Blob10 mUnk08;  // 0x08
    Blob10 mUnk12;  // 0x12
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
};

void Fn_71008A010C(Props8A010C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A010C");

// 0x71008A010C
void Fn_71008A010C(Props8A010C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6F544801:
            Fn_Props804FB0_Load(&p->mUnk12, in, scope);
            break;
        case 0x9FF0FBC6:
            Fn_ReadProperties004BC00C(&p->mUnk08, in, scope);
            break;
        case 0x1512A41D:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0xF248B454:
            Fn_71003628D0(&p->mUnk24, in, scope);
            break;
        case 0x3FFE359A:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x71C4A10E:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
