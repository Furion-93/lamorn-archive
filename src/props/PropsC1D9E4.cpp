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

struct PropsC1D9E4 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    bool mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
};

void ReadPropsC1D9E4(PropsC1D9E4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C1D9E4
void ReadPropsC1D9E4(PropsC1D9E4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB3D40A89:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0x6182FD5E:
            p->mUnk18 = ReadBoolHot(in);
            break;
        case 0x5C6F53D8:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0xA4967532:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0x62D923CE:
            Fn_ReadBool(&p->mUnk19, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
