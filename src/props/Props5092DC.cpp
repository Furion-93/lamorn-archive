// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray50AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void ReadFlagProperties(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z18ReadFlagPropertiesP14FlagPropertiesR12CInputStream");
void ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void ReadProperties509668(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties509668P16Properties509668R12CInputStreamRK14LooseDataScope");

struct Props5092DC {
    u8 _00[0x8];
    StreamGuid mMesh;     // 0x08
    u8 mArray18[0x20];    // 0x18
    u8 mProps38[0x4];     // 0x38
    u8 mUnk3C[0x14];      // 0x3C
    u8 mProps50[0x8];     // 0x50
    IdAndGuid mIdGuid58;  // 0x58
    u32 mUnk6C;           // 0x6C
};

void ReadProps5092DC(Props5092DC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005092DC
void ReadProps5092DC(Props5092DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE8BDC12B:  // ImageWidget.Model.Mesh
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mMesh = tmp;
            }
            break;
        case 0xC88CFE7C:
            ReadFlagProperties(&p->mUnk3C, in, scope);
            break;
        case 0x7721158B:
            ReadProperties509668(&p->mProps50, in, scope);
            break;
        case 0xBA315753:
            ReadProperties509580(&p->mProps38, in, scope);
            break;
        case 0xF3D60361:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0x47DBAF53:
            ReadLongValue(&p->mUnk6C, in, scope);
            break;
        case 0xFE69F600:
            ReadArray50AAD0(&p->mArray18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
