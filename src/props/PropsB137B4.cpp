// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsB137B4 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
};

void ReadPropsB137B4(PropsB137B4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B137B4
void ReadPropsB137B4(PropsB137B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE6D68850:
            Fn_ReadProperty(&p->mUnk00, in, scope);
            break;
        case 0x0914546C:
            Fn_ReadProperty(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
