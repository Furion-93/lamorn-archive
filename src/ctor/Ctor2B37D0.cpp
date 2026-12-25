// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_71017B79B0[] __asm__("g_71017B79B0");
extern u8 G_71017B79E0[] __asm__("g_71017B79E0");
extern u8 G_71017B7A58[] __asm__("g_71017B7A58");
extern u8 G_71017B7A88[] __asm__("g_71017B7A88");
extern u8 G_71017B7AB8[] __asm__("g_71017B7AB8");
extern u8 G_71017B7AE8[] __asm__("g_71017B7AE8");
extern u8 G_71017B7B18[] __asm__("g_71017B7B18");
extern u8 G_71017B7B48[] __asm__("g_71017B7B48");
extern u8 G_71017B7B78[] __asm__("g_71017B7B78");
extern u8 G_71017B7BA8[] __asm__("g_71017B7BA8");
extern u8 G_71017B7BD8[] __asm__("g_71017B7BD8");
extern u8 G_71017B7C08[] __asm__("g_71017B7C08");
extern u8 G_71017B7C38[] __asm__("g_71017B7C38");
extern u8 G_71017B7C68[] __asm__("g_71017B7C68");
extern u8 G_71017B7C98[] __asm__("g_71017B7C98");
extern u8 G_71017B7CC8[] __asm__("g_71017B7CC8");
extern u8 G_71017B7CF8[] __asm__("g_71017B7CF8");
extern u8 G_71017B7D28[] __asm__("g_71017B7D28");
extern u8 G_71017B7D58[] __asm__("g_71017B7D58");
extern u8 G_71017B7D88[] __asm__("g_71017B7D88");
extern u8 G_71017B7DB8[] __asm__("g_71017B7DB8");
extern u8 G_71017B7DE8[] __asm__("g_71017B7DE8");
extern u8 G_71017B7E18[] __asm__("g_71017B7E18");
extern u8 G_71017B7E48[] __asm__("g_71017B7E48");
extern u8 G_71017B7E78[] __asm__("g_71017B7E78");
extern u8 G_71017B7EA8[] __asm__("g_71017B7EA8");
extern u8 G_71017B7ED8[] __asm__("g_71017B7ED8");
extern u8 G_71017B7F08[] __asm__("g_71017B7F08");
extern u8 G_71017B7F38[] __asm__("g_71017B7F38");
extern u8 G_71017B7F68[] __asm__("g_71017B7F68");
extern u8 G_71017B7F98[] __asm__("g_71017B7F98");
extern u8 G_71017B7FC8[] __asm__("g_71017B7FC8");
extern u8 G_71017B7FF8[] __asm__("g_71017B7FF8");
extern u8 G_71017B8028[] __asm__("g_71017B8028");
extern u8 G_71017B8058[] __asm__("g_71017B8058");
extern u8 G_71017B8088[] __asm__("g_71017B8088");
extern u8 G_71017B80B8[] __asm__("g_71017B80B8");
extern u8 G_71017B80E8[] __asm__("g_71017B80E8");
extern u8 G_71017B8118[] __asm__("g_71017B8118");
extern u8 G_71017B8148[] __asm__("g_71017B8148");
extern u8 G_71017B8178[] __asm__("g_71017B8178");
extern u8 G_71017B81A8[] __asm__("g_71017B81A8");
extern u8 G_71017B81D8[] __asm__("g_71017B81D8");
extern u8 G_7101807480[] __asm__("g_7101807480");
extern u8 G_71018074F8[] __asm__("g_71018074F8");
extern u8 G_7101807570[] __asm__("g_7101807570");
extern u8 G_71018075E8[] __asm__("g_71018075E8");
extern u8 G_7101807660[] __asm__("g_7101807660");
extern u8 G_71018076D8[] __asm__("g_71018076D8");
extern u8 G_7101807750[] __asm__("g_7101807750");
extern u8 G_71018077C8[] __asm__("g_71018077C8");
extern u8 G_7101807840[] __asm__("g_7101807840");
extern u8 G_71018078B8[] __asm__("g_71018078B8");
extern u8 G_7101807930[] __asm__("g_7101807930");
extern u8 G_71018079A8[] __asm__("g_71018079A8");
extern u8 G_7101807A20[] __asm__("g_7101807A20");
extern u8 G_7101807A98[] __asm__("g_7101807A98");
extern u8 G_7101807B10[] __asm__("g_7101807B10");
extern u8 G_7101807B88[] __asm__("g_7101807B88");
extern u8 G_7101807C00[] __asm__("g_7101807C00");
extern u8 G_7101807C78[] __asm__("g_7101807C78");
extern u8 G_7101807CF0[] __asm__("g_7101807CF0");
extern u8 G_7101807D68[] __asm__("g_7101807D68");
extern u8 G_7101807DE0[] __asm__("g_7101807DE0");
extern u8 G_7101807E58[] __asm__("g_7101807E58");
extern u8 G_7101807ED0[] __asm__("g_7101807ED0");
extern u8 G_7101807F48[] __asm__("g_7101807F48");
extern u8 G_7101807FC0[] __asm__("g_7101807FC0");
extern u8 G_7101808038[] __asm__("g_7101808038");
extern u8 G_71018080B0[] __asm__("g_71018080B0");
extern u8 G_7101808128[] __asm__("g_7101808128");
extern u8 G_71018081A0[] __asm__("g_71018081A0");
extern u8 G_7101808218[] __asm__("g_7101808218");
extern u8 G_7101808290[] __asm__("g_7101808290");
extern u8 G_7101808308[] __asm__("g_7101808308");
extern u8 G_7101808380[] __asm__("g_7101808380");
extern u8 G_71018083F8[] __asm__("g_71018083F8");
extern u8 G_7101808470[] __asm__("g_7101808470");
extern u8 G_71018084E8[] __asm__("g_71018084E8");
extern u8 G_7101808560[] __asm__("g_7101808560");
extern u8 G_71018085D8[] __asm__("g_71018085D8");
extern u8 G_7101808650[] __asm__("g_7101808650");
extern u8 G_71018086C8[] __asm__("g_71018086C8");
extern u8 G_7101808740[] __asm__("g_7101808740");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_71002B6068(void*, u64) __asm__("Fn_71002B6068");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2B37D0 {
u8 mPad0[0x4030];
u64 mUnk4030;  // 0x4030
};

struct Ret2B37D0 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
};

Ret2B37D0 Init2B37D0(Obj2B37D0* self);

