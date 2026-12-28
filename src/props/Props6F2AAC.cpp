// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray50AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void ReadProperties6F2C80(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties6F2C80P16Properties6F2C80R12CInputStreamRK14LooseDataScope");

struct Props6F2AAC {
    u8 _00[0x8];
    StreamGuid mMesh;   // 0x08
    u8 mArray18[0x20];  // 0x18
    u8 mProps38[0x8];   // 0x38
    u32 mUnk40;         // 0x40
};

void ReadProps6F2AAC(Props6F2AAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2AAC");

// 0x71006F2AAC
void ReadProps6F2AAC(Props6F2AAC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xABADB989:
            ReadProperties6F2C80(&p->mProps38, in, scope);
            break;
        case 0x4ED7CA3D:  // ImageWidget.Model2.Mesh
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mMesh = tmp;
            }
            break;
        case 0xA4C27E54:
            ReadLongValue(&p->mUnk40, in, scope);
            break;
        case 0x7DBE0F0D:
            ReadArray50AAD0(&p->mArray18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
