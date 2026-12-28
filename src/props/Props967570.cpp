// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList7904B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007904B0");

struct Props967570 {
    u8 _00[0x8];
    u8 mNodes[0x20];  // 0x08
    bool mUnk28;      // 0x28
};

void ReadProps967570(Props967570* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100967570");

// 0x7100967570
void ReadProps967570(Props967570* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x3C641E3B:  // ControlSettingTree.Nodes
            ReadSharedList7904B0(&p->mNodes, in, scope);
            break;
        case 0x0333E0E4:
            ReadBool(&p->mUnk28, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
