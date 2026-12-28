// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

u64 CastKind(u64) __asm__("Fn_71008E5654");
u64 Fn_7100A653D0(u64) __asm__("Fn_7100A653D0");
u64 Fn_7100F283E0(u64, void*) __asm__("Fn_7100F283E0");
u64 Fn_7100F28624(u64, void*) __asm__("Fn_7100F28624");
void Fn_7100FCF3D0(u64, void*, void*) __asm__("Fn_7100FCF3D0");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindIdLinkedObject1BB4A0(u64, void*) __asm__("_Z24FindIdLinkedObject1BB4A0PK11IdLinkOwnerP11ObjectTable");
u64 Free(u64) __asm__("_Z4FreePv");
void SendStateFrom(u64, u64, void*,
                   u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct ObjF28510 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100F28510(ObjF28510* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100F28510");

// 0x7100F28510
u64 Fn_7100F28510(ObjF28510* self, u8* a1, u64 a2, u64 a3) {
    u64 r1 = CastKind(FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk38));
    if (r1 == 0)
        return r1;
    u64 r2 = Fn_7100F283E0(r1, a1);
    if (r2 == 0)
        return r2;
    u64 r3 = FindIdLinkedObject1BB4A0(r2, a1);
    if (r3 == 0)
        return r3;
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    Fn_7100FCF3D0(r3, frame, a1);
    u32* it = At<u32*>(frame, 0x8);
    u32* data = it;
    s32 n = At<s32>(frame, 0);
    if (n != 0) {
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        u32* end = it + n;
        do {
            u32 handle = *it;
            EntityBase* e;
            if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
                (e->mFlags & 6) != 2)
                e = (EntityBase*)Opaque((u64)0);  // count 100
            u64 r5 = Fn_7100A653D0((u64)e);
            if (r5 != 0) {
                u64 r6 = Fn_7100F28624(r5, a1);  // count 20000
                if (r6 != 0)
                    SendStateFrom(r6, (u32)a2, a1, a3);  // count 20000
            }
        } while (++it != end);
        data = At<u32*>(frame, 0x8);
    }
    return Free((u64)data);
}
