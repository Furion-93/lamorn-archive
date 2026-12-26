// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71006A22B8(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_71006A22B8");
void QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71007D6670(void*, void*, void*) __asm__("Fn_71007D6670");

struct ObjF846A8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x134];
    u32 mUnk16C;  // 0x16C
};

u32 InitF846A8(ObjF846A8* self, u8* a1);

// 0x7100F846A8
u32 InitF846A8(ObjF846A8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 m1 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m10 = m1;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x228A335Du) {
                if ((u8*)l0 == ((u8*)(v1 + (v2 << 2)))) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 != 4) {
                l0 = (u64)l0 + 0x4;
                l1 = t7;
                continue;
            }
            m4 = (u64)kNoParam;
            break;
        }
        m10 = m4;
    }
    u32 v6 = At<u32>(m10, 0);
    self->mUnk16C = v6;
    if ((u32)(v6 + 1) == 0) {
        QueueUpdate((u8*)a1 + 0x38, self, 0);
    } else {
        u32 v8 = At<u8>(self->mUnk30, 0x28);
        u64 t8 = (u64)((v0 == 0) ? (u64)kNoParam : (u64)((u8*)v0 + 0x18));
        u32 v9 = At<u32>(t8, 0);
        Fn_71006A22B8((u8*)self + 0x38, a1, (u64)v9, 0xFFFFFFFF, (u64)v8, 0.0f, 3.4028234663852886e+38f);
        At<u64>(frame, 0x8) = 0;
        At<u32>(frame, 0) = 1;
        Fn_71007D6670(self, a1, frame);
    }
    return 0;
}
