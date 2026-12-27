// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

u64 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00") NOCAPTURE;
void Fn_710040E874(u64, u64, void*) __asm__("Fn_710040E874") NOCAPTURE;
void Fn_710049BFE8(u64, void*, void*, u32) __asm__("Fn_710049BFE8") NOCAPTURE;
void Fn_7100599470(u64, void*) __asm__("Fn_7100599470") NOCAPTURE;
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_") NOCAPTURE;
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv") NOCAPTURE;

struct Obj59936C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    u64 mUnk118;  // 0x118
};

void Fn_710059936C(Obj59936C* self) __asm__("Fn_710059936C");

// 0x710059936C
void Fn_710059936C(Obj59936C* self) {
    alignas(8) u8 loc838[0x10];
    alignas(8) u8 loc828[0x10];
    alignas(8) u8 loc810[0x18];
    alignas(8) u8 loc80[0x10];
    if (self->mUnk118 != 0) {
        Fn_AssetRef_C1ERKS_(loc810, (u8*)self + 0x100);
        u64 r1 = Fn_AssetRef_Get(loc810);
        u64 v1 = At<u64>(r1, 0x8);
        u64 v2 = At<u64>(v1, 0x20);
        At<u64>(loc810, 0x10) = v1;
        u64 v3 = (u64)(s32)At<u32>(v2, 0x58);
        u64 v4 = At<u64>(v2, 0x60);
        At<u64>(loc80, 0x0) = 0;
        At<u64>(loc80, 0x8) = 0;
        At<u64>(loc828, 0x0) = v4;
        At<u64>(loc828, 0x8) = v3;
        if ((u32)v3 != 0) {
            u64 t0 = At<u64>(self->mUnk20, 0x90) + 0x1B38ull;
            At<u64>(loc838, 0x0) = 0;
            At<u64>(loc838, 0x8) = FloatBits(-1.0f);
            Fn_710040E874((u64)(loc80), v3, loc838);
            u64 v7 = At<u64>(loc80, 0x8);
            u64 v8 = (u64)(s32)At<u32>(loc80, 0x0);
            At<u64>(loc838, 0x0) = v7;
            At<u64>(loc838, 0x8) = v8;
            Fn_710049BFE8(t0, loc828, loc838, 0);
        }
        Fn_7100599470(self->mUnk118, loc80);
        u64 v10 = At<u64>(loc80, 0x8);
        u64 m5;
        if (v10 != 0) {
            u64 t5 = (u64)HeapOwner((void*)v10);  // cold
            u64 m3;  // cold
            if (t5 == 0) {  // cold
                m3 = v10;
            } else {
                Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(t5, 0x30))(t5, v10);
                m3 = p5.y;
            }
            m5 = m3;  // cold
        } else {
            m5 = v10;
        }
        Fn_7100019F00(loc810, m5);
    }
}
