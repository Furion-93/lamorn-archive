// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ReportLoaded(void*, u64, u64, u32) __asm__("Fn_71006878C0");
u64 Fn_710073BB24(void*, u64) __asm__("Fn_710073BB24");
u64 CastKind(u64) __asm__("Fn_71008E5654");
Pair2 Fn_71011E1028(void*, u64) __asm__("Fn_71011E1028");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjFB3CF8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

void Fn_7100FB3CF8(ObjFB3CF8* self, u8* a1, f32 f0) __asm__("Fn_7100FB3CF8");

// 0x7100FB3CF8
void Fn_7100FB3CF8(ObjFB3CF8* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkE8;
    void* m60;
    if ((u32)v0 == 0) {
        m60 = a1;
    } else {
        u64 v1 = self->mUnkF0;
        u64 t0 = v1 + (v0 << 4);
        u64 l2 = v1;
        for (;;) {
            Pair2 p0 = Fn_71011E1028((u8*)a1 + 0x38, l2);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if (r0 != y0) {
                u64 l3 = r0;
                for (;;) {
                    u64 r1 = Fn_710073BB24((u8*)a1 + 0x38, (u64)At<u32>(l3, 0x20));
                    u64 r2 = CastKind(r1);
                    if (r2 != 0) {
                        u64 r3 = ParamUserUnk18(self);
                        u32 v3 = At<u32>(r2, 0x1B8);
                        if (v3 == At<u32>(r3, 0)) {
                            ReportLoaded((u8*)a1 + 0x38, (u64)At<u32>(l3, 0x20), 0, 0);
                        }
                    }
                    u64 v6 = At<u64>(l3, 0x8);
                    if (v6 == y0) {
                        break;
                    }
                    l3 = v6;
                }
            }
            if ((u64)l2 + 0x10 != t0) {
                l2 = (u64)l2 + 0x10;
                continue;
            }
            break;
        }
        m60 = a1;
    }
    u64 v7 = self->mUnk30;
    Pair2 p5 = Fn_71011E1028((u8*)m60 + 0x38, (u64)((u64)v7 + 0xA0));
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    if (r5 != y5) {
        u64 l4 = r5;
        do {
            ReportLoaded((u8*)m60 + 0x38, (u64)At<u32>(l4, 0x20), 0, 0);
            u64 v9 = At<u64>(l4, 0x8);
            l4 = v9;
        } while (l4 != y5);
    }
}
