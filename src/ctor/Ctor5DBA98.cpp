// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64, u64, void*, void*) __asm__("Fn_71003B8780");
bool Fn_71005DBC1C(void*, void*) __asm__("Fn_71005DBC1C");
u64 Fn_71005DC0B8(void*, void*) __asm__("Fn_71005DC0B8");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
bool PairUser110_Load5DBCE0(void*) __asm__("_ZN11PairUser11010Load5DBCE0Ev");
void ParamBlock5DBE80_Load(void*) __asm__("_ZN16ParamBlock5DBE804LoadEv");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
void ReservePodElems5DBDE4(void*, u64) __asm__("_Z21ReservePodElems5DBDE4P12PodElemArrayILm32EEm");
u64 TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj5DBA98 {
    u8 mPad00[0x30];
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
    PruneEntries406FE8(self);
    bool r1 = PairUser110_Load5DBCE0(self);
    if (!r1) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    } else {
        bool r3 = Fn_71005DBC1C(self, a1);
        if (!r3) {
            return QueueUpdate((u8*)a1 + 0x38, self, 0);
        } else {
            ParamBlock5DBE80_Load(self);
            u64 r6 = Fn_71005DC0B8(self, a1);
            u64 v0 = self->mUnk30;
            u32 v1 = At<u8>(v0, 0xAD);
            u64 m16;
            if (v1 == 0) {
                m16 = r6;
            } else {
                u64 v2 = At<u64>(a1, 0x6F0288);
                new (frame) Result(FetchKeyRefs(v2, At<u64>(a1, 0x6F0290), (u8*)v0 + 0x8, self));
                if (self->mUnk230 != At<u64>(frame, 0)) {
                    ReleaseRefAtWarm1((u8*)self + 0x238);
                    u64 v10 = At<u64>(frame, 0);
                    u64 v11 = At<u64>(frame, 0x8);
                    self->mUnk230 = v10;
                    self->mUnk238 = v11;
                    ADD_REF_COUNT(v11);
                }
                if (self->mUnk240 != At<u64>(frame, 0x10)) {
                    ReleaseRefAtWarm1((u8*)self + 0x248);
                    u64 v18 = At<u64>(frame, 0x10);
                    u64 v19 = At<u64>(frame, 0x18);
                    self->mUnk240 = v18;
                    self->mUnk248 = v19;
                    ADD_REF_COUNT(v19);
                }
                ReservePodElems5DBDE4((u8*)self + 0x220, 4);
                u64 r11 = TwoRefs5AD400_Release(frame);
                m16 = r11;
            }
            return m16;
        }
    }
}
