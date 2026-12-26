// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100DB3F40[] __asm__("g_7100DB3F40");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100629B10(u64) __asm__("Fn_7100629B10");
u64 Fn_7100848FA4(u64) __asm__("Fn_7100848FA4");
u64 Fn_7100848FAC(u64) __asm__("Fn_7100848FAC");
Result Fn_71009B18D8(u64, u64, void*, void*) __asm__("Fn_71009B18D8");

struct Obj848E48 {
    u8 mPad00[0x14C0];
    u64 mUnk14C0;  // 0x14C0
};

void Fn_7100848E48(Obj848E48* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100848E48");

// 0x7100848E48
void Fn_7100848E48(Obj848E48* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)Got_7101822E08;
    u64 l11 = 0;
    for (;;) {
        u64 t0 = (u64)((u64)((u64)a1 + 0x8) + (l11 << 4));
        u64 v1 = At<u64>(t0, 0);
        void* m8;
        if (v1 == 0) {
            At<u64>(frame, 0) = 0;  // count 400
            At<u64>(frame, 0x8) = v0;  // count 400
            ADD_REF_COUNT(v0);  // count 400
            m8 = self;  // count 400
        } else {
            u64 r0 = Fn_7100848FA4(v1);
            u64 r1 = Fn_7100629B10(r0);
            void* m7;
            if ((((u32)r1 >> 0) & 1) == 0) {
                At<u64>(frame, 0) = 0;  // warm 300
                At<u64>(frame, 0x8) = v0;  // warm 300
                ADD_REF_COUNT(v0);  // warm 300
                m7 = self;  // warm 300
            } else {
                u64 r2 = Fn_7100848FA4(At<u64>(t0, 0));
                u64 r3 = Fn_7100848FAC(r2);
                void* m6;
                if ((((u32)r3 >> 0) & 1) != 0) {
                    u64 r4 = Fn_7100848FA4(At<u64>(t0, 0));  // warm 300
                    u64 v5 = self->mUnk14C0;  // warm 300
                    new (frame) Result(Fn_71009B18D8(v5, r4, At<u8*>(t0, 0) + 0x70, G_7100DB3F40));  // warm 300
                    m6 = self;  // warm 300
                } else {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v0;
                    ADD_REF_COUNT(v0);
                    m6 = self;
                }
                m7 = m6;
            }
            m8 = m7;
        }
        u64 t13 = (u64)m8 + (l11 << 4);
        if (!(At<u8*>(frame, 0) == At<u8*>(t13, 0))) {
            ReleaseRefAtWarm100((u8*)t13 + 0x8);
            u64 v12 = At<u64>(frame, 0);
            u64 v13 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v0;
            At<u64>(t13, 0) = v12;
            At<u64>(t13, 0x8) = v13;
            ADD_REF_COUNT(v0);
        }
        ReleaseRefAtWarm100((u8*)frame + 0x8);
        if ((u64)l11 + 0x1 != 7) {
            l11 = (u64)((u64)l11 + 0x1);
            continue;
        }
        break;
    }
}
