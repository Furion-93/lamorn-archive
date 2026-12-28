// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
u32 Fn_71008612A0(CInputStream& in) __asm__("Fn_71008612A0");
void ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");

struct Props860F6C {
    u8 _00[0x8];
    u8 mUnk08[0x20];   // 0x08
    u8 mList28[0x20];  // 0x28
    u8 mProps48[0xC];  // 0x48
    u32 mUnk54;        // 0x54
    f32 mUnk58;        // 0x58
    f32 mUnk5C;        // 0x5C
    bool mUnk60;       // 0x60
    bool mUnk61;       // 0x61
    bool mUnk62;       // 0x62
    bool mUnk63;       // 0x63
    bool mUnk64;       // 0x64
    bool mUnk65;       // 0x65
};

void ReadProps860F6C(Props860F6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100860F6C");

// 0x7100860F6C
void ReadProps860F6C(Props860F6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x921BA633:
            ReadSharedList61A140(&p->mList28, in, scope);
            break;
        case 0x3F7B580B:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xF9B84747:
            Fn_71008611B0(&p->mUnk08, in, scope);
            break;
        case 0x417278A0:
            ReadProperties004BC00C(&p->mProps48, in, scope);
            break;
        case 0x40372206:
            ReadBool(&p->mUnk63, in, scope);
            break;
        case 0x463ED47E:
            p->mUnk54 = Fn_71008612A0(in);
            break;
        case 0xA6902E79:
            ReadBool(&p->mUnk62, in, scope);
            break;
        case 0x1725E801:
            ReadBool(&p->mUnk61, in, scope);
            break;
        case 0x262B1F78:
            ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x10970E99:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x49B0E95F:
            ReadBool(&p->mUnk64, in, scope);
            break;
        case 0xE7BCC169:
            ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
