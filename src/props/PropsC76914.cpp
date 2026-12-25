// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};

struct PropsC76914 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
    bool mUnk15;  // 0x15
    bool mUnk16;  // 0x16
    Blob1 mUnk17;  // 0x17
};

void ReadPropsC76914(PropsC76914* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C76914
void ReadPropsC76914(PropsC76914* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x69185324:
            p->mUnk16 = ReadBoolHot(in);
            break;
        case 0x880FB17C:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x6E574E04:
            p->mUnk15 = ReadBoolHot(in);
            break;
        case 0x94559140:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0xE8C89069:
            Fn_ReadBool(&p->mUnk17, in, scope);
            break;
        case 0x083BD965:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