// 0x71002B37D0
Ret2B37D0 Init2B37D0(Obj2B37D0* self) {
alignas(16) u8 frame[0x60];
Ret2B37D0 ret;
u64 v0 = self->mUnk4030;
u64 v1 = (u64)Got_7101822E08;
u32 m13;
u32 m12;
u32 m78;
u64 m10;
u64 m76;
if (v0 == 0) {
At<u64>(&ret, 0x0) = 0x0;  // cold
ret.mUnk08 = 0x0;  // cold
m13 = 0x2A;  // cold
m12 = 0x0;  // cold
m10 = 0x0;  // cold
goto tail0;  // cold
}
{
u64 v2 = At<u64>((void*)v0, 0x0);
u64 v3 = At<u64>((void*)v2, 0x58);
new ((frame + 0x0)) Result(((Result (*)(u64))v3)(v0));
u32 v4 = At<u32>(frame, 0x0);
At<u64>(&ret, 0x0) = 0x0;
ret.mUnk08 = 0x0;
u64 v5 = At<u64>(frame, 0x8);
u32 t0 = (u32)(v4 + 0x2Au);
if ((u32)(v4 + 0x2Au) != 0) {
m13 = t0;  // cold
m12 = v4;  // cold
m10 = v5;  // cold
goto tail0;  // cold
}
m78 = 0xFFFFFFD6;
m76 = v5;
goto tail1;
}
tail0:;
{
u64 t1 = (u64)(((u64)m13 & 0xFFFFFFFF) << 4);
u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
u64 v6 = ret.mUnk08;
u64 v7 = (u64)(s32)At<u32>(&ret, 0x0);
u64 m61;
if ((u32)v7 != 0) {
u64 t2 = (u64)(v6 + (v7 << 4));
u64 l0 = v6;
u64 l1 = r1;
for (;;) {
u64 v8 = At<u64>((void*)l0, 0x0);
At<u64>((void*)l1, 0x0) = v8;
u64 v9 = At<u64>((void*)l0, 0x8);
At<u64>((void*)l1, 0x8) = v9;
At<u64>((void*)l0, 0x0) = 0x0;
At<u64>((void*)l0, 0x8) = v1;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l0 + 0x10) != t2) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = (u64)((u64)l1 + 0x10);
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
u64 v10 = ret.mUnk08;
At<u64>(frame, 0x28) = v10;
u64 v11 = (u64)(s32)At<u32>(&ret, 0x0);
u64 m48;
if ((u32)v11 == 0) {
u64 v12 = At<u64>(frame, 0x28);
m48 = v12;
} else {
u64 v13 = At<u64>(frame, 0x28);
u64 t7 = (u64)(v13 + (v11 << 4));
u64 l2 = v6;
for (;;) {
u64 v14 = At<u64>(frame, 0x28);
u64 v15 = At<u64>((void*)v14, 0x8);
u32 m25;
u32 t9 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m25 = t9;
u64 m30;
if ((s32)m25 <= (s32)0x0u) {
u64 v16 = At<u64>(frame, 0x28);
u64 v17 = At<u64>((void*)v16, 0x8);
u64 v18 = At<u64>((void*)v17, 0x0);
u64 v19 = At<u64>((void*)v18, 0x8);
u64 r2 = ((u64 (*)(u64))v19)(v17);
m30 = r2;
} else {
m30 = l2;
}
u64 v20 = At<u64>(frame, 0x28);
At<void*>(frame, 0x28) = (u8*)v20 + 0x10;
if ((u64)((u64)v20 + 0x10) == t7) {
break;
} else {
l2 = m30;
continue;
}
}
u64 v21 = ret.mUnk08;
m48 = v21;
}
m61 = m48;
} else {
m61 = v6;
}
Fn_Free(m61);
ret.mUnk08 = r1;
At<u32>(&ret, 0x4) = m13;
m78 = m12;
m76 = m10;
}
tail1:;
Fn_71002B6068(&ret, 0x2A);
u64 r5 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r5, 0x18) = 0x0;
At<void*>((void*)r5, 0x10) = G_71017B79E0;
At<u32>((void*)r5, 0x8) = 0x1;
At<void*>((void*)r5, 0x0) = G_71017B79B0;
At<u64>((void*)r5, 0x20) = 0x0;
At<u64>((void*)r5, 0x28) = 0x0;
u64 v22 = ret.mUnk08;
At<u64>((void*)r5, 0x30) = 0x0;
At<u64>((void*)r5, 0x38) = 0x0;
At<u64>((void*)r5, 0x40) = 0x0;
At<u64>((void*)r5, 0x48) = 0x0;
u64 v23 = At<u64>((void*)v22, 0x0);
u64 m101;
if (v23 == (u64)((u64)r5 + 0x10)) {
m101 = r5;
} else {
u64 v24 = At<u64>((void*)v22, 0x8);
u32 m82;
u32 t13 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m82 = t13;
if ((s32)m82 <= (s32)0x0u) {
u64 v25 = At<u64>((void*)v22, 0x8);
u64 v26 = At<u64>((void*)v25, 0x0);
u64 v27 = At<u64>((void*)v26, 0x8);
((void (*)(u64))v27)(v25);
}
At<void*>((void*)v22, 0x0) = (u8*)r5 + 0x10;
At<u64>((void*)v22, 0x8) = r5;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m101 = v1;
}
u32 m105;
u32 t21 = __atomic_sub_fetch((u32*)((u8*)m101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m105 = t21;
if ((s32)m105 <= (s32)0x0u) {
u64 v28 = At<u64>((void*)m101, 0x0);  // cold
u64 v29 = At<u64>((void*)v28, 0x8);  // cold
((void (*)(u64))v29)(m101);  // cold
}
u64 r8 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r8, 0x18) = 0x0;
At<void*>((void*)r8, 0x10) = G_7101807480;
At<u32>((void*)r8, 0x8) = 0x1;
At<void*>((void*)r8, 0x0) = G_71017B7A58;
At<u64>((void*)r8, 0x20) = 0x0;
At<u64>((void*)r8, 0x28) = 0x0;
u64 v30 = ret.mUnk08;
At<u64>((void*)r8, 0x30) = 0x0;
At<u64>((void*)r8, 0x38) = 0x0;
At<u64>((void*)r8, 0x40) = 0x0;
At<u64>((void*)r8, 0x48) = 0x0;
u64 v31 = At<u64>((void*)v30, 0x10);
u64 m135;
if (v31 == (u64)((u64)r8 + 0x10)) {
m135 = r8;
} else {
u64 v32 = At<u64>((void*)v30, 0x18);
u32 m116;
u32 t25 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m116 = t25;
if ((s32)m116 <= (s32)0x0u) {
u64 v33 = At<u64>((void*)v30, 0x18);
u64 v34 = At<u64>((void*)v33, 0x0);
u64 v35 = At<u64>((void*)v34, 0x8);
((void (*)(u64))v35)(v33);
}
At<void*>((void*)v30, 0x10) = (u8*)r8 + 0x10;
At<u64>((void*)v30, 0x18) = r8;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m135 = v1;
}
u32 m139;
u32 t33 = __atomic_sub_fetch((u32*)((u8*)m135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m139 = t33;
if ((s32)m139 <= (s32)0x0u) {
u64 v36 = At<u64>((void*)m135, 0x0);  // cold
u64 v37 = At<u64>((void*)v36, 0x8);  // cold
((void (*)(u64))v37)(m135);  // cold
}
u64 r11 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r11, 0x18) = 0x0;
At<void*>((void*)r11, 0x10) = G_71018074F8;
At<u32>((void*)r11, 0x8) = 0x1;
At<void*>((void*)r11, 0x0) = G_71017B7A88;
At<u64>((void*)r11, 0x20) = 0x0;
At<u64>((void*)r11, 0x28) = 0x0;
u64 v38 = ret.mUnk08;
At<u64>((void*)r11, 0x30) = 0x0;
At<u64>((void*)r11, 0x38) = 0x0;
At<u64>((void*)r11, 0x40) = 0x0;
At<u64>((void*)r11, 0x48) = 0x0;
u64 v39 = At<u64>((void*)v38, 0x20);
u64 m169;
if (v39 == (u64)((u64)r11 + 0x10)) {
m169 = r11;
} else {
u64 v40 = At<u64>((void*)v38, 0x28);
u32 m150;
u32 t37 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m150 = t37;
if ((s32)m150 <= (s32)0x0u) {
u64 v41 = At<u64>((void*)v38, 0x28);
u64 v42 = At<u64>((void*)v41, 0x0);
u64 v43 = At<u64>((void*)v42, 0x8);
((void (*)(u64))v43)(v41);
}
At<void*>((void*)v38, 0x20) = (u8*)r11 + 0x10;
At<u64>((void*)v38, 0x28) = r11;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m169 = v1;
}
u32 m173;
u32 t45 = __atomic_sub_fetch((u32*)((u8*)m169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m173 = t45;
if ((s32)m173 <= (s32)0x0u) {
u64 v44 = At<u64>((void*)m169, 0x0);  // cold
u64 v45 = At<u64>((void*)v44, 0x8);  // cold
((void (*)(u64))v45)(m169);  // cold
}
u64 r14 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r14, 0x18) = 0x0;
At<void*>((void*)r14, 0x10) = G_7101807570;
At<u32>((void*)r14, 0x8) = 0x1;
At<void*>((void*)r14, 0x0) = G_71017B7AB8;
At<u64>((void*)r14, 0x20) = 0x0;
At<u64>((void*)r14, 0x28) = 0x0;
u64 v46 = ret.mUnk08;
At<u64>((void*)r14, 0x30) = 0x0;
At<u64>((void*)r14, 0x38) = 0x0;
At<u64>((void*)r14, 0x40) = 0x0;
At<u64>((void*)r14, 0x48) = 0x0;
u64 v47 = At<u64>((void*)v46, 0x30);
u64 m203;
if (v47 == (u64)((u64)r14 + 0x10)) {
m203 = r14;
} else {
u64 v48 = At<u64>((void*)v46, 0x38);
u32 m184;
u32 t49 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m184 = t49;
if ((s32)m184 <= (s32)0x0u) {
u64 v49 = At<u64>((void*)v46, 0x38);
u64 v50 = At<u64>((void*)v49, 0x0);
u64 v51 = At<u64>((void*)v50, 0x8);
((void (*)(u64))v51)(v49);
}
At<void*>((void*)v46, 0x30) = (u8*)r14 + 0x10;
At<u64>((void*)v46, 0x38) = r14;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m203 = v1;
}
u32 m207;
u32 t57 = __atomic_sub_fetch((u32*)((u8*)m203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m207 = t57;
if ((s32)m207 <= (s32)0x0u) {
u64 v52 = At<u64>((void*)m203, 0x0);  // cold
u64 v53 = At<u64>((void*)v52, 0x8);  // cold
((void (*)(u64))v53)(m203);  // cold
}
u64 r17 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r17, 0x18) = 0x0;
At<void*>((void*)r17, 0x10) = G_71018075E8;
At<u32>((void*)r17, 0x8) = 0x1;
At<void*>((void*)r17, 0x0) = G_71017B7AE8;
At<u64>((void*)r17, 0x20) = 0x0;
At<u64>((void*)r17, 0x28) = 0x0;
u64 v54 = ret.mUnk08;
At<u64>((void*)r17, 0x30) = 0x0;
At<u64>((void*)r17, 0x38) = 0x0;
At<u64>((void*)r17, 0x40) = 0x0;
At<u64>((void*)r17, 0x48) = 0x0;
u64 v55 = At<u64>((void*)v54, 0x40);
u64 m237;
if (v55 == (u64)((u64)r17 + 0x10)) {
m237 = r17;
} else {
u64 v56 = At<u64>((void*)v54, 0x48);
u32 m218;
u32 t61 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m218 = t61;
if ((s32)m218 <= (s32)0x0u) {
u64 v57 = At<u64>((void*)v54, 0x48);
u64 v58 = At<u64>((void*)v57, 0x0);
u64 v59 = At<u64>((void*)v58, 0x8);
((void (*)(u64))v59)(v57);
}
At<void*>((void*)v54, 0x40) = (u8*)r17 + 0x10;
At<u64>((void*)v54, 0x48) = r17;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m237 = v1;
}
u32 m241;
u32 t69 = __atomic_sub_fetch((u32*)((u8*)m237 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m241 = t69;
if ((s32)m241 <= (s32)0x0u) {
u64 v60 = At<u64>((void*)m237, 0x0);  // cold
u64 v61 = At<u64>((void*)v60, 0x8);  // cold
((void (*)(u64))v61)(m237);  // cold
}
u64 r20 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<void*>((void*)r20, 0x10) = G_7101807660;
At<u32>((void*)r20, 0x8) = 0x1;
At<u8>((void*)r20, 0x18) = 0x1;
At<void*>((void*)r20, 0x0) = G_71017B7B18;
At<u64>((void*)r20, 0x20) = 0x0;
At<u64>((void*)r20, 0x28) = 0x0;
u64 v62 = ret.mUnk08;
At<u64>((void*)r20, 0x30) = 0x0;
At<u64>((void*)r20, 0x38) = 0x0;
At<u64>((void*)r20, 0x40) = 0x0;
At<u64>((void*)r20, 0x48) = 0x0;
u64 v63 = At<u64>((void*)v62, 0x50);
u64 m271;
if (v63 == (u64)((u64)r20 + 0x10)) {
m271 = r20;
} else {
u64 v64 = At<u64>((void*)v62, 0x58);
u32 m252;
u32 t73 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m252 = t73;
if ((s32)m252 <= (s32)0x0u) {
u64 v65 = At<u64>((void*)v62, 0x58);
u64 v66 = At<u64>((void*)v65, 0x0);
u64 v67 = At<u64>((void*)v66, 0x8);
((void (*)(u64))v67)(v65);
}
At<void*>((void*)v62, 0x50) = (u8*)r20 + 0x10;
At<u64>((void*)v62, 0x58) = r20;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m271 = v1;
}
u32 m275;
u32 t81 = __atomic_sub_fetch((u32*)((u8*)m271 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m275 = t81;
if ((s32)m275 <= (s32)0x0u) {
u64 v68 = At<u64>((void*)m271, 0x0);  // cold
u64 v69 = At<u64>((void*)v68, 0x8);  // cold
((void (*)(u64))v69)(m271);  // cold
}
u64 r23 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r23, 0x18) = 0x0;
At<void*>((void*)r23, 0x10) = G_71018076D8;
At<u32>((void*)r23, 0x8) = 0x1;
At<void*>((void*)r23, 0x0) = G_71017B7B48;
At<u64>((void*)r23, 0x20) = 0x0;
At<u64>((void*)r23, 0x28) = 0x0;
u64 v70 = ret.mUnk08;
At<u64>((void*)r23, 0x30) = 0x0;
At<u64>((void*)r23, 0x38) = 0x0;
At<u64>((void*)r23, 0x40) = 0x0;
At<u64>((void*)r23, 0x48) = 0x0;
u64 v71 = At<u64>((void*)v70, 0x60);
u64 m305;
if (v71 == (u64)((u64)r23 + 0x10)) {
m305 = r23;
} else {
u64 v72 = At<u64>((void*)v70, 0x68);
u32 m286;
u32 t85 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m286 = t85;
if ((s32)m286 <= (s32)0x0u) {
u64 v73 = At<u64>((void*)v70, 0x68);
u64 v74 = At<u64>((void*)v73, 0x0);
u64 v75 = At<u64>((void*)v74, 0x8);
((void (*)(u64))v75)(v73);
}
At<void*>((void*)v70, 0x60) = (u8*)r23 + 0x10;
At<u64>((void*)v70, 0x68) = r23;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m305 = v1;
}
u32 m309;
u32 t93 = __atomic_sub_fetch((u32*)((u8*)m305 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m309 = t93;
if ((s32)m309 <= (s32)0x0u) {
u64 v76 = At<u64>((void*)m305, 0x0);  // cold
u64 v77 = At<u64>((void*)v76, 0x8);  // cold
((void (*)(u64))v77)(m305);  // cold
}
u64 r26 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r26, 0x18) = 0x0;
At<void*>((void*)r26, 0x10) = G_7101807750;
At<u32>((void*)r26, 0x8) = 0x1;
At<void*>((void*)r26, 0x0) = G_71017B7B78;
At<u64>((void*)r26, 0x20) = 0x0;
At<u64>((void*)r26, 0x28) = 0x0;
u64 v78 = ret.mUnk08;
At<u64>((void*)r26, 0x30) = 0x0;
At<u64>((void*)r26, 0x38) = 0x0;
At<u64>((void*)r26, 0x40) = 0x0;
At<u64>((void*)r26, 0x48) = 0x0;
u64 v79 = At<u64>((void*)v78, 0x70);
u64 m339;
if (v79 == (u64)((u64)r26 + 0x10)) {
m339 = r26;
} else {
u64 v80 = At<u64>((void*)v78, 0x78);
u32 m320;
u32 t97 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m320 = t97;
if ((s32)m320 <= (s32)0x0u) {
u64 v81 = At<u64>((void*)v78, 0x78);
u64 v82 = At<u64>((void*)v81, 0x0);
u64 v83 = At<u64>((void*)v82, 0x8);
((void (*)(u64))v83)(v81);
}
At<void*>((void*)v78, 0x70) = (u8*)r26 + 0x10;
At<u64>((void*)v78, 0x78) = r26;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m339 = v1;
}
u32 m343;
u32 t105 = __atomic_sub_fetch((u32*)((u8*)m339 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m343 = t105;
if ((s32)m343 <= (s32)0x0u) {
u64 v84 = At<u64>((void*)m339, 0x0);  // cold
u64 v85 = At<u64>((void*)v84, 0x8);  // cold
((void (*)(u64))v85)(m339);  // cold
}
u64 r29 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r29, 0x18) = 0x0;
At<void*>((void*)r29, 0x10) = G_71018077C8;
At<u32>((void*)r29, 0x8) = 0x1;
At<void*>((void*)r29, 0x0) = G_71017B7BA8;
At<u64>((void*)r29, 0x20) = 0x0;
At<u64>((void*)r29, 0x28) = 0x0;
u64 v86 = ret.mUnk08;
At<u64>((void*)r29, 0x30) = 0x0;
At<u64>((void*)r29, 0x38) = 0x0;
At<u64>((void*)r29, 0x40) = 0x0;
At<u64>((void*)r29, 0x48) = 0x0;
u64 v87 = At<u64>((void*)v86, 0x80);
u64 m373;
if (v87 == (u64)((u64)r29 + 0x10)) {
m373 = r29;
} else {
u64 v88 = At<u64>((void*)v86, 0x88);
u32 m354;
u32 t109 = __atomic_sub_fetch((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m354 = t109;
if ((s32)m354 <= (s32)0x0u) {
u64 v89 = At<u64>((void*)v86, 0x88);
u64 v90 = At<u64>((void*)v89, 0x0);
u64 v91 = At<u64>((void*)v90, 0x8);
((void (*)(u64))v91)(v89);
}
At<void*>((void*)v86, 0x80) = (u8*)r29 + 0x10;
At<u64>((void*)v86, 0x88) = r29;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m373 = v1;
}
u32 m377;
u32 t117 = __atomic_sub_fetch((u32*)((u8*)m373 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m377 = t117;
if ((s32)m377 <= (s32)0x0u) {
u64 v92 = At<u64>((void*)m373, 0x0);  // cold
u64 v93 = At<u64>((void*)v92, 0x8);  // cold
((void (*)(u64))v93)(m373);  // cold
}
u64 r32 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r32, 0x18) = 0x0;
At<void*>((void*)r32, 0x10) = G_71018078B8;
At<u32>((void*)r32, 0x8) = 0x1;
At<void*>((void*)r32, 0x0) = G_71017B7BD8;
At<u64>((void*)r32, 0x20) = 0x0;
At<u64>((void*)r32, 0x28) = 0x0;
u64 v94 = ret.mUnk08;
At<u64>((void*)r32, 0x30) = 0x0;
At<u64>((void*)r32, 0x38) = 0x0;
At<u64>((void*)r32, 0x40) = 0x0;
At<u64>((void*)r32, 0x48) = 0x0;
u64 v95 = At<u64>((void*)v94, 0x90);
u64 m407;
if (v95 == (u64)((u64)r32 + 0x10)) {
m407 = r32;
} else {
u64 v96 = At<u64>((void*)v94, 0x98);
u32 m388;
u32 t121 = __atomic_sub_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m388 = t121;
if ((s32)m388 <= (s32)0x0u) {
u64 v97 = At<u64>((void*)v94, 0x98);
u64 v98 = At<u64>((void*)v97, 0x0);
u64 v99 = At<u64>((void*)v98, 0x8);
((void (*)(u64))v99)(v97);
}
At<void*>((void*)v94, 0x90) = (u8*)r32 + 0x10;
At<u64>((void*)v94, 0x98) = r32;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m407 = v1;
}
u32 m411;
u32 t129 = __atomic_sub_fetch((u32*)((u8*)m407 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m411 = t129;
if ((s32)m411 <= (s32)0x0u) {
u64 v100 = At<u64>((void*)m407, 0x0);  // cold
u64 v101 = At<u64>((void*)v100, 0x8);  // cold
((void (*)(u64))v101)(m407);  // cold
}
u64 r35 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r35, 0x18) = 0x0;
At<void*>((void*)r35, 0x10) = G_7101807930;
At<u32>((void*)r35, 0x8) = 0x1;
At<void*>((void*)r35, 0x0) = G_71017B7C08;
At<u64>((void*)r35, 0x20) = 0x0;
At<u64>((void*)r35, 0x28) = 0x0;
u64 v102 = ret.mUnk08;
At<u64>((void*)r35, 0x30) = 0x0;
At<u64>((void*)r35, 0x38) = 0x0;
At<u64>((void*)r35, 0x40) = 0x0;
At<u64>((void*)r35, 0x48) = 0x0;
u64 v103 = At<u64>((void*)v102, 0xA0);
u64 m441;
if (v103 == (u64)((u64)r35 + 0x10)) {
m441 = r35;
} else {
u64 v104 = At<u64>((void*)v102, 0xA8);
u32 m422;
u32 t133 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m422 = t133;
if ((s32)m422 <= (s32)0x0u) {
u64 v105 = At<u64>((void*)v102, 0xA8);
u64 v106 = At<u64>((void*)v105, 0x0);
u64 v107 = At<u64>((void*)v106, 0x8);
((void (*)(u64))v107)(v105);
}
At<void*>((void*)v102, 0xA0) = (u8*)r35 + 0x10;
At<u64>((void*)v102, 0xA8) = r35;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m441 = v1;
}
u32 m445;
u32 t141 = __atomic_sub_fetch((u32*)((u8*)m441 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m445 = t141;
if ((s32)m445 <= (s32)0x0u) {
u64 v108 = At<u64>((void*)m441, 0x0);  // cold
u64 v109 = At<u64>((void*)v108, 0x8);  // cold
((void (*)(u64))v109)(m441);  // cold
}
u64 r38 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r38, 0x18) = 0x0;
At<void*>((void*)r38, 0x10) = G_71018079A8;
At<u32>((void*)r38, 0x8) = 0x1;
At<void*>((void*)r38, 0x0) = G_71017B7C38;
At<u64>((void*)r38, 0x20) = 0x0;
At<u64>((void*)r38, 0x28) = 0x0;
u64 v110 = ret.mUnk08;
At<u64>((void*)r38, 0x30) = 0x0;
At<u64>((void*)r38, 0x38) = 0x0;
At<u64>((void*)r38, 0x40) = 0x0;
At<u64>((void*)r38, 0x48) = 0x0;
u64 v111 = At<u64>((void*)v110, 0xB0);
u64 m475;
if (v111 == (u64)((u64)r38 + 0x10)) {
m475 = r38;
} else {
u64 v112 = At<u64>((void*)v110, 0xB8);
u32 m456;
u32 t145 = __atomic_sub_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m456 = t145;
if ((s32)m456 <= (s32)0x0u) {
u64 v113 = At<u64>((void*)v110, 0xB8);
u64 v114 = At<u64>((void*)v113, 0x0);
u64 v115 = At<u64>((void*)v114, 0x8);
((void (*)(u64))v115)(v113);
}
At<void*>((void*)v110, 0xB0) = (u8*)r38 + 0x10;
At<u64>((void*)v110, 0xB8) = r38;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m475 = v1;
}
u32 m479;
u32 t153 = __atomic_sub_fetch((u32*)((u8*)m475 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m479 = t153;
if ((s32)m479 <= (s32)0x0u) {
u64 v116 = At<u64>((void*)m475, 0x0);  // cold
u64 v117 = At<u64>((void*)v116, 0x8);  // cold
((void (*)(u64))v117)(m475);  // cold
}
u64 r41 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r41, 0x18) = 0x0;
At<void*>((void*)r41, 0x10) = G_7101807840;
At<u32>((void*)r41, 0x8) = 0x1;
At<void*>((void*)r41, 0x0) = G_71017B7C68;
At<u64>((void*)r41, 0x20) = 0x0;
At<u64>((void*)r41, 0x28) = 0x0;
u64 v118 = ret.mUnk08;
At<u64>((void*)r41, 0x30) = 0x0;
At<u64>((void*)r41, 0x38) = 0x0;
At<u64>((void*)r41, 0x40) = 0x0;
At<u64>((void*)r41, 0x48) = 0x0;
u64 v119 = At<u64>((void*)v118, 0xC0);
u64 m509;
if (v119 == (u64)((u64)r41 + 0x10)) {
m509 = r41;
} else {
u64 v120 = At<u64>((void*)v118, 0xC8);
u32 m490;
u32 t157 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m490 = t157;
if ((s32)m490 <= (s32)0x0u) {
u64 v121 = At<u64>((void*)v118, 0xC8);
u64 v122 = At<u64>((void*)v121, 0x0);
u64 v123 = At<u64>((void*)v122, 0x8);
((void (*)(u64))v123)(v121);
}
At<void*>((void*)v118, 0xC0) = (u8*)r41 + 0x10;
At<u64>((void*)v118, 0xC8) = r41;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m509 = v1;
}
u32 m513;
u32 t165 = __atomic_sub_fetch((u32*)((u8*)m509 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m513 = t165;
if ((s32)m513 <= (s32)0x0u) {
u64 v124 = At<u64>((void*)m509, 0x0);  // cold
u64 v125 = At<u64>((void*)v124, 0x8);  // cold
((void (*)(u64))v125)(m509);  // cold
}
u64 r44 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<void*>((void*)r44, 0x10) = G_7101807A98;
At<u32>((void*)r44, 0x8) = 0x1;
At<u8>((void*)r44, 0x18) = 0x1;
At<void*>((void*)r44, 0x0) = G_71017B7C98;
At<u64>((void*)r44, 0x20) = 0x0;
At<u64>((void*)r44, 0x28) = 0x0;
u64 v126 = ret.mUnk08;
At<u64>((void*)r44, 0x30) = 0x0;
At<u64>((void*)r44, 0x38) = 0x0;
At<u64>((void*)r44, 0x40) = 0x0;
At<u64>((void*)r44, 0x48) = 0x0;
u64 v127 = At<u64>((void*)v126, 0xD0);
u64 m543;
if (v127 == (u64)((u64)r44 + 0x10)) {
m543 = r44;
} else {
u64 v128 = At<u64>((void*)v126, 0xD8);
u32 m524;
u32 t169 = __atomic_sub_fetch((u32*)((u8*)v128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m524 = t169;
if ((s32)m524 <= (s32)0x0u) {
u64 v129 = At<u64>((void*)v126, 0xD8);
u64 v130 = At<u64>((void*)v129, 0x0);
u64 v131 = At<u64>((void*)v130, 0x8);
((void (*)(u64))v131)(v129);
}
At<void*>((void*)v126, 0xD0) = (u8*)r44 + 0x10;
At<u64>((void*)v126, 0xD8) = r44;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m543 = v1;
}
u32 m547;
u32 t177 = __atomic_sub_fetch((u32*)((u8*)m543 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m547 = t177;
if ((s32)m547 <= (s32)0x0u) {
u64 v132 = At<u64>((void*)m543, 0x0);  // cold
u64 v133 = At<u64>((void*)v132, 0x8);  // cold
((void (*)(u64))v133)(m543);  // cold
}
u64 r47 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r47, 0x18) = 0x0;
At<void*>((void*)r47, 0x10) = G_7101807B10;
At<u32>((void*)r47, 0x8) = 0x1;
At<void*>((void*)r47, 0x0) = G_71017B7CC8;
At<u64>((void*)r47, 0x20) = 0x0;
At<u64>((void*)r47, 0x28) = 0x0;
u64 v134 = ret.mUnk08;
At<u64>((void*)r47, 0x30) = 0x0;
At<u64>((void*)r47, 0x38) = 0x0;
At<u64>((void*)r47, 0x40) = 0x0;
At<u64>((void*)r47, 0x48) = 0x0;
u64 v135 = At<u64>((void*)v134, 0xE0);
u64 m577;
if (v135 == (u64)((u64)r47 + 0x10)) {
m577 = r47;
} else {
u64 v136 = At<u64>((void*)v134, 0xE8);
u32 m558;
u32 t181 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m558 = t181;
if ((s32)m558 <= (s32)0x0u) {
u64 v137 = At<u64>((void*)v134, 0xE8);
u64 v138 = At<u64>((void*)v137, 0x0);
u64 v139 = At<u64>((void*)v138, 0x8);
((void (*)(u64))v139)(v137);
}
At<void*>((void*)v134, 0xE0) = (u8*)r47 + 0x10;
At<u64>((void*)v134, 0xE8) = r47;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m577 = v1;
}
u32 m581;
u32 t189 = __atomic_sub_fetch((u32*)((u8*)m577 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m581 = t189;
if ((s32)m581 <= (s32)0x0u) {
u64 v140 = At<u64>((void*)m577, 0x0);  // cold
u64 v141 = At<u64>((void*)v140, 0x8);  // cold
((void (*)(u64))v141)(m577);  // cold
}
u64 r50 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r50, 0x18) = 0x0;
At<void*>((void*)r50, 0x10) = G_7101807B88;
At<u32>((void*)r50, 0x8) = 0x1;
At<void*>((void*)r50, 0x0) = G_71017B7CF8;
At<u64>((void*)r50, 0x20) = 0x0;
At<u64>((void*)r50, 0x28) = 0x0;
u64 v142 = ret.mUnk08;
At<u64>((void*)r50, 0x30) = 0x0;
At<u64>((void*)r50, 0x38) = 0x0;
At<u64>((void*)r50, 0x40) = 0x0;
At<u64>((void*)r50, 0x48) = 0x0;
u64 v143 = At<u64>((void*)v142, 0xF0);
u64 m611;
if (v143 == (u64)((u64)r50 + 0x10)) {
m611 = r50;
} else {
u64 v144 = At<u64>((void*)v142, 0xF8);
u32 m592;
u32 t193 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m592 = t193;
if ((s32)m592 <= (s32)0x0u) {
u64 v145 = At<u64>((void*)v142, 0xF8);
u64 v146 = At<u64>((void*)v145, 0x0);
u64 v147 = At<u64>((void*)v146, 0x8);
((void (*)(u64))v147)(v145);
}
At<void*>((void*)v142, 0xF0) = (u8*)r50 + 0x10;
At<u64>((void*)v142, 0xF8) = r50;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m611 = v1;
}
u32 m615;
u32 t201 = __atomic_sub_fetch((u32*)((u8*)m611 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m615 = t201;
if ((s32)m615 <= (s32)0x0u) {
u64 v148 = At<u64>((void*)m611, 0x0);  // cold
u64 v149 = At<u64>((void*)v148, 0x8);  // cold
((void (*)(u64))v149)(m611);  // cold
}
u64 r53 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r53, 0x18) = 0x0;
At<void*>((void*)r53, 0x10) = G_7101807C00;
At<u32>((void*)r53, 0x8) = 0x1;
At<void*>((void*)r53, 0x0) = G_71017B7D28;
At<u64>((void*)r53, 0x20) = 0x0;
At<u64>((void*)r53, 0x28) = 0x0;
u64 v150 = ret.mUnk08;
At<u64>((void*)r53, 0x30) = 0x0;
At<u64>((void*)r53, 0x38) = 0x0;
At<u64>((void*)r53, 0x40) = 0x0;
At<u64>((void*)r53, 0x48) = 0x0;
u64 v151 = At<u64>((void*)v150, 0x100);
u64 m645;
if (v151 == (u64)((u64)r53 + 0x10)) {
m645 = r53;
} else {
u64 v152 = At<u64>((void*)v150, 0x108);
u32 m626;
u32 t205 = __atomic_sub_fetch((u32*)((u8*)v152 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m626 = t205;
if ((s32)m626 <= (s32)0x0u) {
u64 v153 = At<u64>((void*)v150, 0x108);
u64 v154 = At<u64>((void*)v153, 0x0);
u64 v155 = At<u64>((void*)v154, 0x8);
((void (*)(u64))v155)(v153);
}
At<void*>((void*)v150, 0x100) = (u8*)r53 + 0x10;
At<u64>((void*)v150, 0x108) = r53;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m645 = v1;
}
u32 m649;
u32 t213 = __atomic_sub_fetch((u32*)((u8*)m645 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m649 = t213;
if ((s32)m649 <= (s32)0x0u) {
u64 v156 = At<u64>((void*)m645, 0x0);  // cold
u64 v157 = At<u64>((void*)v156, 0x8);  // cold
((void (*)(u64))v157)(m645);  // cold
}
u64 r56 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r56, 0x18) = 0x0;
At<void*>((void*)r56, 0x10) = G_7101807C78;
At<u32>((void*)r56, 0x8) = 0x1;
At<void*>((void*)r56, 0x0) = G_71017B7D58;
At<u64>((void*)r56, 0x20) = 0x0;
At<u64>((void*)r56, 0x28) = 0x0;
u64 v158 = ret.mUnk08;
At<u64>((void*)r56, 0x30) = 0x0;
At<u64>((void*)r56, 0x38) = 0x0;
At<u64>((void*)r56, 0x40) = 0x0;
At<u64>((void*)r56, 0x48) = 0x0;
u64 v159 = At<u64>((void*)v158, 0x110);
u64 m679;
if (v159 == (u64)((u64)r56 + 0x10)) {
m679 = r56;
} else {
u64 v160 = At<u64>((void*)v158, 0x118);
u32 m660;
u32 t217 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m660 = t217;
if ((s32)m660 <= (s32)0x0u) {
u64 v161 = At<u64>((void*)v158, 0x118);
u64 v162 = At<u64>((void*)v161, 0x0);
u64 v163 = At<u64>((void*)v162, 0x8);
((void (*)(u64))v163)(v161);
}
At<void*>((void*)v158, 0x110) = (u8*)r56 + 0x10;
At<u64>((void*)v158, 0x118) = r56;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m679 = v1;
}
u32 m683;
u32 t225 = __atomic_sub_fetch((u32*)((u8*)m679 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m683 = t225;
if ((s32)m683 <= (s32)0x0u) {
u64 v164 = At<u64>((void*)m679, 0x0);  // cold
u64 v165 = At<u64>((void*)v164, 0x8);  // cold
((void (*)(u64))v165)(m679);  // cold
}
u64 r59 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r59, 0x18) = 0x0;
At<void*>((void*)r59, 0x10) = G_7101807CF0;
At<u32>((void*)r59, 0x8) = 0x1;
At<void*>((void*)r59, 0x0) = G_71017B7D88;
At<u64>((void*)r59, 0x20) = 0x0;
At<u64>((void*)r59, 0x28) = 0x0;
u64 v166 = ret.mUnk08;
At<u64>((void*)r59, 0x30) = 0x0;
At<u64>((void*)r59, 0x38) = 0x0;
At<u64>((void*)r59, 0x40) = 0x0;
At<u64>((void*)r59, 0x48) = 0x0;
u64 v167 = At<u64>((void*)v166, 0x120);
u64 m713;
if (v167 == (u64)((u64)r59 + 0x10)) {
m713 = r59;
} else {
u64 v168 = At<u64>((void*)v166, 0x128);
u32 m694;
u32 t229 = __atomic_sub_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m694 = t229;
if ((s32)m694 <= (s32)0x0u) {
u64 v169 = At<u64>((void*)v166, 0x128);
u64 v170 = At<u64>((void*)v169, 0x0);
u64 v171 = At<u64>((void*)v170, 0x8);
((void (*)(u64))v171)(v169);
}
At<void*>((void*)v166, 0x120) = (u8*)r59 + 0x10;
At<u64>((void*)v166, 0x128) = r59;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m713 = v1;
}
u32 m717;
u32 t237 = __atomic_sub_fetch((u32*)((u8*)m713 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m717 = t237;
if ((s32)m717 <= (s32)0x0u) {
u64 v172 = At<u64>((void*)m713, 0x0);  // cold
u64 v173 = At<u64>((void*)v172, 0x8);  // cold
((void (*)(u64))v173)(m713);  // cold
}
u64 r62 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r62, 0x18) = 0x0;
At<void*>((void*)r62, 0x10) = G_7101807D68;
At<u32>((void*)r62, 0x8) = 0x1;
At<void*>((void*)r62, 0x0) = G_71017B7DB8;
At<u64>((void*)r62, 0x20) = 0x0;
At<u64>((void*)r62, 0x28) = 0x0;
u64 v174 = ret.mUnk08;
At<u64>((void*)r62, 0x30) = 0x0;
At<u64>((void*)r62, 0x38) = 0x0;
At<u64>((void*)r62, 0x40) = 0x0;
At<u64>((void*)r62, 0x48) = 0x0;
u64 v175 = At<u64>((void*)v174, 0x130);
u64 m747;
if (v175 == (u64)((u64)r62 + 0x10)) {
m747 = r62;
} else {
u64 v176 = At<u64>((void*)v174, 0x138);
u32 m728;
u32 t241 = __atomic_sub_fetch((u32*)((u8*)v176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m728 = t241;
if ((s32)m728 <= (s32)0x0u) {
u64 v177 = At<u64>((void*)v174, 0x138);
u64 v178 = At<u64>((void*)v177, 0x0);
u64 v179 = At<u64>((void*)v178, 0x8);
((void (*)(u64))v179)(v177);
}
At<void*>((void*)v174, 0x130) = (u8*)r62 + 0x10;
At<u64>((void*)v174, 0x138) = r62;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m747 = v1;
}
u32 m751;
u32 t249 = __atomic_sub_fetch((u32*)((u8*)m747 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m751 = t249;
if ((s32)m751 <= (s32)0x0u) {
u64 v180 = At<u64>((void*)m747, 0x0);  // cold
u64 v181 = At<u64>((void*)v180, 0x8);  // cold
((void (*)(u64))v181)(m747);  // cold
}
u64 r65 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r65, 0x18) = 0x0;
At<void*>((void*)r65, 0x10) = G_7101807DE0;
At<u32>((void*)r65, 0x8) = 0x1;
At<void*>((void*)r65, 0x0) = G_71017B7DE8;
At<u64>((void*)r65, 0x20) = 0x0;
At<u64>((void*)r65, 0x28) = 0x0;
u64 v182 = ret.mUnk08;
At<u64>((void*)r65, 0x30) = 0x0;
At<u64>((void*)r65, 0x38) = 0x0;
At<u64>((void*)r65, 0x40) = 0x0;
At<u64>((void*)r65, 0x48) = 0x0;
u64 v183 = At<u64>((void*)v182, 0x140);
u64 m781;
if (v183 == (u64)((u64)r65 + 0x10)) {
m781 = r65;
} else {
u64 v184 = At<u64>((void*)v182, 0x148);
u32 m762;
u32 t253 = __atomic_sub_fetch((u32*)((u8*)v184 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m762 = t253;
if ((s32)m762 <= (s32)0x0u) {
u64 v185 = At<u64>((void*)v182, 0x148);
u64 v186 = At<u64>((void*)v185, 0x0);
u64 v187 = At<u64>((void*)v186, 0x8);
((void (*)(u64))v187)(v185);
}
At<void*>((void*)v182, 0x140) = (u8*)r65 + 0x10;
At<u64>((void*)v182, 0x148) = r65;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m781 = v1;
}
u32 m785;
u32 t261 = __atomic_sub_fetch((u32*)((u8*)m781 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m785 = t261;
if ((s32)m785 <= (s32)0x0u) {
u64 v188 = At<u64>((void*)m781, 0x0);  // cold
u64 v189 = At<u64>((void*)v188, 0x8);  // cold
((void (*)(u64))v189)(m781);  // cold
}
u64 r68 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r68, 0x18) = 0x0;
At<void*>((void*)r68, 0x10) = G_7101807E58;
At<u32>((void*)r68, 0x8) = 0x1;
At<void*>((void*)r68, 0x0) = G_71017B7E18;
At<u64>((void*)r68, 0x20) = 0x0;
At<u64>((void*)r68, 0x28) = 0x0;
u64 v190 = ret.mUnk08;
At<u64>((void*)r68, 0x30) = 0x0;
At<u64>((void*)r68, 0x38) = 0x0;
At<u64>((void*)r68, 0x40) = 0x0;
At<u64>((void*)r68, 0x48) = 0x0;
u64 v191 = At<u64>((void*)v190, 0x150);
u64 m815;
if (v191 == (u64)((u64)r68 + 0x10)) {
m815 = r68;
} else {
u64 v192 = At<u64>((void*)v190, 0x158);
u32 m796;
u32 t265 = __atomic_sub_fetch((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m796 = t265;
if ((s32)m796 <= (s32)0x0u) {
u64 v193 = At<u64>((void*)v190, 0x158);
u64 v194 = At<u64>((void*)v193, 0x0);
u64 v195 = At<u64>((void*)v194, 0x8);
((void (*)(u64))v195)(v193);
}
At<void*>((void*)v190, 0x150) = (u8*)r68 + 0x10;
At<u64>((void*)v190, 0x158) = r68;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m815 = v1;
}
u32 m819;
u32 t273 = __atomic_sub_fetch((u32*)((u8*)m815 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m819 = t273;
if ((s32)m819 <= (s32)0x0u) {
u64 v196 = At<u64>((void*)m815, 0x0);  // cold
u64 v197 = At<u64>((void*)v196, 0x8);  // cold
((void (*)(u64))v197)(m815);  // cold
}
u64 r71 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r71, 0x18) = 0x0;
At<void*>((void*)r71, 0x10) = G_7101807ED0;
At<u32>((void*)r71, 0x8) = 0x1;
At<void*>((void*)r71, 0x0) = G_71017B7E48;
At<u64>((void*)r71, 0x20) = 0x0;
At<u64>((void*)r71, 0x28) = 0x0;
u64 v198 = ret.mUnk08;
At<u64>((void*)r71, 0x30) = 0x0;
At<u64>((void*)r71, 0x38) = 0x0;
At<u64>((void*)r71, 0x40) = 0x0;
At<u64>((void*)r71, 0x48) = 0x0;
u64 v199 = At<u64>((void*)v198, 0x160);
u64 m849;
if (v199 == (u64)((u64)r71 + 0x10)) {
m849 = r71;
} else {
u64 v200 = At<u64>((void*)v198, 0x168);
u32 m830;
u32 t277 = __atomic_sub_fetch((u32*)((u8*)v200 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m830 = t277;
if ((s32)m830 <= (s32)0x0u) {
u64 v201 = At<u64>((void*)v198, 0x168);
u64 v202 = At<u64>((void*)v201, 0x0);
u64 v203 = At<u64>((void*)v202, 0x8);
((void (*)(u64))v203)(v201);
}
At<void*>((void*)v198, 0x160) = (u8*)r71 + 0x10;
At<u64>((void*)v198, 0x168) = r71;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m849 = v1;
}
u32 m853;
u32 t285 = __atomic_sub_fetch((u32*)((u8*)m849 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m853 = t285;
if ((s32)m853 <= (s32)0x0u) {
u64 v204 = At<u64>((void*)m849, 0x0);  // cold
u64 v205 = At<u64>((void*)v204, 0x8);  // cold
((void (*)(u64))v205)(m849);  // cold
}
u64 r74 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r74, 0x18) = 0x0;
At<void*>((void*)r74, 0x10) = G_7101807F48;
At<u32>((void*)r74, 0x8) = 0x1;
At<void*>((void*)r74, 0x0) = G_71017B7E78;
At<u64>((void*)r74, 0x20) = 0x0;
At<u64>((void*)r74, 0x28) = 0x0;
u64 v206 = ret.mUnk08;
At<u64>((void*)r74, 0x30) = 0x0;
At<u64>((void*)r74, 0x38) = 0x0;
At<u64>((void*)r74, 0x40) = 0x0;
At<u64>((void*)r74, 0x48) = 0x0;
u64 v207 = At<u64>((void*)v206, 0x170);
u64 m883;
if (v207 == (u64)((u64)r74 + 0x10)) {
m883 = r74;
} else {
u64 v208 = At<u64>((void*)v206, 0x178);
u32 m864;
u32 t289 = __atomic_sub_fetch((u32*)((u8*)v208 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m864 = t289;
if ((s32)m864 <= (s32)0x0u) {
u64 v209 = At<u64>((void*)v206, 0x178);
u64 v210 = At<u64>((void*)v209, 0x0);
u64 v211 = At<u64>((void*)v210, 0x8);
((void (*)(u64))v211)(v209);
}
At<void*>((void*)v206, 0x170) = (u8*)r74 + 0x10;
At<u64>((void*)v206, 0x178) = r74;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m883 = v1;
}
u32 m887;
u32 t297 = __atomic_sub_fetch((u32*)((u8*)m883 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m887 = t297;
if ((s32)m887 <= (s32)0x0u) {
u64 v212 = At<u64>((void*)m883, 0x0);  // cold
u64 v213 = At<u64>((void*)v212, 0x8);  // cold
((void (*)(u64))v213)(m883);  // cold
}
u64 r77 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r77, 0x18) = 0x0;
At<void*>((void*)r77, 0x10) = G_7101807FC0;
At<u32>((void*)r77, 0x8) = 0x1;
At<void*>((void*)r77, 0x0) = G_71017B7EA8;
At<u64>((void*)r77, 0x20) = 0x0;
At<u64>((void*)r77, 0x28) = 0x0;
u64 v214 = ret.mUnk08;
At<u64>((void*)r77, 0x30) = 0x0;
At<u64>((void*)r77, 0x38) = 0x0;
At<u64>((void*)r77, 0x40) = 0x0;
At<u64>((void*)r77, 0x48) = 0x0;
u64 v215 = At<u64>((void*)v214, 0x180);
u64 m917;
if (v215 == (u64)((u64)r77 + 0x10)) {
m917 = r77;
} else {
u64 v216 = At<u64>((void*)v214, 0x188);
u32 m898;
u32 t301 = __atomic_sub_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m898 = t301;
if ((s32)m898 <= (s32)0x0u) {
u64 v217 = At<u64>((void*)v214, 0x188);
u64 v218 = At<u64>((void*)v217, 0x0);
u64 v219 = At<u64>((void*)v218, 0x8);
((void (*)(u64))v219)(v217);
}
At<void*>((void*)v214, 0x180) = (u8*)r77 + 0x10;
At<u64>((void*)v214, 0x188) = r77;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m917 = v1;
}
u32 m921;
u32 t309 = __atomic_sub_fetch((u32*)((u8*)m917 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m921 = t309;
if ((s32)m921 <= (s32)0x0u) {
u64 v220 = At<u64>((void*)m917, 0x0);  // cold
u64 v221 = At<u64>((void*)v220, 0x8);  // cold
((void (*)(u64))v221)(m917);  // cold
}
u64 r80 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r80, 0x18) = 0x0;
At<void*>((void*)r80, 0x10) = G_7101808038;
At<u32>((void*)r80, 0x8) = 0x1;
At<void*>((void*)r80, 0x0) = G_71017B7ED8;
At<u64>((void*)r80, 0x20) = 0x0;
At<u64>((void*)r80, 0x28) = 0x0;
u64 v222 = ret.mUnk08;
At<u64>((void*)r80, 0x30) = 0x0;
At<u64>((void*)r80, 0x38) = 0x0;
At<u64>((void*)r80, 0x40) = 0x0;
At<u64>((void*)r80, 0x48) = 0x0;
u64 v223 = At<u64>((void*)v222, 0x190);
u64 m951;
if (v223 == (u64)((u64)r80 + 0x10)) {
m951 = r80;
} else {
u64 v224 = At<u64>((void*)v222, 0x198);
u32 m932;
u32 t313 = __atomic_sub_fetch((u32*)((u8*)v224 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m932 = t313;
if ((s32)m932 <= (s32)0x0u) {
u64 v225 = At<u64>((void*)v222, 0x198);
u64 v226 = At<u64>((void*)v225, 0x0);
u64 v227 = At<u64>((void*)v226, 0x8);
((void (*)(u64))v227)(v225);
}
At<void*>((void*)v222, 0x190) = (u8*)r80 + 0x10;
At<u64>((void*)v222, 0x198) = r80;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m951 = v1;
}
u32 m955;
u32 t321 = __atomic_sub_fetch((u32*)((u8*)m951 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m955 = t321;
if ((s32)m955 <= (s32)0x0u) {
u64 v228 = At<u64>((void*)m951, 0x0);  // cold
u64 v229 = At<u64>((void*)v228, 0x8);  // cold
((void (*)(u64))v229)(m951);  // cold
}
u64 r83 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r83, 0x18) = 0x0;
At<void*>((void*)r83, 0x10) = G_71018080B0;
At<u32>((void*)r83, 0x8) = 0x1;
At<void*>((void*)r83, 0x0) = G_71017B7F08;
At<u64>((void*)r83, 0x20) = 0x0;
At<u64>((void*)r83, 0x28) = 0x0;
u64 v230 = ret.mUnk08;
At<u64>((void*)r83, 0x30) = 0x0;
At<u64>((void*)r83, 0x38) = 0x0;
At<u64>((void*)r83, 0x40) = 0x0;
At<u64>((void*)r83, 0x48) = 0x0;
u64 v231 = At<u64>((void*)v230, 0x1A0);
u64 m985;
if (v231 == (u64)((u64)r83 + 0x10)) {
m985 = r83;
} else {
u64 v232 = At<u64>((void*)v230, 0x1A8);
u32 m966;
u32 t325 = __atomic_sub_fetch((u32*)((u8*)v232 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m966 = t325;
if ((s32)m966 <= (s32)0x0u) {
u64 v233 = At<u64>((void*)v230, 0x1A8);
u64 v234 = At<u64>((void*)v233, 0x0);
u64 v235 = At<u64>((void*)v234, 0x8);
((void (*)(u64))v235)(v233);
}
At<void*>((void*)v230, 0x1A0) = (u8*)r83 + 0x10;
At<u64>((void*)v230, 0x1A8) = r83;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m985 = v1;
}
u32 m989;
u32 t333 = __atomic_sub_fetch((u32*)((u8*)m985 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m989 = t333;
if ((s32)m989 <= (s32)0x0u) {
u64 v236 = At<u64>((void*)m985, 0x0);  // cold
u64 v237 = At<u64>((void*)v236, 0x8);  // cold
((void (*)(u64))v237)(m985);  // cold
}
u64 r86 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r86, 0x18) = 0x0;
At<void*>((void*)r86, 0x10) = G_7101808128;
At<u32>((void*)r86, 0x8) = 0x1;
At<void*>((void*)r86, 0x0) = G_71017B7F38;
At<u64>((void*)r86, 0x20) = 0x0;
At<u64>((void*)r86, 0x28) = 0x0;
u64 v238 = ret.mUnk08;
At<u64>((void*)r86, 0x30) = 0x0;
At<u64>((void*)r86, 0x38) = 0x0;
At<u64>((void*)r86, 0x40) = 0x0;
At<u64>((void*)r86, 0x48) = 0x0;
u64 v239 = At<u64>((void*)v238, 0x1B0);
u64 m1019;
if (v239 == (u64)((u64)r86 + 0x10)) {
m1019 = r86;
} else {
u64 v240 = At<u64>((void*)v238, 0x1B8);
u32 m1000;
u32 t337 = __atomic_sub_fetch((u32*)((u8*)v240 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1000 = t337;
if ((s32)m1000 <= (s32)0x0u) {
u64 v241 = At<u64>((void*)v238, 0x1B8);
u64 v242 = At<u64>((void*)v241, 0x0);
u64 v243 = At<u64>((void*)v242, 0x8);
((void (*)(u64))v243)(v241);
}
At<void*>((void*)v238, 0x1B0) = (u8*)r86 + 0x10;
At<u64>((void*)v238, 0x1B8) = r86;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1019 = v1;
}
u32 m1023;
u32 t345 = __atomic_sub_fetch((u32*)((u8*)m1019 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1023 = t345;
if ((s32)m1023 <= (s32)0x0u) {
u64 v244 = At<u64>((void*)m1019, 0x0);  // cold
u64 v245 = At<u64>((void*)v244, 0x8);  // cold
((void (*)(u64))v245)(m1019);  // cold
}
u64 r89 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r89, 0x18) = 0x0;
At<void*>((void*)r89, 0x10) = G_7101807A20;
At<u32>((void*)r89, 0x8) = 0x1;
At<void*>((void*)r89, 0x0) = G_71017B7F68;
At<u64>((void*)r89, 0x20) = 0x0;
At<u64>((void*)r89, 0x28) = 0x0;
u64 v246 = ret.mUnk08;
At<u64>((void*)r89, 0x30) = 0x0;
At<u64>((void*)r89, 0x38) = 0x0;
At<u64>((void*)r89, 0x40) = 0x0;
At<u64>((void*)r89, 0x48) = 0x0;
u64 v247 = At<u64>((void*)v246, 0x1C0);
u64 m1053;
if (v247 == (u64)((u64)r89 + 0x10)) {
m1053 = r89;
} else {
u64 v248 = At<u64>((void*)v246, 0x1C8);
u32 m1034;
u32 t349 = __atomic_sub_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1034 = t349;
if ((s32)m1034 <= (s32)0x0u) {
u64 v249 = At<u64>((void*)v246, 0x1C8);
u64 v250 = At<u64>((void*)v249, 0x0);
u64 v251 = At<u64>((void*)v250, 0x8);
((void (*)(u64))v251)(v249);
}
At<void*>((void*)v246, 0x1C0) = (u8*)r89 + 0x10;
At<u64>((void*)v246, 0x1C8) = r89;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1053 = v1;
}
u32 m1057;
u32 t357 = __atomic_sub_fetch((u32*)((u8*)m1053 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1057 = t357;
if ((s32)m1057 <= (s32)0x0u) {
u64 v252 = At<u64>((void*)m1053, 0x0);  // cold
u64 v253 = At<u64>((void*)v252, 0x8);  // cold
((void (*)(u64))v253)(m1053);  // cold
}
u64 r92 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r92, 0x18) = 0x0;
At<void*>((void*)r92, 0x10) = G_71018081A0;
At<u32>((void*)r92, 0x8) = 0x1;
At<void*>((void*)r92, 0x0) = G_71017B7F98;
At<u64>((void*)r92, 0x20) = 0x0;
At<u64>((void*)r92, 0x28) = 0x0;
u64 v254 = ret.mUnk08;
At<u64>((void*)r92, 0x30) = 0x0;
At<u64>((void*)r92, 0x38) = 0x0;
At<u64>((void*)r92, 0x40) = 0x0;
At<u64>((void*)r92, 0x48) = 0x0;
u64 v255 = At<u64>((void*)v254, 0x1D0);
u64 m1087;
if (v255 == (u64)((u64)r92 + 0x10)) {
m1087 = r92;
} else {
u64 v256 = At<u64>((void*)v254, 0x1D8);
u32 m1068;
u32 t361 = __atomic_sub_fetch((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1068 = t361;
if ((s32)m1068 <= (s32)0x0u) {
u64 v257 = At<u64>((void*)v254, 0x1D8);
u64 v258 = At<u64>((void*)v257, 0x0);
u64 v259 = At<u64>((void*)v258, 0x8);
((void (*)(u64))v259)(v257);
}
At<void*>((void*)v254, 0x1D0) = (u8*)r92 + 0x10;
At<u64>((void*)v254, 0x1D8) = r92;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1087 = v1;
}
u32 m1091;
u32 t369 = __atomic_sub_fetch((u32*)((u8*)m1087 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1091 = t369;
if ((s32)m1091 <= (s32)0x0u) {
u64 v260 = At<u64>((void*)m1087, 0x0);  // cold
u64 v261 = At<u64>((void*)v260, 0x8);  // cold
((void (*)(u64))v261)(m1087);  // cold
}
u64 r95 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r95, 0x18) = 0x0;
At<void*>((void*)r95, 0x10) = G_7101808218;
At<u32>((void*)r95, 0x8) = 0x1;
At<void*>((void*)r95, 0x0) = G_71017B7FC8;
At<u64>((void*)r95, 0x20) = 0x0;
At<u64>((void*)r95, 0x28) = 0x0;
u64 v262 = ret.mUnk08;
At<u64>((void*)r95, 0x30) = 0x0;
At<u64>((void*)r95, 0x38) = 0x0;
At<u64>((void*)r95, 0x40) = 0x0;
At<u64>((void*)r95, 0x48) = 0x0;
u64 v263 = At<u64>((void*)v262, 0x1E0);
u64 m1121;
if (v263 == (u64)((u64)r95 + 0x10)) {
m1121 = r95;
} else {
u64 v264 = At<u64>((void*)v262, 0x1E8);
u32 m1102;
u32 t373 = __atomic_sub_fetch((u32*)((u8*)v264 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1102 = t373;
if ((s32)m1102 <= (s32)0x0u) {
u64 v265 = At<u64>((void*)v262, 0x1E8);
u64 v266 = At<u64>((void*)v265, 0x0);
u64 v267 = At<u64>((void*)v266, 0x8);
((void (*)(u64))v267)(v265);
}
At<void*>((void*)v262, 0x1E0) = (u8*)r95 + 0x10;
At<u64>((void*)v262, 0x1E8) = r95;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1121 = v1;
}
u32 m1125;
u32 t381 = __atomic_sub_fetch((u32*)((u8*)m1121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1125 = t381;
if ((s32)m1125 <= (s32)0x0u) {
u64 v268 = At<u64>((void*)m1121, 0x0);  // cold
u64 v269 = At<u64>((void*)v268, 0x8);  // cold
((void (*)(u64))v269)(m1121);  // cold
}
u64 r98 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r98, 0x18) = 0x0;
At<void*>((void*)r98, 0x10) = G_7101808290;
At<u32>((void*)r98, 0x8) = 0x1;
At<void*>((void*)r98, 0x0) = G_71017B7FF8;
At<u64>((void*)r98, 0x20) = 0x0;
At<u64>((void*)r98, 0x28) = 0x0;
u64 v270 = ret.mUnk08;
At<u64>((void*)r98, 0x30) = 0x0;
At<u64>((void*)r98, 0x38) = 0x0;
At<u64>((void*)r98, 0x40) = 0x0;
At<u64>((void*)r98, 0x48) = 0x0;
u64 v271 = At<u64>((void*)v270, 0x1F0);
u64 m1155;
if (v271 == (u64)((u64)r98 + 0x10)) {
m1155 = r98;
} else {
u64 v272 = At<u64>((void*)v270, 0x1F8);
u32 m1136;
u32 t385 = __atomic_sub_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1136 = t385;
if ((s32)m1136 <= (s32)0x0u) {
u64 v273 = At<u64>((void*)v270, 0x1F8);
u64 v274 = At<u64>((void*)v273, 0x0);
u64 v275 = At<u64>((void*)v274, 0x8);
((void (*)(u64))v275)(v273);
}
At<void*>((void*)v270, 0x1F0) = (u8*)r98 + 0x10;
At<u64>((void*)v270, 0x1F8) = r98;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1155 = v1;
}
u32 m1159;
u32 t393 = __atomic_sub_fetch((u32*)((u8*)m1155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1159 = t393;
if ((s32)m1159 <= (s32)0x0u) {
u64 v276 = At<u64>((void*)m1155, 0x0);  // cold
u64 v277 = At<u64>((void*)v276, 0x8);  // cold
((void (*)(u64))v277)(m1155);  // cold
}
u64 r101 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r101, 0x18) = 0x0;
At<void*>((void*)r101, 0x10) = G_7101808308;
At<u32>((void*)r101, 0x8) = 0x1;
At<void*>((void*)r101, 0x0) = G_71017B8028;
At<u64>((void*)r101, 0x20) = 0x0;
At<u64>((void*)r101, 0x28) = 0x0;
u64 v278 = ret.mUnk08;
At<u64>((void*)r101, 0x30) = 0x0;
At<u64>((void*)r101, 0x38) = 0x0;
At<u64>((void*)r101, 0x40) = 0x0;
At<u64>((void*)r101, 0x48) = 0x0;
u64 v279 = At<u64>((void*)v278, 0x200);
u64 m1189;
if (v279 == (u64)((u64)r101 + 0x10)) {
m1189 = r101;
} else {
u64 v280 = At<u64>((void*)v278, 0x208);
u32 m1170;
u32 t397 = __atomic_sub_fetch((u32*)((u8*)v280 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1170 = t397;
if ((s32)m1170 <= (s32)0x0u) {
u64 v281 = At<u64>((void*)v278, 0x208);
u64 v282 = At<u64>((void*)v281, 0x0);
u64 v283 = At<u64>((void*)v282, 0x8);
((void (*)(u64))v283)(v281);
}
At<void*>((void*)v278, 0x200) = (u8*)r101 + 0x10;
At<u64>((void*)v278, 0x208) = r101;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1189 = v1;
}
u32 m1193;
u32 t405 = __atomic_sub_fetch((u32*)((u8*)m1189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1193 = t405;
if ((s32)m1193 <= (s32)0x0u) {
u64 v284 = At<u64>((void*)m1189, 0x0);  // cold
u64 v285 = At<u64>((void*)v284, 0x8);  // cold
((void (*)(u64))v285)(m1189);  // cold
}
u64 r104 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r104, 0x18) = 0x0;
At<void*>((void*)r104, 0x10) = G_7101808380;
At<u32>((void*)r104, 0x8) = 0x1;
At<void*>((void*)r104, 0x0) = G_71017B8058;
At<u64>((void*)r104, 0x20) = 0x0;
At<u64>((void*)r104, 0x28) = 0x0;
u64 v286 = ret.mUnk08;
At<u64>((void*)r104, 0x30) = 0x0;
At<u64>((void*)r104, 0x38) = 0x0;
At<u64>((void*)r104, 0x40) = 0x0;
At<u64>((void*)r104, 0x48) = 0x0;
u64 v287 = At<u64>((void*)v286, 0x210);
u64 m1223;
if (v287 == (u64)((u64)r104 + 0x10)) {
m1223 = r104;
} else {
u64 v288 = At<u64>((void*)v286, 0x218);
u32 m1204;
u32 t409 = __atomic_sub_fetch((u32*)((u8*)v288 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1204 = t409;
if ((s32)m1204 <= (s32)0x0u) {
u64 v289 = At<u64>((void*)v286, 0x218);
u64 v290 = At<u64>((void*)v289, 0x0);
u64 v291 = At<u64>((void*)v290, 0x8);
((void (*)(u64))v291)(v289);
}
At<void*>((void*)v286, 0x210) = (u8*)r104 + 0x10;
At<u64>((void*)v286, 0x218) = r104;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1223 = v1;
}
u32 m1227;
u32 t417 = __atomic_sub_fetch((u32*)((u8*)m1223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1227 = t417;
if ((s32)m1227 <= (s32)0x0u) {
u64 v292 = At<u64>((void*)m1223, 0x0);  // cold
u64 v293 = At<u64>((void*)v292, 0x8);  // cold
((void (*)(u64))v293)(m1223);  // cold
}
u64 r107 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r107, 0x18) = 0x0;
At<void*>((void*)r107, 0x10) = G_71018083F8;
At<u32>((void*)r107, 0x8) = 0x1;
At<void*>((void*)r107, 0x0) = G_71017B8088;
At<u64>((void*)r107, 0x20) = 0x0;
At<u64>((void*)r107, 0x28) = 0x0;
u64 v294 = ret.mUnk08;
At<u64>((void*)r107, 0x30) = 0x0;
At<u64>((void*)r107, 0x38) = 0x0;
At<u64>((void*)r107, 0x40) = 0x0;
At<u64>((void*)r107, 0x48) = 0x0;
u64 v295 = At<u64>((void*)v294, 0x220);
u64 m1257;
if (v295 == (u64)((u64)r107 + 0x10)) {
m1257 = r107;
} else {
u64 v296 = At<u64>((void*)v294, 0x228);
u32 m1238;
u32 t421 = __atomic_sub_fetch((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1238 = t421;
if ((s32)m1238 <= (s32)0x0u) {
u64 v297 = At<u64>((void*)v294, 0x228);
u64 v298 = At<u64>((void*)v297, 0x0);
u64 v299 = At<u64>((void*)v298, 0x8);
((void (*)(u64))v299)(v297);
}
At<void*>((void*)v294, 0x220) = (u8*)r107 + 0x10;
At<u64>((void*)v294, 0x228) = r107;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1257 = v1;
}
u32 m1261;
u32 t429 = __atomic_sub_fetch((u32*)((u8*)m1257 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1261 = t429;
if ((s32)m1261 <= (s32)0x0u) {
u64 v300 = At<u64>((void*)m1257, 0x0);  // cold
u64 v301 = At<u64>((void*)v300, 0x8);  // cold
((void (*)(u64))v301)(m1257);  // cold
}
u64 r110 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r110, 0x18) = 0x0;
At<void*>((void*)r110, 0x10) = G_7101808470;
At<u32>((void*)r110, 0x8) = 0x1;
At<void*>((void*)r110, 0x0) = G_71017B80B8;
At<u64>((void*)r110, 0x20) = 0x0;
At<u64>((void*)r110, 0x28) = 0x0;
u64 v302 = ret.mUnk08;
At<u64>((void*)r110, 0x30) = 0x0;
At<u64>((void*)r110, 0x38) = 0x0;
At<u64>((void*)r110, 0x40) = 0x0;
At<u64>((void*)r110, 0x48) = 0x0;
u64 v303 = At<u64>((void*)v302, 0x230);
u64 m1291;
if (v303 == (u64)((u64)r110 + 0x10)) {
m1291 = r110;
} else {
u64 v304 = At<u64>((void*)v302, 0x238);
u32 m1272;
u32 t433 = __atomic_sub_fetch((u32*)((u8*)v304 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1272 = t433;
if ((s32)m1272 <= (s32)0x0u) {
u64 v305 = At<u64>((void*)v302, 0x238);
u64 v306 = At<u64>((void*)v305, 0x0);
u64 v307 = At<u64>((void*)v306, 0x8);
((void (*)(u64))v307)(v305);
}
At<void*>((void*)v302, 0x230) = (u8*)r110 + 0x10;
At<u64>((void*)v302, 0x238) = r110;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1291 = v1;
}
u32 m1295;
u32 t441 = __atomic_sub_fetch((u32*)((u8*)m1291 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1295 = t441;
if ((s32)m1295 <= (s32)0x0u) {
u64 v308 = At<u64>((void*)m1291, 0x0);  // cold
u64 v309 = At<u64>((void*)v308, 0x8);  // cold
((void (*)(u64))v309)(m1291);  // cold
}
u64 r113 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r113, 0x18) = 0x0;
At<void*>((void*)r113, 0x10) = G_71018084E8;
At<u32>((void*)r113, 0x8) = 0x1;
At<void*>((void*)r113, 0x0) = G_71017B80E8;
At<u64>((void*)r113, 0x20) = 0x0;
At<u64>((void*)r113, 0x28) = 0x0;
u64 v310 = ret.mUnk08;
At<u64>((void*)r113, 0x30) = 0x0;
At<u64>((void*)r113, 0x38) = 0x0;
At<u64>((void*)r113, 0x40) = 0x0;
At<u64>((void*)r113, 0x48) = 0x0;
u64 v311 = At<u64>((void*)v310, 0x240);
u64 m1325;
if (v311 == (u64)((u64)r113 + 0x10)) {
m1325 = r113;
} else {
u64 v312 = At<u64>((void*)v310, 0x248);
u32 m1306;
u32 t445 = __atomic_sub_fetch((u32*)((u8*)v312 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1306 = t445;
if ((s32)m1306 <= (s32)0x0u) {
u64 v313 = At<u64>((void*)v310, 0x248);
u64 v314 = At<u64>((void*)v313, 0x0);
u64 v315 = At<u64>((void*)v314, 0x8);
((void (*)(u64))v315)(v313);
}
At<void*>((void*)v310, 0x240) = (u8*)r113 + 0x10;
At<u64>((void*)v310, 0x248) = r113;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1325 = v1;
}
u32 m1329;
u32 t453 = __atomic_sub_fetch((u32*)((u8*)m1325 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1329 = t453;
if ((s32)m1329 <= (s32)0x0u) {
u64 v316 = At<u64>((void*)m1325, 0x0);  // cold
u64 v317 = At<u64>((void*)v316, 0x8);  // cold
((void (*)(u64))v317)(m1325);  // cold
}
u64 r116 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r116, 0x18) = 0x0;
At<void*>((void*)r116, 0x10) = G_7101808560;
At<u32>((void*)r116, 0x8) = 0x1;
At<void*>((void*)r116, 0x0) = G_71017B8118;
At<u64>((void*)r116, 0x20) = 0x0;
At<u64>((void*)r116, 0x28) = 0x0;
u64 v318 = ret.mUnk08;
At<u64>((void*)r116, 0x30) = 0x0;
At<u64>((void*)r116, 0x38) = 0x0;
At<u64>((void*)r116, 0x40) = 0x0;
At<u64>((void*)r116, 0x48) = 0x0;
u64 v319 = At<u64>((void*)v318, 0x250);
u64 m1359;
if (v319 == (u64)((u64)r116 + 0x10)) {
m1359 = r116;
} else {
u64 v320 = At<u64>((void*)v318, 0x258);
u32 m1340;
u32 t457 = __atomic_sub_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1340 = t457;
if ((s32)m1340 <= (s32)0x0u) {
u64 v321 = At<u64>((void*)v318, 0x258);
u64 v322 = At<u64>((void*)v321, 0x0);
u64 v323 = At<u64>((void*)v322, 0x8);
((void (*)(u64))v323)(v321);
}
At<void*>((void*)v318, 0x250) = (u8*)r116 + 0x10;
At<u64>((void*)v318, 0x258) = r116;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1359 = v1;
}
u32 m1363;
u32 t465 = __atomic_sub_fetch((u32*)((u8*)m1359 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1363 = t465;
if ((s32)m1363 <= (s32)0x0u) {
u64 v324 = At<u64>((void*)m1359, 0x0);  // cold
u64 v325 = At<u64>((void*)v324, 0x8);  // cold
((void (*)(u64))v325)(m1359);  // cold
}
u64 r119 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r119, 0x18) = 0x0;
At<void*>((void*)r119, 0x10) = G_71018085D8;
At<u32>((void*)r119, 0x8) = 0x1;
At<void*>((void*)r119, 0x0) = G_71017B8148;
At<u64>((void*)r119, 0x20) = 0x0;
At<u64>((void*)r119, 0x28) = 0x0;
u64 v326 = ret.mUnk08;
At<u64>((void*)r119, 0x30) = 0x0;
At<u64>((void*)r119, 0x38) = 0x0;
At<u64>((void*)r119, 0x40) = 0x0;
At<u64>((void*)r119, 0x48) = 0x0;
u64 v327 = At<u64>((void*)v326, 0x260);
u64 m1393;
if (v327 == (u64)((u64)r119 + 0x10)) {
m1393 = r119;
} else {
u64 v328 = At<u64>((void*)v326, 0x268);
u32 m1374;
u32 t469 = __atomic_sub_fetch((u32*)((u8*)v328 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1374 = t469;
if ((s32)m1374 <= (s32)0x0u) {
u64 v329 = At<u64>((void*)v326, 0x268);
u64 v330 = At<u64>((void*)v329, 0x0);
u64 v331 = At<u64>((void*)v330, 0x8);
((void (*)(u64))v331)(v329);
}
At<void*>((void*)v326, 0x260) = (u8*)r119 + 0x10;
At<u64>((void*)v326, 0x268) = r119;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1393 = v1;
}
u32 m1397;
u32 t477 = __atomic_sub_fetch((u32*)((u8*)m1393 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1397 = t477;
if ((s32)m1397 <= (s32)0x0u) {
u64 v332 = At<u64>((void*)m1393, 0x0);  // cold
u64 v333 = At<u64>((void*)v332, 0x8);  // cold
((void (*)(u64))v333)(m1393);  // cold
}
u64 r122 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r122, 0x18) = 0x0;
At<void*>((void*)r122, 0x10) = G_7101808650;
At<u32>((void*)r122, 0x8) = 0x1;
At<void*>((void*)r122, 0x0) = G_71017B8178;
At<u64>((void*)r122, 0x20) = 0x0;
At<u64>((void*)r122, 0x28) = 0x0;
u64 v334 = ret.mUnk08;
At<u64>((void*)r122, 0x30) = 0x0;
At<u64>((void*)r122, 0x38) = 0x0;
At<u64>((void*)r122, 0x40) = 0x0;
At<u64>((void*)r122, 0x48) = 0x0;
u64 v335 = At<u64>((void*)v334, 0x270);
u64 m1427;
if (v335 == (u64)((u64)r122 + 0x10)) {
m1427 = r122;
} else {
u64 v336 = At<u64>((void*)v334, 0x278);
u32 m1408;
u32 t481 = __atomic_sub_fetch((u32*)((u8*)v336 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1408 = t481;
if ((s32)m1408 <= (s32)0x0u) {
u64 v337 = At<u64>((void*)v334, 0x278);
u64 v338 = At<u64>((void*)v337, 0x0);
u64 v339 = At<u64>((void*)v338, 0x8);
((void (*)(u64))v339)(v337);
}
At<void*>((void*)v334, 0x270) = (u8*)r122 + 0x10;
At<u64>((void*)v334, 0x278) = r122;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1427 = v1;
}
u32 m1431;
u32 t489 = __atomic_sub_fetch((u32*)((u8*)m1427 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1431 = t489;
if ((s32)m1431 <= (s32)0x0u) {
u64 v340 = At<u64>((void*)m1427, 0x0);  // cold
u64 v341 = At<u64>((void*)v340, 0x8);  // cold
((void (*)(u64))v341)(m1427);  // cold
}
u64 r125 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r125, 0x18) = 0x0;
At<void*>((void*)r125, 0x10) = G_71018086C8;
At<u32>((void*)r125, 0x8) = 0x1;
At<void*>((void*)r125, 0x0) = G_71017B81A8;
At<u64>((void*)r125, 0x20) = 0x0;
At<u64>((void*)r125, 0x28) = 0x0;
u64 v342 = ret.mUnk08;
At<u64>((void*)r125, 0x30) = 0x0;
At<u64>((void*)r125, 0x38) = 0x0;
At<u64>((void*)r125, 0x40) = 0x0;
At<u64>((void*)r125, 0x48) = 0x0;
u64 v343 = At<u64>((void*)v342, 0x280);
u64 m1461;
if (v343 == (u64)((u64)r125 + 0x10)) {
m1461 = r125;
} else {
u64 v344 = At<u64>((void*)v342, 0x288);
u32 m1442;
u32 t493 = __atomic_sub_fetch((u32*)((u8*)v344 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1442 = t493;
if ((s32)m1442 <= (s32)0x0u) {
u64 v345 = At<u64>((void*)v342, 0x288);
u64 v346 = At<u64>((void*)v345, 0x0);
u64 v347 = At<u64>((void*)v346, 0x8);
((void (*)(u64))v347)(v345);
}
At<void*>((void*)v342, 0x280) = (u8*)r125 + 0x10;
At<u64>((void*)v342, 0x288) = r125;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1461 = v1;
}
u32 m1465;
u32 t501 = __atomic_sub_fetch((u32*)((u8*)m1461 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1465 = t501;
if ((s32)m1465 <= (s32)0x0u) {
u64 v348 = At<u64>((void*)m1461, 0x0);  // cold
u64 v349 = At<u64>((void*)v348, 0x8);  // cold
((void (*)(u64))v349)(m1461);  // cold
}
u64 r128 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u8>((void*)r128, 0x18) = 0x0;
At<void*>((void*)r128, 0x10) = G_7101808740;
At<u32>((void*)r128, 0x8) = 0x1;
At<void*>((void*)r128, 0x0) = G_71017B81D8;
At<u64>((void*)r128, 0x20) = 0x0;
At<u64>((void*)r128, 0x28) = 0x0;
u64 v350 = ret.mUnk08;
At<u64>((void*)r128, 0x30) = 0x0;
At<u64>((void*)r128, 0x38) = 0x0;
At<u64>((void*)r128, 0x40) = 0x0;
At<u64>((void*)r128, 0x48) = 0x0;
u64 v351 = At<u64>((void*)v350, 0x290);
u64 m1495;
u64 m1492;
if (v351 == (u64)((u64)r128 + 0x10)) {
m1495 = r128;
m1492 = r128;
} else {
u64 v352 = At<u64>((void*)v350, 0x298);
u32 m1476;
u32 t505 = __atomic_sub_fetch((u32*)((u8*)v352 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1476 = t505;
u64 m1481;
if ((s32)m1476 <= (s32)0x0u) {
u64 v353 = At<u64>((void*)v350, 0x298);
u64 v354 = At<u64>((void*)v353, 0x0);
u64 v355 = At<u64>((void*)v354, 0x8);
u64 r129 = ((u64 (*)(u64))v355)(v353);
m1481 = r129;
} else {
m1481 = r128;
}
At<void*>((void*)v350, 0x290) = (u8*)r128 + 0x10;
At<u64>((void*)v350, 0x298) = r128;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1495 = v1;
m1492 = m1481;
}
u32 m1499;
u32 t513 = __atomic_sub_fetch((u32*)((u8*)m1495 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1499 = t513;
u64 m1504;
if ((s32)m1499 > (s32)0x0u) {
m1504 = m1492;
} else {
u64 v356 = At<u64>((void*)m1495, 0x0);
u64 v357 = At<u64>((void*)v356, 0x8);
u64 r130 = ((u64 (*)(u64))v357)(m1495);
m1504 = r130;
}
u64 v358 = (u64)(s32)At<u32>(&ret, 0x0);
u64 v359 = (u64)(s32)At<u32>(&ret, 0x4);
u64 t516 = (u64)(s32)m78;
u64 v360 = ret.mUnk08;
u64 t517 = (u64)(v360 + (v358 << 4));
u64 t518 = (u64)(v358 + (u64)(s32)m78);
u64 m1595;
u64 m1645;
if (t518 > v359) {
u32 t519 = (u32)((u32)v359 << 1);  // cold
u32 t520 = (u32)(((u32)v359 == 0x0u) ? 0x4u : t519);  // cold
u64 t521 = (u64)(s32)t520;  // cold
u64 l3 = t521;  // cold
for (;;) {  // cold
u64 t522 = (u64)(l3 << 1);  // cold
if (l3 < t518) {  // cold
l3 = t522;  // cold
continue;
} else {
break;
}
}
u64 t523 = (u64)(l3 << 4);  // cold
At<u64>(frame, 0x28) = t516;  // cold
u64 m1518;  // cold
u64 m1514;  // cold
if (t523 == 0) {  // cold
m1518 = v360;  // cold
m1514 = t523;  // cold
} else {
u64 r131 = Fn__ZnamPKcPv(t523, G_71013B3A56, 0x0);  // cold
u64 v361 = ret.mUnk08;  // cold
m1518 = v361;  // cold
m1514 = r131;  // cold
}
u64 t524 = (u64)(t517 - m1518);  // cold
u64 t525 = (u64)((s64)t524 >> 4);  // cold
u64 m1529;  // cold
if ((s64)t524 < (s64)0x1ull) {  // cold
m1529 = 0x0;  // cold
} else {
u64 t526 = (u64)(((s64)t525 > (s64)0x1ull) ? t525 : 0x0ull + 1);  // cold
u64 l4 = 0x0;  // cold
for (;;) {  // cold
u64 v362 = ret.mUnk08;  // cold
u64 t527 = (u64)(m1514 + (l4 << 4));  // cold
u64 t528 = (u64)(v362 + (l4 << 4));  // cold
u64 v363 = At<u64>((void*)t528, 0x0);  // cold
At<u64>((void*)t527, 0x0) = v363;  // cold
u64 v364 = At<u64>((void*)t528, 0x8);  // cold
At<u64>((void*)t527, 0x8) = v364;  // cold
__atomic_add_fetch((u32*)((u8*)v364 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
if ((u64)((u64)l4 + 0x1) != t526) {  // cold
l4 = (u64)((u64)l4 + 0x1);  // cold
continue;
} else {
break;
}
}
m1529 = t526;  // cold
}
u64 m1540;  // cold
if (m78 == 0) {  // cold
m1540 = m1529;  // cold
} else {
u64 v365 = At<u64>(frame, 0x28);  // cold
u64 t533 = (u64)(m1529 + v365);  // cold
u64 l5 = m76;  // cold
u64 l6 = m1529;  // cold
for (;;) {  // cold
u64 v366 = At<u64>((void*)l5, 0x0);  // cold
u64 t534 = (u64)(m1514 + (l6 << 4));  // cold
At<u64>((void*)t534, 0x0) = v366;  // cold
u64 v367 = At<u64>((void*)l5, 0x8);  // cold
At<u64>((void*)t534, 0x8) = v367;  // cold
__atomic_add_fetch((u32*)((u8*)v367 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
if ((u64)((u64)l6 + 0x1) != t533) {  // cold
u64 nl5 = (u64)((u64)l5 + 0x10);  // cold
u64 nl6 = (u64)((u64)l6 + 0x1);  // cold
l5 = nl5;  // cold
l6 = nl6;  // cold
continue;
} else {
break;
}
}
m1540 = t533;  // cold
}
u32 v368 = At<u32>(&ret, 0x0);  // cold
u32 m1546;  // cold
u64 m1549;  // cold
if (t525 >= (u64)(s32)v368) {  // cold
u64 t539 = (u64)(s32)v368;  // cold
m1546 = v368;  // cold
m1549 = t539;  // cold
} else {
u32 m1543;  // cold
u64 l7 = t525;  // cold
u64 l8 = m1540;  // cold
for (;;) {  // cold
u64 v369 = ret.mUnk08;  // cold
u64 t540 = (u64)(m1514 + (l8 << 4));  // cold
u64 t541 = (u64)(v369 + (l7 << 4));  // cold
u64 v370 = At<u64>((void*)t541, 0x0);  // cold
At<u64>((void*)t540, 0x0) = v370;  // cold
u64 v371 = At<u64>((void*)t541, 0x8);  // cold
At<u64>((void*)t540, 0x8) = v371;  // cold
__atomic_add_fetch((u32*)((u8*)v371 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
u32 v372 = At<u32>(&ret, 0x0);  // cold
if ((u64)((u64)l7 + 0x1) < (u64)(s32)v372) {  // cold
u64 nl7 = (u64)((u64)l7 + 0x1);  // cold
u64 nl8 = (u64)((u64)l8 + 0x1);  // cold
l7 = nl7;  // cold
l8 = nl8;  // cold
continue;
} else {
m1543 = v372;  // cold
break;
}
}
u64 t546 = (u64)(s32)m1543;  // cold
m1546 = m1543;  // cold
m1549 = t546;  // cold
}
if (m1546 != 0) {  // cold
u64 t547 = (u64)(v360 + (m1549 << 4));  // cold
u64 l9 = m1514;  // cold
u64 l10 = v360;  // cold
for (;;) {  // cold
u64 v373 = At<u64>((void*)l10, 0x8);  // cold
u32 m1552;  // cold
u32 t549 = __atomic_sub_fetch((u32*)((u8*)v373 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m1552 = t549;  // cold
u64 m1557;  // cold
if ((s32)m1552 <= (s32)0x0u) {  // cold
u64 v374 = At<u64>((void*)l10, 0x8);  // cold
u64 v375 = At<u64>((void*)v374, 0x0);  // cold
u64 v376 = At<u64>((void*)v375, 0x8);  // cold
u64 r132 = ((u64 (*)(u64))v376)(v374);  // cold
m1557 = r132;  // cold
} else {
m1557 = l9;  // cold
}
if ((u64)((u64)l10 + 0x10) == t547) {  // cold
break;
} else {
u64 nl9 = m1557;  // cold
u64 nl10 = (u64)((u64)l10 + 0x10);  // cold
l9 = nl9;  // cold
l10 = nl10;  // cold
continue;
}
}
}
u64 v377 = ret.mUnk08;  // cold
u64 r133 = Fn_Free(v377);  // cold
ret.mUnk08 = m1514;  // cold
At<u32>(&ret, 0x4) = (u32)l3;  // cold
m1595 = r133;  // cold
goto tail2;  // cold
}
{
if (!(m78 == 0)) {
u64 l11 = m76;
u64 l12 = 0x0;
for (;;) {
u64 v379 = At<u64>((void*)l11, 0x0);
u64 t553 = (u64)(t517 + (l12 << 4));
At<u64>((void*)t553, 0x0) = v379;
u64 v380 = At<u64>((void*)l11, 0x8);
At<u64>((void*)t553, 0x8) = v380;
__atomic_add_fetch((u32*)((u8*)v380 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l12 + 0x1) != t516) {
u64 nl11 = (u64)((u64)l11 + 0x10);
u64 nl12 = (u64)((u64)l12 + 0x1);
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
m1595 = m1504;
goto tail2;
}
u32 v378 = At<u32>(&ret, 0x0);
u32 t552 = (u32)(v378 + m78);
At<u32>(&ret, 0x0) = t552;
m1645 = m1504;
goto tail3;
}
tail2:;
{
u32 v381 = At<u32>(&ret, 0x0);
u32 t558 = (u32)(v381 + m78);
At<u32>(&ret, 0x0) = t558;
u64 m1631;
if (m78 == 0) {
m1631 = m1595;
} else {
u64 t559 = (u64)(m76 + ((u64)(s32)m78 << 4));
u64 m1622;
u64 l13 = m1595;
u64 l14 = m76;
for (;;) {
u64 v382 = At<u64>((void*)l14, 0x8);
u32 m1608;
u32 t561 = __atomic_sub_fetch((u32*)((u8*)v382 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1608 = t561;
u64 m1613;
if ((s32)m1608 <= (s32)0x0u) {
u64 v383 = At<u64>((void*)l14, 0x8);
u64 v384 = At<u64>((void*)v383, 0x0);
u64 v385 = At<u64>((void*)v384, 0x8);
u64 r134 = ((u64 (*)(u64))v385)(v383);
m1613 = r134;
} else {
m1613 = l13;
}
if ((u64)((u64)l14 + 0x10) != t559) {
u64 nl13 = m1613;
u64 nl14 = (u64)((u64)l14 + 0x10);
l13 = nl13;
l14 = nl14;
continue;
} else {
m1622 = m1613;
break;
}
}
m1631 = m1622;
}
m1645 = m1631;
}
tail3:;
u64 m1674;
if (m76 != 0) {
u64 v386 = At<u64>(G_710182C348, 0x10);  // cold
u64 v387 = At<u64>(G_710182C348, 0);  // cold
u64 t564 = (u64)(m76 - v387);  // cold
u64 t565 = (u64)(t564 >> 17);  // cold
u64 t566 = (u64)(t565 & 0x7FFFFFFFFFF8ull);  // cold
u64 t567 = (u64)((u8*)v386) + t566;  // cold
u64 v388 = At<u64>((void*)t567, 0x0);  // cold
u64 v389 = At<u64>(G_710182C348, 0x20);  // cold
u64 t568 = (u64)((v388 == 0x0ull) ? v389 : v388);  // cold
u64 m1662;  // cold
if (t568 == 0) {  // cold
m1662 = t568;  // cold
} else {
u64 v390 = At<u64>((void*)t568, 0x0);  // cold
u64 v391 = At<u64>((void*)v390, 0x30);  // cold
u64 r135 = ((u64 (*)(u64, u64))v391)(t568, m76);  // cold
m1662 = r135;  // cold
}
m1674 = m1662;  // cold
} else {
m1674 = m1645;
}
return ret;
}
