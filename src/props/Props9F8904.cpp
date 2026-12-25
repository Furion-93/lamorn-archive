// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71007852F0(CInputStream& in) __asm__("Fn_71007852F0");
void Fn_Props9F89F0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props9F89F04LoadER12CInputStream");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct Props9F8904 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_71009F8904(Props9F8904* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F8904");

// 0x71009F8904
[[gnu::cold]] void Fn_71009F8904(Props9F8904* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x951C6064:
            Fn_Props9F89F0_Load(&p->mUnk08, in, scope);  // count 500
            break;  // count 500
        case 0x69099A65:
            p->mUnk10 = Fn_71007852F0(in);  // count 1
            break;  // count 1
        case 0x069535D2:
            Fn_ReadBool(&p->mUnk14, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
