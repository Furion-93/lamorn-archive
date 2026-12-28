// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum8A8680(CInputStream& in) __asm__("Fn_71008A8680");
void LoadProps8A8798(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props8A87984LoadER12CInputStreamRK14LooseDataScope");
void ReadProps8A86C0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8A86C0P11Props8A86C0R12CInputStreamRK14LooseDataScope");

struct Props8A83D8 {
    u8 _00[0x8];
    u8 mProps08[0xC];     // 0x08
    StreamVec4 mUnk14;    // 0x14
    StreamGuid mAsset24;  // 0x24
    u8 mProps34[0x18];    // 0x34
    f32 mUnk4C;           // 0x4C
    u32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    f32 mUnk58;           // 0x58
    u32 mEnum5C;          // 0x5C
};

void ReadProps8A83D8(Props8A83D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A83D8");

// 0x71008A83D8
void ReadProps8A83D8(Props8A83D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x71A54FEC:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0xAC9D00FF:
            LoadProps8A8798(&p->mProps34, in, scope);
            break;
        case 0x1E06AE0E:
            ReadProps8A86C0(&p->mProps08, in, scope);
            break;
        case 0x9099F5B4:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x727F471D:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x62C6948A:
            ReadLongValue(&p->mUnk50, in, scope);
            break;
        case 0xBD5CACCD:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0xA8B34F39:
            p->mEnum5C = ReadEnum8A8680(in);
            break;
        case 0x5A5C6760:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset24 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
