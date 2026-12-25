// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsB13124 {
    Blob24 mUnk00;  // 0x00
    Blob1 mUnk18;  // 0x18
};

void ReadPropsB13124(PropsB13124* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B13124
void ReadPropsB13124(PropsB13124* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x68EDC059:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x13FA95ED:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
