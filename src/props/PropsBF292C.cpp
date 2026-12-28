// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct PropsBF292C {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    u8 mList18[0x20];     // 0x18
    bool mStartEnabled;   // 0x38
    bool mUnk39;          // 0x39
    bool mUnk3A;          // 0x3A
};

void ReadPropsBF292C(PropsBF292C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BF292C
void ReadPropsBF292C(PropsBF292C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB4DB7369:  // AudioStateRelay.StartEnabled
            p->mStartEnabled = ReadBoolHot(in);
            break;
        case 0x3C2FC7EE:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x983171DA:
            ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x59F0C06E:
            ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xA3756B6B:
            ReadSharedList61A140(&p->mList18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
