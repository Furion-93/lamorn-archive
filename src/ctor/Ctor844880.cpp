// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100844AB0(u32, u64) __asm__("Fn_7100844AB0");
u64 Fn_7100844B40(u32, u64) __asm__("Fn_7100844B40");
u64 Fn_7100844BD0(u32, u64) __asm__("Fn_7100844BD0");
u64 Fn_7100844C60(u32, u64) __asm__("Fn_7100844C60");
u64 Fn_7100844CF0(u32, u64) __asm__("Fn_7100844CF0");
u64 Fn_7100844DA0(u32, u64) __asm__("Fn_7100844DA0");
u64 Fn_7100844E50(u32, u64) __asm__("Fn_7100844E50");
u64 Fn_7100844FA0(u32, u64) __asm__("Fn_7100844FA0");
void Get844A50(void*, u64, u8*) __asm__("_Z9Get844A50P9Obj844A50mm");
void Init845080(u64) __asm__("_Z10Init845080P9Obj845080");
void Init845190(u64) __asm__("_Z10Init845190P9Obj845190");

struct Obj844880;

void Fn_7100844880(Obj844880* self, u64 a1, u8* a2) __asm__("Fn_7100844880");

// 0x7100844880
void Fn_7100844880(Obj844880* self, u64 a1, u8* a2) {
    At<u64>(a2, 0) = 0;
    Get844A50(self, a1, a2);
    u32 v0 = At<u32>(a2, 0);
    Init845080(a1);
    u32 v1 = At<u32>(a2, 0);
    u32 t0 = v1 + 9;
    At<u32>(a2, 0) = t0;
    Init845190(a1);
    At<u32>(a2, 0) = At<u32>(a2, 0) + 9;
    u64 l0 = 7;
    for (;;) {
        u32 t2 = (u32)l0 - 7;
        if (t2 > 8) {
            l0 = (u64)((u32)l0 + 1);
            continue;
        }
        switch (t2) {
        case 0:
            {
                u32 v3 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x1C) = v3;
                u64 r3 = Fn_7100844E50((u64)v0, a1);
                u8* v5 = At<u8*>(a2, 0x10);
                u8* t4 = (u8*)((u64)(v5) + (7 << 2));
                At<u32>(t4, 0) = (u32)r3;
                u8* t5 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (7 << 2));
                u32 v7 = At<u32>(t5, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v7;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 1:
            {
                u32 v9 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x20) = v9;
                u64 r4 = Fn_7100844FA0((u64)t0, a1);
                u8* v11 = At<u8*>(a2, 0x10);
                u8* t8 = (u8*)((u64)(v11) + (8 << 2));
                At<u32>(t8, 0) = (u32)r4;
                u8* t9 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (8 << 2));
                u32 v13 = At<u32>(t9, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v13;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 2:
            {
                u32 v15 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x24) = v15;
                u64 r5 = Fn_7100844AB0((u64)v0, a1);
                u8* v17 = At<u8*>(a2, 0x10);
                u8* t12 = (u8*)((u64)(v17) + (9 << 2));
                At<u32>(t12, 0) = (u32)r5;
                u8* t13 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (9 << 2));
                u32 v19 = At<u32>(t13, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v19;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 3:
            {
                u32 v21 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x28) = v21;
                u64 r6 = Fn_7100844B40((u64)v0, a1);
                u8* v23 = At<u8*>(a2, 0x10);
                u8* t16 = (u8*)((u64)(v23) + (0xAull << 2));
                At<u32>(t16, 0) = (u32)r6;
                u8* t17 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (0xAull << 2));
                u32 v25 = At<u32>(t17, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v25;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 4:
            {
                u32 v27 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x2C) = v27;
                u64 r7 = Fn_7100844DA0((u64)v0, a1);
                u8* v29 = At<u8*>(a2, 0x10);
                u8* t20 = (u8*)((u64)(v29) + (0xBull << 2));
                At<u32>(t20, 0) = (u32)r7;
                u8* t21 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (0xBull << 2));
                u32 v31 = At<u32>(t21, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v31;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 5:
            {
                u32 v33 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x30) = v33;
                u64 r8 = Fn_7100844BD0((u64)v0, a1);
                u8* v35 = At<u8*>(a2, 0x10);
                u8* t24 = (u8*)((u64)(v35) + (0xCull << 2));
                At<u32>(t24, 0) = (u32)r8;
                u8* t25 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (0xCull << 2));
                u32 v37 = At<u32>(t25, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v37;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 6:
            {
                u32 v39 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x34) = v39;
                u64 r9 = Fn_7100844C60((u64)v0, a1);
                u8* v41 = At<u8*>(a2, 0x10);
                u8* t28 = (u8*)((u64)(v41) + (0xDull << 2));
                At<u32>(t28, 0) = (u32)r9;
                u8* t29 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (0xDull << 2));
                u32 v43 = At<u32>(t29, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v43;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 7:
            {
                u32 v45 = At<u32>(a2, 0x4);
                At<u32>(At<u8*>(a2, 0x20), 0x38) = v45;
                u64 r10 = Fn_7100844CF0((u64)v0, a1);
                u8* v47 = At<u8*>(a2, 0x10);
                u8* t32 = (u8*)((u64)(v47) + (0xEull << 2));
                At<u32>(t32, 0) = (u32)r10;
                u8* t33 = (u8*)((u64)(At<u8*>(a2, 0x10)) + (0xEull << 2));
                u32 v49 = At<u32>(t33, 0);
                At<u32>(a2, 0x4) = At<u32>(a2, 0x4) + v49;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 8:
            {
                goto brk0;
            }
        }
    }
    brk0:;
}
