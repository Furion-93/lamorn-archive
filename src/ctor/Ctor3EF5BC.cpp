// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gSharedRefPairCtrlVtbl[] __asm__("g_71017BE9D0");
extern u8 gSharedRefPairVtbl[] __asm__("g_71017BEA40");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result MakeSharedRefPair3EF930(void*, void*) __asm__("_Z23MakeSharedRefPair3EF930PK14ValueRef3EF930S1_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3EF5BC {
    u8 mPad00[0x140];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x10C];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x4];
    u64 mUnk258;  // 0x258
    u8 mPad260[0x88];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x8];
    u64 mUnk2F8;  // 0x2F8
    u8 mPad300[0x8];
    u64 mUnk308;  // 0x308
    u8 mPad310[0x8];
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u8 mPad328[0x7];
    u8 mUnk32F;  // 0x32F
};

void Fn_71003EF5BC(Obj3EF5BC* self, u8* a1) __asm__("Fn_71003EF5BC");

// 0x71003EF5BC
void Fn_71003EF5BC(Obj3EF5BC* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    if (((u32)self->mUnk32F) == 0) {
        self->mUnk32F = 1;
        u64 t0 = (u64)(a1) + 0x6F02B8ull;
        u64 v1 = At<u64>((void*)t0, 0);
        if (v1 != 0) {
            u32* rec0 = FindRecord((RecordTable*)v1, self->mUnk140);
            if (rec0) {
                u64 v3 = (u64)rec0;
                u64 v5 = self->mUnk308;
                void* m1;
                u64 m0;
                if (v5 == 0) {
                    u64 v6 = self->mUnk2F8;  // cold
                    m1 = (u8*)self + 0x2F8;  // cold
                    m0 = v6;  // cold
                } else {
                    m1 = (u8*)self + 0x308;
                    m0 = v5;
                }
                u64 v7 = At<u64>((void*)m1, 0x8);
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);
                u64 v9 = (u64)Got_7101822E08;
                if (self->mUnk318 == 0) {
                    At<u64>(frame, 0x20) = m0;  // cold
                    At<u64>(frame, 0x28) = v7;  // cold
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                } else {
                    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
                    At<void*>((void*)r0, 0x10) = gSharedRefPairVtbl;
                    At<u32>((void*)r0, 0x8) = 1;
                    At<void*>((void*)r0, 0) = gSharedRefPairCtrlVtbl;
                    At<u64>((void*)r0, 0x18) = m0;
                    At<u64>((void*)r0, 0x20) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r0, 0x28) = self->mUnk318;
                    u64 v11 = self->mUnk320;
                    At<u64>((void*)r0, 0x30) = v11;
                    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 1, __ATOMIC_ACQ_REL);
                    At<void*>(frame, 0x20) = (u8*)r0 + 0x10;
                    At<u64>(frame, 0x28) = r0;
                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 1, __ATOMIC_ACQ_REL);
                    ReleaseRefWarm1((void*)v9);
                }
                if (self->mUnk2E8 == 0) {
                    u64 v15 = At<u64>(frame, 0x20);  // cold
                    u64 v16 = At<u64>(frame, 0x28);  // cold
                    At<u64>(frame, 0x10) = v15;  // cold
                    At<u64>(frame, 0x18) = v16;  // cold
                    __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                } else {
                    new ((frame + 0)) Result(MakeSharedRefPair3EF930((frame + 0x20), (u8*)self + 0x2E8));
                    u64 v17 = At<u64>(frame, 0);
                    u64 v18 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v9;
                    At<u64>(frame, 0x10) = v17;
                    At<u64>(frame, 0x18) = v18;
                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 1, __ATOMIC_ACQ_REL);
                    ReleaseRefAtWarm1((u8*)frame + 0x8);
                }
                if (At<u64>((void*)v3, 0x1A8) != At<u64>(frame, 0x10)) {
                    u64 v25 = At<u64>((void*)v3, 0x1B0);  // cold
                    u32 m25;  // cold
                    u32 t40 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                    m25 = t40;  // cold
                    if ((s32)m25 <= 0) {  // cold
                        u64 v26 = At<u64>((void*)v3, 0x1B0);  // cold
                        ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v26, 0), 0x8)))(v26);  // cold
                    }
                    u64 v29 = At<u64>(frame, 0x10);  // cold
                    u64 v30 = At<u64>(frame, 0x18);  // cold
                    At<u64>((void*)v3, 0x1A8) = v29;  // cold
                    At<u64>((void*)v3, 0x1B0) = v30;  // cold
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                }
                At<u64>((void*)v3, 0x18) = At<u64>((void*)v3, 0x18) | 0x200000000ull;
                u64 v32 = (u64)(s32)self->mUnk250;
                if ((u32)v32 != 0) {
                    u64 v33 = self->mUnk258;  // cold
                    u64 t48 = (u64)(v33 + (v32 << 5));  // cold
                    u64 l0 = v33;  // cold
                    for (;;) {  // cold
                        u64 v34 = At<u64>((void*)l0, 0);  // cold
                        u64 v35 = At<u64>((void*)l0, 0x8);  // cold
                        u64 v36 = At<u64>((void*)l0, 0x10);  // cold
                        u64 t49 = (u64)(v34 + (u64)((s64)v36 >> 1));  // cold
                        u64 m30;  // cold
                        if ((((u32)v36 >> 0) & 1) == 0) {  // cold
                            m30 = v35;  // cold
                        } else {
                            u64 t50 = (u64)((u8*)At<u64>((void*)t49, 0)) + v35;  // cold
                            m30 = At<u64>((void*)t50, 0);  // cold
                        }
                        ((void (*)(u64, void*, void*))m30)(t49, a1, (frame + 0x10));  // cold
                        if ((u64)((u64)l0 + 0x20) == t48) {  // cold
                            break;
                        }
                        l0 = (u64)((u64)l0 + 0x20);  // cold
                    }
                }
                ReleaseRefAtWarm1((u8*)frame + 0x18);
                ReleaseRefAtWarm1((u8*)frame + 0x28);
                ReleaseRefWarm1((void*)v7);
            }
        }
        self->mUnk32F = 0;
    }
}
