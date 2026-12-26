// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000C28BC(void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_71000C28BC");

struct Obj483570;

u64 Init483570(Obj483570* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100483570
u64 Init483570(Obj483570* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(8) u8 loc40[0x20];
    alignas(8) u8 loc8[0x38];
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(loc40, 0) = 0;
    At<u64>(loc40, 0x8) = v0;
    ADD_REF_COUNT(v0);
    At<u64>(loc40, 0x10) = 0;
    At<u64>(loc40, 0x18) = v0;
    ADD_REF_COUNT(v0);
    Fn_71000C28BC(self, loc40, f0, f1, f2, f3, f4);
    At<u32>(loc8, 0x10) = 0xFFFFFFFF;
    At<Copy8<16>>(loc8, 0) = At<Copy8<16>>(self, 0xA4);
    u64 v3 = At<u64>(loc40, 0);
    u64 v4 = At<u64>(loc40, 0x8);
    At<u64>(loc40, 0) = 0;
    At<u64>(loc40, 0x8) = v0;
    At<u64>(loc8, 0x18) = v3;
    At<u64>(loc8, 0x20) = v4;
    ADD_REF_COUNT(v0);
    u64 v5 = At<u64>(loc40, 0x10);
    u64 v6 = At<u64>(loc40, 0x18);
    At<u64>(loc40, 0x10) = 0;
    At<u64>(loc40, 0x18) = v0;
    At<u64>(loc8, 0x28) = v5;
    At<u64>(loc8, 0x30) = v6;
    ADD_REF_COUNT(v0);
    u64 r1 = ((u64 (*)(void*, u32, void*))VtableEntry(a2, 0x28))(a2, (u64)(u32)a1, loc8);
    u32 m9 = DROP_REF_COUNT(At<u64>(loc8, 0x30));
    u64 m14;
    if ((s32)m9 <= 0) {
        u64 v10 = At<u64>(loc8, 0x30);  // cold
        u64 r2 = ((u64 (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
        m14 = r2;  // cold
    } else {
        m14 = r1;
    }
    u32 m17 = DROP_REF_COUNT(At<u64>(loc8, 0x20));
    u64 m22;
    if ((s32)m17 <= 0) {
        u64 v14 = At<u64>(loc8, 0x20);  // cold
        u64 r3 = ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
        m22 = r3;  // cold
    } else {
        m22 = m14;
    }
    u32 m25 = DROP_REF_COUNT(At<u64>(loc40, 0x18));
    u64 m30;
    if ((s32)m25 <= 0) {
        u64 v18 = At<u64>(loc40, 0x18);  // cold
        u64 r4 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
        m30 = r4;  // cold
    } else {
        m30 = m22;
    }
    u32 m33 = DROP_REF_COUNT(At<u64>(loc40, 0x8));
    u64 m38;
    if ((s32)m33 <= 0) {
        u64 v22 = At<u64>(loc40, 0x8);  // cold
        u64 r5 = ((u64 (*)(u64))VtableEntry(v22, 0x8))(v22);  // cold
        m38 = r5;  // cold
    } else {
        m38 = m30;
    }
    return m38;
}
