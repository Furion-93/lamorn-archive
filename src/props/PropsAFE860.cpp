// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAFE860 {
    IdAndGuid mIdGuid00;   // 0x00
    IdAndGuid mIdGuid14;   // 0x14
    IdAndGuid mIdGuid28;   // 0x28
    IdAndGuid mIdGuid3C;   // 0x3C
    IdAndGuid mIdGuid50;   // 0x50
    IdAndGuid mIdGuid64;   // 0x64
    IdAndGuid mIdGuid78;   // 0x78
    IdAndGuid mIdGuid8C;   // 0x8C
    IdAndGuid mIdGuidA0;   // 0xA0
    IdAndGuid mIdGuidB4;   // 0xB4
    IdAndGuid mIdGuidC8;   // 0xC8
    IdAndGuid mIdGuidDC;   // 0xDC
    IdAndGuid mIdGuidF0;   // 0xF0
    IdAndGuid mIdGuid104;  // 0x104
    IdAndGuid mIdGuid118;  // 0x118
    IdAndGuid mIdGuid12C;  // 0x12C
    IdAndGuid mIdGuid140;  // 0x140
    IdAndGuid mIdGuid154;  // 0x154
    IdAndGuid mIdGuid168;  // 0x168
    IdAndGuid mIdGuid17C;  // 0x17C
};

void ReadPropsAFE860(PropsAFE860* p, CInputStream& in);

// 0x7100AFE860
void ReadPropsAFE860(PropsAFE860* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDDA53303:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidA0 = tmp;
            }
            break;
        case 0x19DE5F76:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid12C = tmp;
            }
            break;
        case 0xFD6EE80F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x58EEA373:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid64 = tmp;
            }
            break;
        case 0xA229E0CA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid50 = tmp;
            }
            break;
        case 0x028277C1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid154 = tmp;
            }
            break;
        case 0xE94A61C2:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid78 = tmp;
            }
            break;
        case 0x3886C54F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid8C = tmp;
            }
            break;
        case 0xBF7BFB4E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidDC = tmp;
            }
            break;
        case 0xCAA0F625:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidB4 = tmp;
            }
            break;
        case 0x0B664AB9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid17C = tmp;
            }
            break;
        case 0x19AF18D4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid28 = tmp;
            }
            break;
        case 0xF5A07D7D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0xF9761B6C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid168 = tmp;
            }
            break;
        case 0x406D90CE:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid140 = tmp;
            }
            break;
        case 0x4EBC9384:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid3C = tmp;
            }
            break;
        case 0x86599058:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid118 = tmp;
            }
            break;
        case 0x01CD0930:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid104 = tmp;
            }
            break;
        case 0xE1B931EC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidC8 = tmp;
            }
            break;
        case 0x348D019A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidF0 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
