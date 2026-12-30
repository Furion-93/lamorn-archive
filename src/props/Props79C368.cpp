// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum79C590(CInputStream& in) __asm__("Fn_710079C590");
void Fn_710079C5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079C5D0");
void ReadArray7B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void LoadProps7B3C08(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props7B3C084LoadER12CInputStreamRK14LooseDataScope");
void ReadProps5EB3D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps5EB3D0P11Props5EB3D0R12CInputStreamRK14LooseDataScope");

struct Props79C368 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    StreamVec3 mUnk28;  // 0x28
    u8 mProps34[0xC];   // 0x34
    u8 mProps40[0x30];  // 0x40
    u8 mUnk70[0x20];    // 0x70
    u32 mEnum90;        // 0x90
};

void ReadProps79C368(Props79C368* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079C368");

// 0x710079C368
void ReadProps79C368(Props79C368* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCAD7075B:
            LoadProps7B3C08(&p->mProps34, in, scope);
            break;
        case 0x7BE77381:
            Fn_710079C5D0(&p->mUnk70, in, scope);
            break;
        case 0xB528ABAD:
            ReadProps5EB3D0(&p->mProps40, in, scope);
            break;
        case 0xEEE53D64:
            p->mEnum90 = ReadEnum79C590(in);
            break;
        case 0x9C3A2C30:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x3E6BAC88:
            ReadArray7B3BA0(&p->mArray08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
