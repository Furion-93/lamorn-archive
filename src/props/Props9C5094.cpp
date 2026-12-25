// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_Props9C52AC_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props9C52AC4LoadER12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob48 {
    u8 mData[48];
};

struct Props9C5094 {
    Blob48 mUnk00;  // 0x00
    Blob8 mUnk30;  // 0x30
    Blob1 mUnk38;  // 0x38
};

void ReadProps9C5094(Props9C5094* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009C5094
[[gnu::cold]] void ReadProps9C5094(Props9C5094* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0A8B1F4E:
            Fn_Props9C52AC_Load(&p->mUnk30, in, scope);
            break;
        case 0x86F5806B:
            Fn_71004C7AD8(&p->mUnk00, in, scope);
            break;
        case 0xF107F986:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
