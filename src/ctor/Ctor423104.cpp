// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017F8B58[] __asm__("g_71017F8B58");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj423104 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0xC];
    u64 mUnkE0;  // 0xE0
    f32 mUnkE8;  // 0xE8
    u8 mPadEC[0x8];
    f32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    f32 mUnk100;  // 0x100
    u8 mPad104[0x8];
    u16 mUnk10C;  // 0x10C
    u8 mPad10E[0x6];
    u32 mUnk114;  // 0x114
    u8 mPad118[0x4];
    f32 mUnk11C;  // 0x11C
};

void Fn_7100423104(Obj423104* self, u8* a1) __asm__("Fn_7100423104");

// 0x7100423104
void Fn_7100423104(Obj423104* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    if (v1 != 0) {
        if (At<u32>(v1, 0xF8) != 0) {
            u64 v4 = At<u64>(At<u8*>(v1, 0x120), 0);
            if (v4 != 0) {
                u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x110)))(v4);
                if (r0 != 0) {
                    u64 v7 = At<u64>((void*)r0, 0xF8);
                    if (v7 != 0) {
                        if (At<u64>((void*)r0, 0x118) == 0) {
                            u64 r1 = AllocTagged(0x18, kAllocTag, 0);
                            At<u64>((void*)r1, 0x10) = v7;
                            At<void*>((void*)r1, 0) = Vtable_71017F8B58;
                            At<u64>((void*)r1, 0x8) = r0;
                            u64 v9 = At<u64>((void*)r0, 0x118);
                            if (v9 != r1) {
                                At<u64>((void*)r0, 0x118) = r1;
                                if (v9 != 0) {
                                    HeapFreeSel((void*)v9);  // inline HeapFreeSel
                                }
                            }
                        }
                    }
                    u64 v16 = At<u64>((void*)r0, 0x118);
                    if (v16 != 0) {
                        u8* v17 = (u8*)self->mUnk30;
                        At<u64>(frame, 0xC) = 0;
                        At<u32>(frame, 0x14) = 0;
                        u32 v18 = At<u32>(v17, 0x20);
                        At<u16>(frame, 0x28) = 0;
                        u64 t6 = (u64)((0x57454D44ull & ~((u64)0xFFFFFFFF << 32)) | (((u64)v18 & 0xFFFFFFFF) << 32));
                        u64 t7 = (u64)((0x524F5741ull & ~((u64)0xFFFFFFFF << 32)) | (((u64)v18 & 0xFFFFFFFF) << 32));
                        u64 t8 = (u64)((0x524E4C50ull & ~((u64)0xFFFFFFFF << 32)) | (((u64)v18 & 0xFFFFFFFF) << 32));
                        u64 t9 = (u64)((0x52464650ull & ~((u64)0xFFFFFFFF << 32)) | (((u64)v18 & 0xFFFFFFFF) << 32));
                        u64 t10 = (u64)(0x57524C50ull | ((u64)v18 << 32));
                        u32 v19 = self->mUnk114;
                        u32 v20 = (u32)self->mUnk10C;
                        At<u64>(frame, 0) = t6;
                        u64 t11 = t7 + 1;
                        u64 t12 = t7 | 2;
                        u64 t13 = t9 + 0xD07ull;
                        u64 t14 = t9 + 0xC03ull;
                        At<u32>(frame, 0x8) = v19;
                        At<u16>(frame, 0x2A) = (u16)v20;
                        ((void (*)(u64, void*))(At<u64>(At<u8*>((void*)v16, 0), 0x28)))(v16, (frame + 0));
                        f32 v23 = self->mUnkE8;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        u32 v24 = (u32)self->mUnk10C;
                        u64 v25 = self->mUnkE0;
                        At<u64>(frame, 0) = t7;
                        At<u64>(frame, 0x8) = v25;
                        At<u16>(frame, 0x2A) = (u16)v24;
                        At<f32>(frame, 0x10) = v23;
                        u64 v27 = (u64)VtableEntry(v16, 0x28);
                        ((void (*)(u64, void*, f32))v27)(v16, (frame + 0), v23);
                        f32 v28 = self->mUnkF4;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        u32 v29 = (u32)self->mUnk10C;
                        u64 v30 = At<u64>(self, 0xEC);
                        At<u64>(frame, 0) = t11;
                        At<u64>(frame, 0x8) = v30;
                        At<u16>(frame, 0x2A) = (u16)v29;
                        At<f32>(frame, 0x10) = v28;
                        u64 v32 = (u64)VtableEntry(v16, 0x28);
                        ((void (*)(u64, void*, f32))v32)(v16, (frame + 0), v28);
                        f32 v33 = self->mUnk100;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        u32 v34 = (u32)self->mUnk10C;
                        u64 v35 = self->mUnkF8;
                        At<u64>(frame, 0) = t12;
                        At<u64>(frame, 0x8) = v35;
                        At<u16>(frame, 0x2A) = (u16)v34;
                        At<f32>(frame, 0x10) = v33;
                        u64 v37 = (u64)VtableEntry(v16, 0x28);
                        ((void (*)(u64, void*, f32))v37)(v16, (frame + 0), v33);
                        f32 v38 = self->mUnkC0;
                        At<u64>(frame, 0) = t8;
                        At<u64>(frame, 0xC) = 0;
                        u32 v39 = (u32)self->mUnk10C;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        At<u16>(frame, 0x2A) = (u16)v39;
                        At<f32>(frame, 0x8) = v38;
                        u64 v41 = (u64)VtableEntry(v16, 0x28);
                        ((void (*)(u64, void*, f32))v41)(v16, (frame + 0), v38);
                        f32 v42 = self->mUnkC8;
                        At<u64>(frame, 0) = t9;
                        At<u64>(frame, 0xC) = 0;
                        u32 v43 = (u32)self->mUnk10C;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        At<u16>(frame, 0x2A) = (u16)v43;
                        At<f32>(frame, 0x8) = v42;
                        u64 v45 = (u64)VtableEntry(v16, 0x28);
                        ((void (*)(u64, void*, f32))v45)(v16, (frame + 0), v42);
                        f32 v46 = self->mUnkCC;
                        At<u64>(frame, 0) = t13;
                        At<u64>(frame, 0xC) = 0;
                        u32 v47 = (u32)self->mUnk10C;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        At<u16>(frame, 0x2A) = (u16)v47;
                        At<f32>(frame, 0x8) = v46;
                        u64 v49 = (u64)VtableEntry(v16, 0x28);
                        ((void (*)(u64, void*, f32))v49)(v16, (frame + 0), v46);
                        f32 v50 = self->mUnkD0;
                        At<u64>(frame, 0) = t14;
                        At<u64>(frame, 0xC) = 0;
                        u32 v51 = (u32)self->mUnk10C;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        At<u16>(frame, 0x2A) = (u16)v51;
                        At<f32>(frame, 0x8) = v50;
                        u64 v53 = (u64)VtableEntry(v16, 0x28);
                        ((void (*)(u64, void*, f32))v53)(v16, (frame + 0), v50);
                        f32 v54 = self->mUnk11C;
                        At<u64>(frame, 0) = t10;
                        At<u64>(frame, 0xC) = 0;
                        u32 v55 = (u32)self->mUnk10C;
                        At<u32>(frame, 0x14) = 0;
                        At<u16>(frame, 0x28) = 0;
                        At<u16>(frame, 0x2A) = (u16)v55;
                        At<f32>(frame, 0x8) = v54;
                        u64 v57 = (u64)VtableEntry(v16, 0x28);
                        ((u64 (*)(u64, void*, f32))v57)(v16, (frame + 0), v54);
                    }
                }
            }
        }
    }
}
