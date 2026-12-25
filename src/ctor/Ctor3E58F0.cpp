// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003E5A30(void*, void*) __asm__("Fn_71003E5A30");
u64 Fn_71003E5AB4() __asm__("Fn_71003E5AB4");
bool Fn_71003E5E70(void*, u64) __asm__("Fn_71003E5E70");
Floats4f Fn_7100D5AC74(void*, f32) __asm__("Fn_7100D5AC74");

struct Obj3E58F0 {
    u8 mData[1];
};

u64 Init3E58F0(Obj3E58F0* self, u8* a1);

// 0x71003E58F0
u64 Init3E58F0(Obj3E58F0* self, u8* a1) {
    alignas(16) u8 loc20[0x70];
    alignas(16) u8 loc0[0x20];
    u64 v0 = At<u64>(a1, 0x0);
    u64 m14;
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x8);  // cold
        u64 m6;  // cold
        if (v1 == 0) {  // cold
            m6 = (u64)(u64)self;  // cold
        } else {
            u32 v2 = (u32)At<u8>(a1, 0x70);  // warm 1
            if (v2 == 0) {  // warm 1
                f32 v3 = At<f32>(a1, 0x10);  // warm 1
                f32 v4 = At<f32>(a1, 0x14);  // warm 1
                f32 v5 = At<f32>(a1, 0x18);  // warm 1
                f32 v6 = At<f32>(a1, 0x1C);  // warm 1
                At<f32>(loc0, 0x18) = v4;  // warm 1
                At<f32>(loc0, 0x1C) = v6;  // warm 1
                u64 v7 = At<u64>(a1, 0x20);  // warm 1
                u64 v8 = At<u64>(a1, 0x28);  // warm 1
                At<f32>(loc0, 0x10) = v3;  // warm 1
                At<f32>(loc0, 0x14) = v5;  // warm 1
                At<u64>(loc0, 0x0) = v8;  // warm 1
                At<u64>(loc0, 0x8) = v7;  // warm 1
                u64 r0 = Fn_71003E5AB4();  // warm 1
                bool r1 = Fn_71003E5E70((loc0 + 0x0), r0);  // warm 1
                if (!r1) {  // warm 1
                    u64 v9 = At<u64>(a1, 0x0);  // warm 1
                    u64 v10 = At<u64>(a1, 0x8);  // warm 1
                    At<u8>(loc20, 0x30) = 0x0;  // warm 1
                    At<u64>(loc20, 0x0) = v9;  // warm 1
                    At<u64>(loc20, 0x8) = v10;  // warm 1
                } else {
                    At<u8>(loc20, 0x30) = 0x1;  // warm 1
                    u64 v11 = At<u64>(a1, 0x0);  // warm 1
                    u64 v12 = At<u64>(a1, 0x8);  // warm 1
                    At<u64>(loc20, 0x0) = v11;  // warm 1
                    At<u64>(loc20, 0x8) = v12;  // warm 1
                    u64 v13 = At<u64>(loc0, 0x0);  // warm 1
                    u64 v14 = At<u64>(loc0, 0x8);  // warm 1
                    At<u64>(loc20, 0x10) = v13;  // warm 1
                    At<u64>(loc20, 0x18) = v14;  // warm 1
                    u64 v15 = At<u64>(loc0, 0x10);  // warm 1
                    u64 v16 = At<u64>(loc0, 0x18);  // warm 1
                    At<u64>(loc20, 0x20) = v15;  // warm 1
                    At<u64>(loc20, 0x28) = v16;  // warm 1
                }
                At<u8>(loc20, 0x6C) = 0x0;  // warm 1
            } else {
                f32 v17 = At<f32>(a1, 0x60);  // warm 1
                u64 v18 = At<u64>(a1, 0x50);  // warm 1
                f32 v19 = At<f32>(a1, 0x58);  // warm 1
                f32 v20 = At<f32>(a1, 0x5C);  // warm 1
                Floats4f r2 = Fn_7100D5AC74((u8*)a1 + 0x30, v17);  // warm 1
                f32 v21 = At<f32>(a1, 0x6C);  // warm 1
                f32 v22 = At<f32>(a1, 0x64);  // warm 1
                f32 v23 = At<f32>(a1, 0x68);  // warm 1
                Floats4f r3 = Fn_7100D5AC74((u8*)a1 + 0x40, v21);  // warm 1
                At<u8>(loc20, 0x30) = 0x0;  // warm 1
                At<u64>(loc20, 0x34) = v18;  // warm 1
                At<u8>(loc20, 0x6C) = 0x1;  // warm 1
                u64 v24 = At<u64>(a1, 0x0);  // warm 1
                u64 v25 = At<u64>(a1, 0x8);  // warm 1
                At<f32>(loc20, 0x3C) = v19;  // warm 1
                At<f32>(loc20, 0x40) = v20;  // warm 1
                At<f32>(loc20, 0x44) = r2.f0;  // warm 1
                At<f32>(loc20, 0x48) = r2.f1;  // warm 1
                At<f32>(loc20, 0x4C) = r2.f2;  // warm 1
                At<f32>(loc20, 0x50) = r2.f3;  // warm 1
                At<f32>(loc20, 0x54) = v22;  // warm 1
                At<f32>(loc20, 0x58) = v23;  // warm 1
                At<f32>(loc20, 0x5C) = r3.f0;  // warm 1
                At<f32>(loc20, 0x60) = r3.f1;  // warm 1
                At<f32>(loc20, 0x64) = r3.f2;  // warm 1
                At<f32>(loc20, 0x68) = r3.f3;  // warm 1
                At<u64>(loc20, 0x0) = v24;  // warm 1
                At<u64>(loc20, 0x8) = v25;  // warm 1
            }
            u64 r4 = Fn_71003E5A30(self, (loc20 + 0x0));  // warm 1
            m6 = r4;  // warm 1
        }
        m14 = m6;  // warm 1
    } else {
        u32 v26 = (u32)At<u8>(a1, 0x70);
        if (v26 == 0) {
            f32 v27 = At<f32>(a1, 0x10);  // warm 1
            f32 v28 = At<f32>(a1, 0x14);  // warm 1
            f32 v29 = At<f32>(a1, 0x18);  // warm 1
            f32 v30 = At<f32>(a1, 0x1C);  // warm 1
            At<f32>(loc0, 0x18) = v28;  // warm 1
            At<f32>(loc0, 0x1C) = v30;  // warm 1
            u64 v31 = At<u64>(a1, 0x20);  // warm 1
            u64 v32 = At<u64>(a1, 0x28);  // warm 1
            At<f32>(loc0, 0x10) = v27;  // warm 1
            At<f32>(loc0, 0x14) = v29;  // warm 1
            At<u64>(loc0, 0x0) = v32;  // warm 1
            At<u64>(loc0, 0x8) = v31;  // warm 1
            u64 r5 = Fn_71003E5AB4();  // warm 1
            bool r6 = Fn_71003E5E70((loc0 + 0x0), r5);  // warm 1
            if (!r6) {  // warm 1
                u64 v33 = At<u64>(a1, 0x0);  // warm 1
                u64 v34 = At<u64>(a1, 0x8);  // warm 1
                At<u8>(loc20, 0x30) = 0x0;  // warm 1
                At<u64>(loc20, 0x0) = v33;  // warm 1
                At<u64>(loc20, 0x8) = v34;  // warm 1
            } else {
                At<u8>(loc20, 0x30) = 0x1;  // warm 1
                u64 v35 = At<u64>(a1, 0x0);  // warm 1
                u64 v36 = At<u64>(a1, 0x8);  // warm 1
                At<u64>(loc20, 0x0) = v35;  // warm 1
                At<u64>(loc20, 0x8) = v36;  // warm 1
                u64 v37 = At<u64>(loc0, 0x0);  // warm 1
                u64 v38 = At<u64>(loc0, 0x8);  // warm 1
                At<u64>(loc20, 0x10) = v37;  // warm 1
                At<u64>(loc20, 0x18) = v38;  // warm 1
                u64 v39 = At<u64>(loc0, 0x10);  // warm 1
                u64 v40 = At<u64>(loc0, 0x18);  // warm 1
                At<u64>(loc20, 0x20) = v39;  // warm 1
                At<u64>(loc20, 0x28) = v40;  // warm 1
            }
            At<u8>(loc20, 0x6C) = 0x0;  // warm 1
        } else {
            f32 v41 = At<f32>(a1, 0x60);
            u64 v42 = At<u64>(a1, 0x50);
            f32 v43 = At<f32>(a1, 0x58);
            f32 v44 = At<f32>(a1, 0x5C);
            Floats4f r7 = Fn_7100D5AC74((u8*)a1 + 0x30, v41);
            f32 v45 = At<f32>(a1, 0x6C);
            f32 v46 = At<f32>(a1, 0x64);
            f32 v47 = At<f32>(a1, 0x68);
            Floats4f r8 = Fn_7100D5AC74((u8*)a1 + 0x40, v45);
            At<u8>(loc20, 0x30) = 0x0;
            At<u64>(loc20, 0x34) = v42;
            At<u8>(loc20, 0x6C) = 0x1;
            u64 v48 = At<u64>(a1, 0x0);
            u64 v49 = At<u64>(a1, 0x8);
            At<f32>(loc20, 0x3C) = v43;
            At<f32>(loc20, 0x40) = v44;
            At<f32>(loc20, 0x44) = r7.f0;
            At<f32>(loc20, 0x48) = r7.f1;
            At<f32>(loc20, 0x4C) = r7.f2;
            At<f32>(loc20, 0x50) = r7.f3;
            At<f32>(loc20, 0x54) = v46;
            At<f32>(loc20, 0x58) = v47;
            At<f32>(loc20, 0x5C) = r8.f0;
            At<f32>(loc20, 0x60) = r8.f1;
            At<f32>(loc20, 0x64) = r8.f2;
            At<f32>(loc20, 0x68) = r8.f3;
            At<u64>(loc20, 0x0) = v48;
            At<u64>(loc20, 0x8) = v49;
        }
        u64 r9 = Fn_71003E5A30(self, (loc20 + 0x0));
        m14 = r9;
    }
    return m14;
}
