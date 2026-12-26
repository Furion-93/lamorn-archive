// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 GetEnumArg(u64) __asm__("Fn_7100748798");
void Fn_7100802E10(void*, u64, void*, void*, void*) __asm__("Fn_7100802E10");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
Result Owner2F3A74_GetValue(u64) __asm__("_ZN11Owner2F3A748GetValueEv");

struct ObjC09ADC {
    u8 mPad00[0x11C];
    u32 mUnk11C;  // 0x11C
};

void Fn_7100C09ADC(ObjC09ADC* self, u64 a1, u64 a2) __asm__("Fn_7100C09ADC");

// 0x7100C09ADC
void Fn_7100C09ADC(ObjC09ADC* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u8* r0 = (u8*)GetEnumArg(a2);
    if (r0 != 0) {
        u32 v0 = self->mUnk11C;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
        if (!ent0) {
            m3 = 0;  // cold
        } else {
            m3 = (u64)ent0;
        }
        m6 = m3;
        u64 r1 = CastEntity575D28(m6);
        if (r1 != 0) {
            new (frame) Result(Owner2F3A74_GetValue(r1));
            if (At<u8>(frame, 0xC) != 0) {
                Fn_7100802E10(self, JUNK_X(1), frame, G_71013BFA88, r0 + 0xC);
            }
        }
    }
}
