// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ResetLink(u64, void*) __asm__("Fn_71002CF49C");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_71009F06F0(u64, void*) __asm__("Fn_71009F06F0");
u32 Fn_71010302E4(u64, void*) __asm__("Fn_71010302E4");
u64 Fn_710133AFE4(u64, void*) __asm__("Fn_710133AFE4");
u64 CastEntity673A64(u64) __asm__("_Z16CastEntity673A64P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj133A864 {
    u8 mPad00[0xC4];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x1C8];
    u32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
};

void Init133A864(Obj133A864* self, u8* a1, u8* a2, u8* a3);

// 0x710133A864
[[gnu::cold]] void Init133A864(Obj133A864* self, u8* a1, u8* a2, u8* a3) {
    At<u32>(a2, 0) = 0xFFFFFFFF;
    At<u8>(a3, 0) = 0;
    u32 v0 = self->mUnk290;
    if (!((u32)(v0 + 1) == 0)) {
        u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        if (!(r0 == 0)) {
            u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x10))(r0);
            if (!((u32)r1 != 0xD898656Du)) {
                u32 v3 = self->mUnk294;
                u64 m0;
                if (v3 == 0) {
                    u64 r2 = Fn_71010302E4(r0, (u8*)a1 + 0x38);  // cold
                    m0 = r2;  // cold
                } else {
                    u64 r3 = Fn_71009F06F0(r0, (u8*)a1 + 0x38);
                    m0 = r3;
                }
                At<u32>(a2, 0) = (u32)m0;
                u64 r4 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)m0);
                if (!(r4 == 0)) {
                    u64 v4 = At<u64>(r4, 0x20);
                    if (!(v4 == 0)) {
                        u64 r5 = Fn_710133AFE4(v4, a1);
                        if (!(r5 == 0)) {
                            u32 v6 = At<u8>(At<u64>(r5, 0x30), 0x30);
                            At<u8>(a3, 0) = (u8)v6;
                            u64 r6 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnkC4);
                            u64 r7 = CastEntity673A64(r6);
                            if (v6 == 0) {
                                Fn_71003D9C68(r7, a1, r5);  // cold
                            } else {
                                ResetLink(r7, a1);
                            }
                        }
                    }
                }
                self->mUnk290 = At<u32>(a2, 0);
            }
        }
    }
}
