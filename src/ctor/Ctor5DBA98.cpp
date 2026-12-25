// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
bool Fn_71005DBC1C(void*, void*) __asm__("Fn_71005DBC1C");
u64 Fn_71005DC0B8(void*, void*) __asm__("Fn_71005DC0B8");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
bool Fn_PairUser110_Load5DBCE0(void*) __asm__("_ZN11PairUser11010Load5DBCE0Ev");
void Fn_ParamBlock5DBE80_Load(void*) __asm__("_ZN16ParamBlock5DBE804LoadEv");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
void Fn_ReservePodElems5DBDE4(void*, u64) __asm__("_Z21ReservePodElems5DBDE4P12PodElemArrayILm32EEm");
u64 Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj5DBA98 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1F8];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
};

u64 Init5DBA98(Obj5DBA98* self, u8* a1);

// 0x71005DBA98
u64 Init5DBA98(Obj5DBA98* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    Fn_PruneEntries406FE8(self);
    bool r1 = Fn_PairUser110_Load5DBCE0(self);
    if (!r1) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        bool r3 = Fn_71005DBC1C(self, a1);
        if (!r3) {
            return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
        } else {
            Fn_ParamBlock5DBE80_Load(self);
            u64 r6 = Fn_71005DC0B8(self, a1);
            u64 v0 = self->mUnk30;
            u32 v1 = (u32)At<u8>((void*)v0, 0xAD);
            u64 m16;
            if (v1 == 0) {
                m16 = r6;
            } else {
                u64 v2 = At<u64>(a1, 0x6F0288);
                u64 v3 = At<u64>(a1, 0x6F0290);
                new ((frame + 0x0)) Result(Fn_71003B8780(v2, v3, (u8*)v0 + 0x8, self));
                u64 v4 = self->mUnk230;
                u64 v5 = At<u64>(frame, 0x0);
                if (v4 != v5) {
                    ReleaseRefAtWarm1((u8*)self + 0x238);
                    u64 v10 = At<u64>(frame, 0x0);
                    u64 v11 = At<u64>(frame, 0x8);
                    self->mUnk230 = v10;
                    self->mUnk238 = v11;
                    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v12 = self->mUnk240;
                u64 v13 = At<u64>(frame, 0x10);
                if (v12 != v13) {
                    ReleaseRefAtWarm1((u8*)self + 0x248);
                    u64 v18 = At<u64>(frame, 0x10);
                    u64 v19 = At<u64>(frame, 0x18);
                    self->mUnk240 = v18;
                    self->mUnk248 = v19;
                    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                Fn_ReservePodElems5DBDE4((u8*)self + 0x220, 0x4);
                u64 r11 = Fn_TwoRefs5AD400_Release((frame + 0x0));
                m16 = r11;
            }
            return m16;
        }
    }
}
