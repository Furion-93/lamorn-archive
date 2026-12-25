// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018CE5F8[] __asm__("g_71018CE5F8") __attribute__((aligned(8)));
extern u8 G_71018CE600[] __asm__("g_71018CE600") __attribute__((aligned(8)));

struct Obj5C71DC {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
};

Pair2 Fn_71005C71DC(Obj5C71DC* self, u64 a1) __asm__("Fn_71005C71DC");

// 0x71005C71DC
Pair2 Fn_71005C71DC(Obj5C71DC* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(G_71018CE5F8, 0);
    u64 v1 = At<u64>(self, 0x8C);
    u64 m110;
    if (v1 == v0) {
        u64 v2 = At<u64>(self, 0x94);  // warm 300
        u64 v3 = At<u64>(G_71018CE600, 0);  // warm 300
        u64 m90;  // warm 300
        if ((u8*)v3 != (u8*)v2) {  // warm 300
            m90 = (u64)(u64)self;
        } else {  // warm 300
            u32 v4 = self->mUnk80;  // cold
            u64 m70;  // cold
            u64 m50;  // cold
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v4);  // cold
            if (!ent0) {  // cold
                m50 = (u64)(u64)self;
            } else {  // cold
                u64 m30;
                u64 m10;
                u64 v5 = (u64)ent0;
                u64 v8 = At<u64>((void*)v5, 0x0);
                At<void*>(frame, 0x18) = self;
                At<void*>(frame, 0x8) = (u8*)self + 0x8C;
                At<u64>(frame, 0x10) = v5;
                u64 v9 = At<u64>((void*)v8, 0x10);
                u64 r0 = ((u64 (*)(u64))v9)(v5);
                u64 v10 = At<u64>(frame, 0x8);
                u64 v11 = At<u64>(frame, 0x10);
                u64 v12 = At<u64>(frame, 0x18);
                if (!((u32)r0 != 0x83CC17AAu)) {
                    u64 v13 = At<u64>((void*)v11, 0x30);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    u64 v15 = At<u64>((void*)v13, 0x10);  // cold
                    At<u64>((void*)v10, 0x0) = v14;  // cold
                    At<u64>((void*)v10, 0x8) = v15;  // cold
                }
                m10 = v12;
                m30 = m10;
                m50 = m30;
            }
            m70 = m50;  // cold
            m90 = m70;  // cold
        }
        m110 = m90;  // warm 300
    } else {
        m110 = (u64)(u64)self;
    }
    u64 v16 = At<u64>((void*)m110, 0x94);
    u64 v17 = At<u64>((void*)m110, 0x8C);
    return Pair2{v17, v16};
}

