// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_71005A6E04; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C000[] __asm__("g_710182C000");
void Fn_71005A6A44(u64, void*, void*, void*, void*, u64, void*) __asm__("Fn_71005A6A44");
void Fn_71005A6E04(u64, void*, void*, void*, void*, void*, void*, void*, u64, u64) __asm__("Fn_71005A6E04");
void Fn_71005A6F98(void*, u64) __asm__("Fn_71005A6F98");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5A58B4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x1E4];
    u32 mUnk230;  // 0x230
    u8 mPad234[0x1E4];
    u32 mUnk418;  // 0x418
    u8 mPad41C[0x1E4];
    u32 mUnk600;  // 0x600
    u8 mPad604[0x1E4];
    u32 mUnk7E8;  // 0x7E8
};

void Fn_71005A58B4(Obj5A58B4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005A58B4");

// 0x71005A58B4
void Fn_71005A58B4(Obj5A58B4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    At<u64>(frame, 0x18) = a1;
    u32 v0 = self->mUnk48;
    if ((s32)v0 >= (s32)0x1u) {
        u64 l9 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u64)((u64)self + 0x50) + l9 * 0x1E0ull);
            u64 v1 = At<u64>((void*)t0, 0x1A8);
            if (v1 != 0) {
                u64 t1 = (u64)(t0 + 0x1A8ull);
                u32 m2;
                u32 t2 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = (u32)(t2 != 0x1u);
                if (!(m2 != 0)) {
                    u64 v2 = At<u64>((void*)t1, 0x0);
                    Fn_Free(v2);
                }
            }
            u64 t6 = (u64)((u64)((u64)self + 0x50) + l9 * 0x1E0ull);
            u64 v3 = At<u64>((void*)t6, 0x178);
            u64 v4 = At<u64>((void*)t6, 0x168);
            if (v4 != v3) {
                if (!(v3 == 0)) {
                    HeapFree((void*)v3);
                }
            } else {
                u64 t12 = (u64)(t6 + 0x160ull);
                At<u64>((void*)t12, 0x8) = t12;
            }
            u64 t13 = (u64)((u64)((u64)self + 0x50) + l9 * 0x1E0ull);
            u64 t14 = (u64)(t13 + 0xF8ull);
            u64 v11 = At<u64>((void*)t13, 0x140);
            u64 v12 = At<u64>((void*)t13, 0x130);
            if (v12 != v11) {
                if (!(v11 == 0)) {
                    HeapFree((void*)v11);
                }
            } else {
                u64 t20 = (u64)(t14 + 0x30ull);
                At<u64>((void*)t14, 0x38) = t20;
            }
            u64 v19 = At<u64>((void*)t14, 0x18);
            u64 v20 = At<u64>((void*)t14, 0x8);
            if ((u8*)v19 != (u8*)v20) {
                if (!(v19 == 0)) {
                    HeapFree((void*)v19);
                }
            } else {
                At<u64>((void*)t14, 0x8) = t14;
            }
            u64 t26 = (u64)((u64)((u64)self + 0x50) + l9 * 0x1E0ull);
            u64 t27 = (u64)(t26 + 0x90ull);
            u64 v27 = At<u64>((void*)t26, 0xD8);
            u64 v28 = At<u64>((void*)t26, 0xC8);
            if (v28 != v27) {
                if (!(v27 == 0)) {
                    HeapFree((void*)v27);
                }
            } else {
                u64 t33 = (u64)(t27 + 0x30ull);
                At<u64>((void*)t27, 0x38) = t33;
            }
            u64 v35 = At<u64>((void*)t27, 0x18);
            u64 v36 = At<u64>((void*)t27, 0x8);
            if (v36 != v35) {
                if (!(v35 == 0)) {
                    HeapFree((void*)v35);
                }
            } else {
                At<u64>((void*)t27, 0x8) = t27;
            }
            u64 t39 = (u64)((u64)((u64)self + 0x50) + l9 * 0x1E0ull);
            u64 t40 = (u64)(t39 + 0x28ull);
            u64 v43 = At<u64>((void*)t39, 0x70);
            u64 v44 = At<u64>((void*)t39, 0x60);
            if (v44 != v43) {
                if (!(v43 == 0)) {
                    HeapFree((void*)v43);
                }
            } else {
                u64 t46 = (u64)(t40 + 0x30ull);
                At<u64>((void*)t40, 0x38) = t46;
            }
            u64 v51 = At<u64>((void*)t40, 0x18);
            u64 v52 = At<u64>((void*)t40, 0x8);
            if (v52 != v51) {
                if (!(v51 == 0)) {
                    HeapFree((void*)v51);
                }
            } else {
                At<u64>((void*)t40, 0x8) = t40;
            }
            u64 v59 = (u64)(s32)self->mUnk48;
            if ((s64)(u64)((u64)l9 + 0x1) >= (s64)v59) {
                break;
            } else {
                u64 nl9 = (u64)((u64)l9 + 0x1);
                l9 = nl9;
                continue;
            }
        }
    }
    self->mUnk48 = 0x0;
    At<void*>(frame, 0x30) = (u8*)self + 0x230;
    u32 v60 = self->mUnk230;
    if ((s32)v60 >= (s32)0x1u) {
        u64 l17 = 0x0;
        for (;;) {
            u64 t52 = (u64)((u64)((u64)self + 0x238) + l17 * 0x1E0ull);
            u64 v61 = At<u64>((void*)t52, 0x1A8);
            if (v61 != 0) {
                u64 t53 = (u64)(t52 + 0x1A8ull);
                u32 m156;
                u32 t54 = __atomic_fetch_sub((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m156 = (u32)(t54 != 0x1u);
                if (!(m156 != 0)) {
                    u64 v62 = At<u64>((void*)t53, 0x0);
                    Fn_Free(v62);
                }
            }
            u64 t58 = (u64)((u64)((u64)self + 0x238) + l17 * 0x1E0ull);
            u64 v63 = At<u64>((void*)t58, 0x178);
            u64 v64 = At<u64>((void*)t58, 0x168);
            if (v64 != v63) {
                if (!(v63 == 0)) {
                    HeapFree((void*)v63);
                }
            } else {
                u64 t64 = (u64)(t58 + 0x160ull);
                At<u64>((void*)t64, 0x8) = t64;
            }
            u64 t65 = (u64)((u64)((u64)self + 0x238) + l17 * 0x1E0ull);
            u64 t66 = (u64)(t65 + 0xF8ull);
            u64 v71 = At<u64>((void*)t65, 0x140);
            u64 v72 = At<u64>((void*)t65, 0x130);
            if (v72 != v71) {
                if (!(v71 == 0)) {
                    HeapFree((void*)v71);
                }
            } else {
                u64 t72 = (u64)(t66 + 0x30ull);
                At<u64>((void*)t66, 0x38) = t72;
            }
            u64 v79 = At<u64>((void*)t66, 0x18);
            u64 v80 = At<u64>((void*)t66, 0x8);
            if (v80 != v79) {
                if (!(v79 == 0)) {
                    HeapFree((void*)v79);
                }
            } else {
                At<u64>((void*)t66, 0x8) = t66;
            }
            u64 t78 = (u64)((u64)((u64)self + 0x238) + l17 * 0x1E0ull);
            u64 t79 = (u64)(t78 + 0x90ull);
            u64 v87 = At<u64>((void*)t78, 0xD8);
            u64 v88 = At<u64>((void*)t78, 0xC8);
            if (v88 != v87) {
                if (!(v87 == 0)) {
                    HeapFree((void*)v87);
                }
            } else {
                u64 t85 = (u64)(t79 + 0x30ull);
                At<u64>((void*)t79, 0x38) = t85;
            }
            u64 v95 = At<u64>((void*)t79, 0x18);
            u64 v96 = At<u64>((void*)t79, 0x8);
            if (v96 != v95) {
                if (!(v95 == 0)) {
                    HeapFree((void*)v95);
                }
            } else {
                At<u64>((void*)t79, 0x8) = t79;
            }
            u64 t91 = (u64)((u64)((u64)self + 0x238) + l17 * 0x1E0ull);
            u64 t92 = (u64)(t91 + 0x28ull);
            u64 v103 = At<u64>((void*)t91, 0x70);
            u64 v104 = At<u64>((void*)t91, 0x60);
            if (v104 != v103) {
                if (!(v103 == 0)) {
                    HeapFree((void*)v103);
                }
            } else {
                u64 t98 = (u64)(t92 + 0x30ull);
                At<u64>((void*)t92, 0x38) = t98;
            }
            u64 v111 = At<u64>((void*)t92, 0x18);
            u64 v112 = At<u64>((void*)t92, 0x8);
            if (v112 != v111) {
                if (!(v111 == 0)) {
                    HeapFree((void*)v111);
                }
            } else {
                At<u64>((void*)t92, 0x8) = t92;
            }
            u64 v119 = At<u64>(frame, 0x30);
            u64 v120 = (u64)(s32)At<u32>((void*)v119, 0x0);
            if ((s64)(u64)((u64)l17 + 0x1) >= (s64)v120) {
                break;
            } else {
                u64 nl17 = (u64)((u64)l17 + 0x1);
                l17 = nl17;
                continue;
            }
        }
    }
    self->mUnk230 = 0x0;
    At<void*>(frame, 0x28) = (u8*)self + 0x418;
    u32 v121 = self->mUnk418;
    if ((s32)v121 >= (s32)0x1u) {
        u64 l19 = 0x0;
        for (;;) {
            u64 t104 = (u64)((u64)((u64)self + 0x420) + l19 * 0x1E0ull);
            u64 v122 = At<u64>((void*)t104, 0x1A8);
            if (v122 != 0) {
                u64 t105 = (u64)(t104 + 0x1A8ull);
                u32 m210;
                u32 t106 = __atomic_fetch_sub((u32*)((u8*)v122 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m210 = (u32)(t106 != 0x1u);
                if (!(m210 != 0)) {
                    u64 v123 = At<u64>((void*)t105, 0x0);
                    Fn_Free(v123);
                }
            }
            u64 t110 = (u64)((u64)((u64)self + 0x420) + l19 * 0x1E0ull);
            u64 v124 = At<u64>((void*)t110, 0x178);
            u64 v125 = At<u64>((void*)t110, 0x168);
            if (v125 != v124) {
                if (!(v124 == 0)) {
                    HeapFree((void*)v124);
                }
            } else {
                u64 t116 = (u64)(t110 + 0x160ull);
                At<u64>((void*)t116, 0x8) = t116;
            }
            u64 t117 = (u64)((u64)((u64)self + 0x420) + l19 * 0x1E0ull);
            u64 t118 = (u64)(t117 + 0xF8ull);
            u64 v132 = At<u64>((void*)t117, 0x140);
            u64 v133 = At<u64>((void*)t117, 0x130);
            if (v133 != v132) {
                if (!(v132 == 0)) {
                    HeapFree((void*)v132);
                }
            } else {
                u64 t124 = (u64)(t118 + 0x30ull);
                At<u64>((void*)t118, 0x38) = t124;
            }
            u64 v140 = At<u64>((void*)t118, 0x18);
            u64 v141 = At<u64>((void*)t118, 0x8);
            if (v141 != v140) {
                if (!(v140 == 0)) {
                    HeapFree((void*)v140);
                }
            } else {
                At<u64>((void*)t118, 0x8) = t118;
            }
            u64 t130 = (u64)((u64)((u64)self + 0x420) + l19 * 0x1E0ull);
            u64 t131 = (u64)(t130 + 0x90ull);
            u64 v148 = At<u64>((void*)t130, 0xD8);
            u64 v149 = At<u64>((void*)t130, 0xC8);
            if (v149 != v148) {
                if (!(v148 == 0)) {
                    HeapFree((void*)v148);
                }
            } else {
                u64 t137 = (u64)(t131 + 0x30ull);
                At<u64>((void*)t131, 0x38) = t137;
            }
            u64 v156 = At<u64>((void*)t131, 0x18);
            u64 v157 = At<u64>((void*)t131, 0x8);
            if (v157 != v156) {
                if (!(v156 == 0)) {
                    HeapFree((void*)v156);
                }
            } else {
                At<u64>((void*)t131, 0x8) = t131;
            }
            u64 t143 = (u64)((u64)((u64)self + 0x420) + l19 * 0x1E0ull);
            u64 t144 = (u64)(t143 + 0x28ull);
            u64 v164 = At<u64>((void*)t143, 0x70);
            u64 v165 = At<u64>((void*)t143, 0x60);
            if (v165 != v164) {
                if (!(v164 == 0)) {
                    HeapFree((void*)v164);
                }
            } else {
                u64 t150 = (u64)(t144 + 0x30ull);
                At<u64>((void*)t144, 0x38) = t150;
            }
            u64 v172 = At<u64>((void*)t144, 0x18);
            u64 v173 = At<u64>((void*)t144, 0x8);
            if (v173 != v172) {
                if (!(v172 == 0)) {
                    HeapFree((void*)v172);
                }
            } else {
                At<u64>((void*)t144, 0x8) = t144;
            }
            u64 v180 = At<u64>(frame, 0x28);
            u64 v181 = (u64)(s32)At<u32>((void*)v180, 0x0);
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v181) {
                break;
            } else {
                u64 nl19 = (u64)((u64)l19 + 0x1);
                l19 = nl19;
                continue;
            }
        }
    }
    At<void*>(frame, 0x10) = (u8*)self + 0x50;
    At<void*>(frame, 0x20) = (u8*)self + 0x600;
    u32 v182 = self->mUnk600;
    self->mUnk418 = 0x0;
    if ((s32)v182 >= (s32)0x1u) {
        u64 l21 = 0x0;
        for (;;) {
            u64 t156 = (u64)((u64)((u64)self + 0x608) + l21 * 0x1E0ull);
            u64 v183 = At<u64>((void*)t156, 0x1A8);
            if (v183 != 0) {
                u64 t157 = (u64)(t156 + 0x1A8ull);
                u32 m264;
                u32 t158 = __atomic_fetch_sub((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m264 = (u32)(t158 != 0x1u);
                if (!(m264 != 0)) {
                    u64 v184 = At<u64>((void*)t157, 0x0);
                    Fn_Free(v184);
                }
            }
            u64 t162 = (u64)((u64)((u64)self + 0x608) + l21 * 0x1E0ull);
            u64 v185 = At<u64>((void*)t162, 0x178);
            u64 v186 = At<u64>((void*)t162, 0x168);
            if (v186 != v185) {
                if (!(v185 == 0)) {
                    HeapFree((void*)v185);
                }
            } else {
                u64 t168 = (u64)(t162 + 0x160ull);
                At<u64>((void*)t168, 0x8) = t168;
            }
            u64 t169 = (u64)((u64)((u64)self + 0x608) + l21 * 0x1E0ull);
            u64 t170 = (u64)(t169 + 0xF8ull);
            u64 v193 = At<u64>((void*)t169, 0x140);
            u64 v194 = At<u64>((void*)t169, 0x130);
            if (v194 != v193) {
                if (!(v193 == 0)) {
                    HeapFree((void*)v193);
                }
            } else {
                u64 t176 = (u64)(t170 + 0x30ull);
                At<u64>((void*)t170, 0x38) = t176;
            }
            u64 v201 = At<u64>((void*)t170, 0x18);
            u64 v202 = At<u64>((void*)t170, 0x8);
            if (v202 != v201) {
                if (!(v201 == 0)) {
                    HeapFree((void*)v201);
                }
            } else {
                At<u64>((void*)t170, 0x8) = t170;
            }
            u64 t182 = (u64)((u64)((u64)self + 0x608) + l21 * 0x1E0ull);
            u64 t183 = (u64)(t182 + 0x90ull);
            u64 v209 = At<u64>((void*)t182, 0xD8);
            u64 v210 = At<u64>((void*)t182, 0xC8);
            if (v210 != v209) {
                if (!(v209 == 0)) {
                    HeapFree((void*)v209);
                }
            } else {
                u64 t189 = (u64)(t183 + 0x30ull);
                At<u64>((void*)t183, 0x38) = t189;
            }
            u64 v217 = At<u64>((void*)t183, 0x18);
            u64 v218 = At<u64>((void*)t183, 0x8);
            if (v218 != v217) {
                if (!(v217 == 0)) {
                    HeapFree((void*)v217);
                }
            } else {
                At<u64>((void*)t183, 0x8) = t183;
            }
            u64 t195 = (u64)((u64)((u64)self + 0x608) + l21 * 0x1E0ull);
            u64 t196 = (u64)(t195 + 0x28ull);
            u64 v225 = At<u64>((void*)t195, 0x70);
            u64 v226 = At<u64>((void*)t195, 0x60);
            if (v226 != v225) {
                if (!(v225 == 0)) {
                    HeapFree((void*)v225);
                }
            } else {
                u64 t202 = (u64)(t196 + 0x30ull);
                At<u64>((void*)t196, 0x38) = t202;
            }
            u64 v233 = At<u64>((void*)t196, 0x18);
            u64 v234 = At<u64>((void*)t196, 0x8);
            if (v234 != v233) {
                if (!(v233 == 0)) {
                    HeapFree((void*)v233);
                }
            } else {
                At<u64>((void*)t196, 0x8) = t196;
            }
            u64 v241 = At<u64>(frame, 0x20);
            u64 v242 = (u64)(s32)At<u32>((void*)v241, 0x0);
            if ((s64)(u64)((u64)l21 + 0x1) >= (s64)v242) {
                break;
            } else {
                u64 nl21 = (u64)((u64)l21 + 0x1);
                l21 = nl21;
                continue;
            }
        }
    }
    u32 v243 = self->mUnk7E8;
    self->mUnk600 = 0x0;
    if ((s32)v243 >= (s32)0x1u) {
        u64 l23 = 0x0;
        for (;;) {
            u64 t208 = (u64)((u64)((u64)self + 0x7F0) + l23 * 0x1E0ull);
            u64 v244 = At<u64>((void*)t208, 0x1A8);
            if (v244 != 0) {
                u64 t209 = (u64)(t208 + 0x1A8ull);
                u32 m319;
                u32 t210 = __atomic_fetch_sub((u32*)((u8*)v244 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m319 = (u32)(t210 != 0x1u);
                if (!(m319 != 0)) {
                    u64 v245 = At<u64>((void*)t209, 0x0);
                    Fn_Free(v245);
                }
            }
            u64 t214 = (u64)((u64)((u64)self + 0x7F0) + l23 * 0x1E0ull);
            u64 v246 = At<u64>((void*)t214, 0x178);
            u64 v247 = At<u64>((void*)t214, 0x168);
            if (v247 != v246) {
                if (!(v246 == 0)) {
                    HeapFree((void*)v246);
                }
            } else {
                u64 t220 = (u64)(t214 + 0x160ull);
                At<u64>((void*)t220, 0x8) = t220;
            }
            u64 t221 = (u64)((u64)((u64)self + 0x7F0) + l23 * 0x1E0ull);
            u64 t222 = (u64)(t221 + 0xF8ull);
            u64 v254 = At<u64>((void*)t221, 0x140);
            u64 v255 = At<u64>((void*)t221, 0x130);
            if (v255 != v254) {
                if (!(v254 == 0)) {
                    HeapFree((void*)v254);
                }
            } else {
                u64 t228 = (u64)(t222 + 0x30ull);
                At<u64>((void*)t222, 0x38) = t228;
            }
            u64 v262 = At<u64>((void*)t222, 0x18);
            u64 v263 = At<u64>((void*)t222, 0x8);
            if (v263 != v262) {
                if (!(v262 == 0)) {
                    HeapFreeSel((void*)v262);  // inline HeapFreeSel
                }
            } else {
                At<u64>((void*)t222, 0x8) = t222;
            }
            u64 t234 = (u64)((u64)((u64)self + 0x7F0) + l23 * 0x1E0ull);
            u64 t235 = (u64)(t234 + 0x90ull);
            u64 v270 = At<u64>((void*)t234, 0xD8);
            u64 v271 = At<u64>((void*)t234, 0xC8);
            if (v271 != v270) {
                if (!(v270 == 0)) {
                    HeapFree((void*)v270);
                }
            } else {
                u64 t241 = (u64)(t235 + 0x30ull);
                At<u64>((void*)t235, 0x38) = t241;
            }
            u64 v278 = At<u64>((void*)t235, 0x18);
            u64 v279 = At<u64>((void*)t235, 0x8);
            if (v279 != v278) {
                if (!(v278 == 0)) {
                    HeapFree((void*)v278);
                }
            } else {
                At<u64>((void*)t235, 0x8) = t235;
            }
            u64 t247 = (u64)((u64)((u64)self + 0x7F0) + l23 * 0x1E0ull);
            u64 t248 = (u64)(t247 + 0x28ull);
            u64 v286 = At<u64>((void*)t247, 0x70);
            u64 v287 = At<u64>((void*)t247, 0x60);
            if (v287 != v286) {
                if (!(v286 == 0)) {
                    HeapFree((void*)v286);
                }
            } else {
                u64 t254 = (u64)(t248 + 0x30ull);
                At<u64>((void*)t248, 0x38) = t254;
            }
            u64 v294 = At<u64>((void*)t248, 0x18);
            u64 v295 = At<u64>((void*)t248, 0x8);
            if (v295 != v294) {
                if (!(v294 == 0)) {
                    HeapFree((void*)v294);
                }
            } else {
                At<u64>((void*)t248, 0x8) = t248;
            }
            u64 v302 = (u64)(s32)self->mUnk7E8;
            if ((s64)(u64)((u64)l23 + 0x1) >= (s64)v302) {
                break;
            } else {
                u64 nl23 = (u64)((u64)l23 + 0x1);
                l23 = nl23;
                continue;
            }
        }
    }
    u64 v303 = self->mUnk20;
    self->mUnk7E8 = 0x0;
    u64 v304 = self->mUnk30;
    u64 v305 = At<u64>((void*)v303, 0x90);
    u32 v306 = self->mUnk18;
    u64 v307 = At<u64>((void*)v303, 0x38);
    u64 v308 = (u64)(s32)self->mUnk230;
    u64 t260 = (u64)((u64)((u64)self + 0x238) + (u64)(s64)(s32)(u32)v308 * (u64)(s64)(s32)0x1E0u);
    Fn_71005A6A44(t260, (u8*)v304 + 0x8, (u8*)v304 + 0x70, (u8*)v305 + 0x10, (u8*)v305 + 0x10, (u64)v306, (u8*)v307 + 0x3C);
    u32 v309 = self->mUnk230;
    u32 t261 = (u32)(v309 + 0x1u);
    u64 v310 = self->mUnk30;
    self->mUnk230 = t261;
    u64 v311 = At<u64>((void*)v303, 0x90);
    u64 v312 = At<u64>((void*)v303, 0x38);
    u64 v313 = (u64)(s32)self->mUnk418;
    u64 t262 = (u64)((u64)((u64)self + 0x420) + (u64)(s64)(s32)(u32)v313 * (u64)(s64)(s32)0x1E0u);
    Fn_71005A6A44(t262, (u8*)v310 + 0x8, (u8*)v310 + 0x1B0, (u8*)v311 + 0x10, (u8*)v311 + 0x10, (u64)v306, (u8*)v312 + 0x3C);
    u32 v314 = self->mUnk418;
    u32 t263 = (u32)(v314 + 0x1u);
    u64 v315 = self->mUnk30;
    self->mUnk418 = t263;
    u64 v316 = At<u64>((void*)v303, 0x90);
    u64 v317 = At<u64>((void*)v303, 0x38);
    u64 v318 = (u64)(s32)self->mUnk600;
    u64 t264 = (u64)((u64)((u64)self + 0x608) + (u64)(s64)(s32)(u32)v318 * (u64)(s64)(s32)0x1E0u);
    Fn_71005A6A44(t264, (u8*)v315 + 0x8, (u8*)v315 + 0x2F0, (u8*)v316 + 0x10, (u8*)v316 + 0x10, (u64)v306, (u8*)v317 + 0x3C);
    u32 v319 = self->mUnk600;
    u32 t265 = (u32)(v319 + 0x1u);
    u64 v320 = self->mUnk30;
    self->mUnk600 = t265;
    u64 v321 = At<u64>((void*)v303, 0x90);
    u64 v322 = At<u64>((void*)v303, 0x38);
    u64 v323 = (u64)(s32)self->mUnk7E8;
    u64 t266 = (u64)((u64)((u64)self + 0x7F0) + (u64)(s64)(s32)(u32)v323 * (u64)(s64)(s32)0x1E0u);
    Fn_71005A6A44(t266, (u8*)v320 + 0x8, (u8*)v320 + 0x430, (u8*)v321 + 0x10, (u8*)v321 + 0x10, (u64)v306, (u8*)v322 + 0x3C);
    u32 v324 = self->mUnk7E8;
    u32 t267 = (u32)(v324 + 0x1u);
    self->mUnk7E8 = t267;
    u64 v325 = self->mUnk30;
    u32 v326 = At<u32>((void*)v325, 0x28);
    f32 m372;
    if (v326 == 0) {
        m372 = 0.0f;
    } else {
        u32 t268 = (u32)(v326 - 0x1u);
        u64 v327 = At<u64>((void*)v325, 0x30);
        u64 t269 = (u64)((u64)(s64)(s32)t268 * (u64)(s64)(s32)0x1Cu);
        u64 t270 = (u64)((u8*)v327) + t269;
        f32 v328 = At<f32>((void*)t270, 0x0);
        f32 v329 = At<f32>((void*)v327, 0x0);
        f32 t271 = v328 - v329;
        m372 = t271;
    }
    u64 v330 = At<u64>((void*)v303, 0x90);
    u64 v331 = (u64)(s32)self->mUnk48;
    At<f32>(frame, 0x3C) = m372;
    u64 v332 = At<u64>(frame, 0x10);
    u64 v333 = At<u64>((void*)v303, 0x38);
    u64 t272 = (u64)(v332 + (u64)(s64)(s32)(u32)v331 * (u64)(s64)(s32)0x1E0u);
    At<void*>(frame, 0x8) = (u8*)v333 + 0x3C;
    Fn_71005A6E04(t272, (u8*)v325 + 0x8, (u8*)v325 + 0x48, (u8*)v325 + 0x58, (frame + 0x3C), (u8*)v325 + 0x18, (u8*)v330 + 0x10, (u8*)v330 + 0x10, (u64)v306, (u64)At<void*>(frame, 0x8));
    u32 v334 = self->mUnk48;
    At<u32>(self, 0xA80) = 0x0;
    u32 t273 = (u32)(v334 + 0x1u);
    self->mUnk48 = t273;
    u64 r45 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
    u64 v335 = At<u64>(frame, 0x30);
    At<void*>((void*)r45, 0x20) = (u8*)self + 0x48;
    u64 v336 = At<u64>(frame, 0x28);
    At<u64>((void*)r45, 0x0) = v335;
    At<u64>((void*)r45, 0x8) = v336;
    u64 v337 = At<u64>(frame, 0x20);
    At<u64>((void*)r45, 0x10) = v337;
    At<void*>((void*)r45, 0x18) = (u8*)self + 0x7E8;
    f32 v338 = At<f32>(self, 0xA80);
    f32 l24 = v338;
    u64 l25 = 0x0;
    for (;;) {
        u64 t274 = (u64)((u8*)r45) + (l25 << 3);
        u64 v339 = At<u64>((void*)t274, 0x0);
        u32 v340 = At<u32>((void*)v339, 0x0);
        f32 m380;
        if ((s32)v340 < (s32)0x1u) {
            m380 = l24;
        } else {
            f32 m376;
            f32 l26 = l24;
            u64 l27 = 0x0;
            u64 l28 = 0x10;
            for (;;) {
                u64 t275 = (u64)((u8*)v339) + l28;
                f32 v341 = At<f32>((void*)t275, 0x0);
                f32 t276 = l26 - v341;
                f32 t277 = (t276 >= 0.0f) ? l26 : v341;
                At<f32>(self, 0xA80) = t277;
                u64 v342 = (u64)(s32)At<u32>((void*)v339, 0x0);
                if ((s64)(u64)((u64)l27 + 0x1) < (s64)v342) {
                    f32 nl26 = t277;
                    u64 nl27 = (u64)((u64)l27 + 0x1);
                    u64 nl28 = (u64)((u64)l28 + 0x1E0);
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    continue;
                } else {
                    m376 = t277;
                    break;
                }
            }
            m380 = m376;
        }
        if ((u64)((u64)l25 + 0x1) != 0x5ull) {
            f32 nl24 = m380;
            u64 nl25 = (u64)((u64)l25 + 0x1);
            l24 = nl24;
            l25 = nl25;
            continue;
        } else {
            break;
        }
    }
    u64 v343 = At<u64>(frame, 0x18);
    Fn_71005A6F98(self, v343);
    HeapFree((void*)r45);
}
