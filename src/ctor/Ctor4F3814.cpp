// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013CE636[] __asm__("g_71013CE636");
extern u8 G_71013CE64E[] __asm__("g_71013CE64E");
extern u8 G_71013CE656[] __asm__("g_71013CE656");
extern u8 G_71013CE670[] __asm__("g_71013CE670");
extern u8 G_71013CE678[] __asm__("g_71013CE678");
extern u8 G_71013CE764[] __asm__("g_71013CE764");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178EC30[] __asm__("g_710178EC30");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_7101791D60[] __asm__("g_7101791D60");
extern u8 G_7101796510[] __asm__("g_7101796510");
extern u8 G_7101796E40[] __asm__("g_7101796E40");
extern ENGINE_API u8 G_7101799610[] __asm__("g_7101799610");
extern u8 G_710179C320[] __asm__("g_710179C320");
extern u8 G_710179DEB0[] __asm__("g_710179DEB0");
extern u8 G_71017A24B0[] __asm__("g_71017A24B0");
extern u8 G_71018238A8[] __asm__("g_71018238A8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018514CC[] __asm__("g_71018514CC") __attribute__((aligned(4)));
extern u8 G_710185150C[] __asm__("g_710185150C") __attribute__((aligned(4)));
extern u8 G_7101851604[] __asm__("g_7101851604") __attribute__((aligned(4)));
extern u8 G_710185168C[] __asm__("g_710185168C") __attribute__((aligned(4)));
extern u8 G_71018516C4[] __asm__("g_71018516C4") __attribute__((aligned(4)));
extern u8 G_7101851C94[] __asm__("g_7101851C94") __attribute__((aligned(4)));
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_71000A6308(u64) __asm__("Fn_71000A6308");
u64 Fn_7100128CD4(u64, void*) __asm__("Fn_7100128CD4");
Floats4f Fn_7100128E9C(void*, u64) __asm__("Fn_7100128E9C");
Floats4f Fn_7100129190(u64, u64, u64) __asm__("Fn_7100129190");
f32 Fn_7100144F8C(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100144F8C");
Floats4f Fn_710015A99C(void*, u64, u64, u64) __asm__("Fn_710015A99C");
Result Fn_710015AC00(void*, void*, void*) __asm__("Fn_710015AC00");
void Fn_71003701DC(u64) __asm__("Fn_71003701DC");
Floats4f Fn_710037038C(void*) __asm__("Fn_710037038C");
void Fn_71003703E4(u64) __asm__("Fn_71003703E4");
u64 Fn_7100394070(void*, void*, u64, u64) __asm__("Fn_7100394070");
u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*) __asm__("Fn_71003986D8");
u64 Fn_710039EA5C(void*, void*) __asm__("Fn_710039EA5C");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
void Fn_71004674C4(void*, u64, void*) __asm__("Fn_71004674C4");
f32 Fn_71004B2968(u64, u64, void*, void*) __asm__("Fn_71004B2968");
f32 Fn_71004B3B14(u64, u64, void*, void*) __asm__("Fn_71004B3B14");
u64 Fn_71004B4440(void*, void*, u64) __asm__("Fn_71004B4440");
u64 Fn_710064256C(u64, void*) __asm__("Fn_710064256C");
f32 Fn_710073F910(u64, void*, void*, u64) __asm__("Fn_710073F910");
u64 Fn_71007FCEA8(void*, void*, void*) __asm__("Fn_71007FCEA8");
Result Fn_710085C0F8(void*, void*) __asm__("Fn_710085C0F8");
u64 Fn_710085CB9C(u64, u64) __asm__("Fn_710085CB9C");
u64 Fn_7100B8C8A0(void*, void*, u64, u64) __asm__("Fn_7100B8C8A0");
u64 Fn_7100B8CC48(u64, void*) __asm__("Fn_7100B8CC48");
void Fn_7100B9126C(void*, void*) __asm__("Fn_7100B9126C");
f32 Fn_7100B91820(u64, void*, void*) __asm__("Fn_7100B91820");
u64 Fn_7100DDD8B0(void*, void*) __asm__("Fn_7100DDD8B0");
u64 Fn_7100DE70C4(u64, void*) __asm__("Fn_7100DE70C4");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Buffers4B9840_FreeBuffers(u64) __asm__("_ZN13Buffers4B984011FreeBuffersEv");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init3A11A4(void*, void*) __asm__("_Z10Init3A11A4P9Obj3A11A4Ph");
u64 Fn_Init3A1C88(u64, void*, void*, u32) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
u64 Fn_Init4043D4(u64, u32, u32, u64, void*, void*, u64) __asm__("_Z10Init4043D4P9Obj4043D4jjjmPhmf");
u64 Fn_Init4B7BEC(u64, void*, void*) __asm__("_Z10Init4B7BECP9Obj4B7BECPhS1_");
u64 Fn_Init587C9C(void*, void*) __asm__("_Z10Init587C9CP9Obj587C9CPh");
u64 Fn_Init7603B8(void*, void*) __asm__("_Z10Init7603B8P9Obj7603B8Ph");
Result Fn_Init7E4BA8(void*, void*) __asm__("_Z10Init7E4BA8P9Obj7E4BA8m");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
Floats4f Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
f32 Fn_ReadU32x6(void*, void*) __asm__("_Z9ReadU32x6PjR12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4F3814 {
u8 mPad0[0x59];
u8 mUnk59;  // 0x59
u8 mPad5A[0x1];
u8 mUnk5B;  // 0x5B
u8 mPad5C[0x4];
u8 mUnk60;  // 0x60
u8 mPad61[0x7];
u64 mUnk68;  // 0x68
u64 mUnk70;  // 0x70
u8 mPad78[0x90];
u64 mUnk108;  // 0x108
u32 mUnk110;  // 0x110
u8 mPad114[0x10];
u32 mUnk124;  // 0x124
u8 mPad128[0x24];
u32 mUnk14C;  // 0x14C
};

u64 Fn_71004F3814(Obj4F3814* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_71004F3814");

// 0x71004F3814
u64 Fn_71004F3814(Obj4F3814* self, u8* a1, u8* a2, u64 a3, f32 f0) {
alignas(16) u8 frame[0x2A0];
At<void*>(frame, 0x68) = (frame + 0xF0);
At<void*>(frame, 0x70) = (u8*)a2 + 0x180;
At<void*>(frame, 0x8) = (u8*)a2 + 0x188;
At<u64>(frame, 0x10) = a3;
At<void*>(frame, 0x78) = (u8*)a2 + 0x208;
At<void*>(frame, 0x18) = (frame + 0x88);
At<void*>(frame, 0x20) = (u8*)self + 0x78;
At<void*>(frame, 0x58) = (u8*)self + 0x160;
At<void*>(frame, 0x60) = (u8*)a2 + 0x4E8;
At<void*>(frame, 0x48) = (u8*)self + 0x13C;
At<void*>(frame, 0x50) = (u8*)self + 0x150;
At<void*>(frame, 0x38) = (frame + 0x194);
At<void*>(frame, 0x40) = (frame + 0x278);
At<void*>(frame, 0x28) = (frame + 0x290);
At<void*>(frame, 0x30) = (u8*)a2 + 0x20;
f32 v0 = At<f32>(G_71013BED94, 0);
At<u64>(frame, 0x130) = 0x0;
At<u64>(frame, 0x138) = 0x0;
u64 m3177;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = (u64)(u64)(frame + 0x278);
u64 l3 = 0xACA9A9D0;
u64 l4 = (u64)(u64)G_71013CE764;
for (;;) {
u32 v1 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m7;
u64 m6;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
if (v1 == 0) {
Floats4f r0 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v2 = At<u32>(frame, 0x188);
m7 = v2;
m6 = 0x0;
m0 = r0.f0;
m1 = r0.f1;
m2 = r0.f2;
m3 = r0.f3;
} else {
u64 v3 = At<u64>(a1, 0x20);
u64 v4 = At<u64>(a1, 0x8);
u64 t0 = (u64)((u8*)v3) + v4;
u32 v5 = At<u32>((void*)t0, 0x0);
At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
u64 v6 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
m7 = v5;
m6 = l2;
m0 = l0;
m1 = JUNK_S(1);
m2 = JUNK_S(2);
m3 = JUNK_S(3);
}
u32 v7 = At<u32>(a1, 0x38);
u32 m10;
if (v7 == 0) {
u32 t1 = (u32)__builtin_bswap32(m7);
m10 = t1;
} else {
m10 = m7;
}
u32 v8 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m18;
u64 m17;
f32 m11;
f32 m12;
f32 m13;
f32 m14;
if (v8 == 0) {
Floats4f r1 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x1, 0x0);
u32 v9 = (u32)At<u8>(frame, 0x188);
m18 = v9;
m17 = 0x0;
m11 = r1.f0;
m12 = r1.f1;
m13 = r1.f2;
m14 = r1.f3;
} else {
u64 v10 = At<u64>(a1, 0x20);
u64 v11 = At<u64>(a1, 0x8);
u64 t2 = (u64)((u8*)v10) + v11;
u32 v12 = (u32)At<u8>((void*)t2, 0x0);
At<void*>(a1, 0x8) = (u8*)v11 + 0x1;
u64 v13 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v13 + 0x1;
m18 = v12;
m17 = m6;
m11 = m0;
m12 = m1;
m13 = m2;
m14 = m3;
}
if (!(m18 > 0x5u)) {
u64 t3 = (u64)(s8)m18;
u64 t4 = (u64)((u8*)l4) + (t3 << 2);
u32 v14 = At<u32>((void*)t4, 0x0);
self->mUnk110 = v14;
}
self->mUnk60 = 0x0;
u64 m3103;
u64 m3111;
u64 m3119;
u64 m3127;
u64 m3135;
u64 m3101;
u64 m3110;
u64 m3118;
u64 m3126;
u64 m3134;
u64 m3143;
u64 m3145;
u64 m3098;
u64 m3108;
u64 m3116;
u64 m3124;
u64 m3132;
u64 m3140;
u32 m3099;
u32 m3141;
u32 m3100;
u32 m3109;
u32 m3117;
u32 m3125;
u32 m3133;
u32 m3142;
u32 m3102;
u32 m3144;
u32 m3146;
u64 m3151;
u64 m3160;
u64 m3153;
u64 m3162;
u64 m3169;
if ((s32)m10 <= (s32)0x50565252u) {
if ((s32)m10 > (s32)0x49535645u) {
if ((s32)m10 <= (s32)0x4F524E53u) {
u64 m617;
if ((s32)m10 <= (s32)0x4C495243u) {
if ((s32)m10 <= (s32)0x4B53534Cu) {
if ((s32)m10 > (s32)0x49545243u) {
if (m10 == 0x49545244u) {
u32 v15 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m28;
u64 m25;
u64 m27;
if (v15 == 0) {
u64 r2 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v16 = (u32)At<u8>(frame, 0x188);
m28 = v16;
m25 = r2;
m27 = 0x0;
} else {
u64 v17 = At<u64>(a1, 0x20);
u64 v18 = At<u64>(a1, 0x8);
u64 t5 = (u64)((u8*)v17) + v18;
u32 v19 = (u32)At<u8>((void*)t5, 0x0);
At<void*>(a1, 0x8) = (u8*)v18 + 0x1;
u64 v20 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v20 + 0x1;
m28 = v19;
m25 = 0x0;
m27 = m17;
}
u32 v21 = At<u32>(a2, 0x6C);
u32 t6 = (u32)((m28 != 0x0u) ? 1 : 0);
u32 t7 = (u32)((v21 & ~((u32)0x1 << 15)) | ((t6 & 0x1) << 15));
At<u32>(a2, 0x6C) = t7;
u64 nl1 = m25;
u64 nl2 = m27;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 == 0x49565345u) {
u32 v22 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m46;
u64 m34;
u64 m43;
u64 m36;
u64 m45;
if (!(v22 == 0)) {
u64 v25 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
u64 v26 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v26 + 0x4;
m34 = 0x0;
m36 = m17;
goto tail13;
}
{
u64 r3 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v23 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v23 != 0) {
m34 = r3;
m36 = 0x0;
goto tail13;
}
u64 r4 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v24 = (u32)At<u8>(frame, 0x188);
m46 = v24;
m43 = r4;
m45 = 0x0;
goto tail14;
}
tail13:;
{
u64 v27 = At<u64>(a1, 0x20);
u64 v28 = At<u64>(a1, 0x8);
u64 t8 = (u64)((u8*)v27) + v28;
u32 v29 = (u32)At<u8>((void*)t8, 0x0);
At<void*>(a1, 0x8) = (u8*)v28 + 0x1;
u64 v30 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v30 + 0x1;
m46 = v29;
m43 = m34;
m45 = m36;
}
tail14:;
u32 v31 = (u32)At<u8>(a2, 0x2E6);
u32 t9 = (u32)((m46 != 0x0u) ? 1 : 0);
u32 t10 = (u32)(v31 & 0xFFFFFFFBu);
u32 t11 = (u32)(t10 | (t9 << 2));
At<u8>(a2, 0x2E6) = (u8)t11;
u64 nl1 = m43;
u64 nl2 = m45;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x4B494C4Cu) {
m3177 = 0x0;
break;
} else {
u64 r5 = Fn_Init3A11A4(self, a1);
At<u64>(a2, 0x168) = r5;
f32 nl0 = 0.0f;
u64 nl1 = r5;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
} else {
if (m10 == 0x49535646u) {
u64 r6 = Fn_71003986D8(self, a1);
At<u64>(a2, 0x2D0) = r6;
l1 = r6;
continue;
} else {
if (m10 == 0x4954454Eu) {
u64 r7 = Fn_71003986D8(self, a1);
u64 v32 = At<u64>((void*)r7, 0x10);
u64 m58;
if (v32 != 0) {
m58 = v32;
} else {
u64 r8 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m48;
u32 t13 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m48 = t13;
At<u32>((void*)r8, 0x0) = m48;
At<u64>((void*)r8, 0x8) = r7;
At<u64>((void*)r8, 0x10) = 0x0;
At<u8>((void*)r8, 0x28) = 0x18;
At<u32>((void*)r8, 0x2C) = 0x0;
At<u64>((void*)r8, 0x18) = 0x0;
At<u64>((void*)r8, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v33 = At<u64>((void*)r7, 0x0);
At<u64>((void*)r7, 0x10) = r8;
u64 v34 = At<u64>((void*)v33, 0x118);
Floats4f r9 = ((Floats4f (*)(u64))v34)(r7);
u64 v35 = At<u64>((void*)r7, 0x10);
Fn_71000A6308(v35);
u64 v36 = At<u64>((void*)r7, 0x10);
m58 = v36;
}
u32 v37 = (u32)At<u8>((void*)m58, 0x28);
u32 t20 = (u32)(0x2u & ~ (v37 << 1));
u64 r11 = Fn_LazyObjectOwner_Get(self, (u64)t20, 0xFFFF);
u64 v38 = At<u64>((void*)r11, 0x0);
u64 v39 = At<u64>((void*)v38, 0x10);
u64 r12 = ((u64 (*)(u64, u64, u64, u64, u64))v39)(r11, (u64)t20, 0x2, 0xF, r7);
At<u32>(a2, 0x320) = (u32)r12;
f32 nl0 = 0.0f;
u64 nl1 = r12;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 != 0x49545045u) {
m3177 = 0x0;
break;
} else {
u32 v40 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m75;
u64 m63;
u64 m72;
if (!(v40 == 0)) {
u64 v43 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
u64 v44 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v44 + 0x4;
m63 = 0x0;
goto tail15;
}
{
u64 r13 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v41 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v41 != 0) {
m63 = r13;
goto tail15;
}
u64 r14 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v42 = (u32)At<u8>(frame, 0x188);
m75 = v42;
m72 = r14;
goto tail16;
}
tail15:;
{
u64 v45 = At<u64>(a1, 0x20);
u64 v46 = At<u64>(a1, 0x8);
u64 t21 = (u64)((u8*)v45) + v46;
u32 v47 = (u32)At<u8>((void*)t21, 0x0);
At<void*>(a1, 0x8) = (u8*)v46 + 0x1;
u64 v48 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v48 + 0x1;
m75 = v47;
m72 = m63;
}
tail16:;
u32 v49 = (u32)At<u8>(a2, 0x2E6);
u32 t22 = (u32)((m75 != 0x0u) ? 1 : 0);
u32 t23 = (u32)(v49 & 0xFFFFFFF7u);
u32 t24 = (u32)(t23 | (t22 << 3));
At<u8>(a2, 0x2E6) = (u8)t24;
self->mUnk59 = 0x1;
u64 nl1 = m72;
u64 nl2 = 0x1;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
if ((s32)m10 <= (s32)0x4C49414Du) {
if (m10 == 0x4B53534Du) {
u32 v50 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m85;
u64 m81;
f32 m77;
f32 m78;
f32 m79;
f32 m80;
if (v50 == 0) {
Floats4f r15 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u64 xj15_0 = JUNK_X(0);
u32 v51 = At<u32>(frame, 0x188);
m85 = v51;
m81 = xj15_0;
m77 = r15.f0;
m78 = r15.f1;
m79 = r15.f2;
m80 = r15.f3;
} else {
u64 v52 = At<u64>(a1, 0x20);
u64 v53 = At<u64>(a1, 0x8);
u64 t25 = (u64)((u8*)v52) + v53;
u32 v54 = At<u32>((void*)t25, 0x0);
At<void*>(a1, 0x8) = (u8*)v53 + 0x4;
u64 v55 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v55 + 0x4;
m85 = v54;
m81 = 0x0;
m77 = m11;
m78 = m12;
m79 = m13;
m80 = m14;
}
u32 v56 = At<u32>(a1, 0x38);
u32 m86;
if (v56 == 0) {
u32 t26 = (u32)__builtin_bswap32(m85);
m86 = t26;
} else {
m86 = m85;
}
if (m86 != 0x434E5354u) {
u64 nl1 = m81;
u64 nl2 = 0x434E5354;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 v57 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m104;
u32 m105;
u32 m115;
f32 m97;
f32 m107;
f32 m98;
f32 m108;
f32 m99;
f32 m109;
f32 m100;
f32 m110;
u32 m114;
u32 m95;
f32 m87;
f32 m88;
f32 m89;
f32 m90;
u32 m94;
if (v57 == 0) {
Floats4f r16 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v58 = At<u32>(frame, 0x188);
u32 v59 = At<u32>(a1, 0x38);
if (!(v59 != 0)) {
m104 = v58;
m105 = v59;
m97 = r16.f0;
m98 = r16.f1;
m99 = r16.f2;
m100 = r16.f3;
goto tail18;
}
m95 = v59;
m87 = r16.f0;
m88 = r16.f1;
m89 = r16.f2;
m90 = r16.f3;
m94 = v58;
} else {
u64 v60 = At<u64>(a1, 0x20);
u64 v61 = At<u64>(a1, 0x8);
u64 t27 = (u64)((u8*)v60) + v61;
u32 v62 = At<u32>((void*)t27, 0x0);
At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
u64 v63 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
if (v56 == 0) {
m104 = v62;
m105 = v56;
m97 = m77;
m98 = m78;
m99 = m79;
m100 = m80;
goto tail18;
}
m95 = v56;
m87 = m77;
m88 = m78;
m89 = m79;
m90 = m80;
m94 = v62;
}
m115 = m95;
m107 = m87;
m108 = m88;
m109 = m89;
m110 = m90;
m114 = m94;
goto tail19;
tail18:;
{
u32 t28 = (u32)__builtin_bswap32(m104);
m115 = m105;
m107 = m97;
m108 = m98;
m109 = m99;
m110 = m100;
m114 = t28;
}
tail19:;
u32 v64 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m134;
u32 m135;
u32 m145;
f32 m127;
f32 m137;
f32 m128;
f32 m138;
f32 m129;
f32 m139;
f32 m130;
f32 m140;
u32 m144;
u32 m125;
f32 m117;
f32 m118;
f32 m119;
f32 m120;
u32 m124;
if (v64 == 0) {
Floats4f r17 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v65 = At<u32>(frame, 0x188);
u32 v66 = At<u32>(a1, 0x38);
if (!(v66 != 0)) {
m134 = v65;
m135 = v66;
m127 = r17.f0;
m128 = r17.f1;
m129 = r17.f2;
m130 = r17.f3;
goto tail20;
}
m125 = v66;
m117 = r17.f0;
m118 = r17.f1;
m119 = r17.f2;
m120 = r17.f3;
m124 = v65;
} else {
u64 v67 = At<u64>(a1, 0x20);
u64 v68 = At<u64>(a1, 0x8);
u64 t29 = (u64)((u8*)v67) + v68;
u32 v69 = At<u32>((void*)t29, 0x0);
At<void*>(a1, 0x8) = (u8*)v68 + 0x4;
u64 v70 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v70 + 0x4;
if (m115 == 0) {
m134 = v69;
m135 = m115;
m127 = m107;
m128 = m108;
m129 = m109;
m130 = m110;
goto tail20;
}
m125 = m115;
m117 = m107;
m118 = m108;
m119 = m109;
m120 = m110;
m124 = v69;
}
m145 = m125;
m137 = m117;
m138 = m118;
m139 = m119;
m140 = m120;
m144 = m124;
goto tail21;
tail20:;
{
u32 t30 = (u32)__builtin_bswap32(m134);
m145 = m135;
m137 = m127;
m138 = m128;
m139 = m129;
m140 = m130;
m144 = t30;
}
tail21:;
u32 v71 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m164;
u32 m165;
u32 m175;
f32 m157;
f32 m167;
f32 m158;
f32 m168;
f32 m159;
f32 m169;
f32 m160;
f32 m170;
u32 m174;
u32 m155;
f32 m147;
f32 m148;
f32 m149;
f32 m150;
u32 m154;
if (v71 == 0) {
Floats4f r18 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v72 = At<u32>(frame, 0x188);
u32 v73 = At<u32>(a1, 0x38);
if (!(v73 != 0)) {
m164 = v72;
m165 = v73;
m157 = r18.f0;
m158 = r18.f1;
m159 = r18.f2;
m160 = r18.f3;
goto tail22;
}
m155 = v73;
m147 = r18.f0;
m148 = r18.f1;
m149 = r18.f2;
m150 = r18.f3;
m154 = v72;
} else {
u64 v74 = At<u64>(a1, 0x20);
u64 v75 = At<u64>(a1, 0x8);
u64 t31 = (u64)((u8*)v74) + v75;
u32 v76 = At<u32>((void*)t31, 0x0);
At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
u64 v77 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
if (m145 == 0) {
m164 = v76;
m165 = m145;
m157 = m137;
m158 = m138;
m159 = m139;
m160 = m140;
goto tail22;
}
m155 = m145;
m147 = m137;
m148 = m138;
m149 = m139;
m150 = m140;
m154 = v76;
}
m175 = m155;
m167 = m147;
m168 = m148;
m169 = m149;
m170 = m150;
m174 = m154;
goto tail23;
tail22:;
{
u32 t32 = (u32)__builtin_bswap32(m164);
m175 = m165;
m167 = m157;
m168 = m158;
m169 = m159;
m170 = m160;
m174 = t32;
}
tail23:;
u32 v78 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m194;
u32 m204;
f32 m187;
f32 m197;
f32 m188;
f32 m198;
f32 m189;
f32 m199;
f32 m190;
f32 m200;
u32 m184;
f32 m177;
f32 m178;
f32 m179;
f32 m180;
if (v78 == 0) {
Floats4f r19 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v79 = At<u32>(frame, 0x188);
u32 v80 = At<u32>(a1, 0x38);
if (!(v80 != 0)) {
m194 = v79;
m187 = r19.f0;
m188 = r19.f1;
m189 = r19.f2;
m190 = r19.f3;
goto tail24;
}
m184 = v79;
m177 = r19.f0;
m178 = r19.f1;
m179 = r19.f2;
m180 = r19.f3;
} else {
u64 v81 = At<u64>(a1, 0x20);
u64 v82 = At<u64>(a1, 0x8);
u64 t33 = (u64)((u8*)v81) + v82;
u32 v83 = At<u32>((void*)t33, 0x0);
At<void*>(a1, 0x8) = (u8*)v82 + 0x4;
u64 v84 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v84 + 0x4;
if (m175 == 0) {
m194 = v83;
m187 = m167;
m188 = m168;
m189 = m169;
m190 = m170;
goto tail24;
}
m184 = v83;
m177 = m167;
m178 = m168;
m179 = m169;
m180 = m170;
}
m204 = m184;
m197 = m177;
m198 = m178;
m199 = m179;
m200 = m180;
goto tail25;
tail24:;
{
u32 t34 = (u32)__builtin_bswap32(m194);
m204 = t34;
m197 = m187;
m198 = m188;
m199 = m189;
m200 = m190;
}
tail25:;
u32 v85 = At<u32>(a2, 0x20C);
u64 t35 = (u64)(s32)m204;
f32 m235;
f32 m236;
f32 m237;
f32 m238;
if (v85 < m204) {
u64 t36 = (u64)(t35 << 3);
u64 r20 = Fn__ZnamPKcPv(t36, G_71013B3A56, 0x0);
u64 v86 = At<u64>(a2, 0x210);
u64 v87 = (u64)(s32)At<u32>(a2, 0x208);
u64 m213;
f32 m226;
f32 m227;
f32 m228;
f32 m229;
if ((u32)v87 != 0) {
u64 t37 = (u64)(v87 << 3);
u64 l5 = v86;
u64 l6 = t37;
u64 l7 = r20;
for (;;) {
u64 v88 = At<u64>((void*)l5, 0x0);
u64 t38 = (u64)(l6 - 0x8ull);
At<u64>((void*)l7, 0x0) = v88;
if (l6 != 0x8ull) {
u64 nl5 = (u64)((u64)l5 + 0x8);
u64 nl6 = t38;
u64 nl7 = (u64)((u64)l7 + 0x8);
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
u64 v89 = At<u64>(a2, 0x210);
if (!(v89 == 0)) {
m213 = v89;
goto tail26;
}
} else {
if (v86 != 0) {
m213 = v86;
goto tail26;
}
}
m226 = JUNK_S(0);
m227 = JUNK_S(1);
m228 = JUNK_S(2);
m229 = JUNK_S(3);
goto tail27;
tail26:;
{
u64 v90 = At<u64>(G_710182C348, 0x10);
u64 v91 = At<u64>(G_710182C348, 0);
u64 t39 = (u64)(m213 - v91);
u64 t40 = (u64)(t39 >> 17);
u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
u64 t42 = (u64)((u8*)v90) + t41;
u64 v92 = At<u64>((void*)t42, 0x0);
u64 v93 = At<u64>(G_710182C368, 0);
u64 t43 = (u64)((v92 == 0x0ull) ? v93 : v92);
f32 m217;
f32 m218;
f32 m219;
f32 m220;
if (t43 == 0) {
m217 = JUNK_S(0);
m218 = JUNK_S(1);
m219 = JUNK_S(2);
m220 = JUNK_S(3);
} else {
u64 v94 = At<u64>((void*)t43, 0x0);
u64 v95 = At<u64>((void*)v94, 0x30);
Floats4f r21 = ((Floats4f (*)(u64, u64))v95)(t43, m213);
m217 = r21.f0;
m218 = r21.f1;
m219 = r21.f2;
m220 = r21.f3;
}
m226 = m217;
m227 = m218;
m228 = m219;
m229 = m220;
}
tail27:;
At<u64>(a2, 0x210) = r20;
At<u32>(a2, 0x20C) = m204;
m235 = m226;
m236 = m227;
m237 = m228;
m238 = m229;
} else {
m235 = m197;
m236 = m198;
m237 = m199;
m238 = m200;
}
u64 v96 = At<u64>(frame, 0x20);
u64 v97 = (u64)(s32)At<u32>((void*)v96, 0x0);
u64 t44 = (u64)(v97 + t35);
u64 r22 = Fn_710085CB9C(v96, t44);
u64 m320;
u64 m322;
if ((s32)m204 < (s32)0x1u) {
m320 = r22;
m322 = 0x0;
} else {
u64 m307;
u32 m309;
u64 l8 = 0x0;
for (;;) {
u64 r23 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u32>((void*)r23, 0x14) = 0x0;
At<u16>((void*)r23, 0x10) = 0xFFFF;
At<u8>((void*)r23, 0x12) = 0x1;
At<void*>((void*)r23, 0x0) = G_7101791D60;
At<u64>((void*)r23, 0x8) = 0x0;
At<u64>((void*)r23, 0x18) = 0x0;
u32 v98 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
f32 m245;
f32 m246;
f32 m247;
f32 m248;
if (v98 == 0) {
Floats4f r24 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
m245 = r24.f0;
m246 = r24.f1;
m247 = r24.f2;
m248 = r24.f3;
} else {
u64 v99 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v99 + 0x4;
u64 v100 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v100 + 0x4;
m245 = JUNK_S(0);
m246 = JUNK_S(1);
m247 = JUNK_S(2);
m248 = JUNK_S(3);
}
Fn_71004674C4(self, 0x3, (u8*)r23 + 0x10);
u32 v101 = (u32)At<u16>((void*)r23, 0x10);
u64 r26 = Fn_7100B8C8A0(self, a1, 0x3, (u64)v101);
At<u64>((void*)r23, 0x18) = r26;
u32 v102 = At<u32>(a2, 0x208);
u32 v103 = At<u32>(a2, 0x20C);
u32 m301;
u64 m296;
if ((s32)v102 >= (s32)v103) {
u32 t45 = (u32)(v103 << 1);
u32 t46 = (u32)((v103 == 0x0u) ? 0x4u : t45);
u32 m290;
u64 m286;
if (v103 >= t46) {
m290 = v102;
m286 = r26;
} else {
u64 t47 = (u64)((u64)((s64)(u64)((u64)t46 << 32) >> 32) << 3);
u64 r27 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0);
u64 v104 = At<u64>(a2, 0x210);
u64 v105 = (u64)(s32)At<u32>(a2, 0x208);
u64 m258;
u64 m278;
u64 m276;
if ((u32)v105 != 0) {
u64 t48 = (u64)(v105 << 3);
u64 l9 = v104;
u64 l10 = t48;
u64 l11 = r27;
for (;;) {
u64 v106 = At<u64>((void*)l9, 0x0);
u64 t49 = (u64)(l10 - 0x8ull);
At<u64>((void*)l11, 0x0) = v106;
if (l10 != 0x8ull) {
u64 nl9 = (u64)((u64)l9 + 0x8);
u64 nl10 = t49;
u64 nl11 = (u64)((u64)l11 + 0x8);
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
u64 v107 = At<u64>(a2, 0x210);
if (!(v107 == 0)) {
m258 = v107;
goto tail28;
}
} else {
if (v104 != 0) {
m258 = v104;
goto tail28;
}
}
m278 = r27;
m276 = r27;
goto tail29;
tail28:;
{
u64 v108 = At<u64>(G_710182C348, 0x10);
u64 v109 = At<u64>(G_710182C348, 0);
u64 t50 = (u64)(m258 - v109);
u64 t51 = (u64)(t50 >> 17);
u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
u64 t53 = (u64)((u8*)v108) + t52;
u64 v110 = At<u64>((void*)t53, 0x0);
u64 v111 = At<u64>(G_710182C368, 0);
u64 t54 = (u64)((v110 == 0x0ull) ? v111 : v110);
u64 m268;
u64 m266;
if (t54 == 0) {
m268 = r27;
m266 = t54;
} else {
u64 v112 = At<u64>((void*)t54, 0x0);
At<u64>(frame, 0x0) = r27;
u64 v113 = At<u64>((void*)v112, 0x30);
u64 r28 = ((u64 (*)(u64, u64))v113)(t54, m258);
u64 v114 = At<u64>(frame, 0x0);
m268 = v114;
m266 = r28;
}
m278 = m268;
m276 = m266;
}
tail29:;
u32 v115 = At<u32>(a2, 0x208);
At<u64>(a2, 0x210) = m278;
At<u32>(a2, 0x20C) = t46;
m290 = v115;
m286 = m276;
}
m301 = m290;
m296 = m286;
} else {
m301 = v102;
m296 = r26;
}
u64 v116 = At<u64>(a2, 0x210);
u32 t55 = (u32)((u32)l8 + 0x1u);
u32 t56 = (u32)(m301 + 0x1u);
At<u32>(a2, 0x208) = t56;
u64 t57 = (u64)((u8*)v116) + ((u64)(s32)m301 << 3);
At<u64>((void*)t57, 0x0) = r23;
if (t55 != m204) {
l8 = (u64)t55;
continue;
} else {
m307 = m296;
m309 = t56;
break;
}
}
m320 = m307;
m322 = (u64)m309;
}
u32 v117 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m337;
u64 m333;
u64 m335;
if (v117 == 0) {
u64 r29 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v118 = At<u32>(frame, 0x188);
m337 = v118;
m333 = r29;
m335 = 0x0;
} else {
u64 v119 = At<u64>(a1, 0x20);
u64 v120 = At<u64>(a1, 0x8);
u64 t58 = (u64)((u8*)v119) + v120;
u32 v121 = At<u32>((void*)t58, 0x0);
At<void*>(a1, 0x8) = (u8*)v120 + 0x4;
u64 v122 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v122 + 0x4;
m337 = v121;
m333 = m320;
m335 = m322;
}
u32 v123 = At<u32>(a1, 0x38);
u32 m340;
if (v123 == 0) {
u32 t59 = (u32)__builtin_bswap32(m337);
m340 = t59;
} else {
m340 = m337;
}
u32 v124 = At<u32>(a2, 0x21C);
u64 m373;
u64 m375;
if (v124 >= m340) {
m373 = m333;
m375 = m335;
} else {
u64 t60 = (u64)((u64)((s64)(u64)((u64)m340 << 32) >> 32) << 3);
u64 r30 = Fn__ZnamPKcPv(t60, G_71013B3A56, 0x0);
u64 v125 = At<u64>(a2, 0x220);
u64 v126 = (u64)(s32)At<u32>(a2, 0x218);
u64 m347;
u64 m364;
u64 m348;
u64 m366;
u64 m344;
if ((u32)v126 != 0) {
u64 t61 = (u64)(v126 << 3);
u64 m341;
u64 l12 = v125;
u64 l13 = t61;
u64 l14 = r30;
for (;;) {
u64 v127 = At<u64>((void*)l12, 0x0);
u64 t62 = (u64)(l13 - 0x8ull);
At<u64>((void*)l14, 0x0) = v127;
if (l13 != 0x8ull) {
u64 nl12 = (u64)((u64)l12 + 0x8);
u64 nl13 = t62;
u64 nl14 = (u64)((u64)l14 + 0x8);
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
m341 = v127;
break;
}
}
u64 v128 = At<u64>(a2, 0x220);
if (!(v128 == 0)) {
m347 = v128;
m348 = m341;
goto tail30;
}
m344 = m341;
} else {
if (v125 != 0) {
m347 = v125;
m348 = 0x0;
goto tail30;
}
m344 = 0x0;
}
m364 = r30;
m366 = m344;
goto tail31;
tail30:;
{
u64 v129 = At<u64>(G_710182C348, 0x10);
u64 v130 = At<u64>(G_710182C348, 0);
u64 t63 = (u64)(m347 - v130);
u64 t64 = (u64)(t63 >> 17);
u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
u64 t66 = (u64)((u8*)v129) + t65;
u64 v131 = At<u64>((void*)t66, 0x0);
u64 v132 = At<u64>(G_710182C368, 0);
u64 t67 = (u64)((v131 == 0x0ull) ? v132 : v131);
u64 m355;
u64 m357;
if (t67 == 0) {
m355 = t67;
m357 = m348;
} else {
u64 v133 = At<u64>((void*)t67, 0x0);
u64 v134 = At<u64>((void*)v133, 0x30);
u64 r31 = ((u64 (*)(u64, u64))v134)(t67, m347);
m355 = r31;
m357 = 0x0;
}
m364 = m355;
m366 = m357;
}
tail31:;
At<u64>(a2, 0x220) = r30;
At<u32>(a2, 0x21C) = m340;
m373 = m364;
m375 = m366;
}
if ((s32)m340 < (s32)0x1u) {
u64 nl1 = m373;
u64 nl2 = m375;
u64 nl3 = 0xACA9A9D0;
u64 nl4 = (u64)(u64)G_71013CE764;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
u64 m435;
u32 m437;
u64 l15 = m373;
u64 l16 = 0x0;
for (;;) {
u64 r32 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
u64 v135 = At<u64>(frame, 0x78);
u64 r33 = Fn_Init4043D4(r32, (u64)m114, (u64)m144, (u64)m174, self, a1, v135);
u32 v136 = At<u32>(a2, 0x218);
u32 v137 = At<u32>(a2, 0x21C);
u32 m429;
u64 m424;
if ((s32)v136 >= (s32)v137) {
u32 t68 = (u32)(v137 << 1);
u32 t69 = (u32)((v137 == 0x0u) ? 0x4u : t68);
u32 m418;
u64 m414;
if (v137 >= t69) {
m418 = v136;
m414 = r33;
} else {
u64 t70 = (u64)((u64)((s64)(u64)((u64)t69 << 32) >> 32) << 3);
u64 r34 = Fn__ZnamPKcPv(t70, G_71013B3A56, 0x0);
u64 v138 = At<u64>(a2, 0x220);
u64 v139 = (u64)(s32)At<u32>(a2, 0x218);
u64 m386;
u64 m406;
u64 m404;
if ((u32)v139 != 0) {
u64 t71 = (u64)(v139 << 3);
u64 l17 = v138;
u64 l18 = t71;
u64 l19 = r34;
for (;;) {
u64 v140 = At<u64>((void*)l17, 0x0);
u64 t72 = (u64)(l18 - 0x8ull);
At<u64>((void*)l19, 0x0) = v140;
if (l18 != 0x8ull) {
u64 nl17 = (u64)((u64)l17 + 0x8);
u64 nl18 = t72;
u64 nl19 = (u64)((u64)l19 + 0x8);
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
break;
}
}
u64 v141 = At<u64>(a2, 0x220);
if (!(v141 == 0)) {
m386 = v141;
goto tail32;
}
} else {
if (v138 != 0) {
m386 = v138;
goto tail32;
}
}
m406 = r34;
m404 = r34;
goto tail33;
tail32:;
{
u64 v142 = At<u64>(G_710182C348, 0x10);
u64 v143 = At<u64>(G_710182C348, 0);
u64 t73 = (u64)(m386 - v143);
u64 t74 = (u64)(t73 >> 17);
u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
u64 t76 = (u64)((u8*)v142) + t75;
u64 v144 = At<u64>((void*)t76, 0x0);
u64 v145 = At<u64>(G_710182C368, 0);
u64 t77 = (u64)((v144 == 0x0ull) ? v145 : v144);
u64 m396;
u64 m394;
if (t77 == 0) {
m396 = r34;
m394 = t77;
} else {
u64 v146 = At<u64>((void*)t77, 0x0);
At<u64>(frame, 0x0) = r34;
u64 v147 = At<u64>((void*)v146, 0x30);
u64 r35 = ((u64 (*)(u64, u64))v147)(t77, m386);
u64 v148 = At<u64>(frame, 0x0);
m396 = v148;
m394 = r35;
}
m406 = m396;
m404 = m394;
}
tail33:;
u32 v149 = At<u32>(a2, 0x218);
At<u64>(a2, 0x220) = m406;
At<u32>(a2, 0x21C) = t69;
m418 = v149;
m414 = m404;
}
m429 = m418;
m424 = m414;
} else {
m429 = v136;
m424 = r33;
}
u64 v150 = At<u64>(a2, 0x220);
u32 t78 = (u32)(m429 + 0x1u);
u32 t79 = (u32)((u32)l16 + 0x1u);
At<u32>(a2, 0x218) = t78;
u64 t80 = (u64)((u8*)v150) + ((u64)(s32)m429 << 3);
At<u64>((void*)t80, 0x0) = r32;
if (t79 != m340) {
u64 nl15 = m424;
u64 nl16 = (u64)t79;
l15 = nl15;
l16 = nl16;
continue;
} else {
m435 = m424;
m437 = t78;
break;
}
}
u64 nl1 = m435;
u64 nl2 = (u64)m437;
u64 nl3 = 0xACA9A9D0;
u64 nl4 = (u64)(u64)G_71013CE764;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
}
}
} else {
if (m10 == 0x4C434C52u) {
u64 r36 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
u64 v151 = At<u64>(a2, 0x4E0);
if (v151 == 0) {
m617 = r36;
goto tail12;
} else {
At<u64>((void*)v151, 0x20) = r36;
l1 = r36;
continue;
}
} else {
if (m10 != 0x4C464F54u) {
m3177 = 0x0;
break;
} else {
u32 v152 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u64 m446;
u64 m448;
u32 m449;
if (v152 == 0) {
u64 r37 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v153 = (u32)At<u8>(frame, 0x188);
m446 = r37;
m448 = 0x0;
m449 = v153;
} else {
u64 v154 = At<u64>(a1, 0x20);
u64 v155 = At<u64>(a1, 0x8);
u64 t81 = (u64)((u8*)v154) + v155;
u32 v156 = (u32)At<u8>((void*)t81, 0x0);
At<void*>(a1, 0x8) = (u8*)v155 + 0x1;
u64 v157 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v157 + 0x1;
m446 = 0x0;
m448 = m17;
m449 = v156;
}
u64 v158 = At<u64>(a2, 0x4E0);
if (v158 == 0) {
u64 nl1 = m446;
u64 nl2 = m448;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 t82 = (u32)((m449 < 0x4u) ? m449 : 0xFFu);
At<u8>((void*)v158, 0x19) = (u8)t82;
u64 nl1 = m446;
u64 nl2 = 0xFF;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x4C494C52u) {
if (m10 == 0x4C494C53u) {
Fn_7100144F8C((frame + 0x188), a1, m11, m12, m13, m14);
Floats4f r39 = Fn_ReadByteFlags((frame + 0x80), a1);
u64 v159 = At<u64>(a2, 0x4E0);
if (v159 == 0) {
f32 nl0 = r39.f0;
u64 nl1 = v159;
l0 = nl0;
l1 = nl1;
continue;
} else {
u32 v160 = At<u32>(frame, 0x80);
f32 r40 = Fn_710073F910(v159, self, (frame + 0x188), (u64)v160);
u64 xj40_0 = JUNK_X(0);
f32 nl0 = r40;
u64 nl1 = xj40_0;
l0 = nl0;
l1 = nl1;
continue;
}
} else {
if (m10 != 0x4C494E54u) {
m3177 = 0x0;
break;
} else {
u64 r41 = Fn_71003986D8(self, a1);
u64 v161 = At<u64>(a2, 0x4E0);
if (v161 == 0) {
m617 = r41;
goto tail12;
} else {
At<u64>((void*)v161, 0x28) = r41;
l1 = r41;
continue;
}
}
}
} else {
if (m10 == 0x4C49414Eu) {
u64 r42 = Fn_71003986D8(self, a1);
u64 v162 = At<u64>(a2, 0x4E0);
if (v162 == 0) {
m617 = r42;
goto tail12;
} else {
At<u64>((void*)v162, 0x40) = r42;
l1 = r42;
continue;
}
} else {
if (m10 != 0x4C49464Fu) {
m3177 = 0x0;
break;
} else {
u32 v163 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u64 m455;
u64 m457;
u32 m458;
if (v163 == 0) {
u64 r43 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v164 = (u32)At<u8>(frame, 0x188);
m455 = r43;
m457 = 0x0;
m458 = v164;
} else {
u64 v165 = At<u64>(a1, 0x20);
u64 v166 = At<u64>(a1, 0x8);
u64 t83 = (u64)((u8*)v165) + v166;
u32 v167 = (u32)At<u8>((void*)t83, 0x0);
At<void*>(a1, 0x8) = (u8*)v166 + 0x1;
u64 v168 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v168 + 0x1;
m455 = 0x0;
m457 = m17;
m458 = v167;
}
u64 v169 = At<u64>(a2, 0x4E0);
if (v169 == 0) {
u64 nl1 = m455;
u64 nl2 = m457;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 t84 = (u32)((m458 != 0x0u) ? 1 : 0);
At<u8>((void*)v169, 0x5E) = (u8)t84;
u64 nl1 = m455;
u64 nl2 = m457;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
}
}
} else {
if ((s32)m10 > (s32)0x4C535052u) {
if ((s32)m10 <= (s32)0x4D41584Fu) {
if (m10 == 0x4C535053u) {
u64 r44 = Fn_71003986D8(self, a1);
u64 v170 = At<u64>(a2, 0x4E0);
if (v170 == 0) {
m617 = r44;
goto tail12;
} else {
At<u64>((void*)v170, 0x50) = r44;
l1 = r44;
continue;
}
} else {
if (m10 == 0x4C544D32u) {
At<u32>(frame, 0x188) = 0x0;
self->mUnk60 = 0x1;
u32 v171 = (u32)At<u8>(a1, 0x29);
u32 m467;
f32 m460;
f32 m461;
f32 m462;
f32 m463;
if (v171 == 0) {
Floats4f r45 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v172 = At<u32>(frame, 0x188);
m467 = v172;
m460 = r45.f0;
m461 = r45.f1;
m462 = r45.f2;
m463 = r45.f3;
} else {
u64 v173 = At<u64>(a1, 0x20);
u64 v174 = At<u64>(a1, 0x8);
u64 t85 = (u64)((u8*)v173) + v174;
u32 v175 = At<u32>((void*)t85, 0x0);
At<void*>(a1, 0x8) = (u8*)v174 + 0x4;
u64 v176 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v176 + 0x4;
m467 = v175;
m460 = m11;
m461 = m12;
m462 = m13;
m463 = m14;
}
u32 v177 = At<u32>(a1, 0x38);
u32 m469;
if (v177 == 0) {
u32 t86 = (u32)__builtin_bswap32(m467);
m469 = t86;
} else {
m469 = m467;
}
At<u32>(frame, 0x188) = m469;
u64 r46 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v178 = At<u64>((void*)r46, 0x10);
At<u32>(frame, 0x188) = 0x0;
u64 m480;
if (v178 != 0) {
m480 = v178;
} else {
u64 r47 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m470;
u32 t88 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m470 = t88;
At<u32>((void*)r47, 0x0) = m470;
At<u64>((void*)r47, 0x8) = r46;
At<u64>((void*)r47, 0x10) = 0x0;
At<u8>((void*)r47, 0x28) = 0x18;
At<u32>((void*)r47, 0x2C) = 0x0;
At<u64>((void*)r47, 0x18) = 0x0;
At<u64>((void*)r47, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v179 = At<u64>((void*)r46, 0x0);
At<u64>((void*)r46, 0x10) = r47;
u64 v180 = At<u64>((void*)v179, 0x118);
Floats4f r48 = ((Floats4f (*)(u64))v180)(r46);
u64 v181 = At<u64>((void*)r46, 0x10);
Fn_71000A6308(v181);
u64 v182 = At<u64>((void*)r46, 0x10);
m480 = v182;
}
u32 v183 = (u32)At<u8>((void*)m480, 0x28);
u64 m519;
u64 m516;
u64 m518;
if (((v183 >> 0) & 1) == 0) {
goto tail36;
}
{
u64 v184 = At<u64>((void*)r46, 0x0);
u64 v185 = At<u64>((void*)v184, 0x70);
u64 r50 = ((u64 (*)(u64, void*))v185)(r46, (frame + 0x188));
if ((((u32)r50 >> 0) & 1) == 0) {
goto tail36;
}
u32 v186 = At<u32>(frame, 0x188);
u64 m500;
u64 m497;
u64 m499;
if ((s32)v186 <= (s32)0x0u) {
u64 v187 = At<u64>((void*)r46, 0x0);
u64 v188 = At<u64>((void*)v187, 0x8);
u64 r51 = ((u64 (*)(u64))v188)(r46);
m500 = 0x0;
m497 = r51;
m499 = 0x0;
} else {
u64 m490;
u64 m487;
u64 m489;
if (v186 < 0x1000001u) {
m490 = r46;
m487 = r50;
m489 = 0x0;
} else {
u64 v189 = At<u64>((void*)r46, 0x0);
u64 v190 = At<u64>((void*)v189, 0x8);
((void (*)(u64))v190)(r46);
u64 r53 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r53, 0x10) = 0x0;
At<void*>((void*)r53, 0x0) = G_7101788160;
At<u32>((void*)r53, 0x8) = 0x10001;
u32 v191 = At<u32>(G_71018514CC, 0);
u32 t95 = (u32)(v191 + 0x1u);
At<u32>(G_71018514CC, 0) = t95;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r53, 0x0) = G_710179C320;
At<u32>((void*)r53, 0x18) = 0x1000000;
m490 = r53;
m487 = r53;
m489 = (u64)(u64)G_71018520C0;
}
m500 = m490;
m497 = m487;
m499 = m489;
}
m519 = m500;
m516 = m497;
m518 = m499;
goto tail37;
}
tail36:;
{
u64 r54 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r54, 0x10) = 0x0;
At<void*>((void*)r54, 0x0) = G_7101788160;
At<u32>((void*)r54, 0x8) = 0x90001;
u32 v192 = At<u32>(G_710185150C, 0);
u32 t100 = (u32)(v192 + 0x1u);
At<u32>(G_710185150C, 0) = t100;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r54, 0x18) = r46;
At<void*>((void*)r54, 0x0) = G_710179DEB0;
At<u64>((void*)r54, 0x20) = 0x100000000000001;
m519 = r54;
m516 = r54;
m518 = (u64)(u64)G_71018520C0;
}
tail37:;
At<u64>(a2, 0x310) = m519;
u64 nl1 = m516;
u64 nl2 = m518;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x4C545950u) {
m3177 = 0x0;
break;
} else {
u32 v193 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u64 m526;
u64 m528;
u32 m529;
if (v193 == 0) {
u64 r55 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v194 = (u32)At<u8>(frame, 0x188);
m526 = r55;
m528 = 0x0;
m529 = v194;
} else {
u64 v195 = At<u64>(a1, 0x20);
u64 v196 = At<u64>(a1, 0x8);
u64 t105 = (u64)((u8*)v195) + v196;
u32 v197 = (u32)At<u8>((void*)t105, 0x0);
At<void*>(a1, 0x8) = (u8*)v196 + 0x1;
u64 v198 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v198 + 0x1;
m526 = 0x0;
m528 = m17;
m529 = v197;
}
u64 v199 = At<u64>(a2, 0x4E0);
if (v199 == 0) {
u64 nl1 = m526;
u64 nl2 = m528;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 t106 = (u32)(m529 << 3);
u32 t107 = (u32)(0x3010200u >> (t106 & 31));
u32 t108 = (u32)((m529 < 0x4u) ? t107 : ~0x0u);
At<u8>((void*)v199, 0x18) = (u8)t108;
u64 nl1 = m526;
u64 nl2 = (u64)t107;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x4E445358u) {
if (m10 == 0x4E445359u) {
u32 v200 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m538;
f32 m531;
f32 m532;
f32 m533;
f32 m534;
if (v200 == 0) {
Floats4f r56 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v201 = At<u32>(frame, 0x188);
m538 = v201;
m531 = r56.f0;
m532 = r56.f1;
m533 = r56.f2;
m534 = r56.f3;
} else {
u64 v202 = At<u64>(a1, 0x20);
u64 v203 = At<u64>(a1, 0x8);
u64 t109 = (u64)((u8*)v202) + v203;
u32 v204 = At<u32>((void*)t109, 0x0);
At<void*>(a1, 0x8) = (u8*)v203 + 0x4;
u64 v205 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v205 + 0x4;
m538 = v204;
m531 = m11;
m532 = m12;
m533 = m13;
m534 = m14;
}
u32 v206 = At<u32>(a1, 0x38);
u32 m540;
if (v206 == 0) {
u32 t110 = (u32)__builtin_bswap32(m538);
m540 = t110;
} else {
m540 = m538;
}
At<u32>(frame, 0x188) = m540;
u64 r57 = Fn_710042C27C(self, (frame + 0x188), a1);
At<u64>(a2, 0x240) = r57;
l1 = r57;
continue;
} else {
if (m10 != 0x4F504346u) {
m3177 = 0x0;
break;
} else {
u64 r58 = Fn_71003986D8(self, a1);
u64 v207 = self->mUnk70;
u64 m559;
if (v207 == 0) {
u64 r59 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r59, 0x8) = 0x0;
At<u32>((void*)r59, 0x40) = 0x0;
At<u16>((void*)r59, 0xC) = 0xFFFF;
At<u64>((void*)r59, 0x44) = 0x110000003D;
At<u64>((void*)r59, 0x10) = 0x0;
At<u64>((void*)r59, 0x18) = 0x0;
At<u64>((void*)r59, 0x4C) = 0x1C0000001E;
At<u64>((void*)r59, 0x54) = 0xD;
At<u64>((void*)r59, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r59, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r59, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r59, 0x70) = 0x1;
At<void*>((void*)r59, 0x0) = G_710178EC98;
At<u64>((void*)r59, 0x20) = 0x0;
At<u64>((void*)r59, 0x28) = 0x0;
At<u64>((void*)r59, 0x30) = 0x0;
At<u64>((void*)r59, 0x38) = 0x0;
u64 v208 = self->mUnk70;
u64 m552;
if (v208 == r59) {
m552 = r59;
} else {
self->mUnk70 = r59;
u64 m545;
if (v208 == 0) {
m545 = r59;
} else {
u64 v209 = At<u64>((void*)v208, 0x0);
u64 v210 = At<u64>((void*)v209, 0x8);
((void (*)(u64))v210)(v208);
u64 v211 = self->mUnk70;
m545 = v211;
}
m552 = m545;
}
m559 = m552;
} else {
m559 = v207;
}
u64 v212 = At<u64>((void*)m559, 0x0);
u64 v213 = At<u64>((void*)v212, 0x10);
u64 r61 = ((u64 (*)(u64, u64, u64, u64, u64))v213)(m559, 0x0, 0x2, 0x1B, r58);
At<u32>(a2, 0x374) = (u32)r61;
f32 nl0 = 0.0f;
u64 nl1 = r61;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
if (m10 == 0x4D415850u) {
u32 v214 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m569;
f32 m562;
f32 m563;
f32 m564;
f32 m565;
if (v214 == 0) {
Floats4f r62 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v215 = At<u32>(frame, 0x188);
m569 = v215;
m562 = r62.f0;
m563 = r62.f1;
m564 = r62.f2;
m565 = r62.f3;
} else {
u64 v216 = At<u64>(a1, 0x20);
u64 v217 = At<u64>(a1, 0x8);
u64 t111 = (u64)((u8*)v216) + v217;
u32 v218 = At<u32>((void*)t111, 0x0);
At<void*>(a1, 0x8) = (u8*)v217 + 0x4;
u64 v219 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v219 + 0x4;
m569 = v218;
m562 = m11;
m563 = m12;
m564 = m13;
m565 = m14;
}
u32 v220 = At<u32>(a1, 0x38);
u32 m571;
if (v220 == 0) {
u32 t112 = (u32)__builtin_bswap32(m569);
m571 = t112;
} else {
m571 = m569;
}
At<u32>(frame, 0x188) = m571;
u64 r63 = Fn_710042C27C(self, (frame + 0x188), a1);
At<u64>(a2, 0x2D8) = r63;
l1 = r63;
continue;
} else {
if (m10 != 0x4D54494Eu) {
m3177 = 0x0;
break;
} else {
u32 v221 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
f32 m572;
f32 m573;
f32 m574;
f32 m575;
if (v221 == 0) {
Floats4f r64 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x1, 0x0);
m572 = r64.f0;
m573 = r64.f1;
m574 = r64.f2;
m575 = r64.f3;
} else {
u64 v222 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v222 + 0x1;
u64 v223 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v223 + 0x1;
m572 = m11;
m573 = m12;
m574 = m13;
m575 = m14;
}
f32 r65 = Fn_7100144F8C((frame + 0x130), a1, m572, m573, m574, m575);
u64 xj65_0 = JUNK_X(0);
f32 nl0 = r65;
u64 nl1 = xj65_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
} else {
if ((s32)m10 <= (s32)0x4C49584Fu) {
if (m10 == 0x4C495244u) {
u64 r66 = Fn_71003986D8(self, a1);
u64 v224 = At<u64>(a2, 0x4E0);
if (v224 == 0) {
m617 = r66;
goto tail12;
} else {
At<u64>((void*)v224, 0x30) = r66;
l1 = r66;
continue;
}
} else {
if (m10 == 0x4C49545Fu) {
u32 v225 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m597;
u64 m585;
u64 m594;
u64 m587;
u64 m596;
if (!(v225 == 0)) {
u64 v228 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v228 + 0x4;
u64 v229 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v229 + 0x4;
m585 = 0x0;
m587 = m17;
goto tail39;
}
{
u64 r67 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v226 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v226 != 0) {
m585 = r67;
m587 = 0x0;
goto tail39;
}
u64 r68 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v227 = (u32)At<u8>(frame, 0x188);
m597 = v227;
m594 = r68;
m596 = 0x0;
goto tail40;
}
tail39:;
{
u64 v230 = At<u64>(a1, 0x20);
u64 v231 = At<u64>(a1, 0x8);
u64 t113 = (u64)((u8*)v230) + v231;
u32 v232 = (u32)At<u8>((void*)t113, 0x0);
At<void*>(a1, 0x8) = (u8*)v231 + 0x1;
u64 v233 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v233 + 0x1;
m597 = v232;
m594 = m585;
m596 = m587;
}
tail40:;
u32 v234 = (u32)At<u16>(a2, 0x178);
u32 t114 = (u32)((m597 != 0x0u) ? 1 : 0);
u32 t115 = (u32)(v234 & 0xFFFFFFFBu);
u32 t116 = (u32)(t115 | (t114 << 2));
At<u16>(a2, 0x178) = (u16)t116;
u64 nl1 = m594;
u64 nl2 = m596;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x4C495651u) {
m3177 = 0x0;
break;
} else {
u32 v235 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u64 m603;
u64 m605;
u32 m606;
if (v235 == 0) {
u64 r69 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v236 = (u32)At<u8>(frame, 0x188);
m603 = r69;
m605 = 0x0;
m606 = v236;
} else {
u64 v237 = At<u64>(a1, 0x20);
u64 v238 = At<u64>(a1, 0x8);
u64 t117 = (u64)((u8*)v237) + v238;
u32 v239 = (u32)At<u8>((void*)t117, 0x0);
At<void*>(a1, 0x8) = (u8*)v238 + 0x1;
u64 v240 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v240 + 0x1;
m603 = 0x0;
m605 = m17;
m606 = v239;
}
u64 v241 = At<u64>(a2, 0x4E0);
if (v241 == 0) {
u64 nl1 = m603;
u64 nl2 = m605;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 t118 = (u32)((m606 != 0x0u) ? 1 : 0);
At<u8>((void*)v241, 0x5D) = (u8)t118;
u64 nl1 = m603;
u64 nl2 = m605;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x4C4F414Du) {
if (m10 == 0x4C4F414Eu) {
u64 r70 = Fn_71003986D8(self, a1);
u64 v242 = At<u64>(a2, 0x4E0);
if (v242 == 0) {
m617 = r70;
goto tail12;
} else {
At<u64>((void*)v242, 0x48) = r70;
l1 = r70;
continue;
}
} else {
if (m10 != 0x4C4F5244u) {
m3177 = 0x0;
break;
} else {
u64 r71 = Fn_71003986D8(self, a1);
u64 v243 = At<u64>(a2, 0x4E0);
if (v243 == 0) {
m617 = r71;
goto tail12;
} else {
At<u64>((void*)v243, 0x38) = r71;
l1 = r71;
continue;
}
}
}
} else {
if (m10 == 0x4C495850u) {
u32 v244 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u64 m612;
u64 m614;
u32 m615;
if (v244 == 0) {
u64 r72 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v245 = (u32)At<u8>(frame, 0x188);
m612 = r72;
m614 = 0x0;
m615 = v245;
} else {
u64 v246 = At<u64>(a1, 0x20);
u64 v247 = At<u64>(a1, 0x8);
u64 t119 = (u64)((u8*)v246) + v247;
u32 v248 = (u32)At<u8>((void*)t119, 0x0);
At<void*>(a1, 0x8) = (u8*)v247 + 0x1;
u64 v249 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v249 + 0x1;
m612 = 0x0;
m614 = m17;
m615 = v248;
}
u64 v250 = At<u64>(a2, 0x4E0);
if (v250 == 0) {
u64 nl1 = m612;
u64 nl2 = m614;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 t120 = (u32)((m615 != 0x0u) ? 1 : 0);
At<u8>((void*)v250, 0x5C) = (u8)t120;
u64 nl1 = m612;
u64 nl2 = m614;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
m3146 = 0x4C4D524F;
goto tail6;
}
}
}
}
}
tail12:;
{
if (m617 == 0) {
l1 = m617;
continue;
} else {
m3169 = m617;
goto tail9;
}
}
} else {
if ((s32)m10 > (s32)0x504D4F4Fu) {
if ((s32)m10 > (s32)0x504D5451u) {
if ((s32)m10 <= (s32)0x50535052u) {
if (m10 == 0x504D5452u) {
u32 v251 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v251 == 0) {
Fn_CInputStream_Read(a1, (frame + 0x188), 0x1, 0x0);
} else {
u64 v252 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v252 + 0x1;
u64 v253 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v253 + 0x1;
}
u64 r74 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
f32 r75 = Fn_71004B3B14(r74, 0x2, self, a1);
u64 v254 = At<u64>(a2, 0x4A8);
if (v254 == r74) {
f32 nl0 = r75;
u64 nl1 = v254;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>(a2, 0x4A8) = r74;
if (v254 == 0) {
f32 nl0 = r75;
u64 nl1 = v254;
l0 = nl0;
l1 = nl1;
continue;
} else {
m3169 = v254;
goto tail9;
}
}
} else {
if (m10 == 0x50534C54u) {
u32 v255 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m636;
f32 m629;
f32 m630;
f32 m631;
f32 m632;
if (v255 == 0) {
Floats4f r76 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v256 = At<u32>(frame, 0x188);
m636 = v256;
m629 = r76.f0;
m630 = r76.f1;
m631 = r76.f2;
m632 = r76.f3;
} else {
u64 v257 = At<u64>(a1, 0x20);
u64 v258 = At<u64>(a1, 0x8);
u64 t121 = (u64)((u8*)v257) + v258;
u32 v259 = At<u32>((void*)t121, 0x0);
At<void*>(a1, 0x8) = (u8*)v258 + 0x4;
u64 v260 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v260 + 0x4;
m636 = v259;
m629 = m11;
m630 = m12;
m631 = m13;
m632 = m14;
}
u32 v261 = At<u32>(a1, 0x38);
u32 m638;
if (v261 == 0) {
u32 t122 = (u32)__builtin_bswap32(m636);
m638 = t122;
} else {
m638 = m636;
}
At<u32>(frame, 0x188) = m638;
u64 r77 = Fn_710042C27C(self, (frame + 0x188), a1);
At<u64>(a2, 0x120) = r77;
l1 = r77;
continue;
} else {
if (m10 != 0x50534D58u) {
m3177 = 0x0;
break;
} else {
u32 v262 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m646;
f32 m639;
f32 m640;
f32 m641;
f32 m642;
if (v262 == 0) {
Floats4f r78 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v263 = At<u32>(frame, 0x188);
m646 = v263;
m639 = r78.f0;
m640 = r78.f1;
m641 = r78.f2;
m642 = r78.f3;
} else {
u64 v264 = At<u64>(a1, 0x20);
u64 v265 = At<u64>(a1, 0x8);
u64 t123 = (u64)((u8*)v264) + v265;
u32 v266 = At<u32>((void*)t123, 0x0);
At<void*>(a1, 0x8) = (u8*)v265 + 0x4;
u64 v267 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v267 + 0x4;
m646 = v266;
m639 = m11;
m640 = m12;
m641 = m13;
m642 = m14;
}
u32 v268 = At<u32>(a1, 0x38);
u32 m648;
if (v268 == 0) {
u32 t124 = (u32)__builtin_bswap32(m646);
m648 = t124;
} else {
m648 = m646;
}
At<u32>(frame, 0x188) = m648;
u64 r79 = Fn_710042C27C(self, (frame + 0x188), a1);
At<u64>(a2, 0x230) = r79;
l1 = r79;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x50535753u) {
if (m10 == 0x50535754u) {
u64 r80 = Fn_Init3A1C88(0x0, self, a1, 0x0);
At<u32>(a2, 0x17C) = (u32)r80;
l1 = r80;
continue;
} else {
if (m10 != 0x50564152u) {
m3177 = 0x0;
break;
} else {
u64 r81 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
u64 r82 = Fn_Init4B7BEC(r81, self, a1);
u64 v269 = At<u64>(a2, 0xF8);
u64 m672;
u64 m670;
if (v269 != r81) {
At<u64>(a2, 0xF8) = r81;
u64 m663;
u64 m661;
if (v269 == 0) {
m663 = r81;
m661 = r82;
} else {
Fn_Buffers4B9840_FreeBuffers(v269);
u64 v270 = At<u64>(G_710182C348, 0x10);
u64 v271 = At<u64>(G_710182C348, 0);
u64 t125 = (u64)(v269 - v271);
u64 t126 = (u64)(t125 >> 17);
u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
u64 t128 = (u64)((u8*)v270) + t127;
u64 v272 = At<u64>((void*)t128, 0x0);
u64 v273 = At<u64>(G_710182C368, 0);
u64 t129 = (u64)((v272 == 0x0ull) ? v273 : v272);
u64 m653;
if (t129 == 0) {
m653 = t129;
} else {
u64 v274 = At<u64>((void*)t129, 0x0);
u64 v275 = At<u64>((void*)v274, 0x30);
u64 r84 = ((u64 (*)(u64, u64))v275)(t129, v269);
m653 = r84;
}
u64 v276 = At<u64>(a2, 0xF8);
m663 = v276;
m661 = m653;
}
m672 = m663;
m670 = m661;
} else {
m672 = r81;
m670 = r82;
}
self->mUnk108 = m672;
l1 = m670;
continue;
}
}
} else {
if (m10 == 0x50535053u) {
u64 r85 = ((u64 (*)(void*, void*))Fn_7100144F8C)((frame + 0x188), a1);
u32 v277 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x80) = 0x0;
u32 m681;
u64 m679;
if (v277 == 0) {
u64 r86 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);
u32 v278 = At<u32>(frame, 0x80);
m681 = v278;
m679 = r86;
} else {
u64 v279 = At<u64>(a1, 0x20);
u64 v280 = At<u64>(a1, 0x8);
u64 t130 = (u64)((u8*)v279) + v280;
u32 v281 = At<u32>((void*)t130, 0x0);
At<void*>(a1, 0x8) = (u8*)v280 + 0x4;
u64 v282 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v282 + 0x4;
m681 = v281;
m679 = r85;
}
u32 v283 = At<u32>(a1, 0x38);
u32 m683;
if (v283 == 0) {
u32 t131 = (u32)__builtin_bswap32(m681);
m683 = t131;
} else {
m683 = m681;
}
u64 v284 = At<u64>(frame, 0x188);
u64 v285 = At<u64>(frame, 0x190);
self->mUnk14C = m683;
u64 v286 = At<u64>(frame, 0x48);
At<u64>((void*)v286, 0x0) = v284;
At<u64>((void*)v286, 0x8) = v285;
u64 nl1 = m679;
u64 nl2 = v285;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x50535453u) {
m3177 = 0x0;
break;
} else {
u64 r87 = Fn_71003986D8(self, a1);
At<u64>(a2, 0x128) = r87;
l1 = r87;
continue;
}
}
}
}
} else {
if ((s32)m10 <= (s32)0x504D5055u) {
if (m10 == 0x504D4F50u) {
u64 r88 = Fn_7100394954(self, a1);
At<u64>(a2, 0x3A0) = r88;
l1 = r88;
continue;
} else {
if (m10 == 0x504D4F56u) {
u64 r89 = Fn_7100394954(self, a1);
At<u64>(a2, 0x3B8) = r89;
l1 = r89;
continue;
} else {
if (m10 != 0x504D5048u) {
m3177 = 0x0;
break;
} else {
u64 r90 = Fn_71003986D8(self, a1);
if (r90 == 0) {
l1 = r90;
continue;
} else {
m3169 = r90;
goto tail9;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x504D5250u) {
if (m10 == 0x504D5251u) {
u64 r91 = Fn_710039EA5C(self, a1);
At<u64>(a2, 0x3A8) = r91;
l1 = r91;
continue;
} else {
if (m10 != 0x504D5343u) {
m3177 = 0x0;
break;
} else {
u64 r92 = Fn_7100394954(self, a1);
At<u64>(a2, 0x3B0) = r92;
l1 = r92;
continue;
}
}
} else {
if (m10 == 0x504D5056u) {
u64 r93 = Fn_7100394954(self, a1);
At<u64>(a2, 0x3C0) = r93;
l1 = r93;
continue;
} else {
if (m10 != 0x504D5242u) {
m3177 = 0x0;
break;
} else {
u32 v287 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m700;
u64 m688;
u64 m697;
u64 m690;
u64 m699;
if (!(v287 == 0)) {
u64 v290 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v290 + 0x4;
u64 v291 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v291 + 0x4;
m688 = 0x0;
m690 = m17;
goto tail43;
}
{
u64 r94 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v288 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v288 != 0) {
m688 = r94;
m690 = 0x0;
goto tail43;
}
u64 r95 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v289 = (u32)At<u8>(frame, 0x188);
m700 = v289;
m697 = r95;
m699 = 0x0;
goto tail44;
}
tail43:;
{
u64 v292 = At<u64>(a1, 0x20);
u64 v293 = At<u64>(a1, 0x8);
u64 t132 = (u64)((u8*)v292) + v293;
u32 v294 = (u32)At<u8>((void*)t132, 0x0);
At<void*>(a1, 0x8) = (u8*)v293 + 0x1;
u64 v295 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v295 + 0x1;
m700 = v294;
m697 = m688;
m699 = m690;
}
tail44:;
u32 v296 = (u32)At<u8>(a2, 0x3EC);
u32 t133 = (u32)((m700 != 0x0u) ? 1 : 0);
u32 t134 = (u32)(v296 & 0xFEu);
u32 t135 = (u32)(t134 | t133);
At<u8>(a2, 0x3EC) = (u8)t135;
u64 nl1 = m697;
u64 nl2 = m699;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
}
} else {
if ((s32)m10 > (s32)0x5043424Du) {
if ((s32)m10 <= (s32)0x50495358u) {
if (m10 == 0x5043424Eu) {
u64 v297 = At<u64>(a2, 0x4D0);
u64 r96 = Fn_71003986D8(self, a1);
u64 v298 = self->mUnk68;
u64 m720;
if (v298 == 0) {
u64 r97 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r97, 0x10) = 0x0;
At<u64>((void*)r97, 0x18) = 0x0;
At<u32>((void*)r97, 0x8) = 0x2;
At<u32>((void*)r97, 0x40) = 0x0;
At<u16>((void*)r97, 0xC) = 0xFFFF;
At<u64>((void*)r97, 0x44) = 0x110000003D;
At<u64>((void*)r97, 0x4C) = 0x1C0000001E;
At<u64>((void*)r97, 0x54) = 0xD;
At<u64>((void*)r97, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r97, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r97, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r97, 0x70) = 0x1;
At<void*>((void*)r97, 0x0) = G_710178EC30;
At<u64>((void*)r97, 0x20) = 0x0;
At<u64>((void*)r97, 0x28) = 0x0;
At<u64>((void*)r97, 0x30) = 0x0;
At<u64>((void*)r97, 0x38) = 0x0;
u64 v299 = self->mUnk68;
u64 m713;
if (v299 == r97) {
m713 = r97;
} else {
self->mUnk68 = r97;
u64 m706;
if (v299 == 0) {
m706 = r97;
} else {
u64 v300 = At<u64>((void*)v299, 0x0);
u64 v301 = At<u64>((void*)v300, 0x8);
((void (*)(u64))v301)(v299);
u64 v302 = self->mUnk68;
m706 = v302;
}
m713 = m706;
}
m720 = m713;
} else {
m720 = v298;
}
u64 v303 = At<u64>((void*)m720, 0x0);
u64 v304 = At<u64>((void*)v303, 0x10);
u64 r99 = ((u64 (*)(u64, u64, u64, u64, u64))v304)(m720, 0x2, 0x2, 0x14, r96);
At<u32>((void*)v297, 0x8) = (u32)r99;
f32 nl0 = 0.0f;
u64 nl1 = r99;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 == 0x50434D4Fu) {
u64 v305 = At<u64>(a2, 0x4D0);
At<u8>(frame, 0x188) = 0x0;
u32 v306 = (u32)At<u8>(a1, 0x29);
u32 m730;
u64 m727;
u64 m729;
if (v306 == 0) {
u64 r100 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v307 = (u32)At<u8>(frame, 0x188);
m730 = v307;
m727 = r100;
m729 = 0x0;
} else {
u64 v308 = At<u64>(a1, 0x20);
u64 v309 = At<u64>(a1, 0x8);
u64 t136 = (u64)((u8*)v308) + v309;
u32 v310 = (u32)At<u8>((void*)t136, 0x0);
At<void*>(a1, 0x8) = (u8*)v309 + 0x1;
u64 v311 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v311 + 0x1;
m730 = v310;
m727 = 0x0;
m729 = m17;
}
At<u8>((void*)v305, 0x0) = (u8)m730;
u64 nl1 = m727;
u64 nl2 = m729;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x50435244u) {
m3177 = 0x0;
break;
} else {
u64 v312 = At<u64>(a2, 0x4D0);
u64 r101 = Fn_71003986D8(self, a1);
u64 v313 = self->mUnk68;
u64 m750;
if (v313 == 0) {
u64 r102 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r102, 0x10) = 0x0;
At<u64>((void*)r102, 0x18) = 0x0;
At<u32>((void*)r102, 0x8) = 0x2;
At<u32>((void*)r102, 0x40) = 0x0;
At<u16>((void*)r102, 0xC) = 0xFFFF;
At<u64>((void*)r102, 0x44) = 0x110000003D;
At<u64>((void*)r102, 0x4C) = 0x1C0000001E;
At<u64>((void*)r102, 0x54) = 0xD;
At<u64>((void*)r102, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r102, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r102, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r102, 0x70) = 0x1;
At<void*>((void*)r102, 0x0) = G_710178EC30;
At<u64>((void*)r102, 0x20) = 0x0;
At<u64>((void*)r102, 0x28) = 0x0;
At<u64>((void*)r102, 0x30) = 0x0;
At<u64>((void*)r102, 0x38) = 0x0;
u64 v314 = self->mUnk68;
u64 m743;
if (v314 == r102) {
m743 = r102;
} else {
self->mUnk68 = r102;
u64 m736;
if (v314 == 0) {
m736 = r102;
} else {
u64 v315 = At<u64>((void*)v314, 0x0);
u64 v316 = At<u64>((void*)v315, 0x8);
((void (*)(u64))v316)(v314);
u64 v317 = self->mUnk68;
m736 = v317;
}
m743 = m736;
}
m750 = m743;
} else {
m750 = v313;
}
u64 v318 = At<u64>((void*)m750, 0x0);
u64 v319 = At<u64>((void*)v318, 0x10);
u64 r104 = ((u64 (*)(u64, u64, u64, u64, u64))v319)(m750, 0x2, 0x2, 0x13, r101);
At<u32>((void*)v312, 0x4) = (u32)r104;
f32 nl0 = 0.0f;
u64 nl1 = r104;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x504D4345u) {
if (m10 == 0x504D4346u) {
u32 v320 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m769;
u64 m757;
u64 m766;
u64 m759;
u64 m768;
if (!(v320 == 0)) {
u64 v323 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v323 + 0x4;
u64 v324 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v324 + 0x4;
m757 = 0x0;
m759 = m17;
goto tail45;
}
{
u64 r105 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v321 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v321 != 0) {
m757 = r105;
m759 = 0x0;
goto tail45;
}
u64 r106 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v322 = (u32)At<u8>(frame, 0x188);
m769 = v322;
m766 = r106;
m768 = 0x0;
goto tail46;
}
tail45:;
{
u64 v325 = At<u64>(a1, 0x20);
u64 v326 = At<u64>(a1, 0x8);
u64 t137 = (u64)((u8*)v325) + v326;
u32 v327 = (u32)At<u8>((void*)t137, 0x0);
At<void*>(a1, 0x8) = (u8*)v326 + 0x1;
u64 v328 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v328 + 0x1;
m769 = v327;
m766 = m757;
m768 = m759;
}
tail46:;
u32 v329 = (u32)At<u8>(a2, 0x3EC);
u32 t138 = (u32)((m769 != 0x0u) ? 1 : 0);
u32 t139 = (u32)(v329 & 0xFFFFFFDFu);
u32 t140 = (u32)(t139 | (t138 << 5));
At<u8>(a2, 0x3EC) = (u8)t140;
u64 nl1 = m766;
u64 nl2 = m768;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x504D444Cu) {
m3177 = 0x0;
break;
} else {
u64 r107 = Fn_Init587C9C(self, a1);
At<u64>(a2, 0x420) = r107;
l1 = r107;
continue;
}
}
} else {
if (m10 == 0x50495359u) {
u32 v330 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m778;
f32 m771;
f32 m772;
f32 m773;
f32 m774;
if (v330 == 0) {
Floats4f r108 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v331 = At<u32>(frame, 0x188);
m778 = v331;
m771 = r108.f0;
m772 = r108.f1;
m773 = r108.f2;
m774 = r108.f3;
} else {
u64 v332 = At<u64>(a1, 0x20);
u64 v333 = At<u64>(a1, 0x8);
u64 t141 = (u64)((u8*)v332) + v333;
u32 v334 = At<u32>((void*)t141, 0x0);
At<void*>(a1, 0x8) = (u8*)v333 + 0x4;
u64 v335 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v335 + 0x4;
m778 = v334;
m771 = m11;
m772 = m12;
m773 = m13;
m774 = m14;
}
u32 v336 = At<u32>(a1, 0x38);
u32 m780;
if (v336 == 0) {
u32 t142 = (u32)__builtin_bswap32(m778);
m780 = t142;
} else {
m780 = m778;
}
At<u32>(frame, 0x188) = m780;
u64 r109 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v337 = self->mUnk70;
u64 m799;
if (v337 == 0) {
u64 r110 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r110, 0x8) = 0x0;
At<u32>((void*)r110, 0x40) = 0x0;
At<u16>((void*)r110, 0xC) = 0xFFFF;
At<u64>((void*)r110, 0x44) = 0x110000003D;
At<u64>((void*)r110, 0x10) = 0x0;
At<u64>((void*)r110, 0x18) = 0x0;
At<u64>((void*)r110, 0x4C) = 0x1C0000001E;
At<u64>((void*)r110, 0x54) = 0xD;
At<u64>((void*)r110, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r110, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r110, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r110, 0x70) = 0x1;
At<void*>((void*)r110, 0x0) = G_710178EC98;
At<u64>((void*)r110, 0x20) = 0x0;
At<u64>((void*)r110, 0x28) = 0x0;
At<u64>((void*)r110, 0x30) = 0x0;
At<u64>((void*)r110, 0x38) = 0x0;
u64 v338 = self->mUnk70;
u64 m792;
if (v338 == r110) {
m792 = r110;
} else {
self->mUnk70 = r110;
u64 m785;
if (v338 == 0) {
m785 = r110;
} else {
u64 v339 = At<u64>((void*)v338, 0x0);
u64 v340 = At<u64>((void*)v339, 0x8);
((void (*)(u64))v340)(v338);
u64 v341 = self->mUnk70;
m785 = v341;
}
m792 = m785;
}
m799 = m792;
} else {
m799 = v337;
}
u64 v342 = At<u64>((void*)m799, 0x0);
u64 v343 = At<u64>((void*)v342, 0x10);
u64 r112 = ((u64 (*)(u64, u64, u64, u64, u64))v343)(m799, 0x0, 0x1, 0x16, r109);
At<u32>(a2, 0x250) = (u32)r112;
f32 nl0 = 0.0f;
u64 nl1 = r112;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 != 0x504C4446u) {
m3177 = 0x0;
break;
} else {
u32 v344 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m809;
u64 m806;
u64 m808;
if (v344 == 0) {
u64 r113 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v345 = At<u32>(frame, 0x188);
m809 = v345;
m806 = r113;
m808 = 0x0;
} else {
u64 v346 = At<u64>(a1, 0x20);
u64 v347 = At<u64>(a1, 0x8);
u64 t143 = (u64)((u8*)v346) + v347;
u32 v348 = At<u32>((void*)t143, 0x0);
At<void*>(a1, 0x8) = (u8*)v347 + 0x4;
u64 v349 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v349 + 0x4;
m809 = v348;
m806 = 0x0;
m808 = m17;
}
u32 v350 = At<u32>(a1, 0x38);
u32 m811;
if (v350 == 0) {
u32 t144 = (u32)__builtin_bswap32(m809);
m811 = t144;
} else {
m811 = m809;
}
At<u32>(a2, 0x1EC) = m811;
u64 nl1 = m806;
u64 nl2 = m808;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
u64 m889;
u64 m884;
u32 m885;
u64 m888;
u64 m894;
if ((s32)m10 <= (s32)0x4F564542u) {
if (m10 == 0x4F524E54u) {
u64 r114 = Fn_Init3A1C88(0x0, self, a1, 0x0);
u32 t145 = (u32)((u32)r114 & 0xFFu);
At<u8>(a2, 0x381) = (u8)(u32)r114;
if (t145 != 0x1u) {
l1 = r114;
continue;
} else {
u32 v351 = self->mUnk124;
if (!(((v351 >> 30) & 1) != 0)) {
u64 v352 = self->mUnk68;
u64 m830;
if (v352 == 0) {
u64 r115 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r115, 0x10) = 0x0;
At<u64>((void*)r115, 0x18) = 0x0;
At<u32>((void*)r115, 0x8) = 0x2;
At<u32>((void*)r115, 0x40) = 0x0;
At<u16>((void*)r115, 0xC) = 0xFFFF;
At<u64>((void*)r115, 0x44) = 0x110000003D;
At<u64>((void*)r115, 0x4C) = 0x1C0000001E;
At<u64>((void*)r115, 0x54) = 0xD;
At<u64>((void*)r115, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r115, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r115, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r115, 0x70) = 0x1;
At<void*>((void*)r115, 0x0) = G_710178EC30;
At<u64>((void*)r115, 0x20) = 0x0;
At<u64>((void*)r115, 0x28) = 0x0;
At<u64>((void*)r115, 0x30) = 0x0;
At<u64>((void*)r115, 0x38) = 0x0;
u64 v353 = self->mUnk68;
u64 m823;
if (v353 == r115) {
m823 = r115;
} else {
self->mUnk68 = r115;
u64 m816;
if (v353 == 0) {
m816 = r115;
} else {
u64 v354 = At<u64>((void*)v353, 0x0);
u64 v355 = At<u64>((void*)v354, 0x8);
((void (*)(u64))v355)(v353);
u64 v356 = self->mUnk68;
m816 = v356;
}
m823 = m816;
}
m830 = m823;
} else {
m830 = v352;
}
u64 v357 = At<u64>((void*)m830, 0x0);
m889 = v357;
m884 = m830;
m885 = 0x2;
m888 = 0x0;
goto tail47;
}
m894 = (u64)v351;
goto tail48;
}
} else {
if (m10 == 0x4F525443u) {
u32 v358 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m849;
u64 m837;
u64 m846;
u64 m839;
u64 m848;
if (!(v358 == 0)) {
u64 v361 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v361 + 0x4;
u64 v362 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v362 + 0x4;
m837 = 0x0;
m839 = m17;
goto tail49;
}
{
u64 r117 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v359 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v359 != 0) {
m837 = r117;
m839 = 0x0;
goto tail49;
}
u64 r118 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v360 = (u32)At<u8>(frame, 0x188);
m849 = v360;
m846 = r118;
m848 = 0x0;
goto tail50;
}
tail49:;
{
u64 v363 = At<u64>(a1, 0x20);
u64 v364 = At<u64>(a1, 0x8);
u64 t146 = (u64)((u8*)v363) + v364;
u32 v365 = (u32)At<u8>((void*)t146, 0x0);
At<void*>(a1, 0x8) = (u8*)v364 + 0x1;
u64 v366 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v366 + 0x1;
m849 = v365;
m846 = m837;
m848 = m839;
}
tail50:;
u32 v367 = (u32)At<u8>(a2, 0x3EC);
u32 t147 = (u32)((m849 != 0x0u) ? 1 : 0);
u32 t148 = (u32)(v367 & 0xFFFFFFEFu);
u32 t149 = (u32)(t148 | (t147 << 4));
At<u8>(a2, 0x3EC) = (u8)t149;
u64 nl1 = m846;
u64 nl2 = m848;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x4F53444Du) {
m3177 = 0x0;
break;
} else {
u32 v368 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m858;
u64 m855;
u64 m857;
if (v368 == 0) {
u64 r119 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v369 = (u32)At<u8>(frame, 0x188);
m858 = v369;
m855 = r119;
m857 = 0x0;
} else {
u64 v370 = At<u64>(a1, 0x20);
u64 v371 = At<u64>(a1, 0x8);
u64 t150 = (u64)((u8*)v370) + v371;
u32 v372 = (u32)At<u8>((void*)t150, 0x0);
At<void*>(a1, 0x8) = (u8*)v371 + 0x1;
u64 v373 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v373 + 0x1;
m858 = v372;
m855 = 0x0;
m857 = m17;
}
u32 v374 = At<u32>(a2, 0x6C);
u32 t151 = (u32)((m858 != 0x0u) ? 1 : 0);
u32 t152 = (u32)((v374 & ~((u32)0x1 << 8)) | ((t151 & 0x1) << 8));
At<u32>(a2, 0x6C) = t152;
u64 nl1 = m855;
u64 nl2 = m857;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x50434243u) {
if (m10 == 0x50434244u) {
u64 v375 = At<u64>(a2, 0x4D0);
At<u32>(frame, 0x188) = 0x0;
u32 v376 = (u32)At<u8>(a1, 0x29);
if (v376 == 0) {
Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
} else {
u64 v377 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v377 + 0x4;
u64 v378 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v378 + 0x4;
}
f32 r121 = Fn_ReadU32x6((frame + 0x188), a1);
u64 xj121_0 = JUNK_X(0);
u64 v379 = At<u64>(frame, 0x190);
u64 v380 = At<u64>(frame, 0x198);
At<u64>((void*)v375, 0x20) = v380;
u64 v381 = At<u64>(frame, 0x188);
At<u64>((void*)v375, 0x10) = v381;
At<u64>((void*)v375, 0x18) = v379;
f32 nl0 = r121;
u64 nl1 = xj121_0;
u64 nl2 = v379;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x5043424Cu) {
m3177 = 0x0;
break;
} else {
u64 v382 = At<u64>(a2, 0x4D0);
f32 r122 = Fn_7100B91820(v382, self, a1);
u64 xj122_0 = JUNK_X(0);
f32 nl0 = r122;
u64 nl1 = xj122_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
if (m10 == 0x4F564543u) {
u64 r123 = Fn_7100394954(self, a1);
u64 v383 = At<u64>((void*)r123, 0x10);
u64 m879;
if (v383 != 0) {
m879 = v383;
} else {
u64 r124 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m869;
u32 t154 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m869 = t154;
At<u32>((void*)r124, 0x0) = m869;
At<u64>((void*)r124, 0x8) = r123;
At<u64>((void*)r124, 0x10) = 0x0;
At<u8>((void*)r124, 0x28) = 0x18;
At<u32>((void*)r124, 0x2C) = 0x0;
At<u64>((void*)r124, 0x18) = 0x0;
At<u64>((void*)r124, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v384 = At<u64>((void*)r123, 0x0);
At<u64>((void*)r123, 0x10) = r124;
u64 v385 = At<u64>((void*)v384, 0x118);
Floats4f r125 = ((Floats4f (*)(u64))v385)(r123);
u64 v386 = At<u64>((void*)r123, 0x10);
Fn_71000A6308(v386);
u64 v387 = At<u64>((void*)r123, 0x10);
m879 = v387;
}
u32 v388 = self->mUnk124;
if (((v388 >> 30) & 1) != 0) {
At<u32>(a2, 0x370) = v388;
u64 v389 = At<u64>((void*)r123, 0x0);
u64 v390 = At<u64>((void*)v389, 0x8);
f32 r127 = ((f32 (*)(u64))v390)(r123);
u64 xj127_0 = JUNK_X(0);
f32 nl0 = r127;
u64 nl1 = xj127_0;
l0 = nl0;
l1 = nl1;
continue;
} else {
u32 v391 = (u32)At<u8>((void*)m879, 0x28);
u32 t161 = (u32)(0x2u & ~ (v391 << 1));
u64 r128 = Fn_LazyObjectOwner_Get(self, (u64)t161, 0xFFFF);
u64 v392 = At<u64>((void*)r128, 0x0);
m889 = v392;
m884 = r128;
m885 = t161;
m888 = r123;
goto tail47;
}
} else {
if (m10 != 0x5042444Du) {
m3177 = 0x0;
break;
} else {
u64 r129 = Fn_Init3A1C88(0x0, self, a1, 0x0);
At<u8>(a2, 0x4C9) = (u8)(u32)r129;
l1 = r129;
continue;
}
}
}
}
tail47:;
{
u64 v393 = At<u64>((void*)m889, 0x10);
u64 r130 = ((u64 (*)(u64, u64, u64, u64, u64))v393)(m884, (u64)m885, 0x3, 0x31, m888);
m894 = r130;
goto tail48;
}
tail48:;
{
At<u32>(a2, 0x370) = (u32)m894;
l1 = m894;
continue;
}
}
}
}
} else {
u32 m2144;
u64 m2141;
u64 m2143;
if ((s32)m10 > (s32)0x454D5444u) {
if ((s32)m10 > (s32)0x47525444u) {
u64 m1051;
u64 m1052;
u64 m1053;
u64 m1049;
if ((s32)m10 <= (s32)0x4945584Fu) {
u32 t162 = (u32)(m10 + 0xB6BEA9D0u);
if (t162 > 0x3u) {
if (m10 == 0x47525445u) {
u64 r131 = Fn_71003986D8(self, a1);
At<u64>(a2, 0x2B8) = r131;
l1 = r131;
continue;
} else {
if (m10 != 0x49445453u) {
m3177 = 0x0;
break;
} else {
u64 r132 = ((u64 (*)(void*, void*))Fn_7100144F8C)((frame + 0x188), a1);
u64 v394 = At<u64>(frame, 0x188);
u64 v395 = At<u64>(frame, 0x190);
u64 v396 = At<u64>(frame, 0x50);
m1051 = v396;
m1052 = v394;
m1053 = v395;
m1049 = r132;
goto tail53;
}
}
} else {
switch (t162) {
case 0:
{
u32 v397 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m907;
f32 m899;
f32 m900;
f32 m901;
f32 m902;
if (v397 == 0) {
Floats4f r133 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v398 = At<u32>(frame, 0x188);
m907 = v398;
m899 = r133.f0;
m900 = r133.f1;
m901 = r133.f2;
m902 = r133.f3;
} else {
u64 v399 = At<u64>(a1, 0x20);
u64 v400 = At<u64>(a1, 0x8);
u64 t163 = (u64)((u8*)v399) + v400;
u32 v401 = At<u32>((void*)t163, 0x0);
At<void*>(a1, 0x8) = (u8*)v400 + 0x4;
u64 v402 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v402 + 0x4;
m907 = v401;
m899 = m11;
m900 = m12;
m901 = m13;
m902 = m14;
}
u32 v403 = At<u32>(a1, 0x38);
u32 m909;
if (v403 == 0) {
u32 t164 = (u32)__builtin_bswap32(m907);
m909 = t164;
} else {
m909 = m907;
}
At<u32>(frame, 0x188) = m909;
u64 r134 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v404 = self->mUnk68;
u64 m928;
if (v404 == 0) {
u64 r135 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r135, 0x10) = 0x0;
At<u64>((void*)r135, 0x18) = 0x0;
At<u32>((void*)r135, 0x8) = 0x2;
At<u32>((void*)r135, 0x40) = 0x0;
At<u16>((void*)r135, 0xC) = 0xFFFF;
At<u64>((void*)r135, 0x44) = 0x110000003D;
At<u64>((void*)r135, 0x4C) = 0x1C0000001E;
At<u64>((void*)r135, 0x54) = 0xD;
At<u64>((void*)r135, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r135, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r135, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r135, 0x70) = 0x1;
At<void*>((void*)r135, 0x0) = G_710178EC30;
At<u64>((void*)r135, 0x20) = 0x0;
At<u64>((void*)r135, 0x28) = 0x0;
At<u64>((void*)r135, 0x30) = 0x0;
At<u64>((void*)r135, 0x38) = 0x0;
u64 v405 = self->mUnk68;
u64 m921;
if (v405 == r135) {
m921 = r135;
} else {
self->mUnk68 = r135;
u64 m914;
if (v405 == 0) {
m914 = r135;
} else {
u64 v406 = At<u64>((void*)v405, 0x0);
u64 v407 = At<u64>((void*)v406, 0x8);
((void (*)(u64))v407)(v405);
u64 v408 = self->mUnk68;
m914 = v408;
}
m921 = m914;
}
m928 = m921;
} else {
m928 = v404;
}
u64 v409 = At<u64>((void*)m928, 0x0);
m3135 = v409;
m3134 = r134;
m3132 = m928;
m3133 = 0x1;
goto tail4;
}
case 2:
{
u32 v410 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m939;
f32 m931;
f32 m932;
f32 m933;
f32 m934;
if (v410 == 0) {
Floats4f r137 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v411 = At<u32>(frame, 0x188);
m939 = v411;
m931 = r137.f0;
m932 = r137.f1;
m933 = r137.f2;
m934 = r137.f3;
} else {
u64 v412 = At<u64>(a1, 0x20);
u64 v413 = At<u64>(a1, 0x8);
u64 t165 = (u64)((u8*)v412) + v413;
u32 v414 = At<u32>((void*)t165, 0x0);
At<void*>(a1, 0x8) = (u8*)v413 + 0x4;
u64 v415 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v415 + 0x4;
m939 = v414;
m931 = m11;
m932 = m12;
m933 = m13;
m934 = m14;
}
u32 v416 = At<u32>(a1, 0x38);
u32 m941;
if (v416 == 0) {
u32 t166 = (u32)__builtin_bswap32(m939);
m941 = t166;
} else {
m941 = m939;
}
At<u32>(frame, 0x188) = m941;
u64 r138 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v417 = self->mUnk68;
u64 m960;
if (v417 == 0) {
u64 r139 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r139, 0x10) = 0x0;
At<u64>((void*)r139, 0x18) = 0x0;
At<u32>((void*)r139, 0x8) = 0x2;
At<u32>((void*)r139, 0x40) = 0x0;
At<u16>((void*)r139, 0xC) = 0xFFFF;
At<u64>((void*)r139, 0x44) = 0x110000003D;
At<u64>((void*)r139, 0x4C) = 0x1C0000001E;
At<u64>((void*)r139, 0x54) = 0xD;
At<u64>((void*)r139, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r139, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r139, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r139, 0x70) = 0x1;
At<void*>((void*)r139, 0x0) = G_710178EC30;
At<u64>((void*)r139, 0x20) = 0x0;
At<u64>((void*)r139, 0x28) = 0x0;
At<u64>((void*)r139, 0x30) = 0x0;
At<u64>((void*)r139, 0x38) = 0x0;
u64 v418 = self->mUnk68;
u64 m953;
if (v418 == r139) {
m953 = r139;
} else {
self->mUnk68 = r139;
u64 m946;
if (v418 == 0) {
m946 = r139;
} else {
u64 v419 = At<u64>((void*)v418, 0x0);
u64 v420 = At<u64>((void*)v419, 0x8);
((void (*)(u64))v420)(v418);
u64 v421 = self->mUnk68;
m946 = v421;
}
m953 = m946;
}
m960 = m953;
} else {
m960 = v417;
}
u64 v422 = At<u64>((void*)m960, 0x0);
m3127 = v422;
m3126 = r138;
m3124 = m960;
m3125 = 0x1;
goto tail3;
}
case 3:
{
u32 v423 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m971;
f32 m963;
f32 m964;
f32 m965;
f32 m966;
if (v423 == 0) {
Floats4f r141 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v424 = At<u32>(frame, 0x188);
m971 = v424;
m963 = r141.f0;
m964 = r141.f1;
m965 = r141.f2;
m966 = r141.f3;
} else {
u64 v425 = At<u64>(a1, 0x20);
u64 v426 = At<u64>(a1, 0x8);
u64 t167 = (u64)((u8*)v425) + v426;
u32 v427 = At<u32>((void*)t167, 0x0);
At<void*>(a1, 0x8) = (u8*)v426 + 0x4;
u64 v428 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v428 + 0x4;
m971 = v427;
m963 = m11;
m964 = m12;
m965 = m13;
m966 = m14;
}
u32 v429 = At<u32>(a1, 0x38);
u32 m973;
if (v429 == 0) {
u32 t168 = (u32)__builtin_bswap32(m971);
m973 = t168;
} else {
m973 = m971;
}
At<u32>(frame, 0x188) = m973;
u64 r142 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v430 = self->mUnk68;
u64 m992;
if (v430 == 0) {
u64 r143 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r143, 0x10) = 0x0;
At<u64>((void*)r143, 0x18) = 0x0;
At<u32>((void*)r143, 0x8) = 0x2;
At<u32>((void*)r143, 0x40) = 0x0;
At<u16>((void*)r143, 0xC) = 0xFFFF;
At<u64>((void*)r143, 0x44) = 0x110000003D;
At<u64>((void*)r143, 0x4C) = 0x1C0000001E;
At<u64>((void*)r143, 0x54) = 0xD;
At<u64>((void*)r143, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r143, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r143, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r143, 0x70) = 0x1;
At<void*>((void*)r143, 0x0) = G_710178EC30;
At<u64>((void*)r143, 0x20) = 0x0;
At<u64>((void*)r143, 0x28) = 0x0;
At<u64>((void*)r143, 0x30) = 0x0;
At<u64>((void*)r143, 0x38) = 0x0;
u64 v431 = self->mUnk68;
u64 m985;
if (v431 == r143) {
m985 = r143;
} else {
self->mUnk68 = r143;
u64 m978;
if (v431 == 0) {
m978 = r143;
} else {
u64 v432 = At<u64>((void*)v431, 0x0);
u64 v433 = At<u64>((void*)v432, 0x8);
((void (*)(u64))v433)(v431);
u64 v434 = self->mUnk68;
m978 = v434;
}
m985 = m978;
}
m992 = m985;
} else {
m992 = v430;
}
u64 v435 = At<u64>((void*)m992, 0x0);
m3119 = v435;
m3118 = r142;
m3116 = m992;
m3117 = 0x1;
goto tail2;
}
case 1:
{
u32 v436 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1003;
f32 m995;
f32 m996;
f32 m997;
f32 m998;
if (v436 == 0) {
Floats4f r145 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v437 = At<u32>(frame, 0x188);
m1003 = v437;
m995 = r145.f0;
m996 = r145.f1;
m997 = r145.f2;
m998 = r145.f3;
} else {
u64 v438 = At<u64>(a1, 0x20);
u64 v439 = At<u64>(a1, 0x8);
u64 t169 = (u64)((u8*)v438) + v439;
u32 v440 = At<u32>((void*)t169, 0x0);
At<void*>(a1, 0x8) = (u8*)v439 + 0x4;
u64 v441 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v441 + 0x4;
m1003 = v440;
m995 = m11;
m996 = m12;
m997 = m13;
m998 = m14;
}
u32 v442 = At<u32>(a1, 0x38);
u32 m1005;
if (v442 == 0) {
u32 t170 = (u32)__builtin_bswap32(m1003);
m1005 = t170;
} else {
m1005 = m1003;
}
At<u32>(frame, 0x188) = m1005;
u64 r146 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v443 = self->mUnk68;
u64 m1024;
if (v443 == 0) {
u64 r147 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r147, 0x10) = 0x0;
At<u64>((void*)r147, 0x18) = 0x0;
At<u32>((void*)r147, 0x8) = 0x2;
At<u32>((void*)r147, 0x40) = 0x0;
At<u16>((void*)r147, 0xC) = 0xFFFF;
At<u64>((void*)r147, 0x44) = 0x110000003D;
At<u64>((void*)r147, 0x4C) = 0x1C0000001E;
At<u64>((void*)r147, 0x54) = 0xD;
At<u64>((void*)r147, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r147, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r147, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r147, 0x70) = 0x1;
At<void*>((void*)r147, 0x0) = G_710178EC30;
At<u64>((void*)r147, 0x20) = 0x0;
At<u64>((void*)r147, 0x28) = 0x0;
At<u64>((void*)r147, 0x30) = 0x0;
At<u64>((void*)r147, 0x38) = 0x0;
u64 v444 = self->mUnk68;
u64 m1017;
if (v444 == r147) {
m1017 = r147;
} else {
self->mUnk68 = r147;
u64 m1010;
if (v444 == 0) {
m1010 = r147;
} else {
u64 v445 = At<u64>((void*)v444, 0x0);
u64 v446 = At<u64>((void*)v445, 0x8);
((void (*)(u64))v446)(v444);
u64 v447 = self->mUnk68;
m1010 = v447;
}
m1017 = m1010;
}
m1024 = m1017;
} else {
m1024 = v443;
}
u64 v448 = At<u64>((void*)m1024, 0x0);
m3111 = v448;
m3110 = r146;
m3108 = m1024;
m3109 = 0x1;
goto tail1;
}
}
}
} else {
if ((s32)m10 <= (s32)0x494E544Fu) {
if (m10 == 0x49455850u) {
u32 v449 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m1034;
u64 m1031;
u64 m1033;
if (v449 == 0) {
u64 r149 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v450 = (u32)At<u8>(frame, 0x188);
m1034 = v450;
m1031 = r149;
m1033 = 0x0;
} else {
u64 v451 = At<u64>(a1, 0x20);
u64 v452 = At<u64>(a1, 0x8);
u64 t171 = (u64)((u8*)v451) + v452;
u32 v453 = (u32)At<u8>((void*)t171, 0x0);
At<void*>(a1, 0x8) = (u8*)v452 + 0x1;
u64 v454 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v454 + 0x1;
m1034 = v453;
m1031 = 0x0;
m1033 = m17;
}
u32 t172 = (u32)((m1034 != 0x0u) ? 1 : 0);
m2144 = t172;
m2141 = m1031;
m2143 = m1033;
goto tail52;
} else {
if (m10 != 0x49495453u) {
m3177 = 0x0;
break;
} else {
u64 r150 = ((u64 (*)(void*, void*))Fn_7100144F8C)((frame + 0x188), a1);
u64 v455 = At<u64>(frame, 0x188);
u64 v456 = At<u64>(frame, 0x190);
u64 v457 = At<u64>(frame, 0x58);
m1051 = v457;
m1052 = v455;
m1053 = v456;
m1049 = r150;
goto tail53;
}
}
} else {
u32 t173 = (u32)(m10 + 0xB6B1ABB0u);
if (t173 > 0x4u) {
if (m10 != 0x49534454u) {
m3177 = 0x0;
break;
} else {
u32 v458 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m1043;
u64 m1040;
u64 m1042;
if (v458 == 0) {
u64 r151 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v459 = (u32)At<u8>(frame, 0x188);
m1043 = v459;
m1040 = r151;
m1042 = 0x0;
} else {
u64 v460 = At<u64>(a1, 0x20);
u64 v461 = At<u64>(a1, 0x8);
u64 t174 = (u64)((u8*)v460) + v461;
u32 v462 = (u32)At<u8>((void*)t174, 0x0);
At<void*>(a1, 0x8) = (u8*)v461 + 0x1;
u64 v463 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v463 + 0x1;
m1043 = v462;
m1040 = 0x0;
m1042 = m17;
}
u32 v464 = At<u32>(a2, 0x6C);
u32 t175 = (u32)((m1043 != 0x0u) ? 1 : 0);
u32 t176 = (u32)((v464 & ~((u32)0x1 << 9)) | ((t175 & 0x1) << 9));
At<u32>(a2, 0x6C) = t176;
u64 nl1 = m1040;
u64 nl2 = m1042;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
switch (t173) {
case 0:
{
u64 r152 = Fn_7100394954(self, a1);
At<u64>(a2, 0x60) = r152;
l1 = r152;
continue;
}
case 3:
{
u64 r153 = Fn_7100394954(self, a1);
At<u64>(a2, 0x50) = r153;
l1 = r153;
continue;
}
case 2:
{
u64 r154 = Fn_710039EA5C(self, a1);
At<u64>(a2, 0x48) = r154;
l1 = r154;
continue;
}
case 4:
{
u64 r155 = Fn_7100394954(self, a1);
At<u64>(a2, 0x58) = r155;
l1 = r155;
continue;
}
case 1:
{
m3177 = 0x0;
goto brk0;
}
}
}
}
}
tail53:;
{
At<u64>((void*)m1051, 0x0) = m1052;
At<u64>((void*)m1051, 0x8) = m1053;
u64 nl1 = m1049;
u64 nl2 = m1051;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
if ((s32)m10 > (s32)0x46535043u) {
u32 t177 = (u32)(m10 + 0xB9A7BDB7u);
if (t177 > 0xBu) {
if (m10 == 0x46535044u) {
u64 r156 = Fn_Init3A1C88(0x0, self, a1, 0x0);
u32 t178 = (u32)(((s32)(u32)r156 < (s32)0x7FFFu) ? (u32)r156 : 0x7FFFu);
u32 t179 = (u32)(t178 & ~ (u32)((s32)t178 >> 31));
At<u16>(a2, 0x2E0) = (u16)t179;
l1 = r156;
continue;
} else {
if (m10 != 0x46535052u) {
m3177 = 0x0;
break;
} else {
u64 r157 = Fn_Init3A1C88(0x0, self, a1, 0x0);
u32 t180 = (u32)(((s32)(u32)r157 < (s32)0x7FFFu) ? (u32)r157 : 0x7FFFu);
u32 t181 = (u32)(t180 & ~ (u32)((s32)t180 >> 31));
At<u16>(a2, 0x2E2) = (u16)t181;
l1 = r157;
continue;
}
}
} else {
switch (t177) {
case 0:
{
u32 v465 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1072;
u64 m1058;
u64 m1068;
if (!(v465 == 0)) {
u64 v468 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v468 + 0x4;
u64 v469 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v469 + 0x4;
m1058 = 0x0;
goto tail55;
}
{
u64 r158 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v466 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v466 != 0) {
m1058 = r158;
goto tail55;
}
u64 r159 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v467 = (u32)At<u8>(frame, 0x188);
m1072 = v467;
m1068 = r159;
goto tail56;
}
tail55:;
{
u64 v470 = At<u64>(a1, 0x20);
u64 v471 = At<u64>(a1, 0x8);
u64 t182 = (u64)((u8*)v470) + v471;
u32 v472 = (u32)At<u8>((void*)t182, 0x0);
At<void*>(a1, 0x8) = (u8*)v471 + 0x1;
u64 v473 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v473 + 0x1;
m1072 = v472;
m1068 = m1058;
}
tail56:;
u32 v474 = (u32)At<u16>(a2, 0x178);
u32 t183 = (u32)((m1072 == 0x0u) ? 0x400u : 0x600u);
u32 t184 = (u32)(v474 & 0xFFFFF9FFu);
u32 t185 = (u32)(t184 | t183);
At<u16>(a2, 0x178) = (u16)t185;
u64 nl1 = m1068;
u64 nl2 = 0x400;
l1 = nl1;
l2 = nl2;
continue;
}
case 11:
{
u32 v475 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1092;
u64 m1078;
u64 m1088;
u64 m1080;
u64 m1090;
if (!(v475 == 0)) {
u64 v478 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v478 + 0x4;
u64 v479 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v479 + 0x4;
m1078 = 0x0;
m1080 = m17;
goto tail57;
}
{
u64 r160 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v476 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v476 != 0) {
m1078 = r160;
m1080 = 0x0;
goto tail57;
}
u64 r161 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v477 = (u32)At<u8>(frame, 0x188);
m1092 = v477;
m1088 = r161;
m1090 = 0x0;
goto tail58;
}
tail57:;
{
u64 v480 = At<u64>(a1, 0x20);
u64 v481 = At<u64>(a1, 0x8);
u64 t186 = (u64)((u8*)v480) + v481;
u32 v482 = (u32)At<u8>((void*)t186, 0x0);
At<void*>(a1, 0x8) = (u8*)v481 + 0x1;
u64 v483 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v483 + 0x1;
m1092 = v482;
m1088 = m1078;
m1090 = m1080;
}
tail58:;
u32 v484 = (u32)At<u16>(a2, 0x178);
u32 t187 = (u32)((m1092 != 0x0u) ? 1 : 0);
u32 t188 = (u32)(v484 & 0xFFFFFEFFu);
u32 t189 = (u32)(t188 | (t187 << 8));
At<u16>(a2, 0x178) = (u16)t189;
u64 nl1 = m1088;
u64 nl2 = m1090;
l1 = nl1;
l2 = nl2;
continue;
}
case 6:
{
u64 r162 = Fn_7100394954(self, a1);
At<u64>(a2, 0x158) = r162;
l1 = r162;
continue;
}
case 4:
{
u64 r163 = Fn_7100394954(self, a1);
At<u64>(a2, 0x160) = r163;
l1 = r163;
continue;
}
case 9:
{
u64 r164 = Fn_71003986D8(self, a1);
At<u64>(a2, 0x150) = r164;
l1 = r164;
continue;
}
case 1:
case 2:
case 3:
case 5:
case 7:
case 8:
case 10:
{
m3177 = 0x0;
goto brk0;
}
}
}
} else {
if ((s32)m10 <= (s32)0x454D5651u) {
if (m10 == 0x454D5445u) {
u64 r165 = Fn_Init3A11A4(self, a1);
At<u64>(a2, 0x2C0) = r165;
f32 nl0 = 0.0f;
u64 nl1 = r165;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 == 0x454D5452u) {
u64 r166 = Fn_71007FCEA8(self, a1, (frame + 0x188));
u32 v485 = (u32)At<u8>(a2, 0x2E6);
At<u64>(a2, 0x2C8) = r166;
u32 t190 = (u32)(v485 & 0xFFFFFFBFu);
u32 v486 = (u32)At<u8>(frame, 0x188);
u32 t191 = (u32)(t190 | (v486 << 6));
At<u8>(a2, 0x2E6) = (u8)t191;
l1 = r166;
continue;
} else {
if (m10 != 0x454D5455u) {
m3177 = 0x0;
break;
} else {
u32 v487 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1110;
u64 m1098;
u64 m1107;
u64 m1100;
u64 m1109;
if (!(v487 == 0)) {
u64 v490 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v490 + 0x4;
u64 v491 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v491 + 0x4;
m1098 = 0x0;
m1100 = m17;
goto tail59;
}
{
u64 r167 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v488 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v488 != 0) {
m1098 = r167;
m1100 = 0x0;
goto tail59;
}
u64 r168 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v489 = (u32)At<u8>(frame, 0x188);
m1110 = v489;
m1107 = r168;
m1109 = 0x0;
goto tail60;
}
tail59:;
{
u64 v492 = At<u64>(a1, 0x20);
u64 v493 = At<u64>(a1, 0x8);
u64 t192 = (u64)((u8*)v492) + v493;
u32 v494 = (u32)At<u8>((void*)t192, 0x0);
At<void*>(a1, 0x8) = (u8*)v493 + 0x1;
u64 v495 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v495 + 0x1;
m1110 = v494;
m1107 = m1098;
m1109 = m1100;
}
tail60:;
u32 v496 = (u32)At<u8>(a2, 0x3EC);
u32 t193 = (u32)((m1110 != 0x0u) ? 1 : 0);
u32 t194 = (u32)(v496 & 0xFFFFFFF7u);
u32 t195 = (u32)(t194 | (t193 << 3));
At<u8>(a2, 0x3EC) = (u8)t195;
u64 nl1 = m1107;
u64 nl2 = m1109;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x454E4353u) {
if (m10 == 0x454E4354u) {
u32 v497 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m1119;
u64 m1116;
u64 m1118;
if (v497 == 0) {
u64 r169 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v498 = (u32)At<u8>(frame, 0x188);
m1119 = v498;
m1116 = r169;
m1118 = 0x0;
} else {
u64 v499 = At<u64>(a1, 0x20);
u64 v500 = At<u64>(a1, 0x8);
u64 t196 = (u64)((u8*)v499) + v500;
u32 v501 = (u32)At<u8>((void*)t196, 0x0);
At<void*>(a1, 0x8) = (u8*)v500 + 0x1;
u64 v502 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v502 + 0x1;
m1119 = v501;
m1116 = 0x0;
m1118 = m17;
}
u32 t197 = (u32)(s8)m1119;
At<u32>(a2, 0x1E8) = t197;
u64 nl1 = m1116;
u64 nl2 = m1118;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x46434954u) {
m3177 = 0x0;
break;
} else {
u32 v503 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m1128;
u64 m1125;
u64 m1127;
if (v503 == 0) {
u64 r170 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v504 = (u32)At<u8>(frame, 0x188);
m1128 = v504;
m1125 = r170;
m1127 = 0x0;
} else {
u64 v505 = At<u64>(a1, 0x20);
u64 v506 = At<u64>(a1, 0x8);
u64 t198 = (u64)((u8*)v505) + v506;
u32 v507 = (u32)At<u8>((void*)t198, 0x0);
At<void*>(a1, 0x8) = (u8*)v506 + 0x1;
u64 v508 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v508 + 0x1;
m1128 = v507;
m1125 = 0x0;
m1127 = m17;
}
u32 v509 = (u32)At<u8>(a2, 0x2E6);
u32 t199 = (u32)((m1128 != 0x0u) ? 1 : 0);
u32 t200 = (u32)(v509 & 0xFFFFFFEFu);
u32 t201 = (u32)(t200 | (t199 << 4));
At<u8>(a2, 0x2E6) = (u8)t201;
u64 nl1 = m1125;
u64 nl2 = m1127;
l1 = nl1;
l2 = nl2;
continue;
}
}
} else {
if (m10 == 0x454D5652u) {
u32 v510 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1137;
f32 m1130;
f32 m1131;
f32 m1132;
f32 m1133;
u64 m1136;
if (v510 == 0) {
Floats4f r171 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v511 = At<u32>(frame, 0x188);
m1137 = v511;
m1130 = r171.f0;
m1131 = r171.f1;
m1132 = r171.f2;
m1133 = r171.f3;
m1136 = 0x0;
} else {
u64 v512 = At<u64>(a1, 0x20);
u64 v513 = At<u64>(a1, 0x8);
u64 t202 = (u64)((u8*)v512) + v513;
u32 v514 = At<u32>((void*)t202, 0x0);
At<void*>(a1, 0x8) = (u8*)v513 + 0x4;
u64 v515 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v515 + 0x4;
m1137 = v514;
m1130 = m11;
m1131 = m12;
m1132 = m13;
m1133 = m14;
m1136 = m17;
}
u32 v516 = At<u32>(a1, 0x38);
u32 m1139;
if (v516 == 0) {
u32 t203 = (u32)__builtin_bswap32(m1137);
m1139 = t203;
} else {
m1139 = m1137;
}
u64 m1144;
f32 m1140;
u64 m1146;
if (m1139 != 0x534D4F56u) {
m1144 = 0x0;
m1140 = m1130;
m1146 = m1136;
} else {
u64 r172 = Fn_7100394070(self, a1, 0x0, 0xFFFF);
m1144 = r172;
m1140 = JUNK_S(0);
m1146 = 0x0;
}
At<u64>(a2, 0xA0) = m1144;
f32 nl0 = m1140;
u64 nl1 = m1144;
u64 nl2 = m1146;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x454E4350u) {
m3177 = 0x0;
break;
} else {
u32 v517 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = 0x0;
At<u32>(frame, 0x188) = 0x0;
u32 m1157;
f32 m1149;
f32 m1150;
f32 m1151;
f32 m1152;
if (v517 == 0) {
Floats4f r173 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v518 = At<u32>(frame, 0x188);
m1157 = v518;
m1149 = r173.f0;
m1150 = r173.f1;
m1151 = r173.f2;
m1152 = r173.f3;
} else {
u64 v519 = At<u64>(a1, 0x20);
u64 v520 = At<u64>(a1, 0x8);
u64 t204 = (u64)((u8*)v519) + v520;
u32 v521 = At<u32>((void*)t204, 0x0);
At<void*>(a1, 0x8) = (u8*)v520 + 0x4;
u64 v522 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v522 + 0x4;
m1157 = v521;
m1149 = m11;
m1150 = m12;
m1151 = m13;
m1152 = m14;
}
u32 v523 = At<u32>(a1, 0x38);
u64 v524 = At<u64>(frame, 0x68);
u32 m1158;
if (v523 == 0) {
u32 t205 = (u32)__builtin_bswap32(m1157);
m1158 = t205;
} else {
m1158 = m1157;
}
At<u32>(frame, 0xF0) = m1158;
u32 v525 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1176;
u32 m1185;
u32 m1175;
u32 m1184;
f32 m1168;
f32 m1177;
f32 m1169;
f32 m1178;
f32 m1170;
f32 m1179;
f32 m1171;
f32 m1180;
u32 m1167;
u32 m1166;
f32 m1159;
f32 m1160;
f32 m1161;
f32 m1162;
if (v525 == 0) {
Floats4f r174 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v526 = At<u32>(frame, 0x188);
u32 v527 = At<u32>(a1, 0x38);
if (!(v527 != 0)) {
m1176 = v526;
m1175 = v527;
m1168 = r174.f0;
m1169 = r174.f1;
m1170 = r174.f2;
m1171 = r174.f3;
goto tail61;
}
m1167 = v526;
m1166 = v527;
m1159 = r174.f0;
m1160 = r174.f1;
m1161 = r174.f2;
m1162 = r174.f3;
} else {
u64 v528 = At<u64>(a1, 0x20);
u64 v529 = At<u64>(a1, 0x8);
u64 t206 = (u64)((u8*)v528) + v529;
u32 v530 = At<u32>((void*)t206, 0x0);
At<void*>(a1, 0x8) = (u8*)v529 + 0x4;
u64 v531 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v531 + 0x4;
if (v523 == 0) {
m1176 = v530;
m1175 = v523;
m1168 = m1149;
m1169 = m1150;
m1170 = m1151;
m1171 = m1152;
goto tail61;
}
m1167 = v530;
m1166 = v523;
m1159 = m1149;
m1160 = m1150;
m1161 = m1151;
m1162 = m1152;
}
m1185 = m1167;
m1184 = m1166;
m1177 = m1159;
m1178 = m1160;
m1179 = m1161;
m1180 = m1162;
goto tail62;
tail61:;
{
u32 t207 = (u32)__builtin_bswap32(m1176);
m1185 = t207;
m1184 = m1175;
m1177 = m1168;
m1178 = m1169;
m1179 = m1170;
m1180 = m1171;
}
tail62:;
u64 v532 = (u64)(s32)At<u32>(frame, 0xEC);
At<u32>(frame, 0xF4) = m1185;
At<u32>(frame, 0x188) = 0x0;
u32 v533 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = (u32)(u64)((u64)v532 + 0x1);
u32 m1203;
u32 m1212;
u32 m1202;
u32 m1211;
f32 m1195;
f32 m1204;
f32 m1196;
f32 m1205;
f32 m1197;
f32 m1206;
f32 m1198;
f32 m1207;
u32 m1194;
u32 m1193;
f32 m1186;
f32 m1187;
f32 m1188;
f32 m1189;
if (v533 == 0) {
Floats4f r175 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v534 = At<u32>(frame, 0x188);
u32 v535 = At<u32>(a1, 0x38);
if (!(v535 != 0)) {
m1203 = v534;
m1202 = v535;
m1195 = r175.f0;
m1196 = r175.f1;
m1197 = r175.f2;
m1198 = r175.f3;
goto tail63;
}
m1194 = v534;
m1193 = v535;
m1186 = r175.f0;
m1187 = r175.f1;
m1188 = r175.f2;
m1189 = r175.f3;
} else {
u64 v536 = At<u64>(a1, 0x20);
u64 v537 = At<u64>(a1, 0x8);
u64 t208 = (u64)((u8*)v536) + v537;
u32 v538 = At<u32>((void*)t208, 0x0);
At<void*>(a1, 0x8) = (u8*)v537 + 0x4;
u64 v539 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v539 + 0x4;
if (m1184 == 0) {
m1203 = v538;
m1202 = m1184;
m1195 = m1177;
m1196 = m1178;
m1197 = m1179;
m1198 = m1180;
goto tail63;
}
m1194 = v538;
m1193 = m1184;
m1186 = m1177;
m1187 = m1178;
m1188 = m1179;
m1189 = m1180;
}
m1212 = m1194;
m1211 = m1193;
m1204 = m1186;
m1205 = m1187;
m1206 = m1188;
m1207 = m1189;
goto tail64;
tail63:;
{
u32 t209 = (u32)__builtin_bswap32(m1203);
m1212 = t209;
m1211 = m1202;
m1204 = m1195;
m1205 = m1196;
m1206 = m1197;
m1207 = m1198;
}
tail64:;
u64 t210 = (u64)(v524 + ((u64)((u64)v532 + 0x1) << 3));
At<u32>(frame, 0x188) = 0x0;
At<u32>((void*)t210, 0x0) = m1212;
u32 v540 = (u32)At<u8>(a1, 0x29);
u32 m1230;
u32 m1239;
u32 m1229;
u32 m1238;
f32 m1222;
f32 m1231;
f32 m1223;
f32 m1232;
f32 m1224;
f32 m1233;
f32 m1225;
f32 m1234;
u32 m1221;
u32 m1220;
f32 m1213;
f32 m1214;
f32 m1215;
f32 m1216;
if (v540 == 0) {
Floats4f r176 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v541 = At<u32>(frame, 0x188);
u32 v542 = At<u32>(a1, 0x38);
if (!(v542 != 0)) {
m1230 = v541;
m1229 = v542;
m1222 = r176.f0;
m1223 = r176.f1;
m1224 = r176.f2;
m1225 = r176.f3;
goto tail65;
}
m1221 = v541;
m1220 = v542;
m1213 = r176.f0;
m1214 = r176.f1;
m1215 = r176.f2;
m1216 = r176.f3;
} else {
u64 v543 = At<u64>(a1, 0x20);
u64 v544 = At<u64>(a1, 0x8);
u64 t211 = (u64)((u8*)v543) + v544;
u32 v545 = At<u32>((void*)t211, 0x0);
At<void*>(a1, 0x8) = (u8*)v544 + 0x4;
u64 v546 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v546 + 0x4;
if (m1211 == 0) {
m1230 = v545;
m1229 = m1211;
m1222 = m1204;
m1223 = m1205;
m1224 = m1206;
m1225 = m1207;
goto tail65;
}
m1221 = v545;
m1220 = m1211;
m1213 = m1204;
m1214 = m1205;
m1215 = m1206;
m1216 = m1207;
}
m1239 = m1221;
m1238 = m1220;
m1231 = m1213;
m1232 = m1214;
m1233 = m1215;
m1234 = m1216;
goto tail66;
tail65:;
{
u32 t212 = (u32)__builtin_bswap32(m1230);
m1239 = t212;
m1238 = m1229;
m1231 = m1222;
m1232 = m1223;
m1233 = m1224;
m1234 = m1225;
}
tail66:;
At<u32>((void*)t210, 0x4) = m1239;
u64 v547 = (u64)(s32)At<u32>(frame, 0xEC);
At<u32>(frame, 0x188) = 0x0;
u32 v548 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = (u32)(u64)((u64)v547 + 0x1);
u32 m1257;
u32 m1266;
u32 m1256;
u32 m1265;
f32 m1249;
f32 m1258;
f32 m1250;
f32 m1259;
f32 m1251;
f32 m1260;
f32 m1252;
f32 m1261;
u32 m1248;
u32 m1247;
f32 m1240;
f32 m1241;
f32 m1242;
f32 m1243;
if (v548 == 0) {
Floats4f r177 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v549 = At<u32>(frame, 0x188);
u32 v550 = At<u32>(a1, 0x38);
if (!(v550 != 0)) {
m1257 = v549;
m1256 = v550;
m1249 = r177.f0;
m1250 = r177.f1;
m1251 = r177.f2;
m1252 = r177.f3;
goto tail67;
}
m1248 = v549;
m1247 = v550;
m1240 = r177.f0;
m1241 = r177.f1;
m1242 = r177.f2;
m1243 = r177.f3;
} else {
u64 v551 = At<u64>(a1, 0x20);
u64 v552 = At<u64>(a1, 0x8);
u64 t213 = (u64)((u8*)v551) + v552;
u32 v553 = At<u32>((void*)t213, 0x0);
At<void*>(a1, 0x8) = (u8*)v552 + 0x4;
u64 v554 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v554 + 0x4;
if (m1238 == 0) {
m1257 = v553;
m1256 = m1238;
m1249 = m1231;
m1250 = m1232;
m1251 = m1233;
m1252 = m1234;
goto tail67;
}
m1248 = v553;
m1247 = m1238;
m1240 = m1231;
m1241 = m1232;
m1242 = m1233;
m1243 = m1234;
}
m1266 = m1248;
m1265 = m1247;
m1258 = m1240;
m1259 = m1241;
m1260 = m1242;
m1261 = m1243;
goto tail68;
tail67:;
{
u32 t214 = (u32)__builtin_bswap32(m1257);
m1266 = t214;
m1265 = m1256;
m1258 = m1249;
m1259 = m1250;
m1260 = m1251;
m1261 = m1252;
}
tail68:;
u64 t215 = (u64)(v524 + ((u64)((u64)v547 + 0x1) << 3));
At<u32>(frame, 0x188) = 0x0;
At<u32>((void*)t215, 0x0) = m1266;
u32 v555 = (u32)At<u8>(a1, 0x29);
u32 m1284;
u32 m1293;
u32 m1283;
u32 m1292;
f32 m1276;
f32 m1285;
f32 m1277;
f32 m1286;
f32 m1278;
f32 m1287;
f32 m1279;
f32 m1288;
u32 m1275;
u32 m1274;
f32 m1267;
f32 m1268;
f32 m1269;
f32 m1270;
if (v555 == 0) {
Floats4f r178 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v556 = At<u32>(frame, 0x188);
u32 v557 = At<u32>(a1, 0x38);
if (!(v557 != 0)) {
m1284 = v556;
m1283 = v557;
m1276 = r178.f0;
m1277 = r178.f1;
m1278 = r178.f2;
m1279 = r178.f3;
goto tail69;
}
m1275 = v556;
m1274 = v557;
m1267 = r178.f0;
m1268 = r178.f1;
m1269 = r178.f2;
m1270 = r178.f3;
} else {
u64 v558 = At<u64>(a1, 0x20);
u64 v559 = At<u64>(a1, 0x8);
u64 t216 = (u64)((u8*)v558) + v559;
u32 v560 = At<u32>((void*)t216, 0x0);
At<void*>(a1, 0x8) = (u8*)v559 + 0x4;
u64 v561 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v561 + 0x4;
if (m1265 == 0) {
m1284 = v560;
m1283 = m1265;
m1276 = m1258;
m1277 = m1259;
m1278 = m1260;
m1279 = m1261;
goto tail69;
}
m1275 = v560;
m1274 = m1265;
m1267 = m1258;
m1268 = m1259;
m1269 = m1260;
m1270 = m1261;
}
m1293 = m1275;
m1292 = m1274;
m1285 = m1267;
m1286 = m1268;
m1287 = m1269;
m1288 = m1270;
goto tail70;
tail69:;
{
u32 t217 = (u32)__builtin_bswap32(m1284);
m1293 = t217;
m1292 = m1283;
m1285 = m1276;
m1286 = m1277;
m1287 = m1278;
m1288 = m1279;
}
tail70:;
At<u32>((void*)t215, 0x4) = m1293;
u64 v562 = (u64)(s32)At<u32>(frame, 0xEC);
At<u32>(frame, 0x188) = 0x0;
u32 v563 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = (u32)(u64)((u64)v562 + 0x1);
u32 m1311;
u32 m1320;
u32 m1310;
u32 m1319;
f32 m1303;
f32 m1312;
f32 m1304;
f32 m1313;
f32 m1305;
f32 m1314;
f32 m1306;
f32 m1315;
u32 m1302;
u32 m1301;
f32 m1294;
f32 m1295;
f32 m1296;
f32 m1297;
if (v563 == 0) {
Floats4f r179 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v564 = At<u32>(frame, 0x188);
u32 v565 = At<u32>(a1, 0x38);
if (!(v565 != 0)) {
m1311 = v564;
m1310 = v565;
m1303 = r179.f0;
m1304 = r179.f1;
m1305 = r179.f2;
m1306 = r179.f3;
goto tail71;
}
m1302 = v564;
m1301 = v565;
m1294 = r179.f0;
m1295 = r179.f1;
m1296 = r179.f2;
m1297 = r179.f3;
} else {
u64 v566 = At<u64>(a1, 0x20);
u64 v567 = At<u64>(a1, 0x8);
u64 t218 = (u64)((u8*)v566) + v567;
u32 v568 = At<u32>((void*)t218, 0x0);
At<void*>(a1, 0x8) = (u8*)v567 + 0x4;
u64 v569 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v569 + 0x4;
if (m1292 == 0) {
m1311 = v568;
m1310 = m1292;
m1303 = m1285;
m1304 = m1286;
m1305 = m1287;
m1306 = m1288;
goto tail71;
}
m1302 = v568;
m1301 = m1292;
m1294 = m1285;
m1295 = m1286;
m1296 = m1287;
m1297 = m1288;
}
m1320 = m1302;
m1319 = m1301;
m1312 = m1294;
m1313 = m1295;
m1314 = m1296;
m1315 = m1297;
goto tail72;
tail71:;
{
u32 t219 = (u32)__builtin_bswap32(m1311);
m1320 = t219;
m1319 = m1310;
m1312 = m1303;
m1313 = m1304;
m1314 = m1305;
m1315 = m1306;
}
tail72:;
u64 t220 = (u64)(v524 + ((u64)((u64)v562 + 0x1) << 3));
At<u32>(frame, 0x188) = 0x0;
At<u32>((void*)t220, 0x0) = m1320;
u32 v570 = (u32)At<u8>(a1, 0x29);
u32 m1338;
u32 m1347;
u32 m1337;
u32 m1346;
f32 m1330;
f32 m1339;
f32 m1331;
f32 m1340;
f32 m1332;
f32 m1341;
f32 m1333;
f32 m1342;
u32 m1329;
u32 m1328;
f32 m1321;
f32 m1322;
f32 m1323;
f32 m1324;
if (v570 == 0) {
Floats4f r180 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v571 = At<u32>(frame, 0x188);
u32 v572 = At<u32>(a1, 0x38);
if (!(v572 != 0)) {
m1338 = v571;
m1337 = v572;
m1330 = r180.f0;
m1331 = r180.f1;
m1332 = r180.f2;
m1333 = r180.f3;
goto tail73;
}
m1329 = v571;
m1328 = v572;
m1321 = r180.f0;
m1322 = r180.f1;
m1323 = r180.f2;
m1324 = r180.f3;
} else {
u64 v573 = At<u64>(a1, 0x20);
u64 v574 = At<u64>(a1, 0x8);
u64 t221 = (u64)((u8*)v573) + v574;
u32 v575 = At<u32>((void*)t221, 0x0);
At<void*>(a1, 0x8) = (u8*)v574 + 0x4;
u64 v576 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v576 + 0x4;
if (m1319 == 0) {
m1338 = v575;
m1337 = m1319;
m1330 = m1312;
m1331 = m1313;
m1332 = m1314;
m1333 = m1315;
goto tail73;
}
m1329 = v575;
m1328 = m1319;
m1321 = m1312;
m1322 = m1313;
m1323 = m1314;
m1324 = m1315;
}
m1347 = m1329;
m1346 = m1328;
m1339 = m1321;
m1340 = m1322;
m1341 = m1323;
m1342 = m1324;
goto tail74;
tail73:;
{
u32 t222 = (u32)__builtin_bswap32(m1338);
m1347 = t222;
m1346 = m1337;
m1339 = m1330;
m1340 = m1331;
m1341 = m1332;
m1342 = m1333;
}
tail74:;
At<u32>((void*)t220, 0x4) = m1347;
u64 v577 = (u64)(s32)At<u32>(frame, 0xEC);
At<u32>(frame, 0x188) = 0x0;
u32 v578 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = (u32)(u64)((u64)v577 + 0x1);
u32 m1365;
u32 m1374;
u32 m1364;
u32 m1373;
f32 m1357;
f32 m1366;
f32 m1358;
f32 m1367;
f32 m1359;
f32 m1368;
f32 m1360;
f32 m1369;
u32 m1356;
u32 m1355;
f32 m1348;
f32 m1349;
f32 m1350;
f32 m1351;
if (v578 == 0) {
Floats4f r181 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v579 = At<u32>(frame, 0x188);
u32 v580 = At<u32>(a1, 0x38);
if (!(v580 != 0)) {
m1365 = v579;
m1364 = v580;
m1357 = r181.f0;
m1358 = r181.f1;
m1359 = r181.f2;
m1360 = r181.f3;
goto tail75;
}
m1356 = v579;
m1355 = v580;
m1348 = r181.f0;
m1349 = r181.f1;
m1350 = r181.f2;
m1351 = r181.f3;
} else {
u64 v581 = At<u64>(a1, 0x20);
u64 v582 = At<u64>(a1, 0x8);
u64 t223 = (u64)((u8*)v581) + v582;
u32 v583 = At<u32>((void*)t223, 0x0);
At<void*>(a1, 0x8) = (u8*)v582 + 0x4;
u64 v584 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v584 + 0x4;
if (m1346 == 0) {
m1365 = v583;
m1364 = m1346;
m1357 = m1339;
m1358 = m1340;
m1359 = m1341;
m1360 = m1342;
goto tail75;
}
m1356 = v583;
m1355 = m1346;
m1348 = m1339;
m1349 = m1340;
m1350 = m1341;
m1351 = m1342;
}
m1374 = m1356;
m1373 = m1355;
m1366 = m1348;
m1367 = m1349;
m1368 = m1350;
m1369 = m1351;
goto tail76;
tail75:;
{
u32 t224 = (u32)__builtin_bswap32(m1365);
m1374 = t224;
m1373 = m1364;
m1366 = m1357;
m1367 = m1358;
m1368 = m1359;
m1369 = m1360;
}
tail76:;
u64 t225 = (u64)(v524 + ((u64)((u64)v577 + 0x1) << 3));
At<u32>(frame, 0x188) = 0x0;
At<u32>((void*)t225, 0x0) = m1374;
u32 v585 = (u32)At<u8>(a1, 0x29);
u32 m1392;
u32 m1401;
u32 m1391;
u32 m1400;
f32 m1384;
f32 m1393;
f32 m1385;
f32 m1394;
f32 m1386;
f32 m1395;
f32 m1387;
f32 m1396;
u32 m1383;
u32 m1382;
f32 m1375;
f32 m1376;
f32 m1377;
f32 m1378;
if (v585 == 0) {
Floats4f r182 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v586 = At<u32>(frame, 0x188);
u32 v587 = At<u32>(a1, 0x38);
if (!(v587 != 0)) {
m1392 = v586;
m1391 = v587;
m1384 = r182.f0;
m1385 = r182.f1;
m1386 = r182.f2;
m1387 = r182.f3;
goto tail77;
}
m1383 = v586;
m1382 = v587;
m1375 = r182.f0;
m1376 = r182.f1;
m1377 = r182.f2;
m1378 = r182.f3;
} else {
u64 v588 = At<u64>(a1, 0x20);
u64 v589 = At<u64>(a1, 0x8);
u64 t226 = (u64)((u8*)v588) + v589;
u32 v590 = At<u32>((void*)t226, 0x0);
At<void*>(a1, 0x8) = (u8*)v589 + 0x4;
u64 v591 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v591 + 0x4;
if (m1373 == 0) {
m1392 = v590;
m1391 = m1373;
m1384 = m1366;
m1385 = m1367;
m1386 = m1368;
m1387 = m1369;
goto tail77;
}
m1383 = v590;
m1382 = m1373;
m1375 = m1366;
m1376 = m1367;
m1377 = m1368;
m1378 = m1369;
}
m1401 = m1383;
m1400 = m1382;
m1393 = m1375;
m1394 = m1376;
m1395 = m1377;
m1396 = m1378;
goto tail78;
tail77:;
{
u32 t227 = (u32)__builtin_bswap32(m1392);
m1401 = t227;
m1400 = m1391;
m1393 = m1384;
m1394 = m1385;
m1395 = m1386;
m1396 = m1387;
}
tail78:;
At<u32>((void*)t225, 0x4) = m1401;
u64 v592 = (u64)(s32)At<u32>(frame, 0xEC);
At<u32>(frame, 0x188) = 0x0;
u32 v593 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = (u32)(u64)((u64)v592 + 0x1);
u32 m1419;
u32 m1428;
u32 m1418;
u32 m1427;
f32 m1411;
f32 m1420;
f32 m1412;
f32 m1421;
f32 m1413;
f32 m1422;
f32 m1414;
f32 m1423;
u32 m1410;
u32 m1409;
f32 m1402;
f32 m1403;
f32 m1404;
f32 m1405;
if (v593 == 0) {
Floats4f r183 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v594 = At<u32>(frame, 0x188);
u32 v595 = At<u32>(a1, 0x38);
if (!(v595 != 0)) {
m1419 = v594;
m1418 = v595;
m1411 = r183.f0;
m1412 = r183.f1;
m1413 = r183.f2;
m1414 = r183.f3;
goto tail79;
}
m1410 = v594;
m1409 = v595;
m1402 = r183.f0;
m1403 = r183.f1;
m1404 = r183.f2;
m1405 = r183.f3;
} else {
u64 v596 = At<u64>(a1, 0x20);
u64 v597 = At<u64>(a1, 0x8);
u64 t228 = (u64)((u8*)v596) + v597;
u32 v598 = At<u32>((void*)t228, 0x0);
At<void*>(a1, 0x8) = (u8*)v597 + 0x4;
u64 v599 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v599 + 0x4;
if (m1400 == 0) {
m1419 = v598;
m1418 = m1400;
m1411 = m1393;
m1412 = m1394;
m1413 = m1395;
m1414 = m1396;
goto tail79;
}
m1410 = v598;
m1409 = m1400;
m1402 = m1393;
m1403 = m1394;
m1404 = m1395;
m1405 = m1396;
}
m1428 = m1410;
m1427 = m1409;
m1420 = m1402;
m1421 = m1403;
m1422 = m1404;
m1423 = m1405;
goto tail80;
tail79:;
{
u32 t229 = (u32)__builtin_bswap32(m1419);
m1428 = t229;
m1427 = m1418;
m1420 = m1411;
m1421 = m1412;
m1422 = m1413;
m1423 = m1414;
}
tail80:;
u64 t230 = (u64)(v524 + ((u64)((u64)v592 + 0x1) << 3));
At<u32>(frame, 0x188) = 0x0;
At<u32>((void*)t230, 0x0) = m1428;
u32 v600 = (u32)At<u8>(a1, 0x29);
u32 m1446;
u32 m1455;
u32 m1445;
u32 m1454;
f32 m1438;
f32 m1447;
f32 m1439;
f32 m1448;
f32 m1440;
f32 m1449;
f32 m1441;
f32 m1450;
u32 m1437;
u32 m1436;
f32 m1429;
f32 m1430;
f32 m1431;
f32 m1432;
if (v600 == 0) {
Floats4f r184 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v601 = At<u32>(frame, 0x188);
u32 v602 = At<u32>(a1, 0x38);
if (!(v602 != 0)) {
m1446 = v601;
m1445 = v602;
m1438 = r184.f0;
m1439 = r184.f1;
m1440 = r184.f2;
m1441 = r184.f3;
goto tail81;
}
m1437 = v601;
m1436 = v602;
m1429 = r184.f0;
m1430 = r184.f1;
m1431 = r184.f2;
m1432 = r184.f3;
} else {
u64 v603 = At<u64>(a1, 0x20);
u64 v604 = At<u64>(a1, 0x8);
u64 t231 = (u64)((u8*)v603) + v604;
u32 v605 = At<u32>((void*)t231, 0x0);
At<void*>(a1, 0x8) = (u8*)v604 + 0x4;
u64 v606 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v606 + 0x4;
if (m1427 == 0) {
m1446 = v605;
m1445 = m1427;
m1438 = m1420;
m1439 = m1421;
m1440 = m1422;
m1441 = m1423;
goto tail81;
}
m1437 = v605;
m1436 = m1427;
m1429 = m1420;
m1430 = m1421;
m1431 = m1422;
m1432 = m1423;
}
m1455 = m1437;
m1454 = m1436;
m1447 = m1429;
m1448 = m1430;
m1449 = m1431;
m1450 = m1432;
goto tail82;
tail81:;
{
u32 t232 = (u32)__builtin_bswap32(m1446);
m1455 = t232;
m1454 = m1445;
m1447 = m1438;
m1448 = m1439;
m1449 = m1440;
m1450 = m1441;
}
tail82:;
At<u32>((void*)t230, 0x4) = m1455;
u64 v607 = (u64)(s32)At<u32>(frame, 0xEC);
At<u32>(frame, 0x188) = 0x0;
u32 v608 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = (u32)(u64)((u64)v607 + 0x1);
u32 m1473;
u32 m1482;
u32 m1472;
u32 m1481;
f32 m1465;
f32 m1474;
f32 m1466;
f32 m1475;
f32 m1467;
f32 m1476;
f32 m1468;
f32 m1477;
u32 m1464;
u32 m1463;
f32 m1456;
f32 m1457;
f32 m1458;
f32 m1459;
if (v608 == 0) {
Floats4f r185 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v609 = At<u32>(frame, 0x188);
u32 v610 = At<u32>(a1, 0x38);
if (!(v610 != 0)) {
m1473 = v609;
m1472 = v610;
m1465 = r185.f0;
m1466 = r185.f1;
m1467 = r185.f2;
m1468 = r185.f3;
goto tail83;
}
m1464 = v609;
m1463 = v610;
m1456 = r185.f0;
m1457 = r185.f1;
m1458 = r185.f2;
m1459 = r185.f3;
} else {
u64 v611 = At<u64>(a1, 0x20);
u64 v612 = At<u64>(a1, 0x8);
u64 t233 = (u64)((u8*)v611) + v612;
u32 v613 = At<u32>((void*)t233, 0x0);
At<void*>(a1, 0x8) = (u8*)v612 + 0x4;
u64 v614 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v614 + 0x4;
if (m1454 == 0) {
m1473 = v613;
m1472 = m1454;
m1465 = m1447;
m1466 = m1448;
m1467 = m1449;
m1468 = m1450;
goto tail83;
}
m1464 = v613;
m1463 = m1454;
m1456 = m1447;
m1457 = m1448;
m1458 = m1449;
m1459 = m1450;
}
m1482 = m1464;
m1481 = m1463;
m1474 = m1456;
m1475 = m1457;
m1476 = m1458;
m1477 = m1459;
goto tail84;
tail83:;
{
u32 t234 = (u32)__builtin_bswap32(m1473);
m1482 = t234;
m1481 = m1472;
m1474 = m1465;
m1475 = m1466;
m1476 = m1467;
m1477 = m1468;
}
tail84:;
u64 t235 = (u64)(v524 + ((u64)((u64)v607 + 0x1) << 3));
At<u32>(frame, 0x188) = 0x0;
At<u32>((void*)t235, 0x0) = m1482;
u32 v615 = (u32)At<u8>(a1, 0x29);
u32 m1500;
u32 m1509;
u32 m1499;
u32 m1508;
f32 m1492;
f32 m1501;
f32 m1493;
f32 m1502;
f32 m1494;
f32 m1503;
f32 m1495;
f32 m1504;
u32 m1491;
u32 m1490;
f32 m1483;
f32 m1484;
f32 m1485;
f32 m1486;
if (v615 == 0) {
Floats4f r186 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v616 = At<u32>(frame, 0x188);
u32 v617 = At<u32>(a1, 0x38);
if (!(v617 != 0)) {
m1500 = v616;
m1499 = v617;
m1492 = r186.f0;
m1493 = r186.f1;
m1494 = r186.f2;
m1495 = r186.f3;
goto tail85;
}
m1491 = v616;
m1490 = v617;
m1483 = r186.f0;
m1484 = r186.f1;
m1485 = r186.f2;
m1486 = r186.f3;
} else {
u64 v618 = At<u64>(a1, 0x20);
u64 v619 = At<u64>(a1, 0x8);
u64 t236 = (u64)((u8*)v618) + v619;
u32 v620 = At<u32>((void*)t236, 0x0);
At<void*>(a1, 0x8) = (u8*)v619 + 0x4;
u64 v621 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v621 + 0x4;
if (m1481 == 0) {
m1500 = v620;
m1499 = m1481;
m1492 = m1474;
m1493 = m1475;
m1494 = m1476;
m1495 = m1477;
goto tail85;
}
m1491 = v620;
m1490 = m1481;
m1483 = m1474;
m1484 = m1475;
m1485 = m1476;
m1486 = m1477;
}
m1509 = m1491;
m1508 = m1490;
m1501 = m1483;
m1502 = m1484;
m1503 = m1485;
m1504 = m1486;
goto tail86;
tail85:;
{
u32 t237 = (u32)__builtin_bswap32(m1500);
m1509 = t237;
m1508 = m1499;
m1501 = m1492;
m1502 = m1493;
m1503 = m1494;
m1504 = m1495;
}
tail86:;
At<u32>((void*)t235, 0x4) = m1509;
u64 v622 = (u64)(s32)At<u32>(frame, 0xEC);
At<u32>(frame, 0x188) = 0x0;
u32 v623 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0xEC) = (u32)(u64)((u64)v622 + 0x1);
u32 m1527;
u32 m1536;
u32 m1526;
u32 m1535;
f32 m1519;
f32 m1528;
f32 m1520;
f32 m1529;
f32 m1521;
f32 m1530;
f32 m1522;
f32 m1531;
u32 m1518;
u32 m1517;
f32 m1510;
f32 m1511;
f32 m1512;
f32 m1513;
if (v623 == 0) {
Floats4f r187 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v624 = At<u32>(frame, 0x188);
u32 v625 = At<u32>(a1, 0x38);
if (!(v625 != 0)) {
m1527 = v624;
m1526 = v625;
m1519 = r187.f0;
m1520 = r187.f1;
m1521 = r187.f2;
m1522 = r187.f3;
goto tail87;
}
m1518 = v624;
m1517 = v625;
m1510 = r187.f0;
m1511 = r187.f1;
m1512 = r187.f2;
m1513 = r187.f3;
} else {
u64 v626 = At<u64>(a1, 0x20);
u64 v627 = At<u64>(a1, 0x8);
u64 t238 = (u64)((u8*)v626) + v627;
u32 v628 = At<u32>((void*)t238, 0x0);
At<void*>(a1, 0x8) = (u8*)v627 + 0x4;
u64 v629 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v629 + 0x4;
if (m1508 == 0) {
m1527 = v628;
m1526 = m1508;
m1519 = m1501;
m1520 = m1502;
m1521 = m1503;
m1522 = m1504;
goto tail87;
}
m1518 = v628;
m1517 = m1508;
m1510 = m1501;
m1511 = m1502;
m1512 = m1503;
m1513 = m1504;
}
m1536 = m1518;
m1535 = m1517;
m1528 = m1510;
m1529 = m1511;
m1530 = m1512;
m1531 = m1513;
goto tail88;
tail87:;
{
u32 t239 = (u32)__builtin_bswap32(m1527);
m1536 = t239;
m1535 = m1526;
m1528 = m1519;
m1529 = m1520;
m1530 = m1521;
m1531 = m1522;
}
tail88:;
u64 t240 = (u64)(v524 + ((u64)((u64)v622 + 0x1) << 3));
At<u32>(frame, 0x188) = 0x0;
At<u32>((void*)t240, 0x0) = m1536;
u32 v630 = (u32)At<u8>(a1, 0x29);
u32 m1554;
u32 m1563;
f32 m1546;
f32 m1555;
f32 m1547;
f32 m1556;
f32 m1548;
f32 m1557;
f32 m1549;
f32 m1558;
u32 m1545;
f32 m1537;
f32 m1538;
f32 m1539;
f32 m1540;
if (v630 == 0) {
Floats4f r188 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v631 = At<u32>(frame, 0x188);
u32 v632 = At<u32>(a1, 0x38);
if (!(v632 != 0)) {
m1554 = v631;
m1546 = r188.f0;
m1547 = r188.f1;
m1548 = r188.f2;
m1549 = r188.f3;
goto tail89;
}
m1545 = v631;
m1537 = r188.f0;
m1538 = r188.f1;
m1539 = r188.f2;
m1540 = r188.f3;
} else {
u64 v633 = At<u64>(a1, 0x20);
u64 v634 = At<u64>(a1, 0x8);
u64 t241 = (u64)((u8*)v633) + v634;
u32 v635 = At<u32>((void*)t241, 0x0);
At<void*>(a1, 0x8) = (u8*)v634 + 0x4;
u64 v636 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v636 + 0x4;
if (m1535 == 0) {
m1554 = v635;
m1546 = m1528;
m1547 = m1529;
m1548 = m1530;
m1549 = m1531;
goto tail89;
}
m1545 = v635;
m1537 = m1528;
m1538 = m1529;
m1539 = m1530;
m1540 = m1531;
}
m1563 = m1545;
m1555 = m1537;
m1556 = m1538;
m1557 = m1539;
m1558 = m1540;
goto tail90;
tail89:;
{
u32 t242 = (u32)__builtin_bswap32(m1554);
m1563 = t242;
m1555 = m1546;
m1556 = m1547;
m1557 = m1548;
m1558 = m1549;
}
tail90:;
At<u32>((void*)t240, 0x4) = m1563;
u32 v637 = At<u32>(frame, 0xEC);
At<u32>(frame, 0x188) = 0x0;
u32 t243 = (u32)(v637 + 0x1u);
u64 v638 = At<u64>(frame, 0x40);
At<u8>(frame, 0x18C) = 0x0;
At<u32>(frame, 0x190) = 0x0;
At<u32>(frame, 0xEC) = t243;
At<u64>((void*)v638, 0x0) = 0x0;
At<u64>((void*)v638, 0x8) = 0x0;
u64 v639 = At<u64>(frame, 0x38);
At<u64>(frame, 0x288) = v639;
Floats4f r189 = Fn_7100128E9C((frame + 0x188), 0x1);
At<u64>(frame, 0x290) = 0x0;
Floats4f r190 = Fn_710015A99C((frame + 0x188), 0x0, 0x13, 0x1D);
u64 v640 = At<u64>(frame, 0x288);
u64 v641 = (u64)(s32)At<u32>(frame, 0x188);
u64 t244 = (u64)(v640 + (u64)(s64)(s32)(u32)v641 * (u64)(s64)(s32)0x1Cu);
u64 v642 = At<u64>(G_71018238A8, 0);
Floats4f r191 = Fn_7100129190(v640, t244, v642);
u64 v643 = At<u64>(frame, 0x288);
u64 v644 = (u64)(s32)At<u32>(frame, 0x188);
u64 m1568;
if ((u32)v644 == 0) {
m1568 = v643;
} else {
u64 v645 = At<u64>(frame, 0x28);
u64 t245 = (u64)(v643 + (u64)(s64)(s32)(u32)v644 * (u64)(s64)(s32)0x1Cu);
u64 l20 = v643;
for (;;) {
u32 v646 = At<u32>((void*)l20, 0x0);
u64 t246 = (u64)((u8*)v645) + ((u64)v646 << 2);
u32 v647 = At<u32>((void*)t246, 0x0);
At<u32>((void*)l20, 0x8) = v647;
if ((u64)((u64)l20 + 0x1C) != t245) {
l20 = (u64)((u64)l20 + 0x1C);
continue;
} else {
break;
}
}
u64 v648 = At<u64>(frame, 0x288);
m1568 = v648;
}
u32 t247 = (u32)(t243 << 3);
At<u64>(frame, 0x148) = m1568;
At<u64>(frame, 0x150) = v644;
At<u32>(frame, 0x178) = t247;
At<u16>(frame, 0x158) = 0x0;
At<u8>(frame, 0x15A) = 0x1;
At<u8>(frame, 0x160) = 0x0;
At<u8>(frame, 0x17C) = 0xFF;
At<u32>(frame, 0x180) = 0x0;
At<u64>(frame, 0x168) = v524;
At<u64>(frame, 0x170) = 0x0;
new ((frame + 0x80)) Result(Fn_710015AC00((frame + 0x148), (frame + 0x158), (frame + 0x147)));
u32 v649 = (u32)At<u8>(frame, 0x160);
f32 m1585;
f32 m1586;
f32 m1587;
f32 m1588;
u64 m1589;
if (v649 == 0) {
m1585 = JUNK_S(0);
m1586 = JUNK_S(1);
m1587 = JUNK_S(2);
m1588 = JUNK_S(3);
m1589 = JUNK_X(0);
} else {
u64 v650 = At<u64>(frame, 0x168);
f32 m1577;
f32 m1578;
f32 m1579;
f32 m1580;
u64 m1581;
if (v650 == 0) {
m1577 = JUNK_S(0);
m1578 = JUNK_S(1);
m1579 = JUNK_S(2);
m1580 = JUNK_S(3);
m1581 = JUNK_X(0);
} else {
u64 v651 = At<u64>(G_710182C348, 0x10);
u64 v652 = At<u64>(G_710182C348, 0);
u64 t248 = (u64)(v650 - v652);
u64 t249 = (u64)(t248 >> 17);
u64 t250 = (u64)(t249 & 0x7FFFFFFFFFF8ull);
u64 t251 = (u64)((u8*)v651) + t250;
u64 v653 = At<u64>((void*)t251, 0x0);
u64 v654 = At<u64>(G_710182C368, 0);
u64 t252 = (u64)((v653 == 0x0ull) ? v654 : v653);
f32 m1569;
f32 m1570;
f32 m1571;
f32 m1572;
u64 m1573;
if (t252 == 0) {
m1569 = JUNK_S(0);
m1570 = JUNK_S(1);
m1571 = JUNK_S(2);
m1572 = JUNK_S(3);
m1573 = t252;
} else {
u64 v655 = At<u64>((void*)t252, 0x0);
u64 v656 = At<u64>((void*)v655, 0x30);
Floats4f r193 = ((Floats4f (*)(u64, u64))v656)(t252, v650);
u64 xj193_0 = JUNK_X(0);
m1569 = r193.f0;
m1570 = r193.f1;
m1571 = r193.f2;
m1572 = r193.f3;
m1573 = xj193_0;
}
m1577 = m1569;
m1578 = m1570;
m1579 = m1571;
m1580 = m1572;
m1581 = m1573;
}
m1585 = m1577;
m1586 = m1578;
m1587 = m1579;
m1588 = m1580;
m1589 = m1581;
}
u64 v657 = At<u64>(frame, 0x280);
f32 m1601;
f32 m1602;
f32 m1603;
f32 m1604;
u64 m1605;
if (v657 != 0) {
u64 v658 = At<u64>(G_710182C348, 0x10);
u64 v659 = At<u64>(G_710182C348, 0);
u64 t253 = (u64)(v657 - v659);
u64 t254 = (u64)(t253 >> 17);
u64 t255 = (u64)(t254 & 0x7FFFFFFFFFF8ull);
u64 t256 = (u64)((u8*)v658) + t255;
u64 v660 = At<u64>((void*)t256, 0x0);
u64 v661 = At<u64>(G_710182C368, 0);
u64 t257 = (u64)((v660 == 0x0ull) ? v661 : v660);
f32 m1593;
f32 m1594;
f32 m1595;
f32 m1596;
u64 m1597;
if (t257 == 0) {
m1593 = m1585;
m1594 = m1586;
m1595 = m1587;
m1596 = m1588;
m1597 = t257;
} else {
u64 v662 = At<u64>((void*)t257, 0x0);
u64 v663 = At<u64>((void*)v662, 0x30);
Floats4f r194 = ((Floats4f (*)(u64, u64))v663)(t257, v657);
u64 xj194_0 = JUNK_X(0);
m1593 = r194.f0;
m1594 = r194.f1;
m1595 = r194.f2;
m1596 = r194.f3;
m1597 = xj194_0;
}
m1601 = m1593;
m1602 = m1594;
m1603 = m1595;
m1604 = m1596;
m1605 = m1597;
} else {
m1601 = m1585;
m1602 = m1586;
m1603 = m1587;
m1604 = m1588;
m1605 = m1589;
}
u64 v664 = At<u64>(frame, 0x70);
u64 m1649;
if (v664 == (u64)(u64)((frame + 0x80))) {
m1649 = m1605;
} else {
u32 v665 = (u32)At<u8>(frame, 0xE0);
u64 m1639;
if (v665 == 0) {
u32 v666 = (u32)At<u8>(a2, 0x1E0);
u64 m1629;
if (v666 != 0) {
u64 v667 = At<u64>(frame, 0x70);
u32 v668 = At<u32>((void*)v667, 0x0);
u64 m1619;
if ((s32)v668 < (s32)0x1u) {
m1619 = m1605;
} else {
u64 v669 = At<u64>(frame, 0x8);
u64 l21 = v669;
u64 l22 = 0x0;
u64 l23 = v669;
for (;;) {
u64 v670 = At<u64>((void*)l23, 0x0);
u64 v671 = At<u64>((void*)v670, 0x0);
((void (*)(u64, u64))v671)(l21, JUNK_X(1));
u64 v672 = At<u64>(frame, 0x70);
u64 v673 = (u64)(s32)At<u32>((void*)v672, 0x0);
if ((s64)(u64)((u64)l22 + 0x1) < (s64)v673) {
u64 nl21 = (u64)((u64)l23 + 0x28);
u64 nl22 = (u64)((u64)l22 + 0x1);
u64 nl23 = (u64)((u64)l23 + 0x28);
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
break;
}
}
m1619 = (u64)((u64)l23 + 0x28);
}
m1629 = m1619;
} else {
m1629 = m1605;
}
At<u8>(a2, 0x1E0) = 0x0;
m1639 = m1629;
} else {
u64 v674 = At<u64>(frame, 0x70);
u64 r196 = Fn_7100128CD4(v674, (frame + 0x80));
m1639 = r196;
}
m1649 = m1639;
}
u32 v675 = (u32)At<u8>(frame, 0xE0);
if (v675 == 0) {
l1 = m1649;
continue;
} else {
u32 v676 = At<u32>(frame, 0x80);
if ((s32)v676 < (s32)0x1u) {
l1 = m1649;
continue;
} else {
u64 v677 = At<u64>(frame, 0x18);
u64 l24 = v677;
u64 l25 = 0x0;
u64 l26 = v677;
for (;;) {
u64 v678 = At<u64>((void*)l26, 0x0);
u64 v679 = At<u64>((void*)v678, 0x0);
((void (*)(u64, u64))v679)(l24, JUNK_X(1));
u64 v680 = (u64)(s32)At<u32>(frame, 0x80);
if ((s64)(u64)((u64)l25 + 0x1) < (s64)v680) {
u64 nl24 = (u64)((u64)l26 + 0x28);
u64 nl25 = (u64)((u64)l25 + 0x1);
u64 nl26 = (u64)((u64)l26 + 0x28);
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
l1 = (u64)((u64)l26 + 0x28);
continue;
}
}
}
}
}
}
}
}
} else {
u64 m2136;
if ((s32)m10 <= (s32)0x4341562Fu) {
if ((s32)m10 > (s32)0x4153534Fu) {
if (m10 == 0x41535350u) {
u32 v681 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m1668;
u64 m1665;
u64 m1667;
if (v681 == 0) {
u64 r198 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v682 = (u32)At<u8>(frame, 0x188);
m1668 = v682;
m1665 = r198;
m1667 = 0x0;
} else {
u64 v683 = At<u64>(a1, 0x20);
u64 v684 = At<u64>(a1, 0x8);
u64 t258 = (u64)((u8*)v683) + v684;
u32 v685 = (u32)At<u8>((void*)t258, 0x0);
At<void*>(a1, 0x8) = (u8*)v684 + 0x1;
u64 v686 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v686 + 0x1;
m1668 = v685;
m1665 = 0x0;
m1667 = m17;
}
u32 v687 = At<u32>(a2, 0x6C);
u32 t259 = (u32)((m1668 != 0x0u) ? 1 : 0);
u32 t260 = (u32)((v687 & ~((u32)0x1 << 16)) | ((t259 & 0x1) << 16));
At<u32>(a2, 0x6C) = t260;
u64 nl1 = m1665;
u64 nl2 = m1667;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 == 0x41554445u) {
new ((frame + 0x188)) Result(Fn_710085C0F8(self, a1));
u64 v688 = At<u64>(frame, 0x30);
u64 r200 = Fn_7100DE70C4(v688, (frame + 0x188));
u64 v689 = At<u64>(frame, 0x188);
if (v689 == 0) {
l1 = r200;
continue;
} else {
At<u64>(frame, 0x188) = 0x0;
Floats4f r201 = Fn_710037038C((u8*)v689 + 0x10);
Fn_71003703E4(v689);
m2136 = v689;
goto tail91;
}
} else {
if (m10 != 0x424C4954u) {
m3177 = 0x0;
break;
} else {
u32 v690 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1686;
u64 m1674;
u64 m1683;
u64 m1676;
u64 m1685;
if (!(v690 == 0)) {
u64 v693 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v693 + 0x4;
u64 v694 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v694 + 0x4;
m1674 = 0x0;
m1676 = m17;
goto tail92;
}
{
u64 r203 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v691 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v691 != 0) {
m1674 = r203;
m1676 = 0x0;
goto tail92;
}
u64 r204 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v692 = (u32)At<u8>(frame, 0x188);
m1686 = v692;
m1683 = r204;
m1685 = 0x0;
goto tail93;
}
tail92:;
{
u64 v695 = At<u64>(a1, 0x20);
u64 v696 = At<u64>(a1, 0x8);
u64 t261 = (u64)((u8*)v695) + v696;
u32 v697 = (u32)At<u8>((void*)t261, 0x0);
At<void*>(a1, 0x8) = (u8*)v696 + 0x1;
u64 v698 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v698 + 0x1;
m1686 = v697;
m1683 = m1674;
m1685 = m1676;
}
tail93:;
u32 v699 = (u32)At<u16>(a2, 0x178);
u32 t262 = (u32)((m1686 != 0x0u) ? 1 : 0);
u32 t263 = (u32)(v699 & 0xFFFFFFF7u);
u32 t264 = (u32)(t263 | (t262 << 3));
At<u16>(a2, 0x178) = (u16)t264;
u64 nl1 = m1683;
u64 nl2 = m1685;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
} else {
u32 t265 = (u32)(m10 + 0xBEBBA9CFu);
if (t265 > 0x8u) {
if (m10 != 0x41445453u) {
m3177 = 0x0;
break;
} else {
u32 v700 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1704;
u64 m1692;
u64 m1701;
u64 m1694;
u64 m1703;
if (!(v700 == 0)) {
u64 v703 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v703 + 0x4;
u64 v704 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v704 + 0x4;
m1692 = 0x0;
m1694 = m17;
goto tail94;
}
{
u64 r205 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v701 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v701 != 0) {
m1692 = r205;
m1694 = 0x0;
goto tail94;
}
u64 r206 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v702 = (u32)At<u8>(frame, 0x188);
m1704 = v702;
m1701 = r206;
m1703 = 0x0;
goto tail95;
}
tail94:;
{
u64 v705 = At<u64>(a1, 0x20);
u64 v706 = At<u64>(a1, 0x8);
u64 t266 = (u64)((u8*)v705) + v706;
u32 v707 = (u32)At<u8>((void*)t266, 0x0);
At<void*>(a1, 0x8) = (u8*)v706 + 0x1;
u64 v708 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v708 + 0x1;
m1704 = v707;
m1701 = m1692;
m1703 = m1694;
}
tail95:;
u32 v709 = (u32)At<u8>(a2, 0x2E6);
u32 t267 = (u32)((m1704 != 0x0u) ? 1 : 0);
u32 t268 = (u32)((v709 & ~((u32)0x1 << 7)) | ((t267 & 0x1) << 7));
At<u8>(a2, 0x2E6) = (u8)t268;
u64 nl1 = m1701;
u64 nl2 = m1703;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
switch (t265) {
case 0:
{
u64 r207 = Fn_71003986D8(self, a1);
u64 v710 = self->mUnk68;
u64 m1724;
if (v710 == 0) {
u64 r208 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r208, 0x10) = 0x0;
At<u64>((void*)r208, 0x18) = 0x0;
At<u32>((void*)r208, 0x8) = 0x2;
At<u32>((void*)r208, 0x40) = 0x0;
At<u16>((void*)r208, 0xC) = 0xFFFF;
At<u64>((void*)r208, 0x44) = 0x110000003D;
At<u64>((void*)r208, 0x4C) = 0x1C0000001E;
At<u64>((void*)r208, 0x54) = 0xD;
At<u64>((void*)r208, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r208, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r208, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r208, 0x70) = 0x1;
At<void*>((void*)r208, 0x0) = G_710178EC30;
At<u64>((void*)r208, 0x20) = 0x0;
At<u64>((void*)r208, 0x28) = 0x0;
At<u64>((void*)r208, 0x30) = 0x0;
At<u64>((void*)r208, 0x38) = 0x0;
u64 v711 = self->mUnk68;
u64 m1717;
if (v711 == r208) {
m1717 = r208;
} else {
self->mUnk68 = r208;
u64 m1710;
if (v711 == 0) {
m1710 = r208;
} else {
u64 v712 = At<u64>((void*)v711, 0x0);
u64 v713 = At<u64>((void*)v712, 0x8);
((void (*)(u64))v713)(v711);
u64 v714 = self->mUnk68;
m1710 = v714;
}
m1717 = m1710;
}
m1724 = m1717;
} else {
m1724 = v710;
}
u64 v715 = At<u64>((void*)m1724, 0x0);
m3135 = v715;
m3134 = r207;
m3132 = m1724;
m3133 = 0x2;
goto tail4;
}
case 4:
{
u64 r210 = Fn_71003986D8(self, a1);
u64 v716 = self->mUnk68;
u64 m1745;
if (v716 == 0) {
u64 r211 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r211, 0x10) = 0x0;
At<u64>((void*)r211, 0x18) = 0x0;
At<u32>((void*)r211, 0x8) = 0x2;
At<u32>((void*)r211, 0x40) = 0x0;
At<u16>((void*)r211, 0xC) = 0xFFFF;
At<u64>((void*)r211, 0x44) = 0x110000003D;
At<u64>((void*)r211, 0x4C) = 0x1C0000001E;
At<u64>((void*)r211, 0x54) = 0xD;
At<u64>((void*)r211, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r211, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r211, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r211, 0x70) = 0x1;
At<void*>((void*)r211, 0x0) = G_710178EC30;
At<u64>((void*)r211, 0x20) = 0x0;
At<u64>((void*)r211, 0x28) = 0x0;
At<u64>((void*)r211, 0x30) = 0x0;
At<u64>((void*)r211, 0x38) = 0x0;
u64 v717 = self->mUnk68;
u64 m1738;
if (v717 == r211) {
m1738 = r211;
} else {
self->mUnk68 = r211;
u64 m1731;
if (v717 == 0) {
m1731 = r211;
} else {
u64 v718 = At<u64>((void*)v717, 0x0);
u64 v719 = At<u64>((void*)v718, 0x8);
((void (*)(u64))v719)(v717);
u64 v720 = self->mUnk68;
m1731 = v720;
}
m1738 = m1731;
}
m1745 = m1738;
} else {
m1745 = v716;
}
u64 v721 = At<u64>((void*)m1745, 0x0);
m3103 = v721;
m3101 = r210;
m3098 = m1745;
m3099 = 0x2;
m3100 = 0x2;
m3102 = 0x4;
goto tail0;
}
case 2:
{
u64 r213 = Fn_71003986D8(self, a1);
u64 v722 = self->mUnk68;
u64 m1766;
if (v722 == 0) {
u64 r214 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r214, 0x10) = 0x0;
At<u64>((void*)r214, 0x18) = 0x0;
At<u32>((void*)r214, 0x8) = 0x2;
At<u32>((void*)r214, 0x40) = 0x0;
At<u16>((void*)r214, 0xC) = 0xFFFF;
At<u64>((void*)r214, 0x44) = 0x110000003D;
At<u64>((void*)r214, 0x4C) = 0x1C0000001E;
At<u64>((void*)r214, 0x54) = 0xD;
At<u64>((void*)r214, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r214, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r214, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r214, 0x70) = 0x1;
At<void*>((void*)r214, 0x0) = G_710178EC30;
At<u64>((void*)r214, 0x20) = 0x0;
At<u64>((void*)r214, 0x28) = 0x0;
At<u64>((void*)r214, 0x30) = 0x0;
At<u64>((void*)r214, 0x38) = 0x0;
u64 v723 = self->mUnk68;
u64 m1759;
if (v723 == r214) {
m1759 = r214;
} else {
self->mUnk68 = r214;
u64 m1752;
if (v723 == 0) {
m1752 = r214;
} else {
u64 v724 = At<u64>((void*)v723, 0x0);
u64 v725 = At<u64>((void*)v724, 0x8);
((void (*)(u64))v725)(v723);
u64 v726 = self->mUnk68;
m1752 = v726;
}
m1759 = m1752;
}
m1766 = m1759;
} else {
m1766 = v722;
}
u64 v727 = At<u64>((void*)m1766, 0x0);
m3127 = v727;
m3126 = r213;
m3124 = m1766;
m3125 = 0x2;
goto tail3;
}
case 3:
{
u64 r216 = Fn_71003986D8(self, a1);
u64 v728 = self->mUnk68;
u64 m1787;
if (v728 == 0) {
u64 r217 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r217, 0x10) = 0x0;
At<u64>((void*)r217, 0x18) = 0x0;
At<u32>((void*)r217, 0x8) = 0x2;
At<u32>((void*)r217, 0x40) = 0x0;
At<u16>((void*)r217, 0xC) = 0xFFFF;
At<u64>((void*)r217, 0x44) = 0x110000003D;
At<u64>((void*)r217, 0x4C) = 0x1C0000001E;
At<u64>((void*)r217, 0x54) = 0xD;
At<u64>((void*)r217, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r217, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r217, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r217, 0x70) = 0x1;
At<void*>((void*)r217, 0x0) = G_710178EC30;
At<u64>((void*)r217, 0x20) = 0x0;
At<u64>((void*)r217, 0x28) = 0x0;
At<u64>((void*)r217, 0x30) = 0x0;
At<u64>((void*)r217, 0x38) = 0x0;
u64 v729 = self->mUnk68;
u64 m1780;
if (v729 == r217) {
m1780 = r217;
} else {
self->mUnk68 = r217;
u64 m1773;
if (v729 == 0) {
m1773 = r217;
} else {
u64 v730 = At<u64>((void*)v729, 0x0);
u64 v731 = At<u64>((void*)v730, 0x8);
((void (*)(u64))v731)(v729);
u64 v732 = self->mUnk68;
m1773 = v732;
}
m1780 = m1773;
}
m1787 = m1780;
} else {
m1787 = v728;
}
u64 v733 = At<u64>((void*)m1787, 0x0);
m3119 = v733;
m3118 = r216;
m3116 = m1787;
m3117 = 0x2;
goto tail2;
}
case 7:
{
u64 r219 = Fn_71003986D8(self, a1);
u64 v734 = self->mUnk68;
u64 m1808;
if (v734 == 0) {
u64 r220 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r220, 0x10) = 0x0;
At<u64>((void*)r220, 0x18) = 0x0;
At<u32>((void*)r220, 0x8) = 0x2;
At<u32>((void*)r220, 0x40) = 0x0;
At<u16>((void*)r220, 0xC) = 0xFFFF;
At<u64>((void*)r220, 0x44) = 0x110000003D;
At<u64>((void*)r220, 0x4C) = 0x1C0000001E;
At<u64>((void*)r220, 0x54) = 0xD;
At<u64>((void*)r220, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r220, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r220, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r220, 0x70) = 0x1;
At<void*>((void*)r220, 0x0) = G_710178EC30;
At<u64>((void*)r220, 0x20) = 0x0;
At<u64>((void*)r220, 0x28) = 0x0;
At<u64>((void*)r220, 0x30) = 0x0;
At<u64>((void*)r220, 0x38) = 0x0;
u64 v735 = self->mUnk68;
u64 m1801;
if (v735 == r220) {
m1801 = r220;
} else {
self->mUnk68 = r220;
u64 m1794;
if (v735 == 0) {
m1794 = r220;
} else {
u64 v736 = At<u64>((void*)v735, 0x0);
u64 v737 = At<u64>((void*)v736, 0x8);
((void (*)(u64))v737)(v735);
u64 v738 = self->mUnk68;
m1794 = v738;
}
m1801 = m1794;
}
m1808 = m1801;
} else {
m1808 = v734;
}
u64 v739 = At<u64>((void*)m1808, 0x0);
m3103 = v739;
m3101 = r219;
m3098 = m1808;
m3099 = 0x2;
m3100 = 0x2;
m3102 = 0x7;
goto tail0;
}
case 1:
{
u64 r222 = Fn_71003986D8(self, a1);
u64 v740 = self->mUnk68;
u64 m1829;
if (v740 == 0) {
u64 r223 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r223, 0x10) = 0x0;
At<u64>((void*)r223, 0x18) = 0x0;
At<u32>((void*)r223, 0x8) = 0x2;
At<u32>((void*)r223, 0x40) = 0x0;
At<u16>((void*)r223, 0xC) = 0xFFFF;
At<u64>((void*)r223, 0x44) = 0x110000003D;
At<u64>((void*)r223, 0x4C) = 0x1C0000001E;
At<u64>((void*)r223, 0x54) = 0xD;
At<u64>((void*)r223, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r223, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r223, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r223, 0x70) = 0x1;
At<void*>((void*)r223, 0x0) = G_710178EC30;
At<u64>((void*)r223, 0x20) = 0x0;
At<u64>((void*)r223, 0x28) = 0x0;
At<u64>((void*)r223, 0x30) = 0x0;
At<u64>((void*)r223, 0x38) = 0x0;
u64 v741 = self->mUnk68;
u64 m1822;
if (v741 == r223) {
m1822 = r223;
} else {
self->mUnk68 = r223;
u64 m1815;
if (v741 == 0) {
m1815 = r223;
} else {
u64 v742 = At<u64>((void*)v741, 0x0);
u64 v743 = At<u64>((void*)v742, 0x8);
((void (*)(u64))v743)(v741);
u64 v744 = self->mUnk68;
m1815 = v744;
}
m1822 = m1815;
}
m1829 = m1822;
} else {
m1829 = v740;
}
u64 v745 = At<u64>((void*)m1829, 0x0);
m3111 = v745;
m3110 = r222;
m3108 = m1829;
m3109 = 0x2;
goto tail1;
}
case 5:
{
u64 r225 = Fn_71003986D8(self, a1);
u64 v746 = self->mUnk68;
u64 m1850;
if (v746 == 0) {
u64 r226 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r226, 0x10) = 0x0;
At<u64>((void*)r226, 0x18) = 0x0;
At<u32>((void*)r226, 0x8) = 0x2;
At<u32>((void*)r226, 0x40) = 0x0;
At<u16>((void*)r226, 0xC) = 0xFFFF;
At<u64>((void*)r226, 0x44) = 0x110000003D;
At<u64>((void*)r226, 0x4C) = 0x1C0000001E;
At<u64>((void*)r226, 0x54) = 0xD;
At<u64>((void*)r226, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r226, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r226, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r226, 0x70) = 0x1;
At<void*>((void*)r226, 0x0) = G_710178EC30;
At<u64>((void*)r226, 0x20) = 0x0;
At<u64>((void*)r226, 0x28) = 0x0;
At<u64>((void*)r226, 0x30) = 0x0;
At<u64>((void*)r226, 0x38) = 0x0;
u64 v747 = self->mUnk68;
u64 m1843;
if (v747 == r226) {
m1843 = r226;
} else {
self->mUnk68 = r226;
u64 m1836;
if (v747 == 0) {
m1836 = r226;
} else {
u64 v748 = At<u64>((void*)v747, 0x0);
u64 v749 = At<u64>((void*)v748, 0x8);
((void (*)(u64))v749)(v747);
u64 v750 = self->mUnk68;
m1836 = v750;
}
m1843 = m1836;
}
m1850 = m1843;
} else {
m1850 = v746;
}
u64 v751 = At<u64>((void*)m1850, 0x0);
m3103 = v751;
m3101 = r225;
m3098 = m1850;
m3099 = 0x2;
m3100 = 0x2;
m3102 = 0x5;
goto tail0;
}
case 6:
{
u64 r228 = Fn_71003986D8(self, a1);
u64 v752 = self->mUnk68;
u64 m1871;
if (v752 == 0) {
u64 r229 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r229, 0x10) = 0x0;
At<u64>((void*)r229, 0x18) = 0x0;
At<u32>((void*)r229, 0x8) = 0x2;
At<u32>((void*)r229, 0x40) = 0x0;
At<u16>((void*)r229, 0xC) = 0xFFFF;
At<u64>((void*)r229, 0x44) = 0x110000003D;
At<u64>((void*)r229, 0x4C) = 0x1C0000001E;
At<u64>((void*)r229, 0x54) = 0xD;
At<u64>((void*)r229, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r229, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r229, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r229, 0x70) = 0x1;
At<void*>((void*)r229, 0x0) = G_710178EC30;
At<u64>((void*)r229, 0x20) = 0x0;
At<u64>((void*)r229, 0x28) = 0x0;
At<u64>((void*)r229, 0x30) = 0x0;
At<u64>((void*)r229, 0x38) = 0x0;
u64 v753 = self->mUnk68;
u64 m1864;
if (v753 == r229) {
m1864 = r229;
} else {
self->mUnk68 = r229;
u64 m1857;
if (v753 == 0) {
m1857 = r229;
} else {
u64 v754 = At<u64>((void*)v753, 0x0);
u64 v755 = At<u64>((void*)v754, 0x8);
((void (*)(u64))v755)(v753);
u64 v756 = self->mUnk68;
m1857 = v756;
}
m1864 = m1857;
}
m1871 = m1864;
} else {
m1871 = v752;
}
u64 v757 = At<u64>((void*)m1871, 0x0);
m3103 = v757;
m3101 = r228;
m3098 = m1871;
m3099 = 0x2;
m3100 = 0x2;
m3102 = 0x6;
goto tail0;
}
case 8:
{
u64 r231 = Fn_71003986D8(self, a1);
u64 v758 = self->mUnk68;
u64 m1892;
if (v758 == 0) {
u64 r232 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r232, 0x10) = 0x0;
At<u64>((void*)r232, 0x18) = 0x0;
At<u32>((void*)r232, 0x8) = 0x2;
At<u32>((void*)r232, 0x40) = 0x0;
At<u16>((void*)r232, 0xC) = 0xFFFF;
At<u64>((void*)r232, 0x44) = 0x110000003D;
At<u64>((void*)r232, 0x4C) = 0x1C0000001E;
At<u64>((void*)r232, 0x54) = 0xD;
At<u64>((void*)r232, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r232, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r232, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r232, 0x70) = 0x1;
At<void*>((void*)r232, 0x0) = G_710178EC30;
At<u64>((void*)r232, 0x20) = 0x0;
At<u64>((void*)r232, 0x28) = 0x0;
At<u64>((void*)r232, 0x30) = 0x0;
At<u64>((void*)r232, 0x38) = 0x0;
u64 v759 = self->mUnk68;
u64 m1885;
if (v759 == r232) {
m1885 = r232;
} else {
self->mUnk68 = r232;
u64 m1878;
if (v759 == 0) {
m1878 = r232;
} else {
u64 v760 = At<u64>((void*)v759, 0x0);
u64 v761 = At<u64>((void*)v760, 0x8);
((void (*)(u64))v761)(v759);
u64 v762 = self->mUnk68;
m1878 = v762;
}
m1885 = m1878;
}
m1892 = m1885;
} else {
m1892 = v758;
}
u64 v763 = At<u64>((void*)m1892, 0x0);
m3103 = v763;
m3101 = r231;
m3098 = m1892;
m3099 = 0x2;
m3100 = 0x2;
m3102 = 0x8;
goto tail0;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x44454657u) {
if ((s32)m10 <= (s32)0x44505244u) {
if (m10 == 0x44454658u) {
u32 v764 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1911;
u64 m1899;
u64 m1908;
u64 m1901;
u64 m1910;
if (!(v764 == 0)) {
u64 v767 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v767 + 0x4;
u64 v768 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v768 + 0x4;
m1899 = 0x0;
m1901 = m17;
goto tail96;
}
{
u64 r234 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v765 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v765 != 0) {
m1899 = r234;
m1901 = 0x0;
goto tail96;
}
u64 r235 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v766 = (u32)At<u8>(frame, 0x188);
m1911 = v766;
m1908 = r235;
m1910 = 0x0;
goto tail97;
}
tail96:;
{
u64 v769 = At<u64>(a1, 0x20);
u64 v770 = At<u64>(a1, 0x8);
u64 t269 = (u64)((u8*)v769) + v770;
u32 v771 = (u32)At<u8>((void*)t269, 0x0);
At<void*>(a1, 0x8) = (u8*)v770 + 0x1;
u64 v772 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v772 + 0x1;
m1911 = v771;
m1908 = m1899;
m1910 = m1901;
}
tail97:;
u32 v773 = At<u32>(a2, 0x6C);
u32 t270 = (u32)((m1911 != 0x0u) ? 1 : 0);
u32 t271 = (u32)((v773 & ~((u32)0x1 << 2)) | ((t270 & 0x1) << 2));
At<u32>(a2, 0x6C) = t271;
u64 nl1 = m1908;
u64 nl2 = m1910;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 == 0x44464F47u) {
u32 v774 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1929;
u64 m1917;
u64 m1926;
u64 m1919;
u64 m1928;
if (!(v774 == 0)) {
u64 v777 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v777 + 0x4;
u64 v778 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v778 + 0x4;
m1917 = 0x0;
m1919 = m17;
goto tail98;
}
{
u64 r236 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v775 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v775 != 0) {
m1917 = r236;
m1919 = 0x0;
goto tail98;
}
u64 r237 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v776 = (u32)At<u8>(frame, 0x188);
m1929 = v776;
m1926 = r237;
m1928 = 0x0;
goto tail99;
}
tail98:;
{
u64 v779 = At<u64>(a1, 0x20);
u64 v780 = At<u64>(a1, 0x8);
u64 t272 = (u64)((u8*)v779) + v780;
u32 v781 = (u32)At<u8>((void*)t272, 0x0);
At<void*>(a1, 0x8) = (u8*)v780 + 0x1;
u64 v782 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v782 + 0x1;
m1929 = v781;
m1926 = m1917;
m1928 = m1919;
}
tail99:;
u32 v783 = At<u32>(a2, 0x6C);
u32 t273 = (u32)((m1929 != 0x0u) ? 1 : 0);
u32 t274 = (u32)((v783 & ~((u32)0x1 << 4)) | ((t273 & 0x1) << 4));
At<u32>(a2, 0x6C) = t274;
u64 nl1 = m1926;
u64 nl2 = m1928;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x444F5043u) {
m3177 = 0x0;
break;
} else {
u64 r238 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r238, 0x4) = 0x0;
At<u64>((void*)r238, 0xC) = 0x0;
At<u8>((void*)r238, 0x0) = 0x1;
At<u64>((void*)r238, 0x14) = 0x0;
At<u64>((void*)r238, 0x1C) = 0x0;
At<u32>((void*)r238, 0x24) = 0x0;
u64 v784 = At<u64>(a2, 0x4D0);
u64 m1951;
if (v784 != r238) {
At<u64>(a2, 0x4D0) = r238;
u64 m1943;
if (v784 == 0) {
m1943 = r238;
} else {
u64 v785 = At<u64>(G_710182C348, 0x10);
u64 v786 = At<u64>(G_710182C348, 0);
u64 t275 = (u64)(v784 - v786);
u64 t276 = (u64)(t275 >> 17);
u64 t277 = (u64)(t276 & 0x7FFFFFFFFFF8ull);
u64 t278 = (u64)((u8*)v785) + t277;
u64 v787 = At<u64>((void*)t278, 0x0);
u64 v788 = At<u64>(G_710182C368, 0);
u64 t279 = (u64)((v787 == 0x0ull) ? v788 : v787);
u64 m1935;
if (t279 == 0) {
m1935 = t279;
} else {
u64 v789 = At<u64>((void*)t279, 0x0);
u64 v790 = At<u64>((void*)v789, 0x30);
u64 r239 = ((u64 (*)(u64, u64))v790)(t279, v784);
m1935 = r239;
}
m1943 = m1935;
}
m1951 = m1943;
} else {
m1951 = r238;
}
self->mUnk5B = 0x1;
l1 = m1951;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x4456564Du) {
if (m10 == 0x4456564Eu) {
u32 v791 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m1962;
u64 m1959;
u64 m1961;
if (v791 == 0) {
u64 r240 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v792 = (u32)At<u8>(frame, 0x188);
m1962 = v792;
m1959 = r240;
m1961 = 0x0;
} else {
u64 v793 = At<u64>(a1, 0x20);
u64 v794 = At<u64>(a1, 0x8);
u64 t280 = (u64)((u8*)v793) + v794;
u32 v795 = (u32)At<u8>((void*)t280, 0x0);
At<void*>(a1, 0x8) = (u8*)v794 + 0x1;
u64 v796 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v796 + 0x1;
m1962 = v795;
m1959 = 0x0;
m1961 = m17;
}
At<u8>(a2, 0x6A) = (u8)m1962;
u32 t281 = (u32)((m1962 > 0x2u) ? 1 : 0);
m2144 = t281;
m2141 = m1959;
m2143 = m1961;
goto tail52;
} else {
if (m10 != 0x45415053u) {
m3177 = 0x0;
break;
} else {
new ((frame + 0x188)) Result(Fn_Init7E4BA8(self, a1));
u64 v797 = At<u64>(frame, 0x60);
u64 r242 = Fn_7100B8CC48(v797, (frame + 0x188));
u64 v798 = At<u64>(frame, 0x188);
if (v798 == 0) {
l1 = r242;
continue;
} else {
Fn_71003701DC(v798);
m2136 = v798;
goto tail91;
}
}
}
} else {
if (m10 == 0x44505245u) {
u32 v799 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m1980;
u64 m1968;
u64 m1977;
u64 m1970;
u64 m1979;
if (!(v799 == 0)) {
u64 v802 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v802 + 0x4;
u64 v803 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v803 + 0x4;
m1968 = 0x0;
m1970 = m17;
goto tail100;
}
{
u64 r244 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v800 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v800 != 0) {
m1968 = r244;
m1970 = 0x0;
goto tail100;
}
u64 r245 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v801 = (u32)At<u8>(frame, 0x188);
m1980 = v801;
m1977 = r245;
m1979 = 0x0;
goto tail101;
}
tail100:;
{
u64 v804 = At<u64>(a1, 0x20);
u64 v805 = At<u64>(a1, 0x8);
u64 t282 = (u64)((u8*)v804) + v805;
u32 v806 = (u32)At<u8>((void*)t282, 0x0);
At<void*>(a1, 0x8) = (u8*)v805 + 0x1;
u64 v807 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v807 + 0x1;
m1980 = v806;
m1977 = m1968;
m1979 = m1970;
}
tail101:;
u32 v808 = At<u32>(a2, 0x6C);
u32 t283 = (u32)((m1980 != 0x0u) ? 1 : 0);
u32 t284 = (u32)((v808 & ~((u32)0x1 << 11)) | ((t283 & 0x1) << 11));
At<u32>(a2, 0x6C) = t284;
u64 nl1 = m1977;
u64 nl2 = m1979;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x4452574Cu) {
m3177 = 0x0;
break;
} else {
u32 v809 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m1989;
u64 m1986;
u64 m1988;
if (v809 == 0) {
u64 r246 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v810 = (u32)At<u8>(frame, 0x188);
m1989 = v810;
m1986 = r246;
m1988 = 0x0;
} else {
u64 v811 = At<u64>(a1, 0x20);
u64 v812 = At<u64>(a1, 0x8);
u64 t285 = (u64)((u8*)v811) + v812;
u32 v813 = (u32)At<u8>((void*)t285, 0x0);
At<void*>(a1, 0x8) = (u8*)v812 + 0x1;
u64 v814 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v814 + 0x1;
m1989 = v813;
m1986 = 0x0;
m1988 = m17;
}
At<u8>(a2, 0x6B) = (u8)m1989;
u64 nl1 = m1986;
u64 nl2 = m1988;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x434F4C51u) {
if ((s32)m10 > (s32)0x44424952u) {
if (m10 == 0x44424953u) {
u64 r247 = Fn_71003986D8(self, a1);
At<u64>(a2, 0xD8) = r247;
l1 = r247;
continue;
} else {
if (m10 != 0x4442534Fu) {
m3177 = 0x0;
break;
} else {
u32 v815 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
if (v815 == 0) {
u64 r248 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
m3151 = r248;
m3153 = 0x0;
goto tail7;
} else {
u64 v816 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v816 + 0x4;
u64 v817 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v817 + 0x4;
m3160 = 0x0;
m3162 = m17;
goto tail8;
}
}
}
} else {
if (m10 == 0x434F4C52u) {
u64 r249 = Fn_71004B4440(self, a1, 0x2);
u64 v818 = At<u64>((void*)r249, 0x10);
u64 m2001;
u64 m1999;
if (v818 == 0) {
u64 r250 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1991;
u32 t287 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1991 = t287;
At<u32>((void*)r250, 0x0) = m1991;
At<u64>((void*)r250, 0x8) = r249;
At<u64>((void*)r250, 0x10) = 0x0;
At<u8>((void*)r250, 0x28) = 0x18;
At<u32>((void*)r250, 0x2C) = 0x0;
At<u64>((void*)r250, 0x18) = 0x0;
At<u64>((void*)r250, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v819 = At<u64>((void*)r249, 0x0);
At<u64>((void*)r249, 0x10) = r250;
u64 v820 = At<u64>((void*)v819, 0x118);
Floats4f r251 = ((Floats4f (*)(u64))v820)(r249);
u64 v821 = At<u64>((void*)r249, 0x10);
u64 r252 = Fn_71000A6308(v821);
u64 v822 = At<u64>((void*)r249, 0x10);
m2001 = v822;
m1999 = r252;
} else {
m2001 = v818;
m1999 = r249;
}
u32 v823 = (u32)At<u8>((void*)m2001, 0x28);
u64 m2021;
u64 m2018;
u64 m2020;
if (((v823 >> 1) & 1) != 0) {
u64 v824 = At<u64>((void*)r249, 0x0);
u64 v825 = At<u64>((void*)v824, 0xE0);
u64 r253 = ((u64 (*)(u64))v825)(r249);
u64 m2011;
u64 m2008;
u64 m2010;
if ((((u32)r253 >> 0) & 1) != 0) {
m2011 = r249;
m2008 = r253;
m2010 = 0x0;
} else {
u64 r254 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r254, 0x10) = 0x0;
At<void*>((void*)r254, 0x0) = G_7101788160;
At<u32>((void*)r254, 0x8) = 0xFA0005;
u32 v826 = At<u32>(G_7101851C94, 0);
u32 t294 = (u32)(v826 + 0x1u);
At<u32>(G_7101851C94, 0) = t294;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r254, 0x18) = r249;
At<void*>((void*)r254, 0x0) = G_71017A24B0;
m2011 = r254;
m2008 = r254;
m2010 = (u64)(u64)G_71018520C0;
}
m2021 = m2011;
m2018 = m2008;
m2020 = m2010;
} else {
m2021 = r249;
m2018 = m1999;
m2020 = 0x0;
}
At<u64>(a2, 0x318) = m2021;
u64 v827 = At<u64>((void*)m2021, 0x10);
u64 m2035;
u64 m2032;
u64 m2034;
if (v827 != 0) {
m2035 = v827;
m2032 = m2018;
m2034 = m2020;
} else {
u64 r255 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2024;
u32 t300 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2024 = t300;
At<u32>((void*)r255, 0x0) = m2024;
At<u64>((void*)r255, 0x8) = m2021;
At<u64>((void*)r255, 0x10) = 0x0;
At<u8>((void*)r255, 0x28) = 0x18;
At<u32>((void*)r255, 0x2C) = 0x0;
At<u64>((void*)r255, 0x18) = 0x0;
At<u64>((void*)r255, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v828 = At<u64>((void*)m2021, 0x0);
At<u64>((void*)m2021, 0x10) = r255;
u64 v829 = At<u64>((void*)v828, 0x118);
Floats4f r256 = ((Floats4f (*)(u64))v829)(m2021);
u64 v830 = At<u64>((void*)m2021, 0x10);
u64 r257 = Fn_71000A6308(v830);
u64 v831 = At<u64>((void*)m2021, 0x10);
m2035 = v831;
m2032 = r257;
m2034 = 0x0;
}
u32 v832 = (u32)At<u8>((void*)m2035, 0x28);
u32 t307 = (u32)((v832 & 0x1) << 6);
u32 v833 = (u32)At<u8>(a2, 0x304);
u32 t308 = (u32)(v833 & 0xFFFFFFBFu);
u32 t309 = (u32)(t308 | t307);
At<u8>(a2, 0x304) = (u8)t309;
u64 nl1 = m2032;
u64 nl2 = m2034;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x4442454Du) {
m3177 = 0x0;
break;
} else {
u32 v834 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m2044;
u64 m2041;
u64 m2043;
if (v834 == 0) {
u64 r258 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v835 = (u32)At<u8>(frame, 0x188);
m2044 = v835;
m2041 = r258;
m2043 = 0x0;
} else {
u64 v836 = At<u64>(a1, 0x20);
u64 v837 = At<u64>(a1, 0x8);
u64 t310 = (u64)((u8*)v836) + v837;
u32 v838 = (u32)At<u8>((void*)t310, 0x0);
At<void*>(a1, 0x8) = (u8*)v837 + 0x1;
u64 v839 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v839 + 0x1;
m2044 = v838;
m2041 = 0x0;
m2043 = m17;
}
u32 v840 = (u32)At<u8>(a2, 0x2E6);
u32 t311 = (u32)((m2044 != 0x0u) ? 1 : 0);
u32 t312 = (u32)(v840 & 0xFFFFFFDFu);
u32 t313 = (u32)(t312 | (t311 << 5));
At<u8>(a2, 0x2E6) = (u8)t313;
u64 nl1 = m2041;
u64 nl2 = m2043;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
} else {
u32 t314 = (u32)(m10 + 0xBCBEA9D0u);
if (t314 > 0x3u) {
m3177 = 0x0;
break;
} else {
switch (t314) {
case 0:
{
u64 r259 = Fn_71004B4440(self, a1, 0x2);
u64 v841 = self->mUnk68;
u64 m2064;
if (v841 == 0) {
u64 r260 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r260, 0x10) = 0x0;
At<u64>((void*)r260, 0x18) = 0x0;
At<u32>((void*)r260, 0x8) = 0x2;
At<u32>((void*)r260, 0x40) = 0x0;
At<u16>((void*)r260, 0xC) = 0xFFFF;
At<u64>((void*)r260, 0x44) = 0x110000003D;
At<u64>((void*)r260, 0x4C) = 0x1C0000001E;
At<u64>((void*)r260, 0x54) = 0xD;
At<u64>((void*)r260, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r260, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r260, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r260, 0x70) = 0x1;
At<void*>((void*)r260, 0x0) = G_710178EC30;
At<u64>((void*)r260, 0x20) = 0x0;
At<u64>((void*)r260, 0x28) = 0x0;
At<u64>((void*)r260, 0x30) = 0x0;
At<u64>((void*)r260, 0x38) = 0x0;
u64 v842 = self->mUnk68;
u64 m2057;
if (v842 == r260) {
m2057 = r260;
} else {
self->mUnk68 = r260;
u64 m2050;
if (v842 == 0) {
m2050 = r260;
} else {
u64 v843 = At<u64>((void*)v842, 0x0);
u64 v844 = At<u64>((void*)v843, 0x8);
((void (*)(u64))v844)(v842);
u64 v845 = self->mUnk68;
m2050 = v845;
}
m2057 = m2050;
}
m2064 = m2057;
} else {
m2064 = v841;
}
u64 v846 = At<u64>((void*)m2064, 0x0);
m3135 = v846;
m3134 = r259;
m3132 = m2064;
m3133 = 0x5;
goto tail4;
}
case 2:
{
u64 r262 = Fn_71004B4440(self, a1, 0x2);
u64 v847 = self->mUnk68;
u64 m2085;
if (v847 == 0) {
u64 r263 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r263, 0x10) = 0x0;
At<u64>((void*)r263, 0x18) = 0x0;
At<u32>((void*)r263, 0x8) = 0x2;
At<u32>((void*)r263, 0x40) = 0x0;
At<u16>((void*)r263, 0xC) = 0xFFFF;
At<u64>((void*)r263, 0x44) = 0x110000003D;
At<u64>((void*)r263, 0x4C) = 0x1C0000001E;
At<u64>((void*)r263, 0x54) = 0xD;
At<u64>((void*)r263, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r263, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r263, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r263, 0x70) = 0x1;
At<void*>((void*)r263, 0x0) = G_710178EC30;
At<u64>((void*)r263, 0x20) = 0x0;
At<u64>((void*)r263, 0x28) = 0x0;
At<u64>((void*)r263, 0x30) = 0x0;
At<u64>((void*)r263, 0x38) = 0x0;
u64 v848 = self->mUnk68;
u64 m2078;
if (v848 == r263) {
m2078 = r263;
} else {
self->mUnk68 = r263;
u64 m2071;
if (v848 == 0) {
m2071 = r263;
} else {
u64 v849 = At<u64>((void*)v848, 0x0);
u64 v850 = At<u64>((void*)v849, 0x8);
((void (*)(u64))v850)(v848);
u64 v851 = self->mUnk68;
m2071 = v851;
}
m2078 = m2071;
}
m2085 = m2078;
} else {
m2085 = v847;
}
u64 v852 = At<u64>((void*)m2085, 0x0);
m3127 = v852;
m3126 = r262;
m3124 = m2085;
m3125 = 0x5;
goto tail3;
}
case 3:
{
u64 r265 = Fn_71004B4440(self, a1, 0x2);
u64 v853 = self->mUnk68;
u64 m2106;
if (v853 == 0) {
u64 r266 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r266, 0x10) = 0x0;
At<u64>((void*)r266, 0x18) = 0x0;
At<u32>((void*)r266, 0x8) = 0x2;
At<u32>((void*)r266, 0x40) = 0x0;
At<u16>((void*)r266, 0xC) = 0xFFFF;
At<u64>((void*)r266, 0x44) = 0x110000003D;
At<u64>((void*)r266, 0x4C) = 0x1C0000001E;
At<u64>((void*)r266, 0x54) = 0xD;
At<u64>((void*)r266, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r266, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r266, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r266, 0x70) = 0x1;
At<void*>((void*)r266, 0x0) = G_710178EC30;
At<u64>((void*)r266, 0x20) = 0x0;
At<u64>((void*)r266, 0x28) = 0x0;
At<u64>((void*)r266, 0x30) = 0x0;
At<u64>((void*)r266, 0x38) = 0x0;
u64 v854 = self->mUnk68;
u64 m2099;
if (v854 == r266) {
m2099 = r266;
} else {
self->mUnk68 = r266;
u64 m2092;
if (v854 == 0) {
m2092 = r266;
} else {
u64 v855 = At<u64>((void*)v854, 0x0);
u64 v856 = At<u64>((void*)v855, 0x8);
((void (*)(u64))v856)(v854);
u64 v857 = self->mUnk68;
m2092 = v857;
}
m2099 = m2092;
}
m2106 = m2099;
} else {
m2106 = v853;
}
u64 v858 = At<u64>((void*)m2106, 0x0);
m3119 = v858;
m3118 = r265;
m3116 = m2106;
m3117 = 0x5;
goto tail2;
}
case 1:
{
u64 r268 = Fn_71004B4440(self, a1, 0x2);
u64 v859 = self->mUnk68;
u64 m2127;
if (v859 == 0) {
u64 r269 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r269, 0x10) = 0x0;
At<u64>((void*)r269, 0x18) = 0x0;
At<u32>((void*)r269, 0x8) = 0x2;
At<u32>((void*)r269, 0x40) = 0x0;
At<u16>((void*)r269, 0xC) = 0xFFFF;
At<u64>((void*)r269, 0x44) = 0x110000003D;
At<u64>((void*)r269, 0x4C) = 0x1C0000001E;
At<u64>((void*)r269, 0x54) = 0xD;
At<u64>((void*)r269, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r269, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r269, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r269, 0x70) = 0x1;
At<void*>((void*)r269, 0x0) = G_710178EC30;
At<u64>((void*)r269, 0x20) = 0x0;
At<u64>((void*)r269, 0x28) = 0x0;
At<u64>((void*)r269, 0x30) = 0x0;
At<u64>((void*)r269, 0x38) = 0x0;
u64 v860 = self->mUnk68;
u64 m2120;
if (v860 == r269) {
m2120 = r269;
} else {
self->mUnk68 = r269;
u64 m2113;
if (v860 == 0) {
m2113 = r269;
} else {
u64 v861 = At<u64>((void*)v860, 0x0);
u64 v862 = At<u64>((void*)v861, 0x8);
((void (*)(u64))v862)(v860);
u64 v863 = self->mUnk68;
m2113 = v863;
}
m2120 = m2113;
}
m2127 = m2120;
} else {
m2127 = v859;
}
u64 v864 = At<u64>((void*)m2127, 0x0);
m3111 = v864;
m3110 = r268;
m3108 = m2127;
m3109 = 0x5;
goto tail1;
}
}
}
}
}
}
tail91:;
{
u64 v865 = At<u64>(G_710182C348, 0x10);
u64 v866 = At<u64>(G_710182C348, 0);
u64 t315 = (u64)(m2136 - v866);
u64 t316 = (u64)(t315 >> 17);
u64 t317 = (u64)(t316 & 0x7FFFFFFFFFF8ull);
u64 t318 = (u64)((u8*)v865) + t317;
u64 v867 = At<u64>((void*)t318, 0x0);
u64 v868 = At<u64>(G_710182C368, 0);
u64 t319 = (u64)((v867 == 0x0ull) ? v868 : v867);
if (t319 == 0) {
l1 = t319;
continue;
} else {
u64 v869 = At<u64>((void*)t319, 0x0);
u64 v870 = At<u64>((void*)v869, 0x30);
f32 r271 = ((f32 (*)(u64, u64))v870)(t319, m2136);
u64 xj271_0 = JUNK_X(0);
f32 nl0 = r271;
u64 nl1 = xj271_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
tail52:;
{
u32 v871 = (u32)At<u8>(a2, 0x4C8);
u32 t320 = (u32)(v871 & 0xFFFFFFFDu);
u32 t321 = (u32)(t320 | (m2144 << 1));
At<u8>(a2, 0x4C8) = (u8)t321;
u64 nl1 = m2141;
u64 nl2 = m2143;
l1 = nl1;
l2 = nl2;
continue;
}
}
} else {
u64 m3084;
u32 m3082;
u64 m3083;
u64 m3080;
u32 m3081;
u64 m3089;
u64 m3091;
u32 m3090;
u32 m3092;
if ((s32)m10 > (s32)0x5356522Fu) {
if ((s32)m10 > (s32)0x56415630u) {
if ((s32)m10 <= (s32)0x56495344u) {
if ((s32)m10 > (s32)0x56474430u) {
u32 t322 = (u32)(m10 + 0xA9B8BBCFu);
if (t322 > 0x3u) {
if (m10 != 0x56495344u) {
m3177 = 0x0;
break;
} else {
u64 r272 = Fn_7100394954(self, a1);
u64 v872 = At<u64>(G_71013BFAC4, 0);
u32 v873 = At<u32>(G_71013BFAC4, 0x8);
At<u64>(frame, 0x188) = v872;
At<u32>(frame, 0x190) = v873;
f32 m2167;
f32 m2166;
u64 m2170;
if (r272 == 0) {
m2167 = 1.0f;
m2166 = 1.0f;
m2170 = r272;
} else {
u64 v874 = At<u64>((void*)r272, 0x10);
u64 m2156;
if (v874 != 0) {
m2156 = v874;
} else {
u64 r273 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2146;
u32 t324 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2146 = t324;
At<u32>((void*)r273, 0x0) = m2146;
At<u64>((void*)r273, 0x8) = r272;
At<u64>((void*)r273, 0x10) = 0x0;
At<u8>((void*)r273, 0x28) = 0x18;
At<u32>((void*)r273, 0x2C) = 0x0;
At<u64>((void*)r273, 0x18) = 0x0;
At<u64>((void*)r273, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v875 = At<u64>((void*)r272, 0x0);
At<u64>((void*)r272, 0x10) = r273;
u64 v876 = At<u64>((void*)v875, 0x118);
Floats4f r274 = ((Floats4f (*)(u64))v876)(r272);
u64 v877 = At<u64>((void*)r272, 0x10);
Fn_71000A6308(v877);
u64 v878 = At<u64>((void*)r272, 0x10);
m2156 = v878;
}
u32 v879 = (u32)At<u8>((void*)m2156, 0x28);
if (!(((v879 >> 0) & 1) == 0)) {
u64 v880 = At<u64>((void*)r272, 0x0);
u64 v881 = At<u64>((void*)v880, 0x80);
((void (*)(u64, void*, f32, f32))v881)(r272, (frame + 0x188), JUNK_S(0), JUNK_S(1));
}
u64 v882 = At<u64>((void*)r272, 0x0);
u64 v883 = At<u64>((void*)v882, 0x8);
u64 r277 = ((u64 (*)(u64, f32, f32))v883)(r272, JUNK_S(0), JUNK_S(1));
f32 v884 = At<f32>(frame, 0x188);
f32 v885 = At<f32>(frame, 0x18C);
m2167 = v884;
m2166 = v885;
m2170 = r277;
}
At<f32>(a2, 0xE4) = m2167;
At<f32>(a2, 0xE8) = m2166;
f32 nl0 = m2166;
u64 nl1 = m2170;
l0 = nl0;
l1 = nl1;
continue;
}
} else {
switch (t322) {
case 0:
{
u32 v886 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2179;
u64 m2181;
u64 m2189;
u64 m2191;
if (v886 == 0) {
u64 r278 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v887 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v887 != 0) {
m2179 = r278;
m2181 = 0x0;
goto tail108;
} else {
f32 r279 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj279_0 = JUNK_X(0);
u32 v888 = (u32)At<u8>(frame, 0x188);
if (v888 != 0) {
m2189 = xj279_0;
m2191 = 0x0;
goto tail109;
} else {
f32 nl0 = r279;
u64 nl1 = xj279_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v889 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v889 + 0x4;
u64 v890 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v890 + 0x4;
m2179 = 0x0;
m2181 = m17;
goto tail108;
}
tail108:;
{
u64 v891 = At<u64>(a1, 0x20);
u64 v892 = At<u64>(a1, 0x8);
u64 t331 = (u64)((u8*)v891) + v892;
u32 v893 = (u32)At<u8>((void*)t331, 0x0);
At<void*>(a1, 0x8) = (u8*)v892 + 0x1;
u64 v894 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v894 + 0x1;
if (v893 == 0) {
u64 nl1 = m2179;
u64 nl2 = m2181;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2189 = m2179;
m2191 = m2181;
goto tail109;
}
}
tail109:;
{
At<u8>(a2, 0x478) = 0x2;
u64 nl1 = m2189;
u64 nl2 = m2191;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 2:
{
u32 v895 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2199;
u64 m2201;
u64 m2209;
u64 m2211;
if (v895 == 0) {
u64 r280 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v896 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v896 != 0) {
m2199 = r280;
m2201 = 0x0;
goto tail112;
} else {
f32 r281 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj281_0 = JUNK_X(0);
u32 v897 = (u32)At<u8>(frame, 0x188);
if (v897 != 0) {
m2209 = xj281_0;
m2211 = 0x0;
goto tail113;
} else {
f32 nl0 = r281;
u64 nl1 = xj281_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v898 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v898 + 0x4;
u64 v899 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v899 + 0x4;
m2199 = 0x0;
m2201 = m17;
goto tail112;
}
tail112:;
{
u64 v900 = At<u64>(a1, 0x20);
u64 v901 = At<u64>(a1, 0x8);
u64 t332 = (u64)((u8*)v900) + v901;
u32 v902 = (u32)At<u8>((void*)t332, 0x0);
At<void*>(a1, 0x8) = (u8*)v901 + 0x1;
u64 v903 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v903 + 0x1;
if (v902 == 0) {
u64 nl1 = m2199;
u64 nl2 = m2201;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2209 = m2199;
m2211 = m2201;
goto tail113;
}
}
tail113:;
{
At<u8>(a2, 0x47A) = 0x2;
u64 nl1 = m2209;
u64 nl2 = m2211;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 3:
{
u32 v904 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2219;
u64 m2221;
u64 m2229;
u64 m2231;
if (v904 == 0) {
u64 r282 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v905 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v905 != 0) {
m2219 = r282;
m2221 = 0x0;
goto tail116;
} else {
f32 r283 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj283_0 = JUNK_X(0);
u32 v906 = (u32)At<u8>(frame, 0x188);
if (v906 != 0) {
m2229 = xj283_0;
m2231 = 0x0;
goto tail117;
} else {
f32 nl0 = r283;
u64 nl1 = xj283_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v907 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v907 + 0x4;
u64 v908 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v908 + 0x4;
m2219 = 0x0;
m2221 = m17;
goto tail116;
}
tail116:;
{
u64 v909 = At<u64>(a1, 0x20);
u64 v910 = At<u64>(a1, 0x8);
u64 t333 = (u64)((u8*)v909) + v910;
u32 v911 = (u32)At<u8>((void*)t333, 0x0);
At<void*>(a1, 0x8) = (u8*)v910 + 0x1;
u64 v912 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v912 + 0x1;
if (v911 == 0) {
u64 nl1 = m2219;
u64 nl2 = m2221;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2229 = m2219;
m2231 = m2221;
goto tail117;
}
}
tail117:;
{
At<u8>(a2, 0x47B) = 0x2;
u64 nl1 = m2229;
u64 nl2 = m2231;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 1:
{
u32 v913 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2239;
u64 m2241;
u64 m2249;
u64 m2251;
if (v913 == 0) {
u64 r284 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v914 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v914 != 0) {
m2239 = r284;
m2241 = 0x0;
goto tail120;
} else {
f32 r285 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj285_0 = JUNK_X(0);
u32 v915 = (u32)At<u8>(frame, 0x188);
if (v915 != 0) {
m2249 = xj285_0;
m2251 = 0x0;
goto tail121;
} else {
f32 nl0 = r285;
u64 nl1 = xj285_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v916 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v916 + 0x4;
u64 v917 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v917 + 0x4;
m2239 = 0x0;
m2241 = m17;
goto tail120;
}
tail120:;
{
u64 v918 = At<u64>(a1, 0x20);
u64 v919 = At<u64>(a1, 0x8);
u64 t334 = (u64)((u8*)v918) + v919;
u32 v920 = (u32)At<u8>((void*)t334, 0x0);
At<void*>(a1, 0x8) = (u8*)v919 + 0x1;
u64 v921 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v921 + 0x1;
if (v920 == 0) {
u64 nl1 = m2239;
u64 nl2 = m2241;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2249 = m2239;
m2251 = m2241;
goto tail121;
}
}
tail121:;
{
At<u8>(a2, 0x479) = 0x2;
u64 nl1 = m2249;
u64 nl2 = m2251;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
u32 t335 = (u32)(m10 + 0xA9BEA9CFu);
if (t335 <= 0x3u) {
switch (t335) {
case 0:
{
u64 r286 = Fn_7100394954(self, a1);
u64 v922 = self->mUnk68;
u64 m2273;
if (v922 == 0) {
u64 r287 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r287, 0x10) = 0x0;
At<u64>((void*)r287, 0x18) = 0x0;
At<u32>((void*)r287, 0x8) = 0x2;
At<u32>((void*)r287, 0x40) = 0x0;
At<u16>((void*)r287, 0xC) = 0xFFFF;
At<u64>((void*)r287, 0x44) = 0x110000003D;
At<u64>((void*)r287, 0x4C) = 0x1C0000001E;
At<u64>((void*)r287, 0x54) = 0xD;
At<u64>((void*)r287, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r287, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r287, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r287, 0x70) = 0x1;
At<void*>((void*)r287, 0x0) = G_710178EC30;
At<u64>((void*)r287, 0x20) = 0x0;
At<u64>((void*)r287, 0x28) = 0x0;
At<u64>((void*)r287, 0x30) = 0x0;
At<u64>((void*)r287, 0x38) = 0x0;
u64 v923 = self->mUnk68;
u64 m2266;
if (v923 == r287) {
m2266 = r287;
} else {
self->mUnk68 = r287;
u64 m2259;
if (v923 == 0) {
m2259 = r287;
} else {
u64 v924 = At<u64>((void*)v923, 0x0);
u64 v925 = At<u64>((void*)v924, 0x8);
((void (*)(u64))v925)(v923);
u64 v926 = self->mUnk68;
m2259 = v926;
}
m2266 = m2259;
}
m2273 = m2266;
} else {
m2273 = v922;
}
u64 v927 = At<u64>((void*)m2273, 0x0);
m3135 = v927;
m3134 = r286;
m3132 = m2273;
m3133 = 0x3;
goto tail4;
}
case 2:
{
u64 r289 = Fn_7100394954(self, a1);
u64 v928 = self->mUnk68;
u64 m2294;
if (v928 == 0) {
u64 r290 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r290, 0x10) = 0x0;
At<u64>((void*)r290, 0x18) = 0x0;
At<u32>((void*)r290, 0x8) = 0x2;
At<u32>((void*)r290, 0x40) = 0x0;
At<u16>((void*)r290, 0xC) = 0xFFFF;
At<u64>((void*)r290, 0x44) = 0x110000003D;
At<u64>((void*)r290, 0x4C) = 0x1C0000001E;
At<u64>((void*)r290, 0x54) = 0xD;
At<u64>((void*)r290, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r290, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r290, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r290, 0x70) = 0x1;
At<void*>((void*)r290, 0x0) = G_710178EC30;
At<u64>((void*)r290, 0x20) = 0x0;
At<u64>((void*)r290, 0x28) = 0x0;
At<u64>((void*)r290, 0x30) = 0x0;
At<u64>((void*)r290, 0x38) = 0x0;
u64 v929 = self->mUnk68;
u64 m2287;
if (v929 == r290) {
m2287 = r290;
} else {
self->mUnk68 = r290;
u64 m2280;
if (v929 == 0) {
m2280 = r290;
} else {
u64 v930 = At<u64>((void*)v929, 0x0);
u64 v931 = At<u64>((void*)v930, 0x8);
((void (*)(u64))v931)(v929);
u64 v932 = self->mUnk68;
m2280 = v932;
}
m2287 = m2280;
}
m2294 = m2287;
} else {
m2294 = v928;
}
u64 v933 = At<u64>((void*)m2294, 0x0);
m3127 = v933;
m3126 = r289;
m3124 = m2294;
m3125 = 0x3;
goto tail3;
}
case 3:
{
u64 r292 = Fn_7100394954(self, a1);
u64 v934 = self->mUnk68;
u64 m2315;
if (v934 == 0) {
u64 r293 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r293, 0x10) = 0x0;
At<u64>((void*)r293, 0x18) = 0x0;
At<u32>((void*)r293, 0x8) = 0x2;
At<u32>((void*)r293, 0x40) = 0x0;
At<u16>((void*)r293, 0xC) = 0xFFFF;
At<u64>((void*)r293, 0x44) = 0x110000003D;
At<u64>((void*)r293, 0x4C) = 0x1C0000001E;
At<u64>((void*)r293, 0x54) = 0xD;
At<u64>((void*)r293, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r293, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r293, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r293, 0x70) = 0x1;
At<void*>((void*)r293, 0x0) = G_710178EC30;
At<u64>((void*)r293, 0x20) = 0x0;
At<u64>((void*)r293, 0x28) = 0x0;
At<u64>((void*)r293, 0x30) = 0x0;
At<u64>((void*)r293, 0x38) = 0x0;
u64 v935 = self->mUnk68;
u64 m2308;
if (v935 == r293) {
m2308 = r293;
} else {
self->mUnk68 = r293;
u64 m2301;
if (v935 == 0) {
m2301 = r293;
} else {
u64 v936 = At<u64>((void*)v935, 0x0);
u64 v937 = At<u64>((void*)v936, 0x8);
((void (*)(u64))v937)(v935);
u64 v938 = self->mUnk68;
m2301 = v938;
}
m2308 = m2301;
}
m2315 = m2308;
} else {
m2315 = v934;
}
u64 v939 = At<u64>((void*)m2315, 0x0);
m3119 = v939;
m3118 = r292;
m3116 = m2315;
m3117 = 0x3;
goto tail2;
}
case 1:
{
u64 r295 = Fn_7100394954(self, a1);
u64 v940 = self->mUnk68;
u64 m2336;
if (v940 == 0) {
u64 r296 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r296, 0x10) = 0x0;
At<u64>((void*)r296, 0x18) = 0x0;
At<u32>((void*)r296, 0x8) = 0x2;
At<u32>((void*)r296, 0x40) = 0x0;
At<u16>((void*)r296, 0xC) = 0xFFFF;
At<u64>((void*)r296, 0x44) = 0x110000003D;
At<u64>((void*)r296, 0x4C) = 0x1C0000001E;
At<u64>((void*)r296, 0x54) = 0xD;
At<u64>((void*)r296, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r296, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r296, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r296, 0x70) = 0x1;
At<void*>((void*)r296, 0x0) = G_710178EC30;
At<u64>((void*)r296, 0x20) = 0x0;
At<u64>((void*)r296, 0x28) = 0x0;
At<u64>((void*)r296, 0x30) = 0x0;
At<u64>((void*)r296, 0x38) = 0x0;
u64 v941 = self->mUnk68;
u64 m2329;
if (v941 == r296) {
m2329 = r296;
} else {
self->mUnk68 = r296;
u64 m2322;
if (v941 == 0) {
m2322 = r296;
} else {
u64 v942 = At<u64>((void*)v941, 0x0);
u64 v943 = At<u64>((void*)v942, 0x8);
((void (*)(u64))v943)(v941);
u64 v944 = self->mUnk68;
m2322 = v944;
}
m2329 = m2322;
}
m2336 = m2329;
} else {
m2336 = v940;
}
u64 v945 = At<u64>((void*)m2336, 0x0);
m3111 = v945;
m3110 = r295;
m3108 = m2336;
m3109 = 0x3;
goto tail1;
}
}
} else {
u32 t336 = (u32)(m10 + 0xA9BAB3CFu);
if (t336 > 0x3u) {
m3177 = 0x0;
break;
} else {
switch (t336) {
case 0:
{
u64 r298 = Fn_Init7603B8(self, a1);
At<u64>(a2, 0x458) = r298;
l1 = r298;
continue;
}
case 2:
{
u64 r299 = Fn_Init7603B8(self, a1);
At<u64>(a2, 0x468) = r299;
l1 = r299;
continue;
}
case 3:
{
u64 r300 = Fn_Init7603B8(self, a1);
At<u64>(a2, 0x470) = r300;
l1 = r300;
continue;
}
case 1:
{
u64 r301 = Fn_Init7603B8(self, a1);
At<u64>(a2, 0x460) = r301;
l1 = r301;
continue;
}
}
}
}
}
} else {
if ((s32)m10 > (s32)0x56535042u) {
if ((s32)m10 <= (s32)0x5A425545u) {
if (m10 == 0x56535043u) {
u64 r302 = Fn_Init3A1C88(0x0, self, a1, 0x0);
At<u16>(a2, 0x2E4) = (u16)(u32)r302;
l1 = r302;
continue;
} else {
if (m10 == 0x57535450u) {
u64 r303 = Fn_Init3A1C88(0x0, self, a1, 0xFFFFFFFF);
u32 t337 = (u32)((u32)r303 & 0xFFu);
u32 t338 = (u32)((t337 == 0x1u) ? 0x5u : 0x0u);
u32 t339 = (u32)((t337 != 0x2u) ? t338 : 0x0u + 1);
At<u8>(a2, 0x69) = (u8)t339;
l1 = r303;
continue;
} else {
if (m10 != 0x58464D44u) {
m3177 = 0x0;
break;
} else {
u64 r304 = Fn_Init3A1C88(0x0, self, a1, 0x2);
At<u8>(a2, 0x68) = (u8)(u32)r304;
l1 = r304;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x5A544552u) {
if (m10 != 0x5A544553u) {
if (m10 != 0x5F454E44u) {
m3177 = 0x0;
break;
} else {
Fn_7100B9126C((u8*)a2 + 0x408, self);
u64 v946 = At<u64>(a2, 0x0);
u64 v947 = At<u64>((void*)v946, 0x20);
((void (*)(void*, void*))v947)(a2, self);
u64 v948 = At<u64>(a2, 0x0);
u64 v949 = At<u64>(frame, 0x10);
u64 v950 = At<u64>((void*)v948, 0x28);
((void (*)(void*, void*, u64, void*))v950)(a2, self, v949, (frame + 0x130));
m3177 = 0x1;
break;
}
} else {
u32 v951 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2355;
u64 m2343;
u64 m2352;
u64 m2345;
u64 m2354;
if (!(v951 == 0)) {
u64 v954 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v954 + 0x4;
u64 v955 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v955 + 0x4;
m2343 = 0x0;
m2345 = m17;
goto tail124;
}
{
u64 r308 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v952 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v952 != 0) {
m2343 = r308;
m2345 = 0x0;
goto tail124;
}
u64 r309 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v953 = (u32)At<u8>(frame, 0x188);
m2355 = v953;
m2352 = r309;
m2354 = 0x0;
goto tail125;
}
tail124:;
{
u64 v956 = At<u64>(a1, 0x20);
u64 v957 = At<u64>(a1, 0x8);
u64 t340 = (u64)((u8*)v956) + v957;
u32 v958 = (u32)At<u8>((void*)t340, 0x0);
At<void*>(a1, 0x8) = (u8*)v957 + 0x1;
u64 v959 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v959 + 0x1;
m2355 = v958;
m2352 = m2343;
m2354 = m2345;
}
tail125:;
u32 v960 = (u32)At<u16>(a2, 0x178);
u32 t341 = (u32)((m2355 != 0x0u) ? 1 : 0);
u32 t342 = (u32)(v960 & 0xFFFFFFFDu);
u32 t343 = (u32)(t342 | (t341 << 1));
At<u16>(a2, 0x178) = (u16)t343;
u64 nl1 = m2352;
u64 nl2 = m2354;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
if (m10 == 0x5A425546u) {
u32 v961 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2373;
u64 m2361;
u64 m2370;
u64 m2363;
u64 m2372;
if (!(v961 == 0)) {
u64 v964 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v964 + 0x4;
u64 v965 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v965 + 0x4;
m2361 = 0x0;
m2363 = m17;
goto tail126;
}
{
u64 r310 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v962 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v962 != 0) {
m2361 = r310;
m2363 = 0x0;
goto tail126;
}
u64 r311 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v963 = (u32)At<u8>(frame, 0x188);
m2373 = v963;
m2370 = r311;
m2372 = 0x0;
goto tail127;
}
tail126:;
{
u64 v966 = At<u64>(a1, 0x20);
u64 v967 = At<u64>(a1, 0x8);
u64 t344 = (u64)((u8*)v966) + v967;
u32 v968 = (u32)At<u8>((void*)t344, 0x0);
At<void*>(a1, 0x8) = (u8*)v967 + 0x1;
u64 v969 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v969 + 0x1;
m2373 = v968;
m2370 = m2361;
m2372 = m2363;
}
tail127:;
u32 v970 = (u32)At<u16>(a2, 0x178);
u32 t345 = (u32)((m2373 != 0x0u) ? 1 : 0);
u32 t346 = (u32)(v970 & 0xFFFEu);
u32 t347 = (u32)(t346 | t345);
At<u16>(a2, 0x178) = (u16)t347;
u64 nl1 = m2370;
u64 nl2 = m2372;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x5A465446u) {
m3177 = 0x0;
break;
} else {
u32 v971 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m2382;
u64 m2379;
u64 m2381;
if (v971 == 0) {
u64 r312 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v972 = (u32)At<u8>(frame, 0x188);
m2382 = v972;
m2379 = r312;
m2381 = 0x0;
} else {
u64 v973 = At<u64>(a1, 0x20);
u64 v974 = At<u64>(a1, 0x8);
u64 t348 = (u64)((u8*)v973) + v974;
u32 v975 = (u32)At<u8>((void*)t348, 0x0);
At<void*>(a1, 0x8) = (u8*)v974 + 0x1;
u64 v976 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v976 + 0x1;
m2382 = v975;
m2379 = 0x0;
m2381 = m17;
}
u32 v977 = At<u32>(a2, 0x6C);
u32 t349 = (u32)((v977 & ~(u32)0x3) | ((m2382 >> 0) & 0x3));
At<u32>(a2, 0x6C) = t349;
u64 nl1 = m2379;
u64 nl2 = m2381;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
} else {
if ((s32)m10 <= (s32)0x564D4430u) {
if (m10 == 0x56495345u) {
u64 r313 = Fn_71003986D8(self, a1);
u64 v978 = self->mUnk70;
u64 m2402;
if (v978 == 0) {
u64 r314 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r314, 0x8) = 0x0;
At<u32>((void*)r314, 0x40) = 0x0;
At<u16>((void*)r314, 0xC) = 0xFFFF;
At<u64>((void*)r314, 0x44) = 0x110000003D;
At<u64>((void*)r314, 0x10) = 0x0;
At<u64>((void*)r314, 0x18) = 0x0;
At<u64>((void*)r314, 0x4C) = 0x1C0000001E;
At<u64>((void*)r314, 0x54) = 0xD;
At<u64>((void*)r314, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r314, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r314, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r314, 0x70) = 0x1;
At<void*>((void*)r314, 0x0) = G_710178EC98;
At<u64>((void*)r314, 0x20) = 0x0;
At<u64>((void*)r314, 0x28) = 0x0;
At<u64>((void*)r314, 0x30) = 0x0;
At<u64>((void*)r314, 0x38) = 0x0;
u64 v979 = self->mUnk70;
u64 m2395;
if (v979 == r314) {
m2395 = r314;
} else {
self->mUnk70 = r314;
u64 m2388;
if (v979 == 0) {
m2388 = r314;
} else {
u64 v980 = At<u64>((void*)v979, 0x0);
u64 v981 = At<u64>((void*)v980, 0x8);
((void (*)(u64))v981)(v979);
u64 v982 = self->mUnk70;
m2388 = v982;
}
m2395 = m2388;
}
m2402 = m2395;
} else {
m2402 = v978;
}
u64 v983 = At<u64>((void*)m2402, 0x0);
u64 v984 = At<u64>((void*)v983, 0x10);
u64 r316 = ((u64 (*)(u64, u64, u64, u64, u64))v984)(m2402, 0x0, 0x2, 0x1A, r313);
At<u32>(a2, 0xEC) = (u32)r316;
f32 nl0 = 0.0f;
u64 nl1 = r316;
l0 = nl0;
l1 = nl1;
continue;
} else {
m3146 = 0x56495349;
goto tail6;
}
} else {
u32 t350 = (u32)(m10 + 0xA9B2BBCFu);
if (t350 > 0x3u) {
if (m10 != 0x564D5043u) {
m3177 = 0x0;
break;
} else {
u32 v985 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2421;
u64 m2409;
u64 m2418;
u64 m2411;
u64 m2420;
if (!(v985 == 0)) {
u64 v988 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v988 + 0x4;
u64 v989 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v989 + 0x4;
m2409 = 0x0;
m2411 = m17;
goto tail128;
}
{
u64 r317 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v986 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v986 != 0) {
m2409 = r317;
m2411 = 0x0;
goto tail128;
}
u64 r318 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v987 = (u32)At<u8>(frame, 0x188);
m2421 = v987;
m2418 = r318;
m2420 = 0x0;
goto tail129;
}
tail128:;
{
u64 v990 = At<u64>(a1, 0x20);
u64 v991 = At<u64>(a1, 0x8);
u64 t351 = (u64)((u8*)v990) + v991;
u32 v992 = (u32)At<u8>((void*)t351, 0x0);
At<void*>(a1, 0x8) = (u8*)v991 + 0x1;
u64 v993 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v993 + 0x1;
m2421 = v992;
m2418 = m2409;
m2420 = m2411;
}
tail129:;
u32 v994 = (u32)At<u8>(a2, 0x480);
u32 t352 = (u32)((m2421 != 0x0u) ? 1 : 0);
u32 t353 = (u32)(v994 & 0xFFFFFFFDu);
u32 t354 = (u32)(t353 | (t352 << 1));
At<u8>(a2, 0x480) = (u8)t354;
u64 nl1 = m2418;
u64 nl2 = m2420;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
switch (t350) {
case 0:
{
u32 v995 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2427;
u64 m2429;
u64 m2437;
u64 m2439;
if (v995 == 0) {
u64 r319 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v996 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v996 != 0) {
m2427 = r319;
m2429 = 0x0;
goto tail130;
} else {
f32 r320 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj320_0 = JUNK_X(0);
u32 v997 = (u32)At<u8>(frame, 0x188);
if (v997 != 0) {
m2437 = xj320_0;
m2439 = 0x0;
goto tail131;
} else {
f32 nl0 = r320;
u64 nl1 = xj320_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v998 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v998 + 0x4;
u64 v999 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v999 + 0x4;
m2427 = 0x0;
m2429 = m17;
goto tail130;
}
tail130:;
{
u64 v1000 = At<u64>(a1, 0x20);
u64 v1001 = At<u64>(a1, 0x8);
u64 t355 = (u64)((u8*)v1000) + v1001;
u32 v1002 = (u32)At<u8>((void*)t355, 0x0);
At<void*>(a1, 0x8) = (u8*)v1001 + 0x1;
u64 v1003 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1003 + 0x1;
if (v1002 == 0) {
u64 nl1 = m2427;
u64 nl2 = m2429;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2437 = m2427;
m2439 = m2429;
goto tail131;
}
}
tail131:;
{
At<u8>(a2, 0x478) = 0x1;
u64 nl1 = m2437;
u64 nl2 = m2439;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 2:
{
u32 v1004 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2447;
u64 m2449;
u64 m2457;
u64 m2459;
if (v1004 == 0) {
u64 r321 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v1005 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v1005 != 0) {
m2447 = r321;
m2449 = 0x0;
goto tail134;
} else {
f32 r322 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj322_0 = JUNK_X(0);
u32 v1006 = (u32)At<u8>(frame, 0x188);
if (v1006 != 0) {
m2457 = xj322_0;
m2459 = 0x0;
goto tail135;
} else {
f32 nl0 = r322;
u64 nl1 = xj322_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v1007 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v1007 + 0x4;
u64 v1008 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1008 + 0x4;
m2447 = 0x0;
m2449 = m17;
goto tail134;
}
tail134:;
{
u64 v1009 = At<u64>(a1, 0x20);
u64 v1010 = At<u64>(a1, 0x8);
u64 t356 = (u64)((u8*)v1009) + v1010;
u32 v1011 = (u32)At<u8>((void*)t356, 0x0);
At<void*>(a1, 0x8) = (u8*)v1010 + 0x1;
u64 v1012 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1012 + 0x1;
if (v1011 == 0) {
u64 nl1 = m2447;
u64 nl2 = m2449;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2457 = m2447;
m2459 = m2449;
goto tail135;
}
}
tail135:;
{
At<u8>(a2, 0x47A) = 0x1;
u64 nl1 = m2457;
u64 nl2 = m2459;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 3:
{
u32 v1013 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2467;
u64 m2469;
u64 m2477;
u64 m2479;
if (v1013 == 0) {
u64 r323 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v1014 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v1014 != 0) {
m2467 = r323;
m2469 = 0x0;
goto tail138;
} else {
f32 r324 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj324_0 = JUNK_X(0);
u32 v1015 = (u32)At<u8>(frame, 0x188);
if (v1015 != 0) {
m2477 = xj324_0;
m2479 = 0x0;
goto tail139;
} else {
f32 nl0 = r324;
u64 nl1 = xj324_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v1016 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v1016 + 0x4;
u64 v1017 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1017 + 0x4;
m2467 = 0x0;
m2469 = m17;
goto tail138;
}
tail138:;
{
u64 v1018 = At<u64>(a1, 0x20);
u64 v1019 = At<u64>(a1, 0x8);
u64 t357 = (u64)((u8*)v1018) + v1019;
u32 v1020 = (u32)At<u8>((void*)t357, 0x0);
At<void*>(a1, 0x8) = (u8*)v1019 + 0x1;
u64 v1021 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1021 + 0x1;
if (v1020 == 0) {
u64 nl1 = m2467;
u64 nl2 = m2469;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2477 = m2467;
m2479 = m2469;
goto tail139;
}
}
tail139:;
{
At<u8>(a2, 0x47B) = 0x1;
u64 nl1 = m2477;
u64 nl2 = m2479;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 1:
{
u32 v1022 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u64 m2487;
u64 m2489;
u64 m2497;
u64 m2499;
if (v1022 == 0) {
u64 r325 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v1023 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v1023 != 0) {
m2487 = r325;
m2489 = 0x0;
goto tail142;
} else {
f32 r326 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj326_0 = JUNK_X(0);
u32 v1024 = (u32)At<u8>(frame, 0x188);
if (v1024 != 0) {
m2497 = xj326_0;
m2499 = 0x0;
goto tail143;
} else {
f32 nl0 = r326;
u64 nl1 = xj326_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 v1025 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v1025 + 0x4;
u64 v1026 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1026 + 0x4;
m2487 = 0x0;
m2489 = m17;
goto tail142;
}
tail142:;
{
u64 v1027 = At<u64>(a1, 0x20);
u64 v1028 = At<u64>(a1, 0x8);
u64 t358 = (u64)((u8*)v1027) + v1028;
u32 v1029 = (u32)At<u8>((void*)t358, 0x0);
At<void*>(a1, 0x8) = (u8*)v1028 + 0x1;
u64 v1030 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1030 + 0x1;
if (v1029 == 0) {
u64 nl1 = m2487;
u64 nl2 = m2489;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2497 = m2487;
m2499 = m2489;
goto tail143;
}
}
tail143:;
{
At<u8>(a2, 0x479) = 0x1;
u64 nl1 = m2497;
u64 nl2 = m2499;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
}
}
}
}
} else {
if ((s32)m10 <= (s32)0x5356562Fu) {
u32 t359 = (u32)(m10 + 0xACA9ADD0u);
if (t359 >= 0xAu) {
m3177 = 0x0;
break;
} else {
u64 r327 = Fn_71003986D8(self, a1);
u64 v1031 = self->mUnk70;
u64 m2521;
if (v1031 == 0) {
u64 r328 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r328, 0x8) = 0x0;
At<u32>((void*)r328, 0x40) = 0x0;
At<u16>((void*)r328, 0xC) = 0xFFFF;
At<u64>((void*)r328, 0x44) = 0x110000003D;
At<u64>((void*)r328, 0x10) = 0x0;
At<u64>((void*)r328, 0x18) = 0x0;
At<u64>((void*)r328, 0x4C) = 0x1C0000001E;
At<u64>((void*)r328, 0x54) = 0xD;
At<u64>((void*)r328, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r328, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r328, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r328, 0x70) = 0x1;
At<void*>((void*)r328, 0x0) = G_710178EC98;
At<u64>((void*)r328, 0x20) = 0x0;
At<u64>((void*)r328, 0x28) = 0x0;
At<u64>((void*)r328, 0x30) = 0x0;
At<u64>((void*)r328, 0x38) = 0x0;
u64 v1032 = self->mUnk70;
u64 m2514;
if (v1032 == r328) {
m2514 = r328;
} else {
self->mUnk70 = r328;
u64 m2507;
if (v1032 == 0) {
m2507 = r328;
} else {
u64 v1033 = At<u64>((void*)v1032, 0x0);
u64 v1034 = At<u64>((void*)v1033, 0x8);
((void (*)(u64))v1034)(v1032);
u64 v1035 = self->mUnk70;
m2507 = v1035;
}
m2514 = m2507;
}
m2521 = m2514;
} else {
m2521 = v1031;
}
u32 t360 = (u32)((u32)l3 + m10);
u32 t361 = (u32)(t360 + 0x400u);
m3089 = m2521;
m3091 = r327;
m3090 = 0x2;
m3092 = t361;
goto tail106;
}
} else {
if ((s32)m10 > (s32)0x53595351u) {
if ((s32)m10 <= (s32)0x54454D51u) {
if (m10 == 0x53595352u) {
u64 r330 = Fn_710039EA5C(self, a1);
At<u64>(a2, 0x78) = r330;
l1 = r330;
continue;
} else {
if (m10 == 0x53595353u) {
u64 r331 = Fn_7100394954(self, a1);
At<u64>(a2, 0x80) = r331;
l1 = r331;
continue;
} else {
if (m10 != 0x53595354u) {
m3177 = 0x0;
break;
} else {
u64 r332 = Fn_7100394954(self, a1);
At<u64>(a2, 0x70) = r332;
l1 = r332;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x544D5451u) {
if (m10 == 0x544D5452u) {
u32 v1036 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v1036 == 0) {
Fn_CInputStream_Read(a1, (frame + 0x188), 0x1, 0x0);
} else {
u64 v1037 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v1037 + 0x1;
u64 v1038 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1038 + 0x1;
}
u64 r334 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
f32 r335 = Fn_71004B2968(r334, 0x2, self, a1);
u64 v1039 = At<u64>(a2, 0x4B0);
if (v1039 == r334) {
f32 nl0 = r335;
u64 nl1 = v1039;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>(a2, 0x4B0) = r334;
if (v1039 == 0) {
f32 nl0 = r335;
u64 nl1 = v1039;
l0 = nl0;
l1 = nl1;
continue;
} else {
m3169 = v1039;
goto tail9;
}
}
} else {
if (m10 != 0x55474650u) {
m3177 = 0x0;
break;
} else {
u32 v1040 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2549;
u64 m2537;
u64 m2546;
u64 m2539;
u64 m2548;
if (!(v1040 == 0)) {
u64 v1043 = At<u64>(a1, 0x8);
At<u8>(frame, 0x188) = 0x0;
At<void*>(a1, 0x8) = (u8*)v1043 + 0x4;
u64 v1044 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1044 + 0x4;
m2537 = 0x0;
m2539 = m17;
goto tail146;
}
{
u64 r336 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v1041 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v1041 != 0) {
m2537 = r336;
m2539 = 0x0;
goto tail146;
}
u64 r337 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v1042 = (u32)At<u8>(frame, 0x188);
m2549 = v1042;
m2546 = r337;
m2548 = 0x0;
goto tail147;
}
tail146:;
{
u64 v1045 = At<u64>(a1, 0x20);
u64 v1046 = At<u64>(a1, 0x8);
u64 t362 = (u64)((u8*)v1045) + v1046;
u32 v1047 = (u32)At<u8>((void*)t362, 0x0);
At<void*>(a1, 0x8) = (u8*)v1046 + 0x1;
u64 v1048 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1048 + 0x1;
m2549 = v1047;
m2546 = m2537;
m2548 = m2539;
}
tail147:;
u32 v1049 = At<u32>(a2, 0x6C);
u32 t363 = (u32)((m2549 != 0x0u) ? 1 : 0);
u32 t364 = (u32)((v1049 & ~((u32)0x1 << 3)) | ((t363 & 0x1) << 3));
At<u32>(a2, 0x6C) = t364;
u64 nl1 = m2546;
u64 nl2 = m2548;
l1 = nl1;
l2 = nl2;
continue;
}
}
} else {
if (m10 == 0x54454D52u) {
u64 r338 = Fn_710039EA5C(self, a1);
At<u64>(a2, 0x98) = r338;
l1 = r338;
continue;
} else {
if (m10 != 0x54454D54u) {
m3177 = 0x0;
break;
} else {
u64 r339 = Fn_7100394954(self, a1);
At<u64>(a2, 0x90) = r339;
l1 = r339;
continue;
}
}
}
}
} else {
u32 t365 = (u32)(m10 + (u32)l3);
if (t365 >= 0xAu) {
m3177 = 0x0;
break;
} else {
u64 r340 = Fn_7100394954(self, a1);
u64 v1050 = self->mUnk70;
u64 m2569;
if (v1050 == 0) {
u64 r341 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r341, 0x8) = 0x0;
At<u32>((void*)r341, 0x40) = 0x0;
At<u16>((void*)r341, 0xC) = 0xFFFF;
At<u64>((void*)r341, 0x44) = 0x110000003D;
At<u64>((void*)r341, 0x10) = 0x0;
At<u64>((void*)r341, 0x18) = 0x0;
At<u64>((void*)r341, 0x4C) = 0x1C0000001E;
At<u64>((void*)r341, 0x54) = 0xD;
At<u64>((void*)r341, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r341, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r341, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r341, 0x70) = 0x1;
At<void*>((void*)r341, 0x0) = G_710178EC98;
At<u64>((void*)r341, 0x20) = 0x0;
At<u64>((void*)r341, 0x28) = 0x0;
At<u64>((void*)r341, 0x30) = 0x0;
At<u64>((void*)r341, 0x38) = 0x0;
u64 v1051 = self->mUnk70;
u64 m2562;
if (v1051 == r341) {
m2562 = r341;
} else {
self->mUnk70 = r341;
u64 m2555;
if (v1051 == 0) {
m2555 = r341;
} else {
u64 v1052 = At<u64>((void*)v1051, 0x0);
u64 v1053 = At<u64>((void*)v1052, 0x8);
((void (*)(u64))v1053)(v1051);
u64 v1054 = self->mUnk70;
m2555 = v1054;
}
m2562 = m2555;
}
m2569 = m2562;
} else {
m2569 = v1050;
}
u64 v1055 = At<u64>((void*)m2569, 0x0);
m3084 = v1055;
m3082 = t365;
m3083 = r340;
m3080 = m2569;
m3081 = 0x3;
goto tail105;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x5350434Bu) {
if ((s32)m10 > (s32)0x53545258u) {
u32 t366 = (u32)(m10 + 0xACA9BCD0u);
if (t366 < 0xAu) {
u64 r343 = Fn_71004B4440(self, a1, 0x0);
u64 v1056 = self->mUnk70;
u64 m2590;
if (v1056 == 0) {
u64 r344 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r344, 0x8) = 0x0;
At<u32>((void*)r344, 0x40) = 0x0;
At<u16>((void*)r344, 0xC) = 0xFFFF;
At<u64>((void*)r344, 0x44) = 0x110000003D;
At<u64>((void*)r344, 0x10) = 0x0;
At<u64>((void*)r344, 0x18) = 0x0;
At<u64>((void*)r344, 0x4C) = 0x1C0000001E;
At<u64>((void*)r344, 0x54) = 0xD;
At<u64>((void*)r344, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r344, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r344, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r344, 0x70) = 0x1;
At<void*>((void*)r344, 0x0) = G_710178EC98;
At<u64>((void*)r344, 0x20) = 0x0;
At<u64>((void*)r344, 0x28) = 0x0;
At<u64>((void*)r344, 0x30) = 0x0;
At<u64>((void*)r344, 0x38) = 0x0;
u64 v1057 = self->mUnk70;
u64 m2583;
if (v1057 == r344) {
m2583 = r344;
} else {
self->mUnk70 = r344;
u64 m2576;
if (v1057 == 0) {
m2576 = r344;
} else {
u64 v1058 = At<u64>((void*)v1057, 0x0);
u64 v1059 = At<u64>((void*)v1058, 0x8);
((void (*)(u64))v1059)(v1057);
u64 v1060 = self->mUnk70;
m2576 = v1060;
}
m2583 = m2576;
}
m2590 = m2583;
} else {
m2590 = v1056;
}
u64 v1061 = At<u64>((void*)m2590, 0x0);
m3084 = v1061;
m3082 = t366;
m3083 = r343;
m3080 = m2590;
m3081 = 0x5;
goto tail105;
} else {
u32 t367 = (u32)(m10 + 0xACA9B6D0u);
if (t367 >= 0xAu) {
if (m10 != 0x53545259u) {
m3177 = 0x0;
break;
} else {
u32 v1062 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m2600;
u64 m2597;
u64 m2599;
if (v1062 == 0) {
u64 r346 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v1063 = (u32)At<u8>(frame, 0x188);
m2600 = v1063;
m2597 = r346;
m2599 = 0x0;
} else {
u64 v1064 = At<u64>(a1, 0x20);
u64 v1065 = At<u64>(a1, 0x8);
u64 t368 = (u64)((u8*)v1064) + v1065;
u32 v1066 = (u32)At<u8>((void*)t368, 0x0);
At<void*>(a1, 0x8) = (u8*)v1065 + 0x1;
u64 v1067 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1067 + 0x1;
m2600 = v1066;
m2597 = 0x0;
m2599 = m17;
}
u32 v1068 = At<u32>(a2, 0x6C);
u32 t369 = (u32)((m2600 != 0x0u) ? 1 : 0);
u32 t370 = (u32)((v1068 & ~((u32)0x1 << 6)) | ((t369 & 0x1) << 6));
At<u32>(a2, 0x6C) = t370;
u64 nl1 = m2597;
u64 nl2 = m2599;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
u32 v1069 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2609;
f32 m2602;
f32 m2603;
f32 m2604;
f32 m2605;
if (v1069 == 0) {
Floats4f r347 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v1070 = At<u32>(frame, 0x188);
m2609 = v1070;
m2602 = r347.f0;
m2603 = r347.f1;
m2604 = r347.f2;
m2605 = r347.f3;
} else {
u64 v1071 = At<u64>(a1, 0x20);
u64 v1072 = At<u64>(a1, 0x8);
u64 t371 = (u64)((u8*)v1071) + v1072;
u32 v1073 = At<u32>((void*)t371, 0x0);
At<void*>(a1, 0x8) = (u8*)v1072 + 0x4;
u64 v1074 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1074 + 0x4;
m2609 = v1073;
m2602 = m11;
m2603 = m12;
m2604 = m13;
m2605 = m14;
}
u32 v1075 = At<u32>(a1, 0x38);
u32 m2611;
if (v1075 == 0) {
u32 t372 = (u32)__builtin_bswap32(m2609);
m2611 = t372;
} else {
m2611 = m2609;
}
At<u32>(frame, 0x188) = m2611;
u64 r348 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v1076 = self->mUnk70;
u64 m2630;
if (v1076 == 0) {
u64 r349 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r349, 0x8) = 0x0;
At<u32>((void*)r349, 0x40) = 0x0;
At<u16>((void*)r349, 0xC) = 0xFFFF;
At<u64>((void*)r349, 0x44) = 0x110000003D;
At<u64>((void*)r349, 0x10) = 0x0;
At<u64>((void*)r349, 0x18) = 0x0;
At<u64>((void*)r349, 0x4C) = 0x1C0000001E;
At<u64>((void*)r349, 0x54) = 0xD;
At<u64>((void*)r349, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r349, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r349, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r349, 0x70) = 0x1;
At<void*>((void*)r349, 0x0) = G_710178EC98;
At<u64>((void*)r349, 0x20) = 0x0;
At<u64>((void*)r349, 0x28) = 0x0;
At<u64>((void*)r349, 0x30) = 0x0;
At<u64>((void*)r349, 0x38) = 0x0;
u64 v1077 = self->mUnk70;
u64 m2623;
if (v1077 == r349) {
m2623 = r349;
} else {
self->mUnk70 = r349;
u64 m2616;
if (v1077 == 0) {
m2616 = r349;
} else {
u64 v1078 = At<u64>((void*)v1077, 0x0);
u64 v1079 = At<u64>((void*)v1078, 0x8);
((void (*)(u64))v1079)(v1077);
u64 v1080 = self->mUnk70;
m2616 = v1080;
}
m2623 = m2616;
}
m2630 = m2623;
} else {
m2630 = v1076;
}
u32 t373 = (u32)((u32)l3 + m10);
u32 t374 = (u32)(t373 + 0xD00u);
m3089 = m2630;
m3091 = r348;
m3090 = 0x1;
m3092 = t374;
goto tail106;
}
}
} else {
if ((s32)m10 <= (s32)0x53505752u) {
if (m10 == 0x5350434Cu) {
u64 r351 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
At<u64>(a2, 0x280) = r351;
l1 = r351;
continue;
} else {
if (m10 == 0x53505654u) {
u64 r352 = Fn_7100394954(self, a1);
u64 v1081 = At<u64>((void*)r352, 0x10);
u64 m2643;
if (v1081 != 0) {
m2643 = v1081;
} else {
u64 r353 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2633;
u32 t376 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2633 = t376;
At<u32>((void*)r353, 0x0) = m2633;
At<u64>((void*)r353, 0x8) = r352;
At<u64>((void*)r353, 0x10) = 0x0;
At<u8>((void*)r353, 0x28) = 0x18;
At<u32>((void*)r353, 0x2C) = 0x0;
At<u64>((void*)r353, 0x18) = 0x0;
At<u64>((void*)r353, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v1082 = At<u64>((void*)r352, 0x0);
At<u64>((void*)r352, 0x10) = r353;
u64 v1083 = At<u64>((void*)v1082, 0x118);
Floats4f r354 = ((Floats4f (*)(u64))v1083)(r352);
u64 v1084 = At<u64>((void*)r352, 0x10);
Fn_71000A6308(v1084);
u64 v1085 = At<u64>((void*)r352, 0x10);
m2643 = v1085;
}
u32 v1086 = (u32)At<u8>((void*)m2643, 0x28);
u32 t383 = (u32)(0x2u & ~ (v1086 << 1));
u64 r356 = Fn_LazyObjectOwner_Get(self, (u64)t383, 0xFFFF);
u64 v1087 = At<u64>((void*)r356, 0x0);
u64 v1088 = At<u64>((void*)v1087, 0x10);
u64 r357 = ((u64 (*)(u64, u64, u64, u64, u64))v1088)(r356, (u64)t383, 0x3, 0x32, r352);
At<u32>(a2, 0x324) = (u32)r357;
f32 nl0 = 0.0f;
u64 nl1 = r357;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 != 0x53505752u) {
m3177 = 0x0;
break;
} else {
u64 r358 = Fn_710039EA5C(self, a1);
At<u64>(a2, 0x270) = r358;
l1 = r358;
continue;
}
}
}
} else {
if ((s32)m10 > (s32)0x5353484Fu) {
if (m10 == 0x53534850u) {
u32 v1089 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m2651;
u64 m2648;
u64 m2650;
if (v1089 == 0) {
u64 r359 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v1090 = (u32)At<u8>(frame, 0x188);
m2651 = v1090;
m2648 = r359;
m2650 = 0x0;
} else {
u64 v1091 = At<u64>(a1, 0x20);
u64 v1092 = At<u64>(a1, 0x8);
u64 t384 = (u64)((u8*)v1091) + v1092;
u32 v1093 = (u32)At<u8>((void*)t384, 0x0);
At<void*>(a1, 0x8) = (u8*)v1092 + 0x1;
u64 v1094 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1094 + 0x1;
m2651 = v1093;
m2648 = 0x0;
m2650 = m17;
}
At<u8>(a2, 0x380) = (u8)m2651;
u64 nl1 = m2648;
u64 nl2 = m2650;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x53535A45u) {
m3177 = 0x0;
break;
} else {
u64 r360 = Fn_71003986D8(self, a1);
u64 v1095 = At<u64>((void*)r360, 0x10);
u64 m2663;
if (v1095 == 0) {
u64 r361 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2653;
u32 t386 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2653 = t386;
At<u32>((void*)r361, 0x0) = m2653;
At<u64>((void*)r361, 0x8) = r360;
At<u64>((void*)r361, 0x10) = 0x0;
At<u8>((void*)r361, 0x28) = 0x18;
At<u32>((void*)r361, 0x2C) = 0x0;
At<u64>((void*)r361, 0x18) = 0x0;
At<u64>((void*)r361, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v1096 = At<u64>((void*)r360, 0x0);
At<u64>((void*)r360, 0x10) = r361;
u64 v1097 = At<u64>((void*)v1096, 0x118);
Floats4f r362 = ((Floats4f (*)(u64))v1097)(r360);
u64 v1098 = At<u64>((void*)r360, 0x10);
Fn_71000A6308(v1098);
u64 v1099 = At<u64>((void*)r360, 0x10);
m2663 = v1099;
} else {
m2663 = v1095;
}
u32 v1100 = (u32)At<u8>((void*)m2663, 0x28);
u64 m2679;
u64 m2681;
if (((v1100 >> 1) & 1) != 0) {
u64 v1101 = At<u64>((void*)r360, 0x0);
u64 v1102 = At<u64>((void*)v1101, 0xE0);
u64 r364 = ((u64 (*)(u64))v1102)(r360);
u64 m2670;
u64 m2672;
if ((((u32)r364 >> 0) & 1) != 0) {
m2670 = r360;
m2672 = 0x0;
} else {
u64 r365 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r365, 0x10) = 0x0;
At<void*>((void*)r365, 0x0) = G_7101788160;
At<u32>((void*)r365, 0x8) = 0x390002;
u32 v1103 = At<u32>(G_710185168C, 0);
u32 t393 = (u32)(v1103 + 0x1u);
At<u32>(G_710185168C, 0) = t393;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r365, 0x18) = r360;
At<void*>((void*)r365, 0x0) = G_7101799610;
m2670 = r365;
m2672 = (u64)(u64)G_71018520C0;
}
m2679 = m2670;
m2681 = m2672;
} else {
m2679 = r360;
m2681 = 0x0;
}
At<u64>(a2, 0x368) = m2679;
u64 nl1 = m2679;
u64 nl2 = m2681;
l1 = nl1;
l2 = nl2;
continue;
}
}
} else {
if (m10 == 0x53505753u) {
u64 r366 = Fn_7100394954(self, a1);
At<u64>(a2, 0x278) = r366;
l1 = r366;
continue;
} else {
if (m10 != 0x53505754u) {
m3177 = 0x0;
break;
} else {
u64 r367 = Fn_7100394954(self, a1);
At<u64>(a2, 0x268) = r367;
l1 = r367;
continue;
}
}
}
}
}
} else {
if ((s32)m10 > (s32)0x53424952u) {
if ((s32)m10 > (s32)0x53495358u) {
if ((s32)m10 <= (s32)0x534C4452u) {
if (m10 == 0x53495359u) {
u32 v1104 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2691;
f32 m2684;
f32 m2685;
f32 m2686;
f32 m2687;
if (v1104 == 0) {
Floats4f r368 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v1105 = At<u32>(frame, 0x188);
m2691 = v1105;
m2684 = r368.f0;
m2685 = r368.f1;
m2686 = r368.f2;
m2687 = r368.f3;
} else {
u64 v1106 = At<u64>(a1, 0x20);
u64 v1107 = At<u64>(a1, 0x8);
u64 t398 = (u64)((u8*)v1106) + v1107;
u32 v1108 = At<u32>((void*)t398, 0x0);
At<void*>(a1, 0x8) = (u8*)v1107 + 0x4;
u64 v1109 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1109 + 0x4;
m2691 = v1108;
m2684 = m11;
m2685 = m12;
m2686 = m13;
m2687 = m14;
}
u32 v1110 = At<u32>(a1, 0x38);
u32 m2693;
if (v1110 == 0) {
u32 t399 = (u32)__builtin_bswap32(m2691);
m2693 = t399;
} else {
m2693 = m2691;
}
At<u32>(frame, 0x188) = m2693;
u64 r369 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v1111 = self->mUnk70;
u64 m2712;
if (v1111 == 0) {
u64 r370 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r370, 0x8) = 0x0;
At<u32>((void*)r370, 0x40) = 0x0;
At<u16>((void*)r370, 0xC) = 0xFFFF;
At<u64>((void*)r370, 0x44) = 0x110000003D;
At<u64>((void*)r370, 0x10) = 0x0;
At<u64>((void*)r370, 0x18) = 0x0;
At<u64>((void*)r370, 0x4C) = 0x1C0000001E;
At<u64>((void*)r370, 0x54) = 0xD;
At<u64>((void*)r370, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r370, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r370, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r370, 0x70) = 0x1;
At<void*>((void*)r370, 0x0) = G_710178EC98;
At<u64>((void*)r370, 0x20) = 0x0;
At<u64>((void*)r370, 0x28) = 0x0;
At<u64>((void*)r370, 0x30) = 0x0;
At<u64>((void*)r370, 0x38) = 0x0;
u64 v1112 = self->mUnk70;
u64 m2705;
if (v1112 == r370) {
m2705 = r370;
} else {
self->mUnk70 = r370;
u64 m2698;
if (v1112 == 0) {
m2698 = r370;
} else {
u64 v1113 = At<u64>((void*)v1112, 0x0);
u64 v1114 = At<u64>((void*)v1113, 0x8);
((void (*)(u64))v1114)(v1112);
u64 v1115 = self->mUnk70;
m2698 = v1115;
}
m2705 = m2698;
}
m2712 = m2705;
} else {
m2712 = v1111;
}
u64 v1116 = At<u64>((void*)m2712, 0x0);
u64 v1117 = At<u64>((void*)v1116, 0x10);
u64 r372 = ((u64 (*)(u64, u64, u64, u64, u64))v1117)(m2712, 0x0, 0x1, 0x17, r369);
At<u32>(a2, 0x254) = (u32)r372;
f32 nl0 = 0.0f;
u64 nl1 = r372;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 == 0x53495A45u) {
u64 r373 = Fn_71003986D8(self, a1);
u64 v1118 = At<u64>((void*)r373, 0x10);
u64 m2725;
if (v1118 == 0) {
u64 r374 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2715;
u32 t401 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2715 = t401;
At<u32>((void*)r374, 0x0) = m2715;
At<u64>((void*)r374, 0x8) = r373;
At<u64>((void*)r374, 0x10) = 0x0;
At<u8>((void*)r374, 0x28) = 0x18;
At<u32>((void*)r374, 0x2C) = 0x0;
At<u64>((void*)r374, 0x18) = 0x0;
At<u64>((void*)r374, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v1119 = At<u64>((void*)r373, 0x0);
At<u64>((void*)r373, 0x10) = r374;
u64 v1120 = At<u64>((void*)v1119, 0x118);
Floats4f r375 = ((Floats4f (*)(u64))v1120)(r373);
u64 v1121 = At<u64>((void*)r373, 0x10);
Fn_71000A6308(v1121);
u64 v1122 = At<u64>((void*)r373, 0x10);
m2725 = v1122;
} else {
m2725 = v1118;
}
u32 v1123 = (u32)At<u8>((void*)m2725, 0x28);
u64 m2741;
u64 m2743;
if (((v1123 >> 1) & 1) != 0) {
u64 v1124 = At<u64>((void*)r373, 0x0);
u64 v1125 = At<u64>((void*)v1124, 0xE0);
u64 r377 = ((u64 (*)(u64))v1125)(r373);
u64 m2732;
u64 m2734;
if ((((u32)r377 >> 0) & 1) != 0) {
m2732 = r373;
m2734 = 0x0;
} else {
u64 r378 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r378, 0x10) = 0x0;
At<void*>((void*)r378, 0x0) = G_7101788160;
At<u32>((void*)r378, 0x8) = 0x390002;
u32 v1126 = At<u32>(G_710185168C, 0);
u32 t408 = (u32)(v1126 + 0x1u);
At<u32>(G_710185168C, 0) = t408;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r378, 0x18) = r373;
At<void*>((void*)r378, 0x0) = G_7101799610;
m2732 = r378;
m2734 = (u64)(u64)G_71018520C0;
}
m2741 = m2732;
m2743 = m2734;
} else {
m2741 = r373;
m2743 = 0x0;
}
At<u64>(a2, 0x358) = m2741;
u64 nl1 = m2741;
u64 nl2 = m2743;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x534C4244u) {
m3177 = 0x0;
break;
} else {
u64 r379 = Fn_710064256C(0x0, a1);
u64 v1127 = At<u64>(a2, 0x4B8);
if (v1127 == r379) {
l1 = r379;
continue;
} else {
At<u64>(a2, 0x4B8) = r379;
if (v1127 == 0) {
l1 = r379;
continue;
} else {
u64 v1128 = At<u64>(G_710182C348, 0x10);
u64 v1129 = At<u64>(G_710182C348, 0);
u64 t413 = (u64)(v1127 - v1129);
u64 t414 = (u64)(t413 >> 17);
u64 t415 = (u64)(t414 & 0x7FFFFFFFFFF8ull);
u64 t416 = (u64)((u8*)v1128) + t415;
u64 v1130 = At<u64>((void*)t416, 0x0);
u64 v1131 = At<u64>(G_710182C368, 0);
u64 t417 = (u64)((v1130 == 0x0ull) ? v1131 : v1130);
if (t417 == 0) {
l1 = t417;
continue;
} else {
u64 v1132 = At<u64>((void*)t417, 0x0);
u64 v1133 = At<u64>((void*)v1132, 0x30);
f32 r380 = ((f32 (*)(u64, u64))v1133)(t417, v1127);
u64 xj380_0 = JUNK_X(0);
f32 nl0 = r380;
u64 nl1 = xj380_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
}
}
} else {
if ((s32)m10 > (s32)0x534D5651u) {
if (m10 == 0x534D5652u) {
u32 v1134 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2753;
f32 m2746;
f32 m2747;
f32 m2748;
f32 m2749;
u64 m2752;
if (v1134 == 0) {
Floats4f r381 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v1135 = At<u32>(frame, 0x188);
m2753 = v1135;
m2746 = r381.f0;
m2747 = r381.f1;
m2748 = r381.f2;
m2749 = r381.f3;
m2752 = 0x0;
} else {
u64 v1136 = At<u64>(a1, 0x20);
u64 v1137 = At<u64>(a1, 0x8);
u64 t418 = (u64)((u8*)v1136) + v1137;
u32 v1138 = At<u32>((void*)t418, 0x0);
At<void*>(a1, 0x8) = (u8*)v1137 + 0x4;
u64 v1139 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1139 + 0x4;
m2753 = v1138;
m2746 = m11;
m2747 = m12;
m2748 = m13;
m2749 = m14;
m2752 = m17;
}
u32 v1140 = At<u32>(a1, 0x38);
u32 m2755;
if (v1140 == 0) {
u32 t419 = (u32)__builtin_bswap32(m2753);
m2755 = t419;
} else {
m2755 = m2753;
}
u64 m2760;
f32 m2756;
u64 m2762;
if (m2755 != 0x534D4F56u) {
m2760 = 0x0;
m2756 = m2746;
m2762 = m2752;
} else {
u64 r382 = Fn_7100394070(self, a1, 0x0, 0xFFFF);
m2760 = r382;
m2756 = JUNK_S(0);
m2762 = 0x0;
}
At<u64>(a2, 0x88) = m2760;
f32 nl0 = m2756;
u64 nl1 = m2760;
u64 nl2 = m2762;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x534F5254u) {
m3177 = 0x0;
break;
} else {
u32 v1141 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2772;
u64 m2769;
u64 m2771;
if (v1141 == 0) {
u64 r383 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x4, 0x0);
u32 v1142 = At<u32>(frame, 0x188);
m2772 = v1142;
m2769 = r383;
m2771 = 0x0;
} else {
u64 v1143 = At<u64>(a1, 0x20);
u64 v1144 = At<u64>(a1, 0x8);
u64 t420 = (u64)((u8*)v1143) + v1144;
u32 v1145 = At<u32>((void*)t420, 0x0);
At<void*>(a1, 0x8) = (u8*)v1144 + 0x4;
u64 v1146 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1146 + 0x4;
m2772 = v1145;
m2769 = 0x0;
m2771 = m17;
}
u32 v1147 = At<u32>(a1, 0x38);
u32 m2774;
if (v1147 == 0) {
u32 t421 = (u32)__builtin_bswap32(m2772);
m2774 = t421;
} else {
m2774 = m2772;
}
At<u32>(a2, 0x174) = m2774;
u64 nl1 = m2769;
u64 nl2 = m2771;
l1 = nl1;
l2 = nl2;
continue;
}
}
} else {
if (m10 == 0x534C4453u) {
u64 r384 = Fn_71003986D8(self, a1);
At<u32>(frame, 0x188) = 0x0;
f32 m2793;
u64 m2797;
if (r384 == 0) {
m2793 = 0.0f;
m2797 = r384;
} else {
u64 v1148 = At<u64>((void*)r384, 0x10);
u64 m2785;
if (v1148 != 0) {
m2785 = v1148;
} else {
u64 r385 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2775;
u32 t423 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2775 = t423;
At<u32>((void*)r385, 0x0) = m2775;
At<u64>((void*)r385, 0x8) = r384;
At<u64>((void*)r385, 0x10) = 0x0;
At<u8>((void*)r385, 0x28) = 0x18;
At<u32>((void*)r385, 0x2C) = 0x0;
At<u64>((void*)r385, 0x18) = 0x0;
At<u64>((void*)r385, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v1149 = At<u64>((void*)r384, 0x0);
At<u64>((void*)r384, 0x10) = r385;
u64 v1150 = At<u64>((void*)v1149, 0x118);
Floats4f r386 = ((Floats4f (*)(u64))v1150)(r384);
u64 v1151 = At<u64>((void*)r384, 0x10);
Fn_71000A6308(v1151);
u64 v1152 = At<u64>((void*)r384, 0x10);
m2785 = v1152;
}
u32 v1153 = (u32)At<u8>((void*)m2785, 0x28);
if (!(((v1153 >> 0) & 1) == 0)) {
u64 v1154 = At<u64>((void*)r384, 0x0);
u64 v1155 = At<u64>((void*)v1154, 0x78);
((void (*)(u64, void*))v1155)(r384, (frame + 0x188));
}
u64 v1156 = At<u64>((void*)r384, 0x0);
u64 v1157 = At<u64>((void*)v1156, 0x8);
u64 r389 = ((u64 (*)(u64))v1157)(r384);
f32 v1158 = At<f32>(frame, 0x188);
m2793 = v1158;
m2797 = r389;
}
f32 t430 = m2793 * m2793;
At<f32>(a2, 0x4C0) = t430;
f32 nl0 = t430;
u64 nl1 = m2797;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 != 0x534D5452u) {
m3177 = 0x0;
break;
} else {
u32 v1159 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v1159 == 0) {
Fn_CInputStream_Read(a1, (frame + 0x188), 0x1, 0x0);
} else {
u64 v1160 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v1160 + 0x1;
u64 v1161 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1161 + 0x1;
}
u64 r391 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
f32 r392 = Fn_71004B3B14(r391, 0x0, self, a1);
u64 v1162 = At<u64>(a2, 0x4A0);
if (v1162 == r391) {
f32 nl0 = r392;
u64 nl1 = v1162;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>(a2, 0x4A0) = r391;
if (v1162 == 0) {
f32 nl0 = r392;
u64 nl1 = v1162;
l0 = nl0;
l1 = nl1;
continue;
} else {
m3169 = v1162;
goto tail9;
}
}
}
}
}
}
} else {
if ((s32)m10 <= (s32)0x53454543u) {
if (m10 == 0x53424953u) {
u64 r393 = Fn_71003986D8(self, a1);
At<u32>(frame, 0x188) = 0x0;
f32 m2827;
u64 m2831;
if (r393 == 0) {
m2827 = 0.0f;
m2831 = r393;
} else {
u64 v1163 = At<u64>((void*)r393, 0x10);
u64 m2819;
if (v1163 != 0) {
m2819 = v1163;
} else {
u64 r394 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2809;
u32 t432 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2809 = t432;
At<u32>((void*)r394, 0x0) = m2809;
At<u64>((void*)r394, 0x8) = r393;
At<u64>((void*)r394, 0x10) = 0x0;
At<u8>((void*)r394, 0x28) = 0x18;
At<u32>((void*)r394, 0x2C) = 0x0;
At<u64>((void*)r394, 0x18) = 0x0;
At<u64>((void*)r394, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v1164 = At<u64>((void*)r393, 0x0);
At<u64>((void*)r393, 0x10) = r394;
u64 v1165 = At<u64>((void*)v1164, 0x118);
Floats4f r395 = ((Floats4f (*)(u64))v1165)(r393);
u64 v1166 = At<u64>((void*)r393, 0x10);
Fn_71000A6308(v1166);
u64 v1167 = At<u64>((void*)r393, 0x10);
m2819 = v1167;
}
u32 v1168 = (u32)At<u8>((void*)m2819, 0x28);
if (!(((v1168 >> 0) & 1) == 0)) {
u64 v1169 = At<u64>((void*)r393, 0x0);
u64 v1170 = At<u64>((void*)v1169, 0x78);
((void (*)(u64, void*))v1170)(r393, (frame + 0x188));
}
u64 v1171 = At<u64>((void*)r393, 0x0);
u64 v1172 = At<u64>((void*)v1171, 0x8);
u64 r398 = ((u64 (*)(u64))v1172)(r393);
f32 v1173 = At<f32>(frame, 0x188);
m2827 = v1173;
m2831 = r398;
}
At<f32>(a2, 0xE0) = m2827;
f32 nl0 = m2827;
u64 nl1 = m2831;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m10 == 0x53435452u) {
u64 r399 = Fn_Init3A1C88(0x0, self, a1, 0x0);
if ((u32)r399 > 0x8u) {
l1 = r399;
continue;
} else {
At<u32>(a2, 0x37C) = (u32)r399;
l1 = r399;
continue;
}
} else {
if (m10 != 0x53435830u) {
m3177 = 0x0;
break;
} else {
u64 r400 = Fn_7100DDD8B0(self, a1);
if (r400 != 0) {
l1 = r400;
continue;
} else {
m3177 = r400;
break;
}
}
}
}
} else {
if ((s32)m10 > (s32)0x5348544Cu) {
if (m10 == 0x5348544Du) {
u32 v1174 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
u32 m2841;
u64 m2838;
u64 m2840;
if (v1174 == 0) {
u64 r401 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u32 v1175 = (u32)At<u8>(frame, 0x188);
m2841 = v1175;
m2838 = r401;
m2840 = 0x0;
} else {
u64 v1176 = At<u64>(a1, 0x20);
u64 v1177 = At<u64>(a1, 0x8);
u64 t439 = (u64)((u8*)v1176) + v1177;
u32 v1178 = (u32)At<u8>((void*)t439, 0x0);
At<void*>(a1, 0x8) = (u8*)v1177 + 0x1;
u64 v1179 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1179 + 0x1;
m2841 = v1178;
m2838 = 0x0;
m2840 = m17;
}
At<u8>(a2, 0xD0) = (u8)m2841;
u64 nl1 = m2838;
u64 nl2 = m2840;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m10 != 0x53485454u) {
m3177 = 0x0;
break;
} else {
u32 v1180 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2850;
f32 m2843;
f32 m2844;
f32 m2845;
f32 m2846;
if (v1180 == 0) {
Floats4f r402 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v1181 = At<u32>(frame, 0x188);
m2850 = v1181;
m2843 = r402.f0;
m2844 = r402.f1;
m2845 = r402.f2;
m2846 = r402.f3;
} else {
u64 v1182 = At<u64>(a1, 0x20);
u64 v1183 = At<u64>(a1, 0x8);
u64 t440 = (u64)((u8*)v1182) + v1183;
u32 v1184 = At<u32>((void*)t440, 0x0);
At<void*>(a1, 0x8) = (u8*)v1183 + 0x4;
u64 v1185 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1185 + 0x4;
m2850 = v1184;
m2843 = m11;
m2844 = m12;
m2845 = m13;
m2846 = m14;
}
u32 v1186 = At<u32>(a1, 0x38);
u32 m2852;
if (v1186 == 0) {
u32 t441 = (u32)__builtin_bswap32(m2850);
m2852 = t441;
} else {
m2852 = m2850;
}
At<u32>(frame, 0x188) = m2852;
u64 r403 = Fn_710042C27C(self, (frame + 0x188), a1);
u64 v1187 = self->mUnk70;
u64 m2871;
if (v1187 == 0) {
u64 r404 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r404, 0x8) = 0x0;
At<u32>((void*)r404, 0x40) = 0x0;
At<u16>((void*)r404, 0xC) = 0xFFFF;
At<u64>((void*)r404, 0x44) = 0x110000003D;
At<u64>((void*)r404, 0x10) = 0x0;
At<u64>((void*)r404, 0x18) = 0x0;
At<u64>((void*)r404, 0x4C) = 0x1C0000001E;
At<u64>((void*)r404, 0x54) = 0xD;
At<u64>((void*)r404, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r404, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r404, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r404, 0x70) = 0x1;
At<void*>((void*)r404, 0x0) = G_710178EC98;
At<u64>((void*)r404, 0x20) = 0x0;
At<u64>((void*)r404, 0x28) = 0x0;
At<u64>((void*)r404, 0x30) = 0x0;
At<u64>((void*)r404, 0x38) = 0x0;
u64 v1188 = self->mUnk70;
u64 m2864;
if (v1188 == r404) {
m2864 = r404;
} else {
self->mUnk70 = r404;
u64 m2857;
if (v1188 == 0) {
m2857 = r404;
} else {
u64 v1189 = At<u64>((void*)v1188, 0x0);
u64 v1190 = At<u64>((void*)v1189, 0x8);
((void (*)(u64))v1190)(v1188);
u64 v1191 = self->mUnk70;
m2857 = v1191;
}
m2864 = m2857;
}
m2871 = m2864;
} else {
m2871 = v1187;
}
u64 v1192 = At<u64>((void*)m2871, 0x0);
u64 v1193 = At<u64>((void*)v1192, 0x10);
u64 r406 = ((u64 (*)(u64, u64, u64, u64, u64))v1193)(m2871, 0x0, 0x1, 0xA, r403);
At<u32>(a2, 0xD4) = (u32)r406;
f32 nl0 = 0.0f;
u64 nl1 = r406;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
if (m10 == 0x53454544u) {
u32 v1194 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x188) = 0x0;
u32 m2881;
f32 m2874;
f32 m2875;
f32 m2876;
f32 m2877;
if (v1194 == 0) {
Floats4f r407 = Fn_CInputStream_Read(a1, (frame + 0x188), 0x4, 0x0);
u32 v1195 = At<u32>(frame, 0x188);
m2881 = v1195;
m2874 = r407.f0;
m2875 = r407.f1;
m2876 = r407.f2;
m2877 = r407.f3;
} else {
u64 v1196 = At<u64>(a1, 0x20);
u64 v1197 = At<u64>(a1, 0x8);
u64 t442 = (u64)((u8*)v1196) + v1197;
u32 v1198 = At<u32>((void*)t442, 0x0);
At<void*>(a1, 0x8) = (u8*)v1197 + 0x4;
u64 v1199 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1199 + 0x4;
m2881 = v1198;
m2874 = m11;
m2875 = m12;
m2876 = m13;
m2877 = m14;
}
u32 v1200 = At<u32>(a1, 0x38);
u32 m2883;
if (v1200 == 0) {
u32 t443 = (u32)__builtin_bswap32(m2881);
m2883 = t443;
} else {
m2883 = m2881;
}
At<u32>(frame, 0x188) = m2883;
u64 r408 = Fn_710042C27C(self, (frame + 0x188), a1);
At<u64>(a2, 0x118) = r408;
l1 = r408;
continue;
} else {
if (m10 != 0x53465444u) {
m3177 = 0x0;
break;
} else {
u64 r409 = Fn_71003986D8(self, a1);
u64 v1201 = self->mUnk70;
u64 m2902;
if (v1201 == 0) {
u64 r410 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r410, 0x8) = 0x0;
At<u32>((void*)r410, 0x40) = 0x0;
At<u16>((void*)r410, 0xC) = 0xFFFF;
At<u64>((void*)r410, 0x44) = 0x110000003D;
At<u64>((void*)r410, 0x10) = 0x0;
At<u64>((void*)r410, 0x18) = 0x0;
At<u64>((void*)r410, 0x4C) = 0x1C0000001E;
At<u64>((void*)r410, 0x54) = 0xD;
At<u64>((void*)r410, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r410, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r410, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r410, 0x70) = 0x1;
At<void*>((void*)r410, 0x0) = G_710178EC98;
At<u64>((void*)r410, 0x20) = 0x0;
At<u64>((void*)r410, 0x28) = 0x0;
At<u64>((void*)r410, 0x30) = 0x0;
At<u64>((void*)r410, 0x38) = 0x0;
u64 v1202 = self->mUnk70;
u64 m2895;
if (v1202 == r410) {
m2895 = r410;
} else {
self->mUnk70 = r410;
u64 m2888;
if (v1202 == 0) {
m2888 = r410;
} else {
u64 v1203 = At<u64>((void*)v1202, 0x0);
u64 v1204 = At<u64>((void*)v1203, 0x8);
((void (*)(u64))v1204)(v1202);
u64 v1205 = self->mUnk70;
m2888 = v1205;
}
m2895 = m2888;
}
m2902 = m2895;
} else {
m2902 = v1201;
}
u64 v1206 = At<u64>((void*)m2902, 0x0);
u64 v1207 = At<u64>((void*)v1206, 0x10);
u64 r412 = ((u64 (*)(u64, u64, u64, u64, u64))v1207)(m2902, 0x0, 0x2, 0x11, r409);
At<u32>(a2, 0x4C4) = (u32)r412;
f32 nl0 = 0.0f;
u64 nl1 = r412;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
}
} else {
if ((s32)m10 <= (s32)0x524F5440u) {
if (m10 == 0x50565253u) {
u64 r413 = Fn_Init3A1C88(0x0, self, a1, 0x0);
At<u8>(a2, 0x4CA) = (u8)(u32)r413;
l1 = r413;
continue;
} else {
if (m10 == 0x52415630u) {
u64 r414 = Fn_710039EA5C(self, a1);
u64 v1208 = self->mUnk68;
u64 m2923;
if (v1208 == 0) {
u64 r415 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r415, 0x10) = 0x0;
At<u64>((void*)r415, 0x18) = 0x0;
At<u32>((void*)r415, 0x8) = 0x2;
At<u32>((void*)r415, 0x40) = 0x0;
At<u16>((void*)r415, 0xC) = 0xFFFF;
At<u64>((void*)r415, 0x44) = 0x110000003D;
At<u64>((void*)r415, 0x4C) = 0x1C0000001E;
At<u64>((void*)r415, 0x54) = 0xD;
At<u64>((void*)r415, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r415, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r415, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r415, 0x70) = 0x1;
At<void*>((void*)r415, 0x0) = G_710178EC30;
At<u64>((void*)r415, 0x20) = 0x0;
At<u64>((void*)r415, 0x28) = 0x0;
At<u64>((void*)r415, 0x30) = 0x0;
At<u64>((void*)r415, 0x38) = 0x0;
u64 v1209 = self->mUnk68;
u64 m2916;
if (v1209 == r415) {
m2916 = r415;
} else {
self->mUnk68 = r415;
u64 m2909;
if (v1209 == 0) {
m2909 = r415;
} else {
u64 v1210 = At<u64>((void*)v1209, 0x0);
u64 v1211 = At<u64>((void*)v1210, 0x8);
((void (*)(u64))v1211)(v1209);
u64 v1212 = self->mUnk68;
m2909 = v1212;
}
m2916 = m2909;
}
m2923 = m2916;
} else {
m2923 = v1208;
}
u64 v1213 = At<u64>((void*)m2923, 0x0);
m3135 = v1213;
m3134 = r414;
m3132 = m2923;
m3133 = 0x4;
goto tail4;
} else {
if (m10 != 0x52415631u) {
m3177 = 0x0;
break;
} else {
u64 r417 = Fn_710039EA5C(self, a1);
u64 v1214 = self->mUnk68;
u64 m2944;
if (v1214 == 0) {
u64 r418 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r418, 0x10) = 0x0;
At<u64>((void*)r418, 0x18) = 0x0;
At<u32>((void*)r418, 0x8) = 0x2;
At<u32>((void*)r418, 0x40) = 0x0;
At<u16>((void*)r418, 0xC) = 0xFFFF;
At<u64>((void*)r418, 0x44) = 0x110000003D;
At<u64>((void*)r418, 0x4C) = 0x1C0000001E;
At<u64>((void*)r418, 0x54) = 0xD;
At<u64>((void*)r418, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r418, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r418, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r418, 0x70) = 0x1;
At<void*>((void*)r418, 0x0) = G_710178EC30;
At<u64>((void*)r418, 0x20) = 0x0;
At<u64>((void*)r418, 0x28) = 0x0;
At<u64>((void*)r418, 0x30) = 0x0;
At<u64>((void*)r418, 0x38) = 0x0;
u64 v1215 = self->mUnk68;
u64 m2937;
if (v1215 == r418) {
m2937 = r418;
} else {
self->mUnk68 = r418;
u64 m2930;
if (v1215 == 0) {
m2930 = r418;
} else {
u64 v1216 = At<u64>((void*)v1215, 0x0);
u64 v1217 = At<u64>((void*)v1216, 0x8);
((void (*)(u64))v1217)(v1215);
u64 v1218 = self->mUnk68;
m2930 = v1218;
}
m2937 = m2930;
}
m2944 = m2937;
} else {
m2944 = v1214;
}
u64 v1219 = At<u64>((void*)m2944, 0x0);
m3111 = v1219;
m3110 = r417;
m3108 = m2944;
m3109 = 0x4;
goto tail1;
}
}
}
} else {
u32 t444 = (u32)(m10 + 0xADACA9D0u);
if (t444 >= 0xAu) {
if (m10 == 0x524F5441u) {
u64 r420 = Fn_71003986D8(self, a1);
u64 v1220 = At<u64>((void*)r420, 0x10);
u64 m2957;
if (v1220 != 0) {
m2957 = v1220;
} else {
u64 r421 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2947;
u32 t446 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2947 = t446;
At<u32>((void*)r421, 0x0) = m2947;
At<u64>((void*)r421, 0x8) = r420;
At<u64>((void*)r421, 0x10) = 0x0;
At<u8>((void*)r421, 0x28) = 0x18;
At<u32>((void*)r421, 0x2C) = 0x0;
At<u64>((void*)r421, 0x18) = 0x0;
At<u64>((void*)r421, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v1221 = At<u64>((void*)r420, 0x0);
At<u64>((void*)r420, 0x10) = r421;
u64 v1222 = At<u64>((void*)v1221, 0x118);
Floats4f r422 = ((Floats4f (*)(u64))v1222)(r420);
u64 v1223 = At<u64>((void*)r420, 0x10);
Fn_71000A6308(v1223);
u64 v1224 = At<u64>((void*)r420, 0x10);
m2957 = v1224;
}
u32 v1225 = (u32)At<u8>((void*)m2957, 0x28);
u64 m2982;
void* m2983;
u64 m3008;
u64 m3007;
f32 m2979;
f32 m3003;
u64 m3020;
u64 m3028;
u64 m3006;
u64 m3019;
u64 m3030;
if (((v1225 >> 0) & 1) != 0) {
u64 v1226 = At<u64>((void*)r420, 0x0);
u64 v1227 = At<u64>((void*)v1226, 0x78);
u64 r424 = ((u64 (*)(u64, void*))v1227)(r420, (frame + 0x188));
if ((((u32)r424 >> 0) & 1) == 0) {
goto tail150;
} else {
u64 v1228 = At<u64>((void*)r420, 0x0);
u64 v1229 = At<u64>((void*)v1228, 0x8);
u64 r425 = ((u64 (*)(u64))v1229)(r420);
f32 v1230 = At<f32>(frame, 0x188);
if (v1230 == 0.0f) {
f32 nl0 = v1230;
u64 nl1 = r425;
l0 = nl0;
l1 = nl1;
continue;
} else {
u64 r426 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
f32 v1231 = At<f32>(frame, 0x188);
f32 t453 = __builtin_fabsf(v1231);
f32 m2958;
f32 m2962;
if (t453 <= 180.0f) {
m2958 = v1231;
m2962 = JUNK_S(4);
} else {
f32 t454 = v1231 * v0;
f32 t455 = __builtin_bit_cast(f32, (u32)(t454 != t454 ? 0 : t454 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t454 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t454));
f32 t456 = (f32)__builtin_bit_cast(s32, t455);
f32 t457 = __builtin_elementwise_fma(t456, -360.0f, v1231);
f32 t458 = t457 + -360.0f;
f32 t459 = t457 + 360.0f;
f32 t460 = t457 + -180.0f;
f32 t461 = -180.0f - t457;
f32 t462 = (t461 >= 0.0f) ? t459 : t457;
f32 t463 = (t460 >= 0.0f) ? t458 : t462;
m2958 = t463;
m2962 = t460;
}
At<u64>((void*)r426, 0x10) = 0x0;
At<void*>((void*)r426, 0x0) = G_7101788160;
At<u32>((void*)r426, 0x8) = 0x280002;
u32 v1232 = At<u32>(G_7101851604, 0);
u32 t464 = (u32)(v1232 + 0x1u);
At<u32>(G_7101851604, 0) = t464;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r426, 0x18) = m2958;
m2982 = r426;
m2983 = G_7101796510;
m2979 = m2962;
goto tail151;
}
}
} else {
goto tail150;
}
tail150:;
{
u64 r427 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r427, 0x10) = 0x0;
At<void*>((void*)r427, 0x0) = G_7101788160;
At<u32>((void*)r427, 0x8) = 0x400002;
u32 v1233 = At<u32>(G_71018516C4, 0);
u32 t469 = (u32)(v1233 + 0x1u);
At<u32>(G_71018516C4, 0) = t469;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r427, 0x18) = r420;
m2982 = r427;
m2983 = G_7101796E40;
m2979 = JUNK_S(4);
goto tail151;
}
tail151:;
{
At<void*>((void*)m2982, 0x0) = m2983;
u64 v1234 = At<u64>((void*)m2982, 0x10);
u64 m2997;
f32 m2993;
u64 m2996;
if (v1234 == 0) {
u64 r428 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2985;
u32 t475 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2985 = t475;
At<u32>((void*)r428, 0x0) = m2985;
At<u64>((void*)r428, 0x8) = m2982;
At<u64>((void*)r428, 0x10) = 0x0;
At<u8>((void*)r428, 0x28) = 0x18;
At<u32>((void*)r428, 0x2C) = 0x0;
At<u64>((void*)r428, 0x18) = 0x0;
At<u64>((void*)r428, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v1235 = At<u64>((void*)m2982, 0x0);
At<u64>((void*)m2982, 0x10) = r428;
u64 v1236 = At<u64>((void*)v1235, 0x118);
Floats4f r429 = ((Floats4f (*)(u64))v1236)(m2982);
u64 v1237 = At<u64>((void*)m2982, 0x10);
Fn_71000A6308(v1237);
u64 v1238 = At<u64>((void*)m2982, 0x10);
m2997 = v1238;
m2993 = JUNK_S(4);
m2996 = 0x0;
} else {
m2997 = v1234;
m2993 = m2979;
m2996 = (u64)(u64)G_71018520C0;
}
m3008 = m2997;
m3007 = m2982;
m3003 = m2993;
m3006 = m2996;
goto tail152;
}
tail152:;
{
u32 v1239 = (u32)At<u8>((void*)m3008, 0x28);
if (!(((v1239 >> 1) & 1) != 0)) {
m3020 = m3007;
m3019 = m3006;
goto tail153;
}
u64 v1240 = At<u64>((void*)m3007, 0x0);
u64 v1241 = At<u64>((void*)v1240, 0xE0);
u64 r431 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v1241)(m3007, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3003);
if ((((u32)r431 >> 0) & 1) != 0) {
m3020 = m3007;
m3019 = 0x0;
goto tail153;
}
u64 r432 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r432, 0x10) = 0x0;
At<void*>((void*)r432, 0x0) = G_7101788160;
At<u32>((void*)r432, 0x8) = 0x390002;
u32 v1242 = At<u32>(G_710185168C, 0);
u32 t482 = (u32)(v1242 + 0x1u);
At<u32>(G_710185168C, 0) = t482;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r432, 0x18) = m3007;
At<void*>((void*)r432, 0x0) = G_7101799610;
m3028 = r432;
m3030 = (u64)(u64)G_71018520C0;
goto tail154;
}
tail153:;
{
m3028 = m3020;
m3030 = m3019;
goto tail154;
}
tail154:;
{
At<u64>(a2, 0x360) = m3028;
u64 nl1 = m3028;
u64 nl2 = m3030;
l1 = nl1;
l2 = nl2;
continue;
}
} else {
if (m10 != 0x53415853u) {
m3177 = 0x0;
break;
} else {
u64 r433 = Fn_7100394954(self, a1);
u64 v1243 = self->mUnk70;
u64 m3052;
if (v1243 == 0) {
u64 r434 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r434, 0x8) = 0x0;
At<u32>((void*)r434, 0x40) = 0x0;
At<u16>((void*)r434, 0xC) = 0xFFFF;
At<u64>((void*)r434, 0x44) = 0x110000003D;
At<u64>((void*)r434, 0x10) = 0x0;
At<u64>((void*)r434, 0x18) = 0x0;
At<u64>((void*)r434, 0x4C) = 0x1C0000001E;
At<u64>((void*)r434, 0x54) = 0xD;
At<u64>((void*)r434, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r434, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r434, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r434, 0x70) = 0x1;
At<void*>((void*)r434, 0x0) = G_710178EC98;
At<u64>((void*)r434, 0x20) = 0x0;
At<u64>((void*)r434, 0x28) = 0x0;
At<u64>((void*)r434, 0x30) = 0x0;
At<u64>((void*)r434, 0x38) = 0x0;
u64 v1244 = self->mUnk70;
u64 m3045;
if (v1244 == r434) {
m3045 = r434;
} else {
self->mUnk70 = r434;
u64 m3038;
if (v1244 == 0) {
m3038 = r434;
} else {
u64 v1245 = At<u64>((void*)v1244, 0x0);
u64 v1246 = At<u64>((void*)v1245, 0x8);
((void (*)(u64))v1246)(v1244);
u64 v1247 = self->mUnk70;
m3038 = v1247;
}
m3045 = m3038;
}
m3052 = m3045;
} else {
m3052 = v1243;
}
u64 v1248 = At<u64>((void*)m3052, 0x0);
u64 v1249 = At<u64>((void*)v1248, 0x10);
u64 r436 = ((u64 (*)(u64, u64, u64, u64, u64))v1249)(m3052, 0x0, 0x3, 0x2E, r433);
At<u32>(a2, 0x170) = (u32)r436;
f32 nl0 = 0.0f;
u64 nl1 = r436;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
u64 r437 = Fn_710039EA5C(self, a1);
u64 v1250 = self->mUnk70;
u64 m3073;
if (v1250 == 0) {
u64 r438 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r438, 0x8) = 0x0;
At<u32>((void*)r438, 0x40) = 0x0;
At<u16>((void*)r438, 0xC) = 0xFFFF;
At<u64>((void*)r438, 0x44) = 0x110000003D;
At<u64>((void*)r438, 0x10) = 0x0;
At<u64>((void*)r438, 0x18) = 0x0;
At<u64>((void*)r438, 0x4C) = 0x1C0000001E;
At<u64>((void*)r438, 0x54) = 0xD;
At<u64>((void*)r438, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r438, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r438, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r438, 0x70) = 0x1;
At<void*>((void*)r438, 0x0) = G_710178EC98;
At<u64>((void*)r438, 0x20) = 0x0;
At<u64>((void*)r438, 0x28) = 0x0;
At<u64>((void*)r438, 0x30) = 0x0;
At<u64>((void*)r438, 0x38) = 0x0;
u64 v1251 = self->mUnk70;
u64 m3066;
if (v1251 == r438) {
m3066 = r438;
} else {
self->mUnk70 = r438;
u64 m3059;
if (v1251 == 0) {
m3059 = r438;
} else {
u64 v1252 = At<u64>((void*)v1251, 0x0);
u64 v1253 = At<u64>((void*)v1252, 0x8);
((void (*)(u64))v1253)(v1251);
u64 v1254 = self->mUnk70;
m3059 = v1254;
}
m3066 = m3059;
}
m3073 = m3066;
} else {
m3073 = v1250;
}
u64 v1255 = At<u64>((void*)m3073, 0x0);
m3084 = v1255;
m3082 = t444;
m3083 = r437;
m3080 = m3073;
m3081 = 0x4;
goto tail105;
}
}
}
}
}
tail105:;
{
u64 v1256 = At<u64>((void*)m3084, 0x10);
f32 r440 = ((f32 (*)(u64, u64, u64, u64, u64))v1256)(m3080, 0x0, (u64)m3081, (u64)m3082, m3083);
u64 xj440_0 = JUNK_X(0);
f32 nl0 = r440;
u64 nl1 = xj440_0;
l0 = nl0;
l1 = nl1;
continue;
}
tail106:;
{
u64 v1257 = At<u64>((void*)m3089, 0x0);
m3103 = v1257;
m3101 = m3091;
m3098 = m3089;
m3099 = 0x0;
m3100 = m3090;
m3102 = m3092;
goto tail0;
}
}
tail0:;
{
u64 v1258 = At<u64>((void*)m3103, 0x10);
m3143 = m3101;
m3145 = v1258;
m3140 = m3098;
m3141 = m3099;
m3142 = m3100;
m3144 = m3102;
goto tail5;
}
tail1:;
{
u64 v1259 = At<u64>((void*)m3111, 0x10);
m3143 = m3110;
m3145 = v1259;
m3140 = m3108;
m3141 = 0x2;
m3142 = m3109;
m3144 = 0x1;
goto tail5;
}
tail2:;
{
u64 v1260 = At<u64>((void*)m3119, 0x10);
m3143 = m3118;
m3145 = v1260;
m3140 = m3116;
m3141 = 0x2;
m3142 = m3117;
m3144 = 0x3;
goto tail5;
}
tail3:;
{
u64 v1261 = At<u64>((void*)m3127, 0x10);
m3143 = m3126;
m3145 = v1261;
m3140 = m3124;
m3141 = 0x2;
m3142 = m3125;
m3144 = 0x2;
goto tail5;
}
tail4:;
{
u64 v1262 = At<u64>((void*)m3135, 0x10);
m3143 = m3134;
m3145 = v1262;
m3140 = m3132;
m3141 = 0x2;
m3142 = m3133;
m3144 = 0x0;
goto tail5;
}
tail5:;
{
f32 r441 = ((f32 (*)(u64, u64, u64, u64, u64))m3145)(m3140, (u64)m3141, (u64)m3142, (u64)m3144, m3143);
u64 xj441_0 = JUNK_X(0);
f32 nl0 = r441;
u64 nl1 = xj441_0;
l0 = nl0;
l1 = nl1;
continue;
}
tail6:;
{
if (m10 != m3146) {
m3177 = 0x0;
break;
} else {
m3151 = 0x0;
m3153 = m17;
goto tail7;
}
}
tail7:;
{
u32 v1263 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x188) = 0x0;
if (v1263 != 0) {
m3160 = m3151;
m3162 = m3153;
goto tail8;
} else {
f32 r442 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x188), 0x1, 0x0);
u64 xj442_0 = JUNK_X(0);
f32 nl0 = r442;
u64 nl1 = xj442_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
tail8:;
{
u64 v1264 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v1264 + 0x1;
u64 v1265 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v1265 + 0x1;
u64 nl1 = m3160;
u64 nl2 = m3162;
l1 = nl1;
l2 = nl2;
continue;
}
tail9:;
{
u64 v1266 = At<u64>((void*)m3169, 0x0);
u64 v1267 = At<u64>((void*)v1266, 0x8);
f32 r443 = ((f32 (*)(u64))v1267)(m3169);
u64 xj443_0 = JUNK_X(0);
f32 nl0 = r443;
u64 nl1 = xj443_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
brk0:;
return m3177;
}
