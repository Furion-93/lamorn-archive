// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C3980[] __asm__("g_71017C3980");
extern u8 gEventVtD_CF[] __asm__("g_71017DEED8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71007CAB08(u64, u64) __asm__("Fn_71007CAB08") NOCAPTURE;
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
u64 FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");
void Fn_FireConnection(void*, u64, u64, void*,
                       void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Get54BB7C(void*, u64) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");
void Fn_IdObj786834_C1Ev(void*) __asm__("_ZN11IdObj786834C1Ev") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj7CA8CC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

struct Arg2_7CA8CC {
    u64 mUnk00;  // 0x00
};

void Fn_71007CA8CC(Obj7CA8CC* self, u64 a1, Arg2_7CA8CC* a2, u64 a3) __asm__("Fn_71007CA8CC");

// 0x71007CA8CC
void Fn_71007CA8CC(Obj7CA8CC* self, u64 a1, Arg2_7CA8CC* a2, u64 a3) {
    alignas(16) u8 frame[0xA0];
    u8* v0 = (u8*)a2->mUnk00;
    if (v0 != 0) {
        if (At<u32>(v0, 0x8) == 0x8DAC8AE3u) {
            u8* v2 = (u8*)self->mUnk10;
            u64 t0 = (u64)((0xA62A133D00000000ull & ~(u64)0xFFFFFFFF) | (((u64)a3 >> 0) & 0xFFFFFFFF));
            At<void*>(frame, 0x90) = v2 + 0x20;
            At<u64>(frame, 0x98) = t0;
            Pair2 p0 = Fn_FindEntry50B01C(frame + 0x90);
            u64 y0 = p0.y;
            u8* v3 = At<u8*>(frame, 0x90);
            At<u64>(frame, 0x80) = p0.x;
            At<u64>(frame, 0x88) = y0;
            u64 v4 = At<u64>(v3, 0x18);
            u64 v5 = (u64)(s32)At<u32>(v3, 0x10);
            u64 t1 = v4 + (v5 << 6);
            if (t1 != y0) {
                u64 v6 = (u64)Got_7101822E08;
                u64 l0 = y0;
                for (;;) {
                    u8* v7 = At<u8*>(l0, 0x20);
                    if (At<u32>(v0, 0xC) == At<u32>(v7, 0x8)) {
                        u8* r1 = (u8*)Get54BB7C(self, a1);
                        u64 r2 = FindEnumValue(r1 + 0x3F8, (u64)At<u32>(v0, 0x20));
                        if (!((u64)(r2 & 0xFF00000000ull) == 0)) {
                            u8* v11 = (u8*)self->mUnk20;
                            u32 v12 = self->mUnk18;
                            At<u8>(frame, 0x7C) = 1;
                            At<u32>(frame, 0x48) = v12;
                            Fn_memcpy(frame + 0x4C, At<u64>(v11, 0x38), 0x30);
                            Fn_IdObj786834_C1Ev(frame + 0x28);
                            u64 r5 = Get54BB7C(self, a1);
                            u32 v14 = At<u32>(v0, 0x20);
                            u64 t2 = (u64)((r5 == 0) ? 0 : (u64)((u64)r5 + 0x3F8));
                            new (frame + 0x10) Result(Fn_71007CAB08(t2, (u64)v14));
                            u64 v15 = At<u64>(frame, 0x10);
                            u64 v16 = At<u64>(frame, 0x18);
                            At<u64>(frame, 0x30) = v15;
                            At<u64>(frame, 0x38) = v16;
                            At<u32>(frame, 0x40) = At<u32>(frame, 0x20);
                            u64 r7 = AllocTagged(0x30, kAllocTag, 0);
                            At<void*>(r7, 0x10) = gEventVtD_CF;
                            At<u32>(r7, 0x8) = 1;
                            At<void*>(r7, 0) = Vtable_71017C3980;
                            At<u32>(r7, 0x28) = At<u32>(frame, 0x40);
                            u64 v19 = At<u64>(frame, 0x30);
                            u64 v20 = At<u64>(frame, 0x38);
                            At<u64>(r7, 0x18) = v19;
                            At<u64>(r7, 0x20) = v20;
                            At<void*>(frame, 0) = (u8*)r7 + 0x10;
                            At<u64>(frame, 0x8) = r7;
                            ADD_REF_COUNT(v6);
                            Fn_FireConnection(self, a1, l0, frame, frame + 0x48);
                            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                                u64 v22 = At<u64>(frame, 0x8);  // cold
                                u8* v23 = At<u8*>(v22, 0);  // cold
                                ((void (*)(u64))At<u64>(v23, 0x8))(v22);  // cold
                            }
                            if ((s32)DROP_REF_COUNT(v6) <= 0) {
                                ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                            }
                        }
                    }
                    Fn_FilteredIterator_Next(frame + 0x80);
                    u64 v27 = At<u64>(frame, 0x88);
                    if (v27 == t1) {
                        break;
                    }
                    l0 = v27;
                }
            }
        }
    }
}
