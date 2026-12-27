// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Fn_71002431CC(u64, void*) __asm__("Fn_71002431CC");

struct Obj243068;

f32 Fn_7100243068(Obj243068* self, u8* a1) __asm__("Fn_7100243068");

// 0x7100243068
f32 Fn_7100243068(Obj243068* self, u8* a1) {  // hot
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    u8* v1 = At<u8*>(v0, 0x20);
    f32 m121;
    if (v1 == 0) {
        m121 = 0.0f;
    } else {
        u32 v6 = ((const ParamSet*)(v1))->GetCounted(0x7BC4824Bu);  // inline GetCounted
        f32 m97;
        f32 m74;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x7BC4824Bu);
        if (!ent0) {
            m74 = 0.0f;
        } else {
            f32 m51;
            f32 m28;
            f32 m22;
            f32 m16;
            f32 r2 = Fn_71002431CC((u64)ent0, a1);
            m16 = r2;
            m22 = m16;
            m28 = m22;
            m51 = m28;
            m74 = m51;
        }
        m97 = m74;
        m121 = m97;
    }
    f32 t10 = m121 / 96.0f;
    f32 t12 = ((0.0f - t10) >= 0.0f) ? 0.0f : t10;
    return ((t12 + -1.0f) >= 0.0f) ? 1.0f : t12;
}
