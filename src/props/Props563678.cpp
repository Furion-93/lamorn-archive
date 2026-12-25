// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps561C88(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps561C88P11Props561C88R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob192 {
    u8 mData[192];
};

struct Props563678 {
    Blob192 mUnk00;  // 0x00
    Blob1 mUnkC0;  // 0xC0
};

void ReadProps563678(Props563678* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100563678
[[gnu::cold]] void ReadProps563678(Props563678* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x642B8AC1:
            Fn_ReadProps561C88(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x4D44CAD2:
            Fn_ReadBool(&p->mUnkC0, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
