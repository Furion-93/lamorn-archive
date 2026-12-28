// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");
u32 ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");
u8 ReadMappedEnum1032A30(CInputStream& in) __asm__("_Z21ReadMappedEnum1032A30R12CInputStream");

struct PropsFE860C {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    u8 mUnk18;          // 0x18
    u8 _19[0x3];
    u32 mUnk1C;         // 0x1C
    u32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28
};

void ReadPropsFE860C(PropsFE860C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE860C");

// 0x7100FE860C
void ReadPropsFE860C(PropsFE860C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x14ED45C0:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x66820EFB:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xBB410675:
            p->mUnk1C = ReadEnum46F4E0(in);
            break;
        case 0xF954FF1A:
            ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x76DCA2EB:
            p->mUnk18 = ReadMappedEnum1032A30(in);
            break;
        case 0x6CC6BD47:
            p->mUnk20 = ReadEnum5B99A0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
