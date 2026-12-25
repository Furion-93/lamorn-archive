// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_7100A7C520(CInputStream& in) __asm__("Fn_7100A7C520");
u32 Fn_7100A7C560(CInputStream& in) __asm__("Fn_7100A7C560");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsC9C874 {
    Blob24 mUnk00;  // 0x00
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
    Blob1 mUnk2D;  // 0x2D
};

void Fn_7100C9C874(PropsC9C874* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9C874");

// 0x7100C9C874
void Fn_7100C9C874(PropsC9C874* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD1E8ADBA:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0xB9EE837D:
            p->mUnk1C = Fn_7100A7C520(in);
            break;
        case 0x07EB5825:
            p->mUnk18 = Fn_7100A7C560(in);
            break;
        case 0xB26361A4:
            Fn_ReadBool(&p->mUnk2C, in, scope);
            break;
        case 0x658A105C:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0xC5C109F6:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x99DA0C95:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0xE0DF35B1:
            Fn_ReadBool(&p->mUnk2D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
