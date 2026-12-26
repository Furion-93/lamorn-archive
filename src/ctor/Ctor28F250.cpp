// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
void EnsureRecords(void*) __asm__("Fn_710017316C");

struct Obj28F250 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Get28F250(Obj28F250* self, u8* a1, u8* a2);

// 0x710028F250
u32 Get28F250(Obj28F250* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u8* m9;
    if ((u32)v1 == 0) {
        m9 = (u8*)(v0 == (v0 + (v1 << 2)) ? (u64)kNoParam : At<u64>(a1, 0xB0) + (v0 - v0));  // cold
    } else {
        u64 m3;
        u8* l0 = (u8*)(v0);
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x647EFCCAu) {
                if ((u64)l0 == (v0 + (v1 << 2))) {
                    m3 = (u64)kNoParam;
                    break;
                }
                m3 = At<u64>(a1, 0xB0) + ((u64)l0 - v0);
                break;
            }
            if (l1 != 4) {
                l0 = (u8*)(nl0);
                l1 = t7;
                continue;
            }
            m3 = (u64)kNoParam;
            break;
        }
        m9 = (u8*)(m3);
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, At<u32>(m9, 0), 0x647EFCCAu);
    if (!ent0) {
        return 0;
    }
    u64 v6 = (u64)ent0;
    if (At<u64>(v6, 0x58) == 0) {
        return 0;
    }
    u64 v14 = self->mUnk6F02B8;
    u64 m15;
    if (v14 == 0) {
        EnsureRecords(self);  // cold
        m15 = self->mUnk6F02B8;  // cold
    } else {
        m15 = v14;
    }
    u32* rec0 = FindRecord((RecordTable*)m15, At<u32>(a2, 0x30));
    if (!rec0) {
        return 0;
    }
    u64 v17 = (u64)rec0;
    u64 v19 = At<u64>(v17, 0x168);
    if (v19 == 0) {
        return 0;
    }
    u64 v20 = At<u64>(v6, 0x58);
    u64 v22 = At<u64>(At<u64>(v20, 0), 0x10);
    return ((u32 (*)(u64, u64, void*, u64))v22)(v20, v19, (u8*)v17 + 0x150, v22);
}
