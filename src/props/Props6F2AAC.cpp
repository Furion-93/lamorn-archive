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
[[gnu::cold]] void ReadProps6F2AAC(Props6F2AAC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x7DBE0F0D:
                ReadArray50AAD0(&p->mArray18, in, scope);  // count 991735
                break;
            case 0xA4C27E54:
                ReadLongValue(&p->mUnk40, in, scope);  // count 36694214
                break;
            case 0xABADB989:
                ReadProperties6F2C80(&p->mProps38, in, scope);  // count 3000000000
                break;
            case 0x4ED7CA3D:  // ImageWidget.Model2.Mesh
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mMesh, tmp);  // count 3000000000
                }
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
