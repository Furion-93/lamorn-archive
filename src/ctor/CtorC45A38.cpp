// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_7100067A8C(void*, void*, u32, f32) __asm__("Fn_7100067A8C");
u64 Fn_71000BC8FC(void*, void*, f32) __asm__("Fn_71000BC8FC");
u64 Fn_71000BE678(void*, void*, f32) __asm__("Fn_71000BE678");
void Fn_7100443B38(void*, void*, u64) __asm__("Fn_7100443B38");

struct ObjC45A38 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x138];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x8];
    f32 mUnk17C;  // 0x17C
    u8 mPad180[0x5];
    u8 mUnk185;  // 0x185
    u8 mUnk186;  // 0x186
    u8 mPad187[0x1];
    u8 mUnk188;  // 0x188
};

u64 GetC45A38(ObjC45A38* self, u8* a1, u64 a2, f32 f0);

// 0x7100C45A38
u64 GetC45A38(ObjC45A38* self, u8* a1, u64 a2, f32 f0) {
    if ((u32)a2 == 1) {
        Fn_7100443B38(self, a1, a2);
    }
    f32 v1 = self->mUnk17C;
    u32 v2 = At<u8>(self->mUnk30, 0x68);
    f32 m16;
    void* m17;
    if (v2 == 0) {
        u64 t0 = (u64)(a1) + 0x6F02E0ull;  // cold
        m16 = At<f32>(At<u64>(t0, 0), 0x4);  // cold
        m17 = a1;  // cold
    } else {
        m16 = f0;
        m17 = a1;
    }
    f32 t1 = v1 * m16;
    f32 v5 = self->mUnk170;
    f32 s0 = t1;  // s0 as the next call finds it
    if (self->mUnk188 == 0) {
        if (self->mUnk185 != 0) {
            Fn_7100067A8C(self, m17, 0, __builtin_elementwise_fma(t1, (self->mUnk186 == 0) ? -1.0f : 1.0f, v5));
            s0 = JUNK_S(0);  // what the call leaves in s0
        }
    }
    u64 r2 = Fn_71000BC8FC(self, m17, s0);
    if (At<u8>(self->mUnk30, 0x64) != 0) {
        return Fn_71000BE678(self, m17, v5);  // cold
    }
    return r2;
}
