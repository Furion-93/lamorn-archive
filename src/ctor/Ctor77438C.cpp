// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetMask() __asm__("Fn_7100611010");
u64 Fn_71006DCB30(u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_71006DCB30");
u64 Fn_710077449C(u64) __asm__("Fn_710077449C");
u64 Fn_71007744A8(void*, u64, void*, void*, void*, void*, void*) __asm__("Fn_71007744A8");

struct Obj77438C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init77438C(Obj77438C* self, u8* a1, u8* a2);

// 0x710077438C
void Init77438C(Obj77438C* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x74];
    u8* v0 = (u8*)self->mUnk00;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x1118);
    u64 t0 = (u64)((Stride<32>*)(u64)a1 + v1);
    u32 v2 = (u32)At<u8>(t0, 0x18);
    u64 m4;
    if (v2 == 0) {
        m4 = (u64)self;
    } else {
        At<u64>(locC, 0x4C) = 0x200000001;
        u64 r0 = GetMask();
        u64 r1 = Fn_71006DCB30(t0, (locC + 0x4C), 0, 0, 0, (u64)(u32)r0, 0.0f);
        u64 v3 = At<u64>(a1, 0xA0);
        u64 m2;
        if (v3 != r1) {
            At<u64>(a1, 0xA0) = r1;
            u64 m0;
            if (v3 == 0) {
                m0 = r1;
            } else {
                ((void (*)(u64))(At<u64>(At<u8*>(v3, 0), 0x8)))(v3);
                m0 = At<u64>(a1, 0xA0);
            }
            m2 = m0;
        } else {
            m2 = r1;
        }
        u64 v7 = self->mUnk08;
        u64 v8 = At<u64>(v0, 0x20);
        At<u8>(locC, 0x30) = 0;
        u8* t1 = (u8*)((u64)((u8*)v7) + 0x6F0268ull);
        u8* v9 = At<u8*>(t1, 0);
        u64 v11 = (u64)VtableEntry(m2, 0x28);
        ((void (*)(u64, u64, u64, u64, void*, u64, u64, void*))v11)(m2, v8, v7, 1, v9 + 0x820, 1, 0, (locC + 0));
        u64 r4 = Fn_710077449C(At<u64>(a1, 0xA0));
        u64 r5 = Fn_71007744A8((u8*)a1 + 0xA8, r4, (u8*)a2 + 0x50, (u8*)a2 + 0x60, (u8*)a2 + 0x70, (u8*)a2 + 0x80, (u8*)a2 + 0x90);
        m4 = r5;
    }

}
