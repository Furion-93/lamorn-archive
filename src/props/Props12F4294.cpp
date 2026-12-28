// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100963770(CInputStream& in) __asm__("Fn_7100963770");
void ReadProps9637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");

struct Props12F4294 {
    u8 _00[0x8];
    u8 mUnk08[0x1C8];   // 0x08
    IdAndGuid mUnk1D0;  // 0x1D0
    u32 mUnk1E4;        // 0x1E4
    u32 mUnk1E8;        // 0x1E8
    bool mUnk1EC;       // 0x1EC
};

void ReadProps12F4294(Props12F4294* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012F4294");

// 0x71012F4294
void ReadProps12F4294(Props12F4294* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE4CACFC3:
            ReadProps9637B0(&p->mUnk08, in, scope);
            break;
        case 0xDE313F65:
            p->mUnk1E4 = Fn_7100963770(in);
            break;
        case 0x74ACBB65:
            ReadBool(&p->mUnk1EC, in, scope);
            break;
        case 0x73D38330:
            ReadLongValue(&p->mUnk1E8, in, scope);
            break;
        case 0xB9F6DC09:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1D0 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
