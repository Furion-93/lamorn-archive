// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
u64 EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_71002451F8(void*, void*, u64, u64) __asm__("Fn_71002451F8");

struct ObjCB8DC4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x148];
    u32 mUnk1B4;  // 0x1B4
};

void GetCB8DC4(ObjCB8DC4* self, u8* a1);

// 0x7100CB8DC4
void GetCB8DC4(ObjCB8DC4* self, u8* a1) {  // hot
    u64 v0 = self->mUnk20;
    u32 v6 = ((const ParamSet*)v0)->GetCounted(0xE7D5ED8B);  // inline GetCounted
    EntityBase* entity = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xE7D5ED8B);
    if (!entity)
        return;
    u64 v16 = At<u64>(At<u8*>(At<u8*>(entity, 0x208), 0), 0x8);
    Fn_71002451F8((u8*)self + 0x68, a1, v0, v16);
    u64 v17 = At<u64>(a1, 0x6F02B8);
    u64 m19;
    if (v17 == 0) {
        EnsureRecords(a1);  // warm 1
        m19 = At<u64>(a1, 0x6F02B8);  // warm 1
    } else {
        m19 = v17;
    }
    u32 v19 = self->mUnk68;
    if (!(v19 == 0xFFFFFFFF)) {
        u64 v20 = ((u64*)m19)[((u64)v19 & 0x7FF) + 2];
        if (v20 != 0 && At<u32>(v20, 0) == v19)
            Fn_7100092874(v20, (u8*)self + 0xE0, 0);
    }
    Fn_71002451F8((u8*)self + 0x1B4, a1, v0, v16);
    u64 v22 = At<u64>(a1, 0x6F02B8);
    u64 m44;
    if (v22 == 0) {
        EnsureRecords(a1);  // warm 1
        u64 v23 = At<u64>(a1, 0x6F02B8);  // warm 1
        m44 = v23;  // warm 1
    } else {
        m44 = v22;
    }
    u32 v24 = self->mUnk1B4;
    if (v24 == 0xFFFFFFFF)
        return;
    u64 v25 = ((u64*)m44)[((u64)v24 & 0x7FF) + 2];
    if (v25 == 0 || At<u32>(v25, 0) != v24)
        return;
    Fn_7100092874(v25, (u8*)self + 0x22C, 0);
}
