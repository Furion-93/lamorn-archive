// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj78D6EC {
    u8 mPad0[0x140];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x6C];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
};

void Init78D6EC(Obj78D6EC* self, u8* a1, u8* a2);

// 0x710078D6EC
void Init78D6EC(Obj78D6EC* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk1B0;
    u64 v1 = At<u64>(a2, 0x0);
    if (!(v0 == v1)) {
        ReleaseRefAt((u8*)self + 0x1B8);
        u64 v6 = At<u64>(a2, 0x0);
        self->mUnk1B0 = v6;
        u64 v7 = At<u64>(a2, 0x8);
        self->mUnk1B8 = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 v8 = self->mUnk1C0;
    if (v8 == 0x5u) {
        u64 t8 = (u64)(a1) + 0x6F02B8ull;  // cold
        u64 v9 = At<u64>((void*)t8, 0x0);  // cold
        if (!(v9 == 0)) {  // cold
            u32 v10 = self->mUnk140;
            u32* rec0 = FindRecord((RecordTable*)v9, v10);
            if (rec0) {
                u64 v11 = (u64)rec0;
                u64 v13 = At<u64>((void*)v11, 0x188);
                u64 v14 = At<u64>(a2, 0x0);
                if (!(v13 == v14)) {
                    ReleaseRefAt((u8*)v11 + 0x190);
                    u64 v19 = At<u64>(a2, 0x0);
                    At<u64>((void*)v11, 0x188) = v19;
                    u64 v20 = At<u64>(a2, 0x8);
                    At<u64>((void*)v11, 0x190) = v20;
                    __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v21 = At<u64>((void*)v11, 0x18);
                u64 t19 = (u64)(v21 | 0x80000000ull);
                At<u64>((void*)v11, 0x18) = t19;
            }
        }
    }

}
