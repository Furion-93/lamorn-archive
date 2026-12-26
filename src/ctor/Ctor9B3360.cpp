// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100C40200[] __asm__("g_7100C40200");
extern u8 G_7100C40260[] __asm__("g_7100C40260");
void Fn_7100266970(u64, void*, u32, void*, void*, void*, void*, void*) __asm__("Fn_7100266970");
u64 Fn_71009B34C4(void*, void*) __asm__("Fn_71009B34C4");
u64 GetEntityParamId8217B0(u32, u64) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct Obj9B3360 {
    u8 mPad00[0x188];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x5C8];
    u32 mUnk758;  // 0x758
    u8 mPad75C[0x9C];
    u64 mUnk7F8;  // 0x7F8
    u8 mPad800[0x10];
    u32 mUnk810;  // 0x810
    u8 mPad814[0x4];
    u32 mUnk818;  // 0x818
    u8 mPad81C[0xC];
    u32 mUnk828;  // 0x828
    u8 mPad82C[0xC];
    u64 mUnk838;  // 0x838
};

u64 Init9B3360(Obj9B3360* self, u8* a1);

// 0x71009B3360
u64 Init9B3360(Obj9B3360* self, u8* a1) {
    alignas(16) u8 frame[0x130];
    if (!((s32)self->mUnk810 < (s32)1)) {
        u64 r0 = Fn_71009B34C4(self, a1);
        if (r0 != 0) {
            u64 v1 = (u64)(s32)self->mUnk810;
            if ((u32)v1 != 0) {
                u64 v2 = self->mUnk838;
                At<void*>(frame, 0x8) = (u8*)a1 + 0x38;
                u64 t0 = (u64)&((f32*)(v2))[v1];
                u64 l0 = v2;
                for (;;) {
                    u32 v3 = At<u32>(l0, 0);
                    u64 v4 = At<u64>(frame, 0x8);
                    u64 v5 = self->mUnk7F8;
                    u64 v6 = (u64)(s32)self->mUnk758;
                    u64 r1 = GetEntityParamId8217B0((u64)v3, v4);
                    u64 m3;
                    if ((u32)v6 == 0) {
                        m3 = v5;
                    } else {
                        u64 t1 = (u64)&((f32*)(v5))[v6];
                        u64 m1;
                        u64 l1 = v5;
                        u64 l2 = v6 << 2;
                        for (;;) {
                            if (At<u32>(l1, 0) == (u32)r1) {
                                m1 = l1;
                                break;
                            } else {
                                u64 t3 = l2 - 4;
                                if (l2 == 4) {
                                    m1 = t1;
                                    break;
                                }
                                l1 = (u64)l1 + 0x4;
                                l2 = t3;
                            }
                        }
                        m3 = m1;
                    }
                    u64 v8 = self->mUnk7F8;
                    u64 v9 = (u64)(s32)self->mUnk758;
                    u64 t4 = (u64)&((f32*)(v8))[v9];
                    if (m3 == t4) {
                        At<u64>(frame, 0xB8) = v8;
                        At<u64>(frame, 0xC0) = v9;
                        At<void*>(frame, 0x30) = self;
                        At<void*>(frame, 0x38) = G_7100C40200;
                        At<u8>(frame, 0xB4) = 0;
                        At<u8>(frame, 0x80) = 0;
                        At<u64>(frame, 0x40) = 0;
                        At<u64>(frame, 0x48) = 0;
                        At<void*>(frame, 0x10) = self;
                        At<void*>(frame, 0x18) = G_7100C40260;
                        At<u64>(frame, 0x20) = 0;
                        At<u64>(frame, 0x28) = 0;
                        Fn_7100266970(r0, a1, (u64)v3, frame + 0xB8, frame + 0x84, frame + 0x50, frame + 0x30, frame + 0x10);
                    }
                    if ((u64)((u8*)l0 + 0x4) != t0) {
                        l0 = (u64)l0 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        self->mUnk810 = 0;
        self->mUnk818 = 0;
        self->mUnk828 = 0;
    }
    u64 v10 = self->mUnk188;
    u64 m19;
    if (v10 == 0) {
        m19 = v10;
    } else {
        u64 r3 = ((u64 (*)(u64, void*, u32))VtableEntry(v10, 0x10))(v10, (u8*)self + 0x180, 0);
        m19 = r3;
    }
    return m19;
}
