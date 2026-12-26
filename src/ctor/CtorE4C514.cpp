// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
extern ENGINE_API u8 G_71013BFAAC[] __asm__("g_71013BFAAC");
extern u8 Vtable_71017B26E8[] __asm__("g_71017B26E8");
void Fn_7100E4AE48(u64) __asm__("Fn_7100E4AE48");
u64 Fn_7100E4AE90(u64, void*) __asm__("Fn_7100E4AE90");
u64 Fn_7100E4AEEC(void*, u64, void*, u32, u64) __asm__("Fn_7100E4AEEC");
void InitE4A7D8(u64) __asm__("_Z10InitE4A7D8P9ObjE4A7D8");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE4C514 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

u32 Fn_7100E4C514(ObjE4C514* self, u64 a1) __asm__("Fn_7100E4C514");

// 0x7100E4C514
u32 Fn_7100E4C514(ObjE4C514* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    u32 m32;
    if ((u64)a1 == 0) {
        m32 = 0;
    } else {
        u64 r0 = AllocTagged(0x38, kAllocTag, 0);
        InitE4A7D8(r0);
        At<u64>(loc18, 0) = r0;
        At<void*>(r0, 0) = Vtable_71017B26E8;
        ADD_REF_COUNT(r0);
        u64 v0 = At<u64>(loc18, 0);
        u64 r2 = ((u64 (*)(u64, u64))VtableEntry(v0, 0x10))(v0, a1);
        u32 m27;
        if ((((u32)r2 >> 0) & 1) == 0) {
            u32 t4 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
            u32 m4 = t4 != 1;  // cold
            if (m4 == 0) {  // cold
                ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
            }
            m27 = 0;  // cold
        } else {
            u64 r4 = Fn_7100E4AE90(a1, loc18);
            u64 v5 = self->mUnk40;
            u64 m17;
            if (v5 == r4) {
                m17 = r4;
            } else {
                if (v5 != 0) {
                    Fn_7100E4AE48(v5);
                }
                self->mUnk40 = r4;
                __atomic_add_fetch((u32*)((u8*)r4), 1, __ATOMIC_ACQ_REL);
                m17 = self->mUnk40;
            }
            At<u32>(m17, 0x28) = 0;
            At<u32>((u8*)self->mUnk40, 0x2C) = 1;
            At<u32>((u8*)self->mUnk40, 0x30) = 2;
            At<u32>((u8*)self->mUnk40, 0x34) = 0x13;
            u8* v10 = (u8*)self->mUnk40;
            At<void*>(v10, 0x78) = v10 + 0x3C0;
            u8* v11 = (u8*)self->mUnk40;
            At<void*>(v11, 0x70) = v11 + 0x320;
            At<u32>((u8*)self->mUnk40, 0x88) = 3;
            At<u32>((u8*)self->mUnk40, 0x8C) = 5;
            At<u32>((u8*)self->mUnk40, 0x90) = 6;
            u8* v15 = (u8*)self->mUnk40;
            At<void*>(v15, 0xD8) = v15 + 0x220;
            u8* v16 = (u8*)self->mUnk40;
            At<void*>(v16, 0xD0) = v16 + 0x120;
            u8* v17 = (u8*)self->mUnk40;
            At<void*>(v17, 0xC8) = v17 + 0xE0;
            At<u32>((u8*)self->mUnk40, 0xE8) = 7;
            u8* v19 = (u8*)self->mUnk40;
            At<u32>(v19, 0xEC) = 1;
            At<u8>(v19, 0xF0) = 1;
            u8* v20 = (u8*)self->mUnk40;
            At<void*>(v20, 0xF8) = v20 + 0x100;
            At<u32>((u8*)self->mUnk40, 0x108) = 8;
            At<u32>((u8*)self->mUnk40, 0x328) = 0x14;
            u8* v23 = (u8*)self->mUnk40;
            At<u32>(v23, 0x32C) = 8;
            At<u8>(v23, 0x330) = 1;
            u8* v24 = (u8*)self->mUnk40;
            At<void*>(v24, 0x338) = v24 + 0x360;
            u8* v25 = (u8*)self->mUnk40;
            u64 v26 = At<u64>(G_71013BFAAC, 0);
            u32 v27 = At<u32>(G_71013BFAAC, 0x8);
            At<u64>(v25, 0x340) = v26;
            At<u32>(v25, 0x348) = v27;
            At<u32>((u8*)self->mUnk40, 0x368) = 0x15;
            u8* v29 = (u8*)self->mUnk40;
            At<u32>(v29, 0x36C) = 9;
            At<u8>(v29, 0x370) = 1;
            u8* v30 = (u8*)self->mUnk40;
            At<void*>(v30, 0x378) = v30 + 0x3A0;
            u8* v31 = (u8*)self->mUnk40;
            At<u32>(v31, 0x388) = v27;
            At<u64>(v31, 0x380) = v26;
            At<u32>((u8*)self->mUnk40, 0x3A8) = 0x17;
            u8* v33 = (u8*)self->mUnk40;
            At<u32>(v33, 0x3AC) = 0xA;
            At<u8>(v33, 0x3B0) = 1;
            At<u32>((u8*)self->mUnk40, 0x3C8) = 0x18;
            u8* v35 = (u8*)self->mUnk40;
            At<u32>(v35, 0x3CC) = 0xB;
            At<u8>(v35, 0x3D0) = 1;
            u8* v36 = (u8*)self->mUnk40;
            At<void*>(v36, 0x3D8) = v36 + 0x400;
            u8* v37 = (u8*)self->mUnk40;
            u64 v38 = At<u64>(G_71013BFAA0, 0);
            u32 v39 = At<u32>(G_71013BFAA0, 0x8);
            At<u64>(v37, 0x3E0) = v38;
            At<u32>(v37, 0x3E8) = v39;
            At<u32>((u8*)self->mUnk40, 0x408) = 0x19;
            u8* v41 = (u8*)self->mUnk40;
            At<u32>(v41, 0x40C) = 0xC;
            At<u8>(v41, 0x410) = 1;
            u8* v42 = (u8*)self->mUnk40;
            At<void*>(v42, 0x418) = v42 + 0x440;
            u8* v43 = (u8*)self->mUnk40;
            At<u32>(v43, 0x428) = v39;
            At<u64>(v43, 0x420) = v38;
            At<u32>((u8*)self->mUnk40, 0x448) = 0x1B;
            u8* v45 = (u8*)self->mUnk40;
            At<u32>(v45, 0x44C) = 0xD;
            At<u8>(v45, 0x450) = 1;
            At<u32>((u8*)self->mUnk40, 0x128) = 9;
            u8* v47 = (u8*)self->mUnk40;
            At<void*>(v47, 0x138) = v47 + 0x160;
            u8* v48 = (u8*)self->mUnk40;
            At<u64>(v48, 0x140) = v26;
            At<u32>(v48, 0x148) = v27;
            At<u32>((u8*)self->mUnk40, 0x168) = 0xA;
            u8* v50 = (u8*)self->mUnk40;
            At<u32>(v50, 0x16C) = 2;
            At<u8>(v50, 0x170) = 1;
            u8* v51 = (u8*)self->mUnk40;
            At<void*>(v51, 0x178) = v51 + 0x180;
            At<u32>((u8*)self->mUnk40, 0x188) = 0xB;
            u8* v53 = (u8*)self->mUnk40;
            At<void*>(v53, 0x198) = v53 + 0x1C0;
            u8* v54 = (u8*)self->mUnk40;
            At<u32>(v54, 0x1A8) = v27;
            At<u64>(v54, 0x1A0) = v26;
            At<u32>((u8*)self->mUnk40, 0x1C8) = 0xC;
            u8* v56 = (u8*)self->mUnk40;
            At<u32>(v56, 0x1CC) = 3;
            At<u8>(v56, 0x1D0) = 1;
            u8* v57 = (u8*)self->mUnk40;
            At<void*>(v57, 0x1D8) = v57 + 0x200;
            u8* v58 = (u8*)self->mUnk40;
            At<u32>(v58, 0x1E8) = v27;
            At<u64>(v58, 0x1E0) = v26;
            At<u32>((u8*)self->mUnk40, 0x208) = 0xD;
            u8* v60 = (u8*)self->mUnk40;
            At<u32>(v60, 0x20C) = 4;
            At<u8>(v60, 0x210) = 1;
            At<u32>((u8*)self->mUnk40, 0x228) = 0xE;
            u8* v62 = (u8*)self->mUnk40;
            At<void*>(v62, 0x238) = v62 + 0x260;
            u8* v63 = (u8*)self->mUnk40;
            At<u64>(v63, 0x240) = v38;
            At<u32>(v63, 0x248) = v39;
            At<u32>((u8*)self->mUnk40, 0x268) = 0xF;
            u8* v65 = (u8*)self->mUnk40;
            At<u32>(v65, 0x26C) = 5;
            At<u8>(v65, 0x270) = 1;
            u8* v66 = (u8*)self->mUnk40;
            At<void*>(v66, 0x278) = v66 + 0x280;
            At<u32>((u8*)self->mUnk40, 0x288) = 0x10;
            u8* v68 = (u8*)self->mUnk40;
            At<void*>(v68, 0x298) = v68 + 0x2C0;
            u8* v69 = (u8*)self->mUnk40;
            At<u64>(v69, 0x2A0) = v38;
            At<u32>(v69, 0x2A8) = v39;
            At<u32>((u8*)self->mUnk40, 0x2C8) = 0x11;
            u8* v71 = (u8*)self->mUnk40;
            At<u32>(v71, 0x2CC) = 6;
            At<u8>(v71, 0x2D0) = 1;
            u8* v72 = (u8*)self->mUnk40;
            At<void*>(v72, 0x2D8) = v72 + 0x300;
            u8* v73 = (u8*)self->mUnk40;
            At<u64>(v73, 0x2E0) = v38;
            At<u32>(v73, 0x2E8) = v39;
            At<u32>((u8*)self->mUnk40, 0x308) = 0x12;
            u8* v75 = (u8*)self->mUnk40;
            At<u32>(v75, 0x30C) = 7;
            At<u8>(v75, 0x310) = 1;
            u64 v76 = self->mUnk40;
            u64 r6 = Fn_7100E4AEEC((u8*)v76 + 0x28, v76, v47 + 0x160, 0xC, 0xD);
            u64 v77 = At<u64>(loc18, 0);
            if (v77 != 0) {
                u32 t12 = __atomic_fetch_sub(&At<u32>(v77, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                u32 m20 = t12 != 1;  // warm 1
                if (m20 == 0) {  // warm 1
                    ((void (*)(u64))VtableEntry(v77, 0x8))(v77);  // warm 1
                }
            }
            m27 = (u32)r6;
        }
        m32 = m27;
    }
    return m32 & 1;
}
