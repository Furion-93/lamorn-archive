// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 HasItems(u64) __asm__("Fn_7100350D28");
u64 Fn_71008A17E0(u64) __asm__("Fn_71008A17E0");
u64 OwnerOf(u64) __asm__("Fn_7100AC2574");
u64 CastEntity58238C(u64) __asm__("_Z16CastEntity58238CP10EntityBase");

struct Obj4A1888 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71004A1888(Obj4A1888* self, u64 a1, u64 a2) __asm__("Fn_71004A1888");

// 0x71004A1888
u64 Fn_71004A1888(Obj4A1888* self, u64 a1, u64 a2) {
    if ((u32)((u32)a1 + 1) == 0) {
        u64 r0 = CastEntity58238C(0);  // cold
        if (r0 != 0) {  // cold
            return OwnerOf(r0);  // cold
        }
        u64 r2 = HasItems(self->mUnk20);  // warm 1
        if ((((u32)r2 >> 0) & 1) == 0) {  // warm 1
            return 0;  // warm 1
        }
        u64 r3 = Fn_71008A17E0(self->mUnk20);  // warm 1
        u64 v3 = (u64)VtableEntry(r3, 0x88);  // warm 1
        return ((u64 (*)(u64, u64))v3)(r3, v3);  // warm 1
    }
    u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a2 + t0);
    u8* t2 = (u8*)((u64)(t1 + (0x570ull << 12)));
    u64 v4 = At<u64>(t2 + (u64)0x160ull, 0x0);
    u64 m3;
    if (v4 == 0) {
        m3 = 0;  // warm 1
    } else {
        u32 v5 = At<u32>((void*)v4, 0x18);
        u64 m1;
        if (v5 != (u32)a1) {
            m1 = 0;  // warm 1
        } else {
            u32 t4 = (u32)(((u32)At<u8>((void*)v4, 0x1C)) & 6);
            u64 m0 = t4 != 2 ? 0 : v4;
            m1 = m0;
        }
        m3 = m1;
    }
    u64 r5 = CastEntity58238C(m3);
    if (r5 != 0) {
        return OwnerOf(r5);  // warm 1
    }
    u8* v7 = At<u8*>(t2 + (u64)0x160ull, 0x0);
    if (v7 == 0) {
        u64 r7 = HasItems(self->mUnk20);  // warm 1
        if ((((u32)r7 >> 0) & 1) == 0) {  // warm 1
            return 0;  // warm 1
        }
        u64 r8 = Fn_71008A17E0(self->mUnk20);  // warm 1
        u64 v11 = (u64)VtableEntry(r8, 0x88);  // warm 1
        return ((u64 (*)(u64, u64))v11)(r8, v11);  // warm 1
    }
    if (At<u32>(v7, 0x18) != (u32)a1) {
        u64 r10 = HasItems(self->mUnk20);  // warm 1
        if ((((u32)r10 >> 0) & 1) == 0) {  // warm 1
            return 0;  // warm 1
        }
        u64 r11 = Fn_71008A17E0(self->mUnk20);  // warm 1
        u64 v16 = (u64)VtableEntry(r11, 0x88);  // warm 1
        return ((u64 (*)(u64, u64))v16)(r11, v16);  // warm 1
    }
    u32 t5 = (u32)(((u32)At<u8>(v7, 0x1C)) & 6);
    if (t5 != 2) {
        u64 r13 = HasItems(self->mUnk20);  // warm 1
        if ((((u32)r13 >> 0) & 1) == 0) {  // warm 1
            return 0;  // warm 1
        }
        u64 r14 = Fn_71008A17E0(self->mUnk20);  // warm 1
        u64 v21 = (u64)VtableEntry(r14, 0x88);  // warm 1
        return ((u64 (*)(u64, u64))v21)(r14, v21);  // warm 1
    }
    u64 v22 = At<u64>(v7, 0x20);
    if (v22 == 0) {
        u64 r16 = HasItems(self->mUnk20);  // warm 1
        if ((((u32)r16 >> 0) & 1) == 0) {  // warm 1
            return 0;  // warm 1
        }
        u64 r17 = Fn_71008A17E0(self->mUnk20);  // warm 1
        u64 v26 = (u64)VtableEntry(r17, 0x88);  // warm 1
        return ((u64 (*)(u64, u64))v26)(r17, v26);  // warm 1
    }
    u64 r19 = Fn_71008A17E0(v22);
    if (r19 == 0) {
        return 0;  // warm 1
    }
    u64 v28 = (u64)VtableEntry(r19, 0x88);
    return ((u64 (*)(u64, u64))v28)(r19, v28);
}
