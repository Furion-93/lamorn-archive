// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013C1A40[] __asm__("g_71013C1A40");
extern u8 G_71013CFA08[] __asm__("g_71013CFA08") __attribute__((aligned(8)));
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101877000[] __asm__("g_7101877000");
extern u8 G_7101877188[] __asm__("g_7101877188") __attribute__((aligned(8)));
extern u8 G_7101877198[] __asm__("g_7101877198") __attribute__((aligned(8)));
extern u8 G_71018771A0[] __asm__("g_71018771A0") __attribute__((aligned(8)));
extern u8 G_71018771A8[] __asm__("g_71018771A8") __attribute__((aligned(8)));
extern u8 G_71018771B0[] __asm__("g_71018771B0") __attribute__((aligned(8)));
extern u8 G_71018771B8[] __asm__("g_71018771B8") __attribute__((aligned(8)));
extern u8 G_71018771C0[] __asm__("g_71018771C0") __attribute__((aligned(8)));
extern u8 G_71018771C8[] __asm__("g_71018771C8") __attribute__((aligned(8)));
extern u8 G_710187C9A0[] __asm__("g_710187C9A0") __attribute__((aligned(8)));
extern u8 G_71018CAC3C[] __asm__("g_71018CAC3C") __attribute__((aligned(4)));
extern u8 G_71018CAC40[] __asm__("g_71018CAC40") __attribute__((aligned(8)));
extern u8 G_71018CAC44[] __asm__("g_71018CAC44") __attribute__((aligned(4)));
extern u8 G_71018CAC98[] __asm__("g_71018CAC98") __attribute__((aligned(8)));
u64 Fn_71005BB568(u64, void*, void*) __asm__("Fn_71005BB568");
u64 Fn_71005C6978(void*, void*, u64) __asm__("Fn_71005C6978");
void Fn_71006B1FEC(u64, void*, u64, u64) __asm__("Fn_71006B1FEC");
u64 Fn_71006B2088(u64, void*) __asm__("Fn_71006B2088");
void Fn_71007F26D4(void*, void*) __asm__("Fn_71007F26D4");
void Fn_7100BA07A0() __asm__("Fn_7100BA07A0");
u64 Fn_7100BE4230(void*, void*, void*, void*) __asm__("Fn_7100BE4230");
void Fn_7100E85F94(u64, void*, u64, f32) __asm__("Fn_7100E85F94");
u64 Fn_CEntityComponent_SendState(u64, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_GetF3F6D0(void*, u64) __asm__("_Z9GetF3F6D0P9ObjF3F6D0Ph");
void Fn_InitB12200(void*, u64) __asm__("_Z10InitB12200P9ObjB12200m");
void Fn_InitF3F794(void*) __asm__("_Z10InitF3F794P9ObjF3F794");
Result Fn_ResourceRegistry_Find(u64, void*) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");

struct Obj34194 {
u64 mUnk00;  // 0x00
u64 mUnk08;  // 0x08
u8 mPad10[0x10];
u64 mUnk20;  // 0x20
u64 mUnk28;  // 0x28
u8 mPad30[0x40];
u32 mUnk70;  // 0x70
u8 mPad74[0x8];
f32 mUnk7C;  // 0x7C
f32 mUnk80;  // 0x80
u8 mPad84[0x4];
u32 mUnk88;  // 0x88
u8 mPad8C[0x9C];
u64 mUnk128;  // 0x128
u8 mPad130[0x1];
u8 mUnk131;  // 0x131
u8 mUnk132;  // 0x132
u8 mUnk133;  // 0x133
u8 mPad134[0x1];
u8 mUnk135;  // 0x135
u8 mUnk136;  // 0x136
};

void Fn_7100034194(Obj34194* self, u8* a1, f32 f0) __asm__("Fn_7100034194");

// 0x7100034194
void Fn_7100034194(Obj34194* self, u8* a1, f32 f0) {
alignas(16) u8 frame[0xD0];
f32 v0 = At<f32>(self, 0x78);
u32 v1 = At<u32>(self, 0x74);
u64 v2 = At<u64>(a1, 0x6F0260);
f32 t0 = v0 + f0;
At<f32>(self, 0x78) = t0;
if (!(v1 == 0)) {
u64 v3 = At<u64>(a1, 0x6F02B0);
At<u16>((void*)v3, 0x6C) = 0x100;
u32 v4 = (u32)At<u8>((void*)v3, 0x70);
u32 t1 = (u32)(v4 | 0x2u);
At<u8>((void*)v3, 0x70) = (u8)t1;
}
u64 v5 = At<u64>(a1, 0x10);
u64 v6 = At<u64>((void*)v5, 0x8);
u64 t2 = (u64)((u8*)v6) + 0x7F5D0ull;
u64 v7 = At<u64>((void*)t2, 0x0);
u64 v8 = At<u64>((void*)v7, 0x1A0);
if (!(v8 == 0)) {
u32 v9 = At<u32>((void*)v8, 0x8);
u32 t3 = (u32)((v1 != 0x0u) ? 1 : 0);
u32 t4 = (u32)((v9 & ~((u32)0x1 << 1)) | ((t3 & 0x1) << 1));
At<u32>((void*)v8, 0x8) = t4;
u64 v10 = At<u64>(G_710187C9A0, 0);
if (!(v10 == 0)) {
At<u32>((void*)v10, 0x2E0) = t4;
}
}
u32 v11 = At<u32>(self, 0x74);
u32 t5 = (u32)(v11 - 0x1u);
if (!(t5 > 0x3u)) {
switch (t5) {
case 0:
{
u32 v12 = (u32)self->mUnk136;
if (v12 == 0) {
goto tail0;
}
{
new ((frame + 0x8)) Result(Fn_ResourceRegistry_Find(v2, self));
u64 v13 = At<u64>(frame, 0x8);
u64 r1 = Fn_GetF3F6D0(a1, v13);
u64 v14 = At<u64>(frame, 0x10);
u32 m4;
u32 t7 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4 = t7;
if ((s32)m4 <= (s32)0x0u) {
u64 v15 = At<u64>(frame, 0x10);  // cold
u64 v16 = At<u64>((void*)v15, 0x0);  // cold
u64 v17 = At<u64>((void*)v16, 0x8);  // cold
((void (*)(u64))v17)(v15);  // cold
if (r1 != 0) {  // cold
goto tail1;  // cold
} else {
goto tail0;  // warm 1
}
} else {
if (r1 == 0) {
goto tail0;
} else {
goto tail1;
}
}
tail1:;
{
u64 v18 = At<u64>((void*)r1, 0x78);
if (!(v18 == 0)) {
u32 v19 = At<u32>((void*)v18, 0x4);
if (!((s32)v19 > (s32)0x13u)) {
u64 t10 = (u64)((u8*)r1) + 0x3ECBull;
At<u8>((void*)t10, 0x0) = 0x1;
}
}
u32 v20 = At<u32>((void*)r1, 0x3DB4);
if (!(v20 != 0x3u)) {
u64 v21 = At<u64>((void*)r1, 0x3EC0);
if (v21 == 0) {
goto tail0;
}
u32 v22 = (u32)At<u8>((void*)v21, 0x28);
if (!((u32)(0x5u & (u32)~v22) != 0)) {
goto tail0;
}
}
}
goto tail6;
}
tail0:;
{
u64 v23 = At<u64>((void*)v2, 0x30);
u64 v24 = At<u64>((void*)v2, 0x38);
u64 v25 = At<u64>(G_7101822E08, 0);
void* m23;
u64 m21;
u64 m22;
if (v23 == v24) {
goto tail7;
}
{
u64 v26 = self->mUnk00;
u64 v27 = self->mUnk08;
void* m19;
u64 m16;
u64 m18;
u64 l0 = v23;
for (;;) {
u64 v28 = At<u64>((void*)l0, 0x10);
u64 v29 = At<u64>((void*)v28, 0x10);
if (v29 == v26) {
u64 v30 = At<u64>((void*)v28, 0x18);
if (v30 != v27) {
goto tail8;
} else {
u64 v31 = At<u64>((void*)l0, 0x18);
m19 = (u8*)v31 + 0x8;
m16 = v31;
m18 = v28;
break;
}
} else {
goto tail8;
}
tail8:;
{
u64 v32 = At<u64>((void*)l0, 0x8);
if (v32 != v24) {
l0 = v32;
continue;
} else {
goto tail7;
}
}
}
m23 = m19;
m21 = m16;
m22 = m18;
goto tail10;
}
tail7:;
{
m23 = (u8*)v25 + 0x8;
m21 = v25;
m22 = 0x0;
}
tail10:;
__atomic_add_fetch((u32*)((u8*)m23), 0x1u, __ATOMIC_ACQ_REL);
u32 m27;
u32 t16 = __atomic_sub_fetch((u32*)((u8*)m21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m27 = t16;
if ((s32)m27 <= (s32)0x0u) {
u64 v33 = At<u64>((void*)m21, 0x0);  // warm 2
u64 v34 = At<u64>((void*)v33, 0x8);  // warm 2
((void (*)(u64, f32))v34)(m21, JUNK_S(0));  // warm 2
if (m22 != 0) {  // warm 2
goto tail11;  // warm 2
}
} else {
if (!(m22 == 0)) {
goto tail11;
}
}
goto tail12;
tail11:;
{
new ((frame + 0x8)) Result(Fn_ResourceRegistry_FindB(v2, self));
u64 v35 = At<u64>(frame, 0x8);
if (!(v35 == 0)) {
if (!(v0 >= 9.0f)) {
f32 v36 = At<f32>(self, 0x78);
if (!(!(v36 >= 9.0f))) {
u32 v37 = At<u32>((void*)v35, 0x3DB4);
if (!(v37 == 0x3u)) {
u64 v38 = At<u64>((void*)v35, 0x78);
if (v38 == 0) {
goto tail13;
}
{
u32 v39 = At<u32>((void*)v38, 0x4);
if (!((s32)v39 > (s32)0xBu)) {
goto tail13;
}
goto tail14;
}
tail13:;
{
u64 v40 = At<u64>((void*)v2, 0x30);
u64 v41 = At<u64>((void*)v2, 0x38);
u64 m48;
if (v40 == v41) {
goto tail15;
}
{
u64 v42 = self->mUnk20;
u64 v43 = self->mUnk28;
u64 m42;
u64 l1 = v40;
for (;;) {
u64 v44 = At<u64>((void*)l1, 0x10);
u64 v45 = At<u64>((void*)v44, 0x10);
if (v45 == v42) {
u64 v46 = At<u64>((void*)v44, 0x18);
if (v46 != v43) {
goto tail16;
} else {
u64 v47 = At<u64>((void*)l1, 0x18);
__atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_InitB12200(a1, v44);
m42 = v47;
break;
}
} else {
goto tail16;
}
tail16:;
{
u64 v48 = At<u64>((void*)l1, 0x8);
if (v48 != v41) {
l1 = v48;
continue;
} else {
goto tail15;
}
}
}
m48 = m42;
goto tail18;
}
tail15:;
{
__atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m48 = v25;
}
tail18:;
u32 m50;
u32 t28 = __atomic_sub_fetch((u32*)((u8*)m48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m50 = t28;
if ((s32)m50 <= (s32)0x0u) {
u64 v49 = At<u64>((void*)m48, 0x0);  // warm 3
u64 v50 = At<u64>((void*)v49, 0x8);  // warm 3
((void (*)(u64, u64, f32, f32))v50)(m48, JUNK_X(1), JUNK_S(0), JUNK_S(1));  // warm 3
}
}
tail14:;
}
}
}
}
u64 v51 = At<u64>(frame, 0x10);
u32 m66;
u32 t32 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m66 = t32;
if ((s32)m66 <= (s32)0x0u) {
u64 v52 = At<u64>(frame, 0x10);  // warm 4
u64 v53 = At<u64>((void*)v52, 0x0);  // warm 4
u64 v54 = At<u64>((void*)v53, 0x8);  // warm 4
((void (*)(u64, u64, f32, f32))v54)(v52, JUNK_X(1), JUNK_S(0), JUNK_S(1));  // warm 4
}
At<u32>(self, 0x74) = 0x2;
u32 v55 = self->mUnk70;
u32 v56 = (u32)self->mUnk131;
if (v56 == 0) {
goto tail19;
}
{
if (!(v55 == 0x1u)) {
goto tail19;
}
goto tail20;
}
tail19:;
{
u64 r8 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
u32 m254;
u64 m251;
if (r8 == 0) {
u64 v57 = At<u64>(a1, 0x6F0268);
u64 v58 = At<u64>((void*)v57, 0x20);
if (!(v58 == 0)) {
u32 v59 = At<u32>(G_71018CAC98, 0);
u64 v60 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v61 = At<u32>((void*)v58, 0x18);
At<u32>(frame, 0x8) = v61;
At<u32>(frame, 0xC) = v61;
u64 v62 = At<u64>((void*)v58, 0x20);
u64 v63 = At<u64>((void*)v62, 0x90);
At<u32>(frame, 0x10) = v61;
At<u8>(frame, 0x44) = 0x0;
At<u64>(frame, 0x50) = 0x0;
At<u64>(frame, 0x58) = v60;
u32 v64 = At<u32>(G_71013CFA08, 0);
At<u32>(frame, 0x48) = v59;
At<u32>(frame, 0x4C) = v64;
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v65 = At<u64>((void*)v63, 0x3FF0);
u64 v66 = At<u64>((void*)v63, 0x3FF8);
u64 v67 = At<u64>((void*)v63, 0x4000);
u64 t43 = (u64)(v65 + (u64)((s64)v67 >> 1));
u64 m71;
if ((((u32)v67 >> 0) & 1) == 0) {
m71 = v66;
} else {
u64 v68 = At<u64>((void*)t43, 0x0);
u64 t44 = (u64)((u8*)v68) + v66;
u64 v69 = At<u64>((void*)t44, 0x0);
m71 = v69;
}
((void (*)(u64, void*))m71)(t43, (frame + 0x8));
u64 v70 = At<u64>(frame, 0x58);
u32 m74;
u32 t46 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m74 = t46;
if ((s32)m74 <= (s32)0x0u) {
u64 v71 = At<u64>(frame, 0x58);  // warm 5
u64 v72 = At<u64>((void*)v71, 0x0);  // warm 5
u64 v73 = At<u64>((void*)v72, 0x8);  // warm 5
((void (*)(u64))v73)(v71);  // warm 5
}
u32 m82;
u32 t50 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m82 = t50;
m254 = m82;
m251 = v60;
goto tail21;
}
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
} else {
u64 r13 = Fn_71006B2088(r8, a1);
if (r13 == 0) {
At<u8>(frame, 0x14) = 0x0;  // warm 6
goto tail22;  // warm 6
}
{
u64 v74 = At<u64>((void*)r13, 0x20);
At<u8>(frame, 0x14) = 0x1;
u64 v75 = At<u64>(a1, 0x6F02B0);
u64 v76 = At<u64>((void*)v74, 0x38);
u64 v77 = At<u64>((void*)v76, 0x3C);
u32 v78 = At<u32>((void*)v76, 0x44);
At<u32>(frame, 0x10) = v78;
u32 v79 = (u32)At<u8>((void*)v75, 0x6F);
At<u64>(frame, 0x8) = v77;
if (v79 == 0) {
goto tail23;
} else {
u32 v80 = (u32)At<u8>((void*)v75, 0x6E);
if (v80 != 0) {
goto tail22;
} else {
goto tail23;
}
}
tail23:;
{
u64 v81 = At<u64>((void*)v75, 0x10);
if (v81 == 0) {
goto tail22;
}
u64 v82 = At<u64>((void*)v81, 0x0);
u64 v83 = At<u64>((void*)v82, 0x28);
u64 r14 = ((u64 (*)(u64, void*, u64))v83)(v81, (frame + 0x8), 0x1);
if (!((((u32)r14 >> 0) & 1) == 0)) {
goto tail22;
}
u64 v84 = At<u64>(frame, 0x8);
At<u64>((void*)v75, 0x5C) = v84;
u32 v85 = (u32)At<u8>((void*)v75, 0x68);
u32 v86 = At<u32>(frame, 0x10);
At<u32>((void*)v75, 0x64) = v86;
if (!(v85 != 0)) {
At<u8>((void*)v75, 0x68) = 0x1;
}
}
goto tail27;
}
tail22:;
{
u64 r15 = Fn_71006B2088(r8, a1);
if (r15 == 0) {
goto tail28;
}
{
u64 r16 = Fn_71005C6978(self, a1, r15);
if (!((((u32)r16 >> 0) & 1) != 0)) {
goto tail28;
}
goto tail29;
}
tail28:;
{
u32 v87 = (u32)self->mUnk131;
if (!(v87 != 0)) {
self->mUnk131 = 0x1;
u64 r17 = Fn_7100BE4230(a1, (u8*)self + 0x10, (u8*)self + 0x5C, G_71013C1A40);
if (!(r17 == 0)) {
u32 v88 = At<u32>(G_71018CAC44, 0);
Fn_CEntityComponent_SendState(r17, (u64)v88, a1);
}
}
u32 v89 = (u32)self->mUnk131;
if (!(v89 == 0)) {
if (!(v55 == 0x1u)) {
At<u32>(self, 0x74) = 0x3;
f32 v90 = At<f32>(self, 0x78);
f32 v91 = self->mUnk7C;
if (!(v90 < v91)) {
u64 v92 = At<u64>((void*)v2, 0x30);
u64 v93 = At<u64>((void*)v2, 0x38);
u64 m117;
if (v92 == v93) {
goto tail30;
}
{
u64 v94 = self->mUnk00;
u64 v95 = self->mUnk08;
u64 m108;
u64 l3 = v92;
for (;;) {
u64 v96 = At<u64>((void*)l3, 0x10);
u64 v97 = At<u64>((void*)v96, 0x10);
if (v97 == v94) {
u64 v98 = At<u64>((void*)v96, 0x18);
if (v98 != v95) {
goto tail31;
} else {
u64 v99 = At<u64>((void*)l3, 0x18);
__atomic_add_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t57 = (u64)((u8*)v96) + 0x3ED1ull;
u32 v100 = (u32)At<u8>((void*)t57, 0x0);
if (v100 != 0) {
Fn_7100E85F94(v96, a1, 0x1, 0.0f);
m108 = v99;
break;
} else {
At<u32>((void*)v96, 0x3ED4) = 0x0;
m108 = v99;
break;
}
}
} else {
goto tail31;
}
tail31:;
{
u64 v101 = At<u64>((void*)l3, 0x8);
if (v101 != v93) {
u64 nl3 = v101;
l3 = nl3;
continue;
} else {
goto tail30;
}
}
}
m117 = m108;
goto tail33;
}
tail30:;
{
u64 v102 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m117 = v102;
}
tail33:;
u32 m119;
u32 t63 = __atomic_sub_fetch((u32*)((u8*)m117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m119 = t63;
if ((s32)m119 <= (s32)0x0u) {
u64 v103 = At<u64>((void*)m117, 0x0);  // warm 7
u64 v104 = At<u64>((void*)v103, 0x8);  // warm 7
((void (*)(u64, f32, f32))v104)(m117, JUNK_S(0), JUNK_S(1));  // warm 7
}
u64 r21 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
if (r21 == 0) {
u64 v105 = At<u64>(a1, 0x6F0268);
u64 v106 = At<u64>((void*)v105, 0x20);
if (!(v106 == 0)) {
u32 v107 = At<u32>(G_71018CAC98, 0);
u64 v108 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v109 = At<u32>((void*)v106, 0x18);
At<u32>(frame, 0x8) = v109;
At<u32>(frame, 0xC) = v109;
u64 v110 = At<u64>((void*)v106, 0x20);
u64 v111 = At<u64>((void*)v110, 0x90);
At<u32>(frame, 0x10) = v109;
At<u8>(frame, 0x44) = 0x0;
At<u64>(frame, 0x50) = 0x0;
At<u64>(frame, 0x58) = v108;
u32 v112 = At<u32>(G_71013CFA08, 0);
At<u32>(frame, 0x48) = v107;
At<u32>(frame, 0x4C) = v112;
__atomic_add_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v113 = At<u64>((void*)v111, 0x3FF0);
u64 v114 = At<u64>((void*)v111, 0x3FF8);
u64 v115 = At<u64>((void*)v111, 0x4000);
u64 t74 = (u64)(v113 + (u64)((s64)v115 >> 1));
u64 m128;
if ((((u32)v115 >> 0) & 1) == 0) {
m128 = v114;
} else {
u64 v116 = At<u64>((void*)t74, 0x0);
u64 t75 = (u64)((u8*)v116) + v114;
u64 v117 = At<u64>((void*)t75, 0x0);
m128 = v117;
}
((void (*)(u64, void*))m128)(t74, (frame + 0x8));
u64 v118 = At<u64>(frame, 0x58);
u32 m131;
u32 t77 = __atomic_sub_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m131 = t77;
if ((s32)m131 <= (s32)0x0u) {
u64 v119 = At<u64>(frame, 0x58);  // warm 8
u64 v120 = At<u64>((void*)v119, 0x0);  // warm 8
u64 v121 = At<u64>((void*)v120, 0x8);  // warm 8
((void (*)(u64))v121)(v119);  // warm 8
}
u32 m139;
u32 t81 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m139 = t81;
m254 = m139;
m251 = v108;
goto tail21;
}
goto tail34;
}
{
u64 r24 = Fn_71006B2088(r21, a1);
if (r24 == 0) {
At<u8>(frame, 0x14) = 0x0;  // warm 9
goto tail35;  // warm 9
}
{
u64 v122 = At<u64>((void*)r24, 0x20);
At<u8>(frame, 0x14) = 0x1;
u64 v123 = At<u64>(a1, 0x6F02B0);
u64 v124 = At<u64>((void*)v122, 0x38);
u64 v125 = At<u64>((void*)v124, 0x3C);
u32 v126 = At<u32>((void*)v124, 0x44);
At<u32>(frame, 0x10) = v126;
u32 v127 = (u32)At<u8>((void*)v123, 0x6F);
At<u64>(frame, 0x8) = v125;
if (v127 == 0) {
goto tail36;
} else {
u32 v128 = (u32)At<u8>((void*)v123, 0x6E);
if (v128 != 0) {
goto tail35;
} else {
goto tail36;
}
}
tail36:;
{
u64 v129 = At<u64>((void*)v123, 0x10);
if (v129 == 0) {
goto tail35;
}
u64 v130 = At<u64>((void*)v129, 0x0);
u64 v131 = At<u64>((void*)v130, 0x28);
u64 r25 = ((u64 (*)(u64, void*, u64))v131)(v129, (frame + 0x8), 0x1);
if (!((((u32)r25 >> 0) & 1) == 0)) {
goto tail35;
}
u64 v132 = At<u64>(frame, 0x8);
At<u64>((void*)v123, 0x5C) = v132;
u32 v133 = (u32)At<u8>((void*)v123, 0x68);
u32 v134 = At<u32>(frame, 0x10);
At<u32>((void*)v123, 0x64) = v134;
if (!(v133 != 0)) {
At<u8>((void*)v123, 0x68) = 0x1;
}
}
goto tail40;
}
tail35:;
{
u32 v135 = (u32)self->mUnk132;
u32 v136 = (u32)self->mUnk133;
At<void*>(frame, 0x0) = (u8*)a1 + 0x6F0260;
u32 t84 = (u32)((v135 == 0x0u) ? 1 : 0);
Fn_71006B1FEC(r21, a1, (u64)t84, (u64)v136);
u64 r27 = Fn_7100BE4230(a1, (u8*)self + 0x20, (u8*)self + 0x5C, G_71013C1A40);
if (!(r27 == 0)) {
u32 v137 = At<u32>(G_71018CAC40, 0);
Fn_CEntityComponent_SendState(r27, (u64)v137, a1);
}
u64 v138 = (u64)(s32)self->mUnk88;
if (!((u32)v138 == 0)) {
u64 v139 = self->mUnk128;
u64 v140 = At<u64>(G_7101822E08, 0);
u64 t85 = (u64)(v139 + (v138 << 4));
u64 l5 = (u64)(u64)G_7101877000;
u64 l6 = (u64)(u64)G_7101877000;
u64 l7 = v139;
for (;;) {
u64 v141 = At<u64>((void*)l7, 0x0);
u64 v142 = At<u64>((void*)l5, 0x180);
u64 m187;
u64 m188;
if (!(v142 == v141)) {
goto tail41;
}
{
u64 v143 = At<u64>((void*)l7, 0x8);
u64 v144 = At<u64>(G_7101877188, 0);
if (v144 != v143) {
goto tail41;
}
m187 = l5;
m188 = l6;
goto tail42;
}
tail41:;
{
u64 v145 = At<u64>((void*)l6, 0x190);
u64 m184;
u64 m185;
if (!(v145 == v141)) {
goto tail43;
}
{
u64 v146 = At<u64>((void*)l7, 0x8);
u64 v147 = At<u64>(G_7101877198, 0);
if (v147 != v146) {
goto tail43;
}
m184 = l5;
m185 = l6;
goto tail44;
}
tail43:;
{
u64 v148 = At<u64>(G_71018771A0, 0);
u64 m181;
u64 m182;
if (!(v148 == v141)) {
goto tail45;
}
{
u64 v149 = At<u64>((void*)l7, 0x8);
u64 v150 = At<u64>(G_71018771A8, 0);
if (v150 != v149) {
goto tail45;
}
m181 = l5;
m182 = l6;
goto tail46;
}
tail45:;
{
u64 v151 = At<u64>(G_71018771B0, 0);
u64 m178;
u64 m179;
if (!(v151 == v141)) {
goto tail47;
}
{
u64 v152 = At<u64>((void*)l7, 0x8);
u64 v153 = At<u64>(G_71018771B8, 0);
if (v153 != v152) {
goto tail47;
}
m178 = l5;
m179 = l6;
goto tail48;
}
tail47:;
{
u64 v154 = At<u64>(G_71018771C0, 0);
u64 m175;
u64 m176;
if (!(v154 == v141)) {
goto tail49;
}
{
u64 v155 = At<u64>((void*)l7, 0x8);
u64 v156 = At<u64>(G_71018771C8, 0);
if (v156 != v155) {
goto tail49;
}
m175 = l5;
m176 = l6;
goto tail50;
}
tail49:;
{
u64 v157 = At<u64>((void*)v2, 0x30);
u64 v158 = At<u64>((void*)v2, 0x38);
u64 m168;
u64 m166;
u64 m167;
u64 l8 = v157;
for (;;) {
if (l8 == v158) {
__atomic_add_fetch((u32*)((u8*)v140 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m168 = v140;
m166 = l5;
m167 = l6;
break;
} else {
u64 v159 = At<u64>((void*)l8, 0x10);
u64 v160 = At<u64>((void*)v159, 0x10);
if (v160 == v141) {
u64 v161 = At<u64>((void*)v159, 0x18);
u64 v162 = At<u64>((void*)l7, 0x8);
if (v161 != v162) {
goto tail51;
} else {
u64 v163 = At<u64>((void*)l8, 0x18);
__atomic_add_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v164 = At<u32>((void*)v159, 0xC);
At<u32>(frame, 0x6C) = v164;
Fn_71005BB568(v2, a1, (frame + 0x6C));
m168 = v163;
m166 = (u64)(u64)G_7101877000;
m167 = (u64)(u64)G_7101877000;
break;
}
} else {
goto tail51;
}
tail51:;
{
u64 v165 = At<u64>((void*)l8, 0x8);
l8 = v165;
continue;
}
}
}
u32 m170;
u32 t95 = __atomic_sub_fetch((u32*)((u8*)m168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m170 = t95;
u64 m172;
u64 m173;
if ((s32)m170 <= (s32)0x0u) {
u64 v166 = At<u64>((void*)m168, 0x0);
u64 v167 = At<u64>((void*)v166, 0x8);
((u64 (*)(u64))v167)(m168);
m172 = (u64)(u64)G_7101877000;
m173 = (u64)(u64)G_7101877000;
} else {
m172 = m166;
m173 = m167;
}
m175 = m172;
m176 = m173;
}
tail50:;
m178 = m175;
m179 = m176;
}
tail48:;
m181 = m178;
m182 = m179;
}
tail46:;
m184 = m181;
m185 = m182;
}
tail44:;
m187 = m184;
m188 = m185;
}
tail42:;
if ((u64)((u64)l7 + 0x10) != t85) {
u64 nl5 = m187;
u64 nl6 = m188;
u64 nl7 = (u64)((u64)l7 + 0x10);
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
u32 v168 = (u32)self->mUnk135;
if (!(v168 == 0)) {
Fn_7100BA07A0();
self->mUnk135 = 0x0;
}
u64 v169 = At<u64>(frame, 0x0);
At<u64>(self, 0x74) = 0x4;
f32 v170 = self->mUnk80;
if (!(0.0f < v170)) {
u64 r32 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
if (!(r32 == 0)) {
u32 v171 = At<u32>(G_71018CAC3C, 0);
Fn_CEntityComponent_SendState(r32, (u64)v171, a1);
}
u64 v172 = At<u64>((void*)v169, 0x50);
At<u16>((void*)v172, 0x6C) = 0x0;
u32 v173 = (u32)At<u8>((void*)v172, 0x70);
u32 t98 = (u32)(v173 & 0xFFFFFFFDu);
At<u8>((void*)v172, 0x70) = (u8)t98;
goto tail34;
}
}
tail40:;
goto tail53;
}
tail34:;
{
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
}
tail53:;
}
}
}
}
tail29:;
}
tail27:;
}
goto tail54;
tail21:;
{
if ((s32)m254 <= (s32)0x0u) {
u64 v174 = At<u64>((void*)m251, 0x0);  // warm 10
u64 v175 = At<u64>((void*)v174, 0x8);  // warm 10
((void (*)(u64))v175)(m251);  // warm 10
}
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
}
tail54:;
}
tail20:;
}
tail12:;
}
tail6:;
}
break;
case 3:
{
f32 v176 = At<f32>(self, 0x78);
f32 v177 = self->mUnk80;
if (!(v176 < v177)) {
u64 r39 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
if (!(r39 == 0)) {
u32 v178 = At<u32>(G_71018CAC3C, 0);
Fn_CEntityComponent_SendState(r39, (u64)v178, a1);
}
u64 v179 = At<u64>(a1, 0x6F02B0);
At<u16>((void*)v179, 0x6C) = 0x0;
u32 v180 = (u32)At<u8>((void*)v179, 0x70);
u32 t99 = (u32)(v180 & 0xFFFFFFFDu);
At<u8>((void*)v179, 0x70) = (u8)t99;
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
}
}
break;
case 1:
{
u32 v181 = self->mUnk70;
u32 v182 = (u32)self->mUnk131;
if (v182 == 0) {
goto tail55;
}
{
if (!(v181 == 0x1u)) {
goto tail55;
}
goto tail56;
}
tail55:;
{
u64 r43 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
u32 m470;
u64 m468;
if (r43 == 0) {
u64 v183 = At<u64>(a1, 0x6F0268);
u64 v184 = At<u64>((void*)v183, 0x20);
if (!(v184 == 0)) {
u32 v185 = At<u32>(G_71018CAC98, 0);
u64 v186 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v187 = At<u32>((void*)v184, 0x18);
At<u32>(frame, 0x8) = v187;
At<u32>(frame, 0xC) = v187;
u64 v188 = At<u64>((void*)v184, 0x20);
u64 v189 = At<u64>((void*)v188, 0x90);
At<u32>(frame, 0x10) = v187;
At<u8>(frame, 0x44) = 0x0;
At<u64>(frame, 0x50) = 0x0;
At<u64>(frame, 0x58) = v186;
u32 v190 = At<u32>(G_71013CFA08, 0);
At<u32>(frame, 0x48) = v185;
At<u32>(frame, 0x4C) = v190;
__atomic_add_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v191 = At<u64>((void*)v189, 0x3FF0);
u64 v192 = At<u64>((void*)v189, 0x3FF8);
u64 v193 = At<u64>((void*)v189, 0x4000);
u64 t108 = (u64)(v191 + (u64)((s64)v193 >> 1));
u64 m289;
if ((((u32)v193 >> 0) & 1) == 0) {
m289 = v192;
} else {
u64 v194 = At<u64>((void*)t108, 0x0);
u64 t109 = (u64)((u8*)v194) + v192;
u64 v195 = At<u64>((void*)t109, 0x0);
m289 = v195;
}
((void (*)(u64, void*))m289)(t108, (frame + 0x8));
u64 v196 = At<u64>(frame, 0x58);
u32 m292;
u32 t111 = __atomic_sub_fetch((u32*)((u8*)v196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m292 = t111;
if ((s32)m292 <= (s32)0x0u) {
u64 v197 = At<u64>(frame, 0x58);  // warm 11
u64 v198 = At<u64>((void*)v197, 0x0);  // warm 11
u64 v199 = At<u64>((void*)v198, 0x8);  // warm 11
((void (*)(u64))v199)(v197);  // warm 11
}
u32 m300;
u32 t115 = __atomic_sub_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m300 = t115;
m470 = m300;
m468 = v186;
goto tail57;
}
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
} else {
u64 r48 = Fn_71006B2088(r43, a1);
if (r48 == 0) {
At<u8>(frame, 0x14) = 0x0;  // warm 12
goto tail58;  // warm 12
}
{
u64 v200 = At<u64>((void*)r48, 0x20);
At<u8>(frame, 0x14) = 0x1;
u64 v201 = At<u64>(a1, 0x6F02B0);
u64 v202 = At<u64>((void*)v200, 0x38);
u64 v203 = At<u64>((void*)v202, 0x3C);
u32 v204 = At<u32>((void*)v202, 0x44);
At<u32>(frame, 0x10) = v204;
u32 v205 = (u32)At<u8>((void*)v201, 0x6F);
At<u64>(frame, 0x8) = v203;
if (v205 == 0) {
goto tail59;
} else {
u32 v206 = (u32)At<u8>((void*)v201, 0x6E);
if (v206 != 0) {
goto tail58;
} else {
goto tail59;
}
}
tail59:;
{
u64 v207 = At<u64>((void*)v201, 0x10);
if (v207 == 0) {
goto tail58;
}
u64 v208 = At<u64>((void*)v207, 0x0);
u64 v209 = At<u64>((void*)v208, 0x28);
u64 r49 = ((u64 (*)(u64, void*, u64))v209)(v207, (frame + 0x8), 0x1);
if (!((((u32)r49 >> 0) & 1) == 0)) {
goto tail58;
}
u64 v210 = At<u64>(frame, 0x8);
At<u64>((void*)v201, 0x5C) = v210;
u32 v211 = (u32)At<u8>((void*)v201, 0x68);
u32 v212 = At<u32>(frame, 0x10);
At<u32>((void*)v201, 0x64) = v212;
if (!(v211 != 0)) {
At<u8>((void*)v201, 0x68) = 0x1;
}
}
goto tail63;
}
tail58:;
{
u64 r50 = Fn_71006B2088(r43, a1);
if (r50 == 0) {
goto tail64;
}
{
u64 r51 = Fn_71005C6978(self, a1, r50);
if (!((((u32)r51 >> 0) & 1) != 0)) {
goto tail64;
}
goto tail65;
}
tail64:;
{
u32 v213 = (u32)self->mUnk131;
if (!(v213 != 0)) {
self->mUnk131 = 0x1;
u64 r52 = Fn_7100BE4230(a1, (u8*)self + 0x10, (u8*)self + 0x5C, G_71013C1A40);
if (!(r52 == 0)) {
u32 v214 = At<u32>(G_71018CAC44, 0);
Fn_CEntityComponent_SendState(r52, (u64)v214, a1);
}
}
u32 v215 = (u32)self->mUnk131;
if (!(v215 == 0)) {
if (!(v181 == 0x1u)) {
At<u32>(self, 0x74) = 0x3;
f32 v216 = At<f32>(self, 0x78);
f32 v217 = self->mUnk7C;
if (!(v216 < v217)) {
u64 v218 = At<u64>((void*)v2, 0x30);
u64 v219 = At<u64>((void*)v2, 0x38);
u64 m335;
if (v218 == v219) {
goto tail66;
}
{
u64 v220 = self->mUnk00;
u64 v221 = self->mUnk08;
u64 m326;
u64 l10 = v218;
for (;;) {
u64 v222 = At<u64>((void*)l10, 0x10);
u64 v223 = At<u64>((void*)v222, 0x10);
if (v223 == v220) {
u64 v224 = At<u64>((void*)v222, 0x18);
if (v224 != v221) {
goto tail67;
} else {
u64 v225 = At<u64>((void*)l10, 0x18);
__atomic_add_fetch((u32*)((u8*)v225 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t122 = (u64)((u8*)v222) + 0x3ED1ull;
u32 v226 = (u32)At<u8>((void*)t122, 0x0);
if (v226 != 0) {
Fn_7100E85F94(v222, a1, 0x1, 0.0f);
m326 = v225;
break;
} else {
At<u32>((void*)v222, 0x3ED4) = 0x0;
m326 = v225;
break;
}
}
} else {
goto tail67;
}
tail67:;
{
u64 v227 = At<u64>((void*)l10, 0x8);
if (v227 != v219) {
u64 nl10 = v227;
l10 = nl10;
continue;
} else {
goto tail66;
}
}
}
m335 = m326;
goto tail69;
}
tail66:;
{
u64 v228 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v228 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m335 = v228;
}
tail69:;
u32 m337;
u32 t128 = __atomic_sub_fetch((u32*)((u8*)m335 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m337 = t128;
if ((s32)m337 <= (s32)0x0u) {
u64 v229 = At<u64>((void*)m335, 0x0);  // warm 13
u64 v230 = At<u64>((void*)v229, 0x8);  // warm 13
((void (*)(u64, f32, f32))v230)(m335, JUNK_S(0), JUNK_S(1));  // warm 13
}
u64 r56 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
if (r56 == 0) {
u64 v231 = At<u64>(a1, 0x6F0268);
u64 v232 = At<u64>((void*)v231, 0x20);
if (!(v232 == 0)) {
u32 v233 = At<u32>(G_71018CAC98, 0);
u64 v234 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v235 = At<u32>((void*)v232, 0x18);
At<u32>(frame, 0x8) = v235;
At<u32>(frame, 0xC) = v235;
u64 v236 = At<u64>((void*)v232, 0x20);
u64 v237 = At<u64>((void*)v236, 0x90);
At<u32>(frame, 0x10) = v235;
At<u8>(frame, 0x44) = 0x0;
At<u64>(frame, 0x50) = 0x0;
At<u64>(frame, 0x58) = v234;
u32 v238 = At<u32>(G_71013CFA08, 0);
At<u32>(frame, 0x48) = v233;
At<u32>(frame, 0x4C) = v238;
__atomic_add_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v239 = At<u64>((void*)v237, 0x3FF0);
u64 v240 = At<u64>((void*)v237, 0x3FF8);
u64 v241 = At<u64>((void*)v237, 0x4000);
u64 t139 = (u64)(v239 + (u64)((s64)v241 >> 1));
u64 m346;
if ((((u32)v241 >> 0) & 1) == 0) {
m346 = v240;
} else {
u64 v242 = At<u64>((void*)t139, 0x0);
u64 t140 = (u64)((u8*)v242) + v240;
u64 v243 = At<u64>((void*)t140, 0x0);
m346 = v243;
}
((void (*)(u64, void*))m346)(t139, (frame + 0x8));
u64 v244 = At<u64>(frame, 0x58);
u32 m349;
u32 t142 = __atomic_sub_fetch((u32*)((u8*)v244 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m349 = t142;
if ((s32)m349 <= (s32)0x0u) {
u64 v245 = At<u64>(frame, 0x58);  // warm 14
u64 v246 = At<u64>((void*)v245, 0x0);  // warm 14
u64 v247 = At<u64>((void*)v246, 0x8);  // warm 14
((void (*)(u64))v247)(v245);  // warm 14
}
u32 m357;
u32 t146 = __atomic_sub_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m357 = t146;
m470 = m357;
m468 = v234;
goto tail57;
}
goto tail70;
}
{
u64 r59 = Fn_71006B2088(r56, a1);
if (r59 == 0) {
At<u8>(frame, 0x14) = 0x0;  // warm 15
goto tail71;  // warm 15
}
{
u64 v248 = At<u64>((void*)r59, 0x20);
At<u8>(frame, 0x14) = 0x1;
u64 v249 = At<u64>(a1, 0x6F02B0);
u64 v250 = At<u64>((void*)v248, 0x38);
u64 v251 = At<u64>((void*)v250, 0x3C);
u32 v252 = At<u32>((void*)v250, 0x44);
At<u32>(frame, 0x10) = v252;
u32 v253 = (u32)At<u8>((void*)v249, 0x6F);
At<u64>(frame, 0x8) = v251;
if (v253 == 0) {
goto tail72;
} else {
u32 v254 = (u32)At<u8>((void*)v249, 0x6E);
if (v254 != 0) {
goto tail71;
} else {
goto tail72;
}
}
tail72:;
{
u64 v255 = At<u64>((void*)v249, 0x10);
if (v255 == 0) {
goto tail71;
}
u64 v256 = At<u64>((void*)v255, 0x0);
u64 v257 = At<u64>((void*)v256, 0x28);
u64 r60 = ((u64 (*)(u64, void*, u64))v257)(v255, (frame + 0x8), 0x1);
if (!((((u32)r60 >> 0) & 1) == 0)) {
goto tail71;
}
u64 v258 = At<u64>(frame, 0x8);
At<u64>((void*)v249, 0x5C) = v258;
u32 v259 = (u32)At<u8>((void*)v249, 0x68);
u32 v260 = At<u32>(frame, 0x10);
At<u32>((void*)v249, 0x64) = v260;
if (!(v259 != 0)) {
At<u8>((void*)v249, 0x68) = 0x1;
}
}
goto tail76;
}
tail71:;
{
u32 v261 = (u32)self->mUnk132;
u32 v262 = (u32)self->mUnk133;
At<void*>(frame, 0x0) = (u8*)a1 + 0x6F0260;
u32 t149 = (u32)((v261 == 0x0u) ? 1 : 0);
Fn_71006B1FEC(r56, a1, (u64)t149, (u64)v262);
u64 r62 = Fn_7100BE4230(a1, (u8*)self + 0x20, (u8*)self + 0x5C, G_71013C1A40);
if (!(r62 == 0)) {
u32 v263 = At<u32>(G_71018CAC40, 0);
Fn_CEntityComponent_SendState(r62, (u64)v263, a1);
}
u64 v264 = (u64)(s32)self->mUnk88;
if (!((u32)v264 == 0)) {
u64 v265 = self->mUnk128;
u64 v266 = At<u64>(G_7101822E08, 0);
u64 t150 = (u64)(v265 + (v264 << 4));
u64 l12 = (u64)(u64)G_7101877000;
u64 l13 = (u64)(u64)G_7101877000;
u64 l14 = v265;
for (;;) {
u64 v267 = At<u64>((void*)l14, 0x0);
u64 v268 = At<u64>((void*)l12, 0x180);
u64 m405;
u64 m406;
if (!(v268 == v267)) {
goto tail77;
}
{
u64 v269 = At<u64>((void*)l14, 0x8);
u64 v270 = At<u64>(G_7101877188, 0);
if (v270 != v269) {
goto tail77;
}
m405 = l12;
m406 = l13;
goto tail78;
}
tail77:;
{
u64 v271 = At<u64>((void*)l13, 0x190);
u64 m402;
u64 m403;
if (!(v271 == v267)) {
goto tail79;
}
{
u64 v272 = At<u64>((void*)l14, 0x8);
u64 v273 = At<u64>(G_7101877198, 0);
if (v273 != v272) {
goto tail79;
}
m402 = l12;
m403 = l13;
goto tail80;
}
tail79:;
{
u64 v274 = At<u64>(G_71018771A0, 0);
u64 m399;
u64 m400;
if (!(v274 == v267)) {
goto tail81;
}
{
u64 v275 = At<u64>((void*)l14, 0x8);
u64 v276 = At<u64>(G_71018771A8, 0);
if (v276 != v275) {
goto tail81;
}
m399 = l12;
m400 = l13;
goto tail82;
}
tail81:;
{
u64 v277 = At<u64>(G_71018771B0, 0);
u64 m396;
u64 m397;
if (!(v277 == v267)) {
goto tail83;
}
{
u64 v278 = At<u64>((void*)l14, 0x8);
u64 v279 = At<u64>(G_71018771B8, 0);
if (v279 != v278) {
goto tail83;
}
m396 = l12;
m397 = l13;
goto tail84;
}
tail83:;
{
u64 v280 = At<u64>(G_71018771C0, 0);
u64 m393;
u64 m394;
if (!(v280 == v267)) {
goto tail85;
}
{
u64 v281 = At<u64>((void*)l14, 0x8);
u64 v282 = At<u64>(G_71018771C8, 0);
if (v282 != v281) {
goto tail85;
}
m393 = l12;
m394 = l13;
goto tail86;
}
tail85:;
{
u64 v283 = At<u64>((void*)v2, 0x30);
u64 v284 = At<u64>((void*)v2, 0x38);
u64 m386;
u64 m384;
u64 m385;
u64 l15 = v283;
for (;;) {
if (l15 == v284) {
__atomic_add_fetch((u32*)((u8*)v266 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m386 = v266;
m384 = l12;
m385 = l13;
break;
} else {
u64 v285 = At<u64>((void*)l15, 0x10);
u64 v286 = At<u64>((void*)v285, 0x10);
if (v286 == v267) {
u64 v287 = At<u64>((void*)v285, 0x18);
u64 v288 = At<u64>((void*)l14, 0x8);
if (v287 != v288) {
goto tail87;
} else {
u64 v289 = At<u64>((void*)l15, 0x18);
__atomic_add_fetch((u32*)((u8*)v289 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v290 = At<u32>((void*)v285, 0xC);
At<u32>(frame, 0x6C) = v290;
Fn_71005BB568(v2, a1, (frame + 0x6C));
m386 = v289;
m384 = (u64)(u64)G_7101877000;
m385 = (u64)(u64)G_7101877000;
break;
}
} else {
goto tail87;
}
tail87:;
{
u64 v291 = At<u64>((void*)l15, 0x8);
l15 = v291;
continue;
}
}
}
u32 m388;
u32 t160 = __atomic_sub_fetch((u32*)((u8*)m386 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m388 = t160;
u64 m390;
u64 m391;
if ((s32)m388 <= (s32)0x0u) {
u64 v292 = At<u64>((void*)m386, 0x0);
u64 v293 = At<u64>((void*)v292, 0x8);
((u64 (*)(u64))v293)(m386);
m390 = (u64)(u64)G_7101877000;
m391 = (u64)(u64)G_7101877000;
} else {
m390 = m384;
m391 = m385;
}
m393 = m390;
m394 = m391;
}
tail86:;
m396 = m393;
m397 = m394;
}
tail84:;
m399 = m396;
m400 = m397;
}
tail82:;
m402 = m399;
m403 = m400;
}
tail80:;
m405 = m402;
m406 = m403;
}
tail78:;
if ((u64)((u64)l14 + 0x10) != t150) {
u64 nl12 = m405;
u64 nl13 = m406;
u64 nl14 = (u64)((u64)l14 + 0x10);
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
break;
}
}
}
u32 v294 = (u32)self->mUnk135;
if (!(v294 == 0)) {
Fn_7100BA07A0();
self->mUnk135 = 0x0;
}
u64 v295 = At<u64>(frame, 0x0);
At<u64>(self, 0x74) = 0x4;
f32 v296 = self->mUnk80;
if (!(0.0f < v296)) {
u64 r67 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
if (!(r67 == 0)) {
u32 v297 = At<u32>(G_71018CAC3C, 0);
Fn_CEntityComponent_SendState(r67, (u64)v297, a1);
}
u64 v298 = At<u64>((void*)v295, 0x50);
At<u16>((void*)v298, 0x6C) = 0x0;
u32 v299 = (u32)At<u8>((void*)v298, 0x70);
u32 t163 = (u32)(v299 & 0xFFFFFFFDu);
At<u8>((void*)v298, 0x70) = (u8)t163;
goto tail70;
}
}
tail76:;
goto tail89;
}
tail70:;
{
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
}
tail89:;
}
}
}
}
tail65:;
}
tail63:;
}
goto tail90;
tail57:;
{
if ((s32)m470 <= (s32)0x0u) {
u64 v300 = At<u64>((void*)m468, 0x0);  // warm 16
u64 v301 = At<u64>((void*)v300, 0x8);  // warm 16
((void (*)(u64))v301)(m468);  // warm 16
}
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
}
tail90:;
}
tail56:;
}
break;
case 2:
{
f32 v302 = At<f32>(self, 0x78);
f32 v303 = self->mUnk7C;
if (!(v302 < v303)) {
u64 v304 = At<u64>((void*)v2, 0x30);
u64 v305 = At<u64>((void*)v2, 0x38);
u64 m506;
if (v304 == v305) {
goto tail91;
}
{
u64 v306 = self->mUnk00;
u64 v307 = self->mUnk08;
u64 m494;
u64 l17 = v304;
for (;;) {
u64 v308 = At<u64>((void*)l17, 0x10);
u64 v309 = At<u64>((void*)v308, 0x10);
if (v309 == v306) {
u64 v310 = At<u64>((void*)v308, 0x18);
if (v310 != v307) {
goto tail92;
} else {
u64 v311 = At<u64>((void*)l17, 0x18);
__atomic_add_fetch((u32*)((u8*)v311 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t168 = (u64)((u8*)v308) + 0x3ED1ull;
u32 v312 = (u32)At<u8>((void*)t168, 0x0);
if (v312 != 0) {
Fn_7100E85F94(v308, a1, 0x1, 0.0f);
m494 = v311;
break;
} else {
At<u32>((void*)v308, 0x3ED4) = 0x0;
m494 = v311;
break;
}
}
} else {
goto tail92;
}
tail92:;
{
u64 v313 = At<u64>((void*)l17, 0x8);
if (v313 != v305) {
u64 nl17 = v313;
l17 = nl17;
continue;
} else {
goto tail91;
}
}
}
m506 = m494;
goto tail94;
}
tail91:;
{
u64 v314 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m506 = v314;
}
tail94:;
u32 m508;
u32 t174 = __atomic_sub_fetch((u32*)((u8*)m506 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m508 = t174;
if ((s32)m508 <= (s32)0x0u) {
u64 v315 = At<u64>((void*)m506, 0x0);  // warm 17
u64 v316 = At<u64>((void*)v315, 0x8);  // warm 17
((void (*)(u64, f32, f32))v316)(m506, JUNK_S(0), JUNK_S(1));  // warm 17
}
u64 r76 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
if (r76 == 0) {
u64 v317 = At<u64>(a1, 0x6F0268);
u64 v318 = At<u64>((void*)v317, 0x20);
if (!(v318 == 0)) {
u32 v319 = At<u32>(G_71018CAC98, 0);
u64 v320 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v321 = At<u32>((void*)v318, 0x18);
At<u32>(frame, 0x8) = v321;
At<u32>(frame, 0xC) = v321;
u64 v322 = At<u64>((void*)v318, 0x20);
u64 v323 = At<u64>((void*)v322, 0x90);
At<u32>(frame, 0x10) = v321;
At<u8>(frame, 0x44) = 0x0;
At<u64>(frame, 0x50) = 0x0;
At<u64>(frame, 0x58) = v320;
u32 v324 = At<u32>(G_71013CFA08, 0);
At<u32>(frame, 0x48) = v319;
At<u32>(frame, 0x4C) = v324;
__atomic_add_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v325 = At<u64>((void*)v323, 0x3FF0);
u64 v326 = At<u64>((void*)v323, 0x3FF8);
u64 v327 = At<u64>((void*)v323, 0x4000);
u64 t185 = (u64)(v325 + (u64)((s64)v327 >> 1));
u64 m519;
if ((((u32)v327 >> 0) & 1) == 0) {
m519 = v326;
} else {
u64 v328 = At<u64>((void*)t185, 0x0);
u64 t186 = (u64)((u8*)v328) + v326;
u64 v329 = At<u64>((void*)t186, 0x0);
m519 = v329;
}
((void (*)(u64, void*))m519)(t185, (frame + 0x8));
u64 v330 = At<u64>(frame, 0x58);
u32 m522;
u32 t188 = __atomic_sub_fetch((u32*)((u8*)v330 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m522 = t188;
if ((s32)m522 <= (s32)0x0u) {
u64 v331 = At<u64>(frame, 0x58);  // warm 18
u64 v332 = At<u64>((void*)v331, 0x0);  // warm 18
u64 v333 = At<u64>((void*)v332, 0x8);  // warm 18
((void (*)(u64))v333)(v331);  // warm 18
}
u32 m530;
u32 t192 = __atomic_sub_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m530 = t192;
if ((s32)m530 <= (s32)0x0u) {
u64 v334 = At<u64>((void*)v320, 0x0);  // warm 19
u64 v335 = At<u64>((void*)v334, 0x8);  // warm 19
((void (*)(u64))v335)(v320);  // warm 19
}
}
goto tail95;
}
{
u64 r80 = Fn_71006B2088(r76, a1);
if (r80 == 0) {
At<u8>(frame, 0x14) = 0x0;  // warm 20
goto tail96;  // warm 20
}
{
u64 v336 = At<u64>((void*)r80, 0x20);
At<u8>(frame, 0x14) = 0x1;
u64 v337 = At<u64>(a1, 0x6F02B0);
u64 v338 = At<u64>((void*)v336, 0x38);
u64 v339 = At<u64>((void*)v338, 0x3C);
u32 v340 = At<u32>((void*)v338, 0x44);
At<u32>(frame, 0x10) = v340;
u32 v341 = (u32)At<u8>((void*)v337, 0x6F);
At<u64>(frame, 0x8) = v339;
if (v341 == 0) {
goto tail97;
} else {
u32 v342 = (u32)At<u8>((void*)v337, 0x6E);
if (v342 != 0) {
goto tail96;
} else {
goto tail97;
}
}
tail97:;
{
u64 v343 = At<u64>((void*)v337, 0x10);
if (v343 == 0) {
goto tail96;
}
u64 v344 = At<u64>((void*)v343, 0x0);
u64 v345 = At<u64>((void*)v344, 0x28);
u64 r81 = ((u64 (*)(u64, void*, u64))v345)(v343, (frame + 0x8), 0x1);
if (!((((u32)r81 >> 0) & 1) == 0)) {
goto tail96;
}
u64 v346 = At<u64>(frame, 0x8);
At<u64>((void*)v337, 0x5C) = v346;
u32 v347 = (u32)At<u8>((void*)v337, 0x68);
u32 v348 = At<u32>(frame, 0x10);
At<u32>((void*)v337, 0x64) = v348;
if (!(v347 != 0)) {
At<u8>((void*)v337, 0x68) = 0x1;
}
}
goto tail101;
}
tail96:;
{
u32 v349 = (u32)self->mUnk132;
u32 v350 = (u32)self->mUnk133;
At<void*>(frame, 0x0) = (u8*)a1 + 0x6F0260;
u32 t195 = (u32)((v349 == 0x0u) ? 1 : 0);
Fn_71006B1FEC(r76, a1, (u64)t195, (u64)v350);
u64 r83 = Fn_7100BE4230(a1, (u8*)self + 0x20, (u8*)self + 0x5C, G_71013C1A40);
if (!(r83 == 0)) {
u32 v351 = At<u32>(G_71018CAC40, 0);
Fn_CEntityComponent_SendState(r83, (u64)v351, a1);
}
u64 v352 = (u64)(s32)self->mUnk88;
if (!((u32)v352 == 0)) {
u64 v353 = self->mUnk128;
u64 v354 = At<u64>(G_7101822E08, 0);
u64 t196 = (u64)(v353 + (v352 << 4));
u64 l19 = (u64)(u64)G_7101877000;
u64 l20 = (u64)(u64)G_7101877000;
u64 l21 = v353;
for (;;) {
u64 v355 = At<u64>((void*)l21, 0x0);
u64 v356 = At<u64>((void*)l19, 0x180);
u64 m586;
u64 m587;
if (!(v356 == v355)) {
goto tail102;
}
{
u64 v357 = At<u64>((void*)l21, 0x8);
u64 v358 = At<u64>(G_7101877188, 0);
if (v358 != v357) {
goto tail102;
}
m586 = l19;
m587 = l20;
goto tail103;
}
tail102:;
{
u64 v359 = At<u64>((void*)l20, 0x190);
u64 m583;
u64 m584;
if (!(v359 == v355)) {
goto tail104;
}
{
u64 v360 = At<u64>((void*)l21, 0x8);
u64 v361 = At<u64>(G_7101877198, 0);
if (v361 != v360) {
goto tail104;
}
m583 = l19;
m584 = l20;
goto tail105;
}
tail104:;
{
u64 v362 = At<u64>(G_71018771A0, 0);
u64 m580;
u64 m581;
if (!(v362 == v355)) {
goto tail106;
}
{
u64 v363 = At<u64>((void*)l21, 0x8);
u64 v364 = At<u64>(G_71018771A8, 0);
if (v364 != v363) {
goto tail106;
}
m580 = l19;
m581 = l20;
goto tail107;
}
tail106:;
{
u64 v365 = At<u64>(G_71018771B0, 0);
u64 m577;
u64 m578;
if (!(v365 == v355)) {
goto tail108;
}
{
u64 v366 = At<u64>((void*)l21, 0x8);
u64 v367 = At<u64>(G_71018771B8, 0);
if (v367 != v366) {
goto tail108;
}
m577 = l19;
m578 = l20;
goto tail109;
}
tail108:;
{
u64 v368 = At<u64>(G_71018771C0, 0);
u64 m574;
u64 m575;
if (!(v368 == v355)) {
goto tail110;
}
{
u64 v369 = At<u64>((void*)l21, 0x8);
u64 v370 = At<u64>(G_71018771C8, 0);
if (v370 != v369) {
goto tail110;
}
m574 = l19;
m575 = l20;
goto tail111;
}
tail110:;
{
u64 v371 = At<u64>((void*)v2, 0x30);
u64 v372 = At<u64>((void*)v2, 0x38);
u64 m567;
u64 m565;
u64 m566;
u64 l22 = v371;
for (;;) {
if (l22 == v372) {
__atomic_add_fetch((u32*)((u8*)v354 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m567 = v354;
m565 = l19;
m566 = l20;
break;
} else {
u64 v373 = At<u64>((void*)l22, 0x10);
u64 v374 = At<u64>((void*)v373, 0x10);
if (v374 == v355) {
u64 v375 = At<u64>((void*)v373, 0x18);
u64 v376 = At<u64>((void*)l21, 0x8);
if (v375 != v376) {
goto tail112;
} else {
u64 v377 = At<u64>((void*)l22, 0x18);
__atomic_add_fetch((u32*)((u8*)v377 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v378 = At<u32>((void*)v373, 0xC);
At<u32>(frame, 0x6C) = v378;
Fn_71005BB568(v2, a1, (frame + 0x6C));
m567 = v377;
m565 = (u64)(u64)G_7101877000;
m566 = (u64)(u64)G_7101877000;
break;
}
} else {
goto tail112;
}
tail112:;
{
u64 v379 = At<u64>((void*)l22, 0x8);
l22 = v379;
continue;
}
}
}
u32 m569;
u32 t206 = __atomic_sub_fetch((u32*)((u8*)m567 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m569 = t206;
u64 m571;
u64 m572;
if ((s32)m569 <= (s32)0x0u) {
u64 v380 = At<u64>((void*)m567, 0x0);
u64 v381 = At<u64>((void*)v380, 0x8);
((u64 (*)(u64))v381)(m567);
m571 = (u64)(u64)G_7101877000;
m572 = (u64)(u64)G_7101877000;
} else {
m571 = m565;
m572 = m566;
}
m574 = m571;
m575 = m572;
}
tail111:;
m577 = m574;
m578 = m575;
}
tail109:;
m580 = m577;
m581 = m578;
}
tail107:;
m583 = m580;
m584 = m581;
}
tail105:;
m586 = m583;
m587 = m584;
}
tail103:;
if ((u64)((u64)l21 + 0x10) != t196) {
u64 nl19 = m586;
u64 nl20 = m587;
u64 nl21 = (u64)((u64)l21 + 0x10);
l19 = nl19;
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
}
u32 v382 = (u32)self->mUnk135;
if (!(v382 == 0)) {
Fn_7100BA07A0();
self->mUnk135 = 0x0;
}
u64 v383 = At<u64>(frame, 0x0);
At<u64>(self, 0x74) = 0x4;
f32 v384 = self->mUnk80;
if (!(0.0f < v384)) {
u64 r88 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
if (!(r88 == 0)) {
u32 v385 = At<u32>(G_71018CAC3C, 0);
Fn_CEntityComponent_SendState(r88, (u64)v385, a1);
}
u64 v386 = At<u64>((void*)v383, 0x50);
At<u16>((void*)v386, 0x6C) = 0x0;
u32 v387 = (u32)At<u8>((void*)v386, 0x70);
u32 t209 = (u32)(v387 & 0xFFFFFFFDu);
At<u8>((void*)v386, 0x70) = (u8)t209;
goto tail95;
}
}
tail101:;
goto tail114;
}
tail95:;
{
Fn_71007F26D4(self, a1);
Fn_InitF3F794(self);
At<u64>(self, 0x74) = 0x0;
}
tail114:;
}
}
break;
}
}
}
