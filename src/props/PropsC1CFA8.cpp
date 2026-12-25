// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct PropsC1CFA8 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
    Blob1 mUnk21;  // 0x21
};

void ReadPropsC1CFA8(PropsC1CFA8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C1CFA8
void ReadPropsC1CFA8(PropsC1CFA8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x15245FD2:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x059E985D:
            p->mUnk18 = ReadLongHot(in);
            break;
        case 0x2833C9D2:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0xAA1A5FD9:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x4C97E999:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0xD7551BFB:
            Fn_ReadBool(&p->mUnk21, in, scope);
            break;
        case 0xEA3E22C0:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
