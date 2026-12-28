// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f EnsureRecords(void*) __asm__("Fn_710017316C");
void Fn_71006F8AC8(void*, void*) __asm__("Fn_71006F8AC8");
u64 Holder56B2AC_SetRes(u64, u64) __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");

struct Obj70F510 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u64 mUnkD0;  // 0xD0
};

struct Arg1_70F510 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

void Fn_710070F510(Obj70F510* self, Arg1_70F510* a1) __asm__("Fn_710070F510");

// 0x710070F510
void Fn_710070F510(Obj70F510* self, Arg1_70F510* a1) {  // hot
    u32 v0 = self->mUnk88;
    u64 m24;
    if (v0 == 0xFFFFFFFF)
        goto none;
    {
        u64 v1 = (u64)((EntityWorld*)a1)->mEntries[v0 & 0x1FFFF].mEntity;
        if (v1 == 0)
            goto none;
        if (At<u32>(v1, 0x18) != v0)
            goto none;
        if ((At<u8>(v1, 0x1C) & 6) != 2)
            goto none;
        if ((u32)(((EntityBase*)v1)->GetTypeId()) != 0x21C57D2B)
            goto none;
        m24 = v1;
        goto found;
    }
none:
    m24 = 0;
found:
    u64 v6 = a1->mUnk6F02B8;
    if (v6 == 0)
        return;
    u32 v7 = At<u32>(m24, 0x140);
    if (v7 == 0xFFFFFFFF)
        return;
    u64 v8 = ((u64*)v6)[((u64)v7 & 0x7FF) + 2];
    if (v8 == 0 || At<u32>(v8, 0) != v7 || self->mUnkD0 != 0)
        return;
    Fn_71006F8AC8((u8*)self + 0xD0, (u8*)v8 + 0x198);
    u64 v11 = a1->mUnk6F02B8;
    u64 m38;
    if (v11 == 0) {
        EnsureRecords(a1);  // warm 1
        m38 = a1->mUnk6F02B8;  // warm 1
    } else {
        m38 = v11;
    }
    Holder56B2AC_SetRes(v8, m38 + 0x4110);
}
