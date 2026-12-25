// build-flags: -Os
// Written from the original block by block, the way tools/lift.py does it for small functions: every block once,
// registers as variables, branches as gotos. Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Worker5340.py), 900 states (891 count), 79
// % / 79 % covered, no differences and no notes; not covered: copies of fields under mask bits that are never set (the
// mask at sp+0x870 is the constant 9: +0x151C to +0x1684, +0x16B8 to +0x1804 and the same code again at +0x785C and
// +0x79E4), the retries of the atomic operations and some of the 16 thread slots; mutants: 17 of 18 executed ones
// caught (2 of them only as a note: stack argument, padding); the last one (+0x3A60) reads the flag of another entry
// when the thread has slot 1, which matters only with the flag 0x400 there. Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_PURE=0 MP4_EQUIV_NOFRAME=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x18=2:0,0x20=4:0,0x28=2:0,0x30=2:0,0x38=2:0,0x40=2:0,0x48=5:0,0x50=5:0,0x58=3:0
// MP4_EQUIV_ARITY=0x710000F06C=4:0,0x710000EA00=3:0 tools/equiv.py 0x7100005340 --real --no-step-in --max-insns 200000
// --max-calls 2500
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;


template <class T>
[[gnu::always_inline]] inline T& At(u64 p, s64 off) {
    return *(T*)(p + off);
}
template <class T>
[[gnu::always_inline]] inline T& At(u8* p, s64 off) {
    return *(T*)(p + off);
}
[[gnu::always_inline]] inline float32x2_t Lane0(f32 v) {
    return vset_lane_f32(v, vdup_n_f32(0.0f), 0);
}
[[gnu::always_inline]] inline v4f Wide(float32x2_t v) {
    return vcombine_f32(v, vdup_n_f32(0.0f));
}

// results in memory (x8)
struct Slot {
    u64 slot, context, ref;
};
struct Kind {
    u8 bytes[0x18];
    u8 found;
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_710000A1E4[] __asm__("g_710000A1E4") __attribute__((aligned(4)));
extern u8 G_71013B3A56[] __asm__("g_71013B3A56") __attribute__((aligned(2)));
extern u8 G_71013BE360[] __asm__("g_71013BE360") __attribute__((aligned(16)));
extern u8 G_71013BFB90[] __asm__("g_71013BFB90") __attribute__((aligned(16)));
extern u8 G_71013C1A10[] __asm__("g_71013C1A10") __attribute__((aligned(16)));
extern u8 G_71013C2A0C[] __asm__("g_71013C2A0C") __attribute__((aligned(4)));
extern u8 G_71013C2A2C[] __asm__("g_71013C2A2C") __attribute__((aligned(4)));
extern u8 G_71013C2D30[] __asm__("g_71013C2D30") __attribute__((aligned(16)));
extern u8 G_71013C3AE0[] __asm__("g_71013C3AE0") __attribute__((aligned(16)));
extern u8 G_71013C3B64[] __asm__("g_71013C3B64") __attribute__((aligned(4)));
extern u8 G_71017725E0[] __asm__("g_71017725E0") __attribute__((aligned(16)));
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101822F20[] __asm__("g_7101822F20") __attribute__((aligned(16)));
extern u8 G_7101822F28[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern u8 G_7101822F48[] __asm__("g_7101822F48") __attribute__((aligned(8)));
extern u8 G_7101822F58[] __asm__("g_7101822F58") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_7101823588[] __asm__("g_7101823588") __attribute__((aligned(8)));
extern u8 G_7101823590[] __asm__("g_7101823590") __attribute__((aligned(16)));
extern u8 G_7101823598[] __asm__("g_7101823598") __attribute__((aligned(8)));
extern u8 G_71018235A8[] __asm__("g_71018235A8") __attribute__((aligned(8)));
extern u8 G_71018235B0[] __asm__("g_71018235B0") __attribute__((aligned(16)));
extern u8 G_71018235C0[] __asm__("g_71018235C0") __attribute__((aligned(16)));
extern u8 G_71018235D0[] __asm__("g_71018235D0") __attribute__((aligned(16)));
extern u8 G_71018235D8[] __asm__("g_71018235D8") __attribute__((aligned(8)));
extern u8 G_71018235E0[] __asm__("g_71018235E0") __attribute__((aligned(16)));
extern u8 G_71018235E8[] __asm__("g_71018235E8") __attribute__((aligned(8)));
extern u8 G_71018235F0[] __asm__("g_71018235F0") __attribute__((aligned(16)));
extern u8 G_71018235F8[] __asm__("g_71018235F8") __attribute__((aligned(8)));
extern u8 G_7101823608[] __asm__("g_7101823608") __attribute__((aligned(8)));
extern u8 G_7101823610[] __asm__("g_7101823610") __attribute__((aligned(16)));
extern u8 G_7101823618[] __asm__("g_7101823618") __attribute__((aligned(8)));
extern u8 G_7101823620[] __asm__("g_7101823620") __attribute__((aligned(16)));
extern u8 G_7101823630[] __asm__("g_7101823630") __attribute__((aligned(16)));
extern u8 G_7101823638[] __asm__("g_7101823638") __attribute__((aligned(8)));
extern u8 G_7101823640[] __asm__("g_7101823640") __attribute__((aligned(16)));
extern u8 G_7101823648[] __asm__("g_7101823648") __attribute__((aligned(8)));
extern u8 G_7101823650[] __asm__("g_7101823650") __attribute__((aligned(16)));
extern u8 G_7101823658[] __asm__("g_7101823658") __attribute__((aligned(8)));
extern u8 G_7101823660[] __asm__("g_7101823660") __attribute__((aligned(16)));
extern u8 G_7101823668[] __asm__("g_7101823668") __attribute__((aligned(8)));
extern u8 G_7101823670[] __asm__("g_7101823670") __attribute__((aligned(16)));
extern u8 G_7101823678[] __asm__("g_7101823678") __attribute__((aligned(8)));
extern u8 G_7101823680[] __asm__("g_7101823680") __attribute__((aligned(16)));
extern u8 G_71018236D0[] __asm__("g_71018236D0") __attribute__((aligned(16)));
extern u8 G_71018236D8[] __asm__("g_71018236D8") __attribute__((aligned(8)));
extern u8 G_71018236E0[] __asm__("g_71018236E0") __attribute__((aligned(16)));
extern u8 G_71018236E8[] __asm__("g_71018236E8") __attribute__((aligned(8)));
extern u8 G_71018236F0[] __asm__("g_71018236F0") __attribute__((aligned(16)));
extern u8 G_71018236F8[] __asm__("g_71018236F8") __attribute__((aligned(8)));
extern u8 G_7101823700[] __asm__("g_7101823700") __attribute__((aligned(16)));
extern u8 G_7101823708[] __asm__("g_7101823708") __attribute__((aligned(8)));
extern u8 G_7101823718[] __asm__("g_7101823718") __attribute__((aligned(8)));
extern u8 G_7101823720[] __asm__("g_7101823720") __attribute__((aligned(16)));
extern u8 G_7101823738[] __asm__("g_7101823738") __attribute__((aligned(8)));
extern u8 G_7101823740[] __asm__("g_7101823740") __attribute__((aligned(16)));
extern u8 G_7101823778[] __asm__("g_7101823778") __attribute__((aligned(8)));
extern u8 G_71018237A0[] __asm__("g_71018237A0") __attribute__((aligned(16)));
extern u8 G_71018237A8[] __asm__("g_71018237A8") __attribute__((aligned(8)));
extern u8 G_71018237B0[] __asm__("g_71018237B0") __attribute__((aligned(16)));
extern u8 G_71018237B8[] __asm__("g_71018237B8") __attribute__((aligned(8)));
extern u8 G_71018237C0[] __asm__("g_71018237C0") __attribute__((aligned(16)));
extern u8 G_71018237C8[] __asm__("g_71018237C8") __attribute__((aligned(8)));
extern u8 G_71018237D0[] __asm__("g_71018237D0") __attribute__((aligned(16)));
extern u8 G_71018237D8[] __asm__("g_71018237D8") __attribute__((aligned(8)));
extern u8 G_71018237E8[] __asm__("g_71018237E8") __attribute__((aligned(8)));
extern u8 G_71018237F0[] __asm__("g_71018237F0") __attribute__((aligned(16)));
extern u8 G_7101823898[] __asm__("g_7101823898") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(16)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C358[] __asm__("g_710182C358") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(16)));
extern u8 G_710182C3A8[] __asm__("g_710182C3A8") __attribute__((aligned(8)));
extern u8 G_710182C3B0[] __asm__("g_710182C3B0") __attribute__((aligned(16)));
extern u8 G_710182C3B8[] __asm__("g_710182C3B8") __attribute__((aligned(8)));
extern u8 G_710182C3C0[] __asm__("g_710182C3C0") __attribute__((aligned(16)));
extern u8 G_710182C3C8[] __asm__("g_710182C3C8") __attribute__((aligned(8)));
extern u8 G_710182C3D0[] __asm__("g_710182C3D0") __attribute__((aligned(16)));
extern u8 G_710182C3D8[] __asm__("g_710182C3D8") __attribute__((aligned(8)));
extern u8 G_710182C3E0[] __asm__("g_710182C3E0") __attribute__((aligned(16)));
extern u8 G_710182C3E8[] __asm__("g_710182C3E8") __attribute__((aligned(8)));
extern u8 G_710182C3F0[] __asm__("g_710182C3F0") __attribute__((aligned(16)));
extern u8 G_710182C3F8[] __asm__("g_710182C3F8") __attribute__((aligned(8)));
extern u8 G_710182C400[] __asm__("g_710182C400") __attribute__((aligned(16)));
extern u8 G_710182C408[] __asm__("g_710182C408") __attribute__((aligned(8)));
extern u8 G_710182C410[] __asm__("g_710182C410") __attribute__((aligned(16)));
extern u8 G_710182C418[] __asm__("g_710182C418") __attribute__((aligned(8)));
extern u8 G_710182C440[] __asm__("g_710182C440") __attribute__((aligned(16)));
extern u8 G_710182C448[] __asm__("g_710182C448") __attribute__((aligned(8)));
extern u8 G_710182C450[] __asm__("g_710182C450") __attribute__((aligned(16)));
extern u8 G_710182C458[] __asm__("g_710182C458") __attribute__((aligned(8)));
extern u8 G_710182C460[] __asm__("g_710182C460") __attribute__((aligned(16)));
extern u8 G_710182C468[] __asm__("g_710182C468") __attribute__((aligned(8)));
extern u8 G_710182C470[] __asm__("g_710182C470") __attribute__((aligned(16)));
extern u8 G_710182C478[] __asm__("g_710182C478") __attribute__((aligned(8)));
extern u8 G_710182C480[] __asm__("g_710182C480") __attribute__((aligned(16)));
extern u8 G_710182C488[] __asm__("g_710182C488") __attribute__((aligned(8)));
extern u8 G_710182C490[] __asm__("g_710182C490") __attribute__((aligned(16)));
extern u8 G_710182C498[] __asm__("g_710182C498") __attribute__((aligned(8)));
extern u8 G_710182C4A0[] __asm__("g_710182C4A0") __attribute__((aligned(16)));
extern u8 G_710182C4A8[] __asm__("g_710182C4A8") __attribute__((aligned(8)));
extern u8 G_710182C4B0[] __asm__("g_710182C4B0") __attribute__((aligned(16)));
extern u8 G_710182C4B8[] __asm__("g_710182C4B8") __attribute__((aligned(8)));
extern u8 G_710182E500[] __asm__("g_710182E500") __attribute__((aligned(16)));
extern u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
extern u8 G_710182EF90[] __asm__("g_710182EF90") __attribute__((aligned(16)));
extern u8 G_710182EF94[] __asm__("g_710182EF94") __attribute__((aligned(4)));
extern u8 G_710182EF98[] __asm__("g_710182EF98") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(16)));
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(16)));
extern u8 G_7101831E18[] __asm__("g_7101831E18") __attribute__((aligned(8)));
extern u8 G_7101831E20[] __asm__("g_7101831E20") __attribute__((aligned(16)));
extern u8 G_7101831E30[] __asm__("g_7101831E30") __attribute__((aligned(16)));
extern u8 G_7101831E34[] __asm__("g_7101831E34") __attribute__((aligned(4)));
extern u8 G_7101831E48[] __asm__("g_7101831E48") __attribute__((aligned(8)));
extern u8 G_7101831E50[] __asm__("g_7101831E50") __attribute__((aligned(16)));
extern u8 G_7101831E58[] __asm__("g_7101831E58") __attribute__((aligned(8)));
extern u8 G_7101831E60[] __asm__("g_7101831E60") __attribute__((aligned(16)));
extern u8 G_7101831E64[] __asm__("g_7101831E64") __attribute__((aligned(4)));
extern u8 G_7101831E68[] __asm__("g_7101831E68") __attribute__((aligned(8)));
extern u8 G_7101831E70[] __asm__("g_7101831E70") __attribute__((aligned(16)));
extern u8 G_7101831E78[] __asm__("g_7101831E78") __attribute__((aligned(8)));
extern u8 G_7101831E84[] __asm__("g_7101831E84") __attribute__((aligned(4)));
Slot C_7100013D30(u64, u64) __asm__("fn_7100013D30");
void C_7100014094(u64, u64) __asm__("Fn_7100014094");
void C_7100013A74(u64) __asm__("Fn_7100013A74");
void C_710138EDB0(u64, u64, u64) __asm__("memset");
u64 C_710000E460(u64, u64) __asm__("Fn_710000E460");
void C_710138EDC0(u64, u64, u64) __asm__("memcpy");
void C_710138D600(u64) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void C_710138D620(u64) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void C_710138D610(u64) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void C_710000EA00(u64, u64, u64) __asm__("_Z8InitEA00P7ObjEA00Phmf");
u64 C_710000E584(u64, u64, u64, u64) __asm__("_Z7GetE584P7ObjE584mPhm");
u64 C_710138D2A0() __asm__("_ZN2nn2os16GetCurrentThreadEv");
void C_710000E6BC(u64, u64, u64, u64) __asm__("_Z8InitE6BCP7ObjE6BCmmPh");
void C_710000E85C(u64, u64, u64, u64) __asm__("_Z8InitE85CP7ObjE85CmmPh");
void C_710138D630(u64) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");
void C_710000EF54(u64, u64) __asm__("Fn_710000EF54");
void C_710000EFE0(u64, u64) __asm__("fn_710000EFE0");
void C_710000EBE8(u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
void C_710000F3B0(u64, u64) __asm__("Fn_710000F3B0");
void C_710000F428(u64, u64) __asm__("Fn_710000F428");
void C_710000EDA0(u64, u64, u64, u64) __asm__("_Z8InitEDA0P7ObjEDA0mmPh");
void C_710000F06C(u64, u64, u64, u64) __asm__("_Z8InitF06CP7ObjF06Cmmmmmmmffffffff");
void C_710000F4A0(u64, u64) __asm__("_ZN18ScopedTaggedBufferC1Em");
void C_710001395C(u64, u64) __asm__("Fn_710001395C");
void C_71000139D4(u64, u64) __asm__("Fn_71000139D4");
u64 C_7100058990(u64) __asm__("_ZN8AssetRef3GetEv");
u64 C_71000227C0(u64) __asm__("_ZnamPKcPv");
void C_710000F510(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710000F510");
void C_7100022B6C(u64, u64) __asm__("_Z9Init22B6CP8Obj22B6Cm");
void C_7100015AE8(u64, u64) __asm__("Fn_7100015AE8");
void C_7100015A94(u64, u64) __asm__("Fn_7100015A94");
u64 C_710138D9D0(u64) __asm__("__cxa_guard_acquire");
void C_710138D9E0(u64) __asm__("__cxa_guard_release");
u64 C_7100131530(u64) __asm__("fn_7100131530");
void C_7100469080(u64, u64) __asm__("Fn_7100469080");
void C_7100015B50(u64, u64, u64) __asm__("Fn_7100015B50");
u64 C_7100015BD0(u64) __asm__("_Z13LevelOf015BD0i");
u64 C_7100015BC8() __asm__("Fn_7100015BC8");
u64 C_7100022D70(u64) __asm__("Fn_7100022D70");
void C_7100022E40(u64, u64) __asm__("Fn_7100022E40");
u64 C_710002302C(u64, u64, u64, u64) __asm__("Fn_710002302C");
void C_7100015DD4(u64, u64) __asm__("_Z9Init15DD4P8Obj15DD4Ph");
void C_7100015C00(u64, u64) __asm__("Fn_7100015C00");
void C_7100015CC0(u64, u64) __asm__("Fn_7100015CC0");
u64 C_7100015D80(u64, u64, u64) __asm__("_Z14LowerBoundPairPK7U32PairS1_S1_");
void C_7100017470(u64, u64, u64, u64) __asm__("_Z15InsertU64CopiesP16HeapRecordVectorImEPmlPKm");
void C_7100017618(u64, u64, u64, u64) __asm__("_Z16InsertU64CopiesBP16HeapRecordVectorImEPmlPKm");

struct Obj5340;
u32 Init5340(Obj5340* self);

// 0x7100005340
u32 Init5340(Obj5340* self) {
    alignas(16) u8 frame[0xBD0];
    u64 x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
    u64 x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
    u64 x28 = 0;
    f32 s0 = 0, s1 = 0, s2 = 0, s3 = 0;
    float32x2_t d0 = {}, d1 = {}, d2 = {}, d3 = {};
    v4f q0 = {}, q1 = {}, q2 = {}, q3 = {};
    u32 fa1228, fa1274, fa1284, fa12C0, fa12CC, fa12D8, fa131C, fa1484, fa14C4, fa14D4, fa1AC4, fa1B00, fa1B20, fa1BF8;
    u32 fa1C08, fa1C28, fa1C64, fa1C74, fa1CD0, fa1D40, fa1D50, fa1D6C, fa1DA8, fa1DB8, fa1E40, fa1E50, fa1E84, fa1FA4;
    u32 fa1FD4, fa2014, fa2024, fa204C, fa2068, fa2074, fa23D4, fa2414, fa2424, fa2614, fa262C, fa2694, fa2824, fa2844;
    u32 fa289C, fa28E4, fa28FC, fa290C, fa2914, fa2938, fa2954, fa295C, fa29B0, fa2A08, fa2ADC, fa2AF8, fa2B38, fa2C10;
    u32 fa2C44, fa2C84, fa2CE4, fa2D10, fa2EB4, fa2EC4, fa2ED4, fa2EE0, fa2EEC, fa2F80, fa3024, fa3034, fa3058, fa3094;
    u32 fa30A4, fa30E4, fa3114, fa3154, fa330C, fa3344, fa33CC, fa33E0, fa39F4, fa3A18, fa3A38, fa3A58, fa3A6C, fa3A7C;
    u32 fa3AE0, fa3B0C, fa3B38, fa3B74, fa3B84, fa3BA4, fa3BB4, fa3BD4, fa3C14, fa3C24, fa3DCC, fa3DDC, fa3E04, fa3E8C;
    u32 fa3EA0, fa434, fa4634, fa4658, fa4678, fa4698, fa46AC, fa46BC, fa4720, fa474C, fa477C, fa47B8, fa47C8, fa48;
    u32 fa48D8, fa4960, fa4A7C, fa4B0, fa4EAC, fa4EB8, fa4EC8, fa4ED4, fa4EFC, fa4F0C, fa4F1C, fa4F28, fa4F38, fa4F84;
    u32 fa4F90, fa4F98, fa4FA0, fa4FE8, fa4FF0, fa500C, fa5024, fa503C, fa5054, fa506C, fa5084, fa509C, fa5114, fa5168;
    u32 fa5194, fa51C0, fa51F0, fa5224, fa524C, fa5338, fa5344, fa5398, fa53C8, fa5410, fa5414, fa5424, fa5434, fa5458;
    u32 fa5480, fa5514, fa556C, fa558C, fa55B0, fa55C0, fa55D0, fa55E0, fa55F0, fa5600, fa5628, fa5694, fa56D0, fa56FC;
    u32 fa5708, fa5720, fa5730, fa5740, fa5748, fa5758, fa57B0, fa57CC, fa57D4, fa57F4, fa5808, fa5824, fa5844, fa5874;
    u32 fa5884, fa5894, fa589C, fa5900, fa5C8, fa5E90, fa644, fa658, fa67B4, fa6948, fa697C, fa6AA8, fa6AC4, fa6B08;
    u32 fa6B1C, fa6B50, fa6BAC, fa6BD4, fa6BFC, fa6C0C, fa6C14, fa6C40, fa6C4C, fa6C60, fa6C88, fa6CA4, fa6CD8, fa6D98;
    u32 fa6FA0, fa6FB4, fa6FBC, fa6FF4, fa7070, fa71B0, fa72A8, fa7328, fa7340, fa744, fa762C, fa7668, fa768C, fa769C;
    u32 fa76A4, fa76C, fa76C8, fa76E4, fa76EC, fa77D4, fa7A4, fa7B48, fa7B68, fa7C38, fa7C4, fa7E94, fa7EC4, fa7EF8;
    u32 fa7F0, fa7F50, fa7FA0, fa800, fa8064, fa808, fa8170, fa81E8, fa8250, fa8274, fa82D8, fa82FC, fa834, fa840;
    u32 fa854, fa86D0, fa86F4, fa878, fa87DC, fa8814, fa8868, fa88DC, fa88E8, fa891C, fa894, fa8940, fa8A88, fa8AC8;
    u32 fa8B70, fa8B7C, fa8BB4, fa8C90, fa8C9C, fa8D0, fa8D54, fa8E00, fa8EA8, fa8EB4, fa90C8, fa94, fa990, faB98;
    u32 faBAC, faBB4, faBEC, faC68, faDA4, faE90, faF10, faF28, fb1228, fb1274, fb1284, fb12C0, fb12CC, fb12D8;
    u32 fb131C, fb1484, fb14C4, fb14D4, fb1AC4, fb1B00, fb1B20, fb1BF8, fb1C08, fb1C28, fb1C64, fb1C74, fb1CD0, fb1D40;
    u32 fb1D50, fb1D6C, fb1DA8, fb1DB8, fb1E40, fb1E50, fb1E84, fb1FA4, fb1FD4, fb2014, fb2024, fb204C, fb2068, fb2074;
    u32 fb23D4, fb2414, fb2424, fb2614, fb262C, fb2694, fb2824, fb2844, fb289C, fb28E4, fb28FC, fb290C, fb2914, fb2938;
    u32 fb2954, fb295C, fb29B0, fb2A08, fb2ADC, fb2AF8, fb2B38, fb2C10, fb2C44, fb2C84, fb2CE4, fb2D10, fb2EB4, fb2EC4;
    u32 fb2ED4, fb2EE0, fb2EEC, fb2F80, fb3024, fb3034, fb3058, fb3094, fb30A4, fb30E4, fb3114, fb3154, fb330C, fb3344;
    u32 fb33CC, fb33E0, fb39F4, fb3A18, fb3A38, fb3A58, fb3A6C, fb3A7C, fb3AE0, fb3B0C, fb3B38, fb3B74, fb3B84, fb3BA4;
    u32 fb3BB4, fb3BD4, fb3C14, fb3C24, fb3DCC, fb3DDC, fb3E04, fb3E8C, fb3EA0, fb434, fb4634, fb4658, fb4678, fb4698;
    u32 fb46AC, fb46BC, fb4720, fb474C, fb477C, fb47B8, fb47C8, fb48, fb48D8, fb4960, fb4A7C, fb4B0, fb4EAC, fb4EB8;
    u32 fb4EC8, fb4ED4, fb4EFC, fb4F0C, fb4F1C, fb4F28, fb4F38, fb4F84, fb4F90, fb4F98, fb4FA0, fb4FE8, fb4FF0, fb500C;
    u32 fb5024, fb503C, fb5054, fb506C, fb5084, fb509C, fb5114, fb5168, fb5194, fb51C0, fb51F0, fb5224, fb524C, fb5338;
    u32 fb5344, fb5398, fb53C8, fb5410, fb5414, fb5424, fb5434, fb5458, fb5480, fb5514, fb556C, fb558C, fb55B0, fb55C0;
    u32 fb55D0, fb55E0, fb55F0, fb5600, fb5628, fb5694, fb56D0, fb56FC, fb5708, fb5720, fb5730, fb5740, fb5748, fb5758;
    u32 fb57B0, fb57CC, fb57D4, fb57F4, fb5808, fb5824, fb5844, fb5874, fb5884, fb5894, fb589C, fb5900, fb5C8, fb5E90;
    u32 fb644, fb658, fb67B4, fb6948, fb697C, fb6AA8, fb6AC4, fb6B08, fb6B1C, fb6B50, fb6BAC, fb6BD4, fb6BFC, fb6C0C;
    u32 fb6C14, fb6C40, fb6C4C, fb6C60, fb6C88, fb6CA4, fb6CD8, fb6D98, fb6FA0, fb6FB4, fb6FBC, fb6FF4, fb7070, fb71B0;
    u32 fb72A8, fb7328, fb7340, fb744, fb762C, fb7668, fb768C, fb769C, fb76A4, fb76C, fb76C8, fb76E4, fb76EC, fb77D4;
    u32 fb7A4, fb7B48, fb7B68, fb7C38, fb7C4, fb7E94, fb7EC4, fb7EF8, fb7F0, fb7F50, fb7FA0, fb800, fb8064, fb808;
    u32 fb8170, fb81E8, fb8250, fb8274, fb82D8, fb82FC, fb834, fb840, fb854, fb86D0, fb86F4, fb878, fb87DC, fb8814;
    u32 fb8868, fb88DC, fb88E8, fb891C, fb894, fb8940, fb8A88, fb8AC8, fb8B70, fb8B7C, fb8BB4, fb8C90, fb8C9C, fb8D0;
    u32 fb8D54, fb8E00, fb8EA8, fb8EB4, fb90C8, fb94, fb990, fbB98, fbBAC, fbBB4, fbBEC, fbC68, fbDA4, fbE90;
    u32 fbF10, fbF28, sw4EF0;
    u64 fa1080, fa112C, fa11AC, fa125C, fa12FC, fa1340, fa1344, fa1350, fa13B4, fa13C0, fa1408, fa14AC, fa164C, fa17CC;
    u64 fa180C, fa18A4, fa1BA8, fa1BE8, fa1C4C, fa1D04, fa1D34, fa1D90, fa1E34, fa1EE4, fa1F48, fa1FC8, fa1FFC, fa20C8;
    u64 fa20E0, fa20F0, fa2100, fa2110, fa2120, fa2130, fa2140, fa2150, fa2160, fa2170, fa2180, fa2190, fa21A0, fa21B0;
    u64 fa21C0, fa23B4, fa23C8, fa23FC, fa2444, fa2450, fa245C, fa2470, fa2488, fa24B4, fa252C, fa253C, fa2548, fa255C;
    u64 fa2574, fa25A4, fa2620, fa2668, fa26B8, fa26BC, fa26C8, fa26E4, fa26F0, fa2738, fa2814, fa28A4, fa2940, fa296C;
    u64 fa2A50, fa2B20, fa2B48, fa2B58, fa2B68, fa2C04, fa2C20, fa2C6C, fa2C94, fa2CF8, fa2D24, fa2D80, fa2D90, fa2DA0;
    u64 fa2DB0, fa2DC0, fa2DD0, fa2DE0, fa2DF0, fa2E0, fa2E00, fa2E10, fa2E20, fa2E30, fa2E40, fa2E50, fa2E60, fa2E70;
    u64 fa2F44, fa3018, fa307C, fa30D8, fa30F4, fa313C, fa3164, fa3214, fa323C, fa3270, fa32B0, fa3300, fa331C, fa33B0;
    u64 fa340C, fa341C, fa342C, fa343C, fa344C, fa3474, fa3484, fa3494, fa34A4, fa34B4, fa34F4, fa3504, fa3514, fa3524;
    u64 fa3534, fa3544, fa3554, fa3564, fa3574, fa3584, fa3594, fa35A4, fa35B4, fa35C4, fa35D4, fa35E4, fa3690, fa36A8;
    u64 fa36B8, fa36C8, fa36D8, fa36E8, fa36F8, fa3708, fa3718, fa3728, fa3738, fa3748, fa3758, fa3768, fa3778, fa3788;
    u64 fa37C4, fa37E4, fa3820, fa3860, fa38B0, fa3930, fa3B2C, fa3B5C, fa3B98, fa3BFC, fa3CB0, fa3CC4, fa3CD4, fa3CE4;
    u64 fa3CF4, fa3D04, fa3D14, fa3D24, fa3D34, fa3D44, fa3D74, fa3D84, fa3DC0, fa3E70, fa3ED8, fa3EF0, fa3F00, fa3F10;
    u64 fa3F20, fa3F30, fa3F40, fa3F50, fa3F60, fa3F70, fa3F80, fa3F90, fa3FA0, fa3FB0, fa3FC0, fa3FD0, fa40D0, fa40F8;
    u64 fa4138, fa4148, fa4158, fa4168, fa4178, fa4188, fa4198, fa41A8, fa41B8, fa41C, fa41C8, fa41D8, fa41E8, fa41F8;
    u64 fa4208, fa4218, fa4228, fa42D4, fa42EC, fa42FC, fa430C, fa431C, fa432C, fa433C, fa434C, fa435C, fa436C, fa437C;
    u64 fa438C, fa439C, fa43AC, fa43BC, fa43CC, fa440C, fa442C, fa4468, fa44A8, fa44F8, fa4570, fa4770, fa47A0, fa4890;
    u64 fa4AD4, fa4B40, fa4B58, fa4B68, fa4B78, fa4B88, fa4B98, fa4BA8, fa4BB8, fa4BC8, fa4BD8, fa4BE8, fa4BF8, fa4C08;
    u64 fa4C18, fa4C28, fa4C38, fa4DBC, fa4DE0, fa4E0C, fa4E1C, fa4E44, fa4E64, fa53E8, fa5444, fa54E0, fa5934, fa5944;
    u64 fa5954, fa5964, fa5974, fa5984, fa59B4, fa59C, fa59C4, fa59D4, fa59E4, fa59F4, fa5A04, fa5A14, fa5A24, fa5A34;
    u64 fa5A44, fa5A54, fa5A64, fa5A74, fa5A84, fa5A94, fa5AB0, fa5AC0, fa5AD0, fa5AE0, fa5AF0, fa5B00, fa5B10, fa5B20;
    u64 fa5B30, fa5B40, fa5B50, fa5B60, fa5B70, fa5B80, fa5B90, fa5BC4, fa5BD4, fa5BE4, fa5BF4, fa5C04, fa5C14, fa5C24;
    u64 fa5C34, fa5C44, fa5C54, fa5C64, fa5C80, fa5C90, fa5CA0, fa5CB0, fa5CC0, fa5CD0, fa5CE0, fa5CF0, fa5D00, fa5D10;
    u64 fa5D20, fa5E58, fa5E60, fa5E68, fa5E7C, fa5EC8, fa61A8, fa61E8, fa61F8, fa63A8, fa63B8, fa6A08, fa6A3C, fa6A58;
    u64 fa6A88, fa6AC, fa6B68, fa6C0, fa6C90, fa6CB8, fa6D0C, fa6DC, fa6E58, fa6F8, fa6F8C, fa718, fa7204, fa7284;
    u64 fa738, fa73D8, fa7484, fa7534, fa758, fa75BC, fa7634, fa76D0, fa76FC, fa7748, fa77C, fa798C, fa7AF8, fa7B20;
    u64 fa7BF0, fa7C6C, fa7D3C, fa7D70, fa7DE0, fa7E28, fa8008, fa801C, fa80B4, fa8100, fa8134, fa8158, fa81AC, fa81D0;
    u64 fa8218, fa8238, fa82A0, fa82C0, fa8378, fa8568, fa85B0, fa862C, fa8674, fa880, fa89E4, fa8A8, fa8C64, fa8F84;
    u64 fa8FD0, fa904, faA50, faB84, faDEC, faE6C, faFC0, fb1080, fb112C, fb11AC, fb125C, fb12FC, fb1340, fb1344;
    u64 fb1350, fb13B4, fb13C0, fb1408, fb14AC, fb164C, fb17CC, fb180C, fb18A4, fb1BA8, fb1BE8, fb1C4C, fb1D04, fb1D34;
    u64 fb1D90, fb1E34, fb1EE4, fb1F48, fb1FC8, fb1FFC, fb20C8, fb20E0, fb20F0, fb2100, fb2110, fb2120, fb2130, fb2140;
    u64 fb2150, fb2160, fb2170, fb2180, fb2190, fb21A0, fb21B0, fb21C0, fb23B4, fb23C8, fb23FC, fb2444, fb2450, fb245C;
    u64 fb2470, fb2488, fb24B4, fb252C, fb253C, fb2548, fb255C, fb2574, fb25A4, fb2620, fb2668, fb26B8, fb26BC, fb26C8;
    u64 fb26E4, fb26F0, fb2738, fb2814, fb28A4, fb2940, fb296C, fb2A50, fb2B20, fb2B48, fb2B58, fb2B68, fb2C04, fb2C20;
    u64 fb2C6C, fb2C94, fb2CF8, fb2D24, fb2D80, fb2D90, fb2DA0, fb2DB0, fb2DC0, fb2DD0, fb2DE0, fb2DF0, fb2E0, fb2E00;
    u64 fb2E10, fb2E20, fb2E30, fb2E40, fb2E50, fb2E60, fb2E70, fb2F44, fb3018, fb307C, fb30D8, fb30F4, fb313C, fb3164;
    u64 fb3214, fb323C, fb3270, fb32B0, fb3300, fb331C, fb33B0, fb340C, fb341C, fb342C, fb343C, fb344C, fb3474, fb3484;
    u64 fb3494, fb34A4, fb34B4, fb34F4, fb3504, fb3514, fb3524, fb3534, fb3544, fb3554, fb3564, fb3574, fb3584, fb3594;
    u64 fb35A4, fb35B4, fb35C4, fb35D4, fb35E4, fb3690, fb36A8, fb36B8, fb36C8, fb36D8, fb36E8, fb36F8, fb3708, fb3718;
    u64 fb3728, fb3738, fb3748, fb3758, fb3768, fb3778, fb3788, fb37C4, fb37E4, fb3820, fb3860, fb38B0, fb3930, fb3B2C;
    u64 fb3B5C, fb3B98, fb3BFC, fb3CB0, fb3CC4, fb3CD4, fb3CE4, fb3CF4, fb3D04, fb3D14, fb3D24, fb3D34, fb3D44, fb3D74;
    u64 fb3D84, fb3DC0, fb3E70, fb3ED8, fb3EF0, fb3F00, fb3F10, fb3F20, fb3F30, fb3F40, fb3F50, fb3F60, fb3F70, fb3F80;
    u64 fb3F90, fb3FA0, fb3FB0, fb3FC0, fb3FD0, fb40D0, fb40F8, fb4138, fb4148, fb4158, fb4168, fb4178, fb4188, fb4198;
    u64 fb41A8, fb41B8, fb41C, fb41C8, fb41D8, fb41E8, fb41F8, fb4208, fb4218, fb4228, fb42D4, fb42EC, fb42FC, fb430C;
    u64 fb431C, fb432C, fb433C, fb434C, fb435C, fb436C, fb437C, fb438C, fb439C, fb43AC, fb43BC, fb43CC, fb440C, fb442C;
    u64 fb4468, fb44A8, fb44F8, fb4570, fb4770, fb47A0, fb4890, fb4AD4, fb4B40, fb4B58, fb4B68, fb4B78, fb4B88, fb4B98;
    u64 fb4BA8, fb4BB8, fb4BC8, fb4BD8, fb4BE8, fb4BF8, fb4C08, fb4C18, fb4C28, fb4C38, fb4DBC, fb4DE0, fb4E0C, fb4E1C;
    u64 fb4E44, fb4E64, fb53E8, fb5444, fb54E0, fb5934, fb5944, fb5954, fb5964, fb5974, fb5984, fb59B4, fb59C, fb59C4;
    u64 fb59D4, fb59E4, fb59F4, fb5A04, fb5A14, fb5A24, fb5A34, fb5A44, fb5A54, fb5A64, fb5A74, fb5A84, fb5A94, fb5AB0;
    u64 fb5AC0, fb5AD0, fb5AE0, fb5AF0, fb5B00, fb5B10, fb5B20, fb5B30, fb5B40, fb5B50, fb5B60, fb5B70, fb5B80, fb5B90;
    u64 fb5BC4, fb5BD4, fb5BE4, fb5BF4, fb5C04, fb5C14, fb5C24, fb5C34, fb5C44, fb5C54, fb5C64, fb5C80, fb5C90, fb5CA0;
    u64 fb5CB0, fb5CC0, fb5CD0, fb5CE0, fb5CF0, fb5D00, fb5D10, fb5D20, fb5E58, fb5E60, fb5E68, fb5E7C, fb5EC8, fb61A8;
    u64 fb61E8, fb61F8, fb63A8, fb63B8, fb6A08, fb6A3C, fb6A58, fb6A88, fb6AC, fb6B68, fb6C0, fb6C90, fb6CB8, fb6D0C;
    u64 fb6DC, fb6E58, fb6F8, fb6F8C, fb718, fb7204, fb7284, fb738, fb73D8, fb7484, fb7534, fb758, fb75BC, fb7634;
    u64 fb76D0, fb76FC, fb7748, fb77C, fb798C, fb7AF8, fb7B20, fb7BF0, fb7C6C, fb7D3C, fb7D70, fb7DE0, fb7E28, fb8008;
    u64 fb801C, fb80B4, fb8100, fb8134, fb8158, fb81AC, fb81D0, fb8218, fb8238, fb82A0, fb82C0, fb8378, fb8568, fb85B0;
    u64 fb862C, fb8674, fb880, fb89E4, fb8A8, fb8C64, fb8F84, fb8FD0, fb904, fbA50, fbB84, fbDEC, fbE6C, fbFC0;
    f32 fa50B4, fa50CC, fa50E4, fa50FC, fa52E4, fa52F8, fa530C, fa5320, fa5664, fa5674, fa5684, fa56AC, fb50B4, fb50CC;
    f32 fb50E4, fb50FC, fb52E4, fb52F8, fb530C, fb5320, fb5664, fb5674, fb5684, fb56AC;
    bool fp1344, fp26BC, fp5414;
    u64 tx;
    x0 = (u64)self;
    x8 = At<u64>(x0, 0x40);
    At<u64>(frame, 0x48) = x0;
    x9 = (u32)(At<u32>(x8, 0x10));
    x8 = x8 + 0x40ull;
    At<u32>(frame, 0x3C) = (u32)x9;
    {
        u32 seen = __atomic_fetch_add((u32*)x8, 1, __ATOMIC_ACQ_REL);
        x19 = seen;
        x9 = (u32)(seen + 1);
    }
    x8 = (u32)(At<u32>(frame, 0x3C));
    fa48 = (u32)x19; fb48 = (u32)x8;
    if (fa48 >= fb48) goto L7FA8;
    x8 = At<u64>(frame, 0x48);
    x1 = (u32)(0u);
    x0 = At<u64>(x8, 0x58);
    x8 = (u64)(frame + 0x2A8);
    x8 = (u64)(frame + 0x2B0);
    At<u64>(frame, 0x2A8) = x0;
    new ((void*)(frame + 0x2B0)) Slot(C_7100013D30(x0, x1));
    x28 = At<u64>(frame, 0x2B8);
    if (x28 == 0) goto L7EF4;
    x0 = x28;
    x1 = At<u64>((u64)G_710182E500, 0x0);
    C_7100014094(x0, x1);
    x8 = (u32)(At<u8>((u64)G_7101831E84, 0x0));
    if ((u32)x8 == 0) goto LB0;
    x8 = (u32)(At<u8>(x28, 0xC));
    fa94 = (u32)x8; fb94 = 0x1u;
    if (fa94 == fb94) goto LA8;
    x8 = (u32)(0x1u);
    At<u8>(x28, 0xC) = (u8)(u32)x8;
    At<u8>(x28, 0x5A4) = (u8)(u32)x8;
LA8:
    x0 = x28 + 0x2DCull;
    C_7100013A74(x0);
LB0:
    x8 = (u32)(At<u8>(x28, 0xC));
    if ((u32)x8 == 0) goto LC4;
    x8 = (u32)(0x1u);
    At<u8>(x28, 0xC) = (u8)0u;
    At<u8>(x28, 0x2D8) = (u8)(u32)x8;
LC4:
    x0 = x28 + 0x10ull;
    C_7100013A74(x0);
    x10 = (u64)(frame + 0x2D8);
    x8 = (u64)(frame + 0x2CC);
    At<u64>(frame, 0x2A0) = x28;
    x9 = (u64)(frame + 0x300);
    x8 = (u64)(frame + 0x2D0);
    At<u64>(frame, 0x1E0) = (u64)(frame + 0x300);
    x9 = (u64)(frame + 0x500);
    At<u64>(frame, 0x10) = (u64)(frame + 0x2D0);
    x8 = (u64)(frame + 0x670);
    At<u64>(frame, 0x28) = (u64)(frame + 0x500);
    x9 = (u64)(frame + 0x678);
    x27 = (u64)(frame + 0x870);
    At<u64>(frame, 0x190) = (u64)(frame + 0x678);
    x9 = (u64)(frame + 0x510);
    x20 = (u64)(frame + 0x878);
    x11 = (u64)(frame + 0x520);
    x14 = x28 + 0xBD8ull;
    At<u64>(frame, 0x298) = (u64)(frame + 0x878);
    At<u64>(frame, 0x170) = (u64)(frame + 0x520);
    x11 = (u64)(frame + 0x8A8);
    x24 = (u64)(frame + 0x460);
    At<u64>(frame, 0xD8) = (u64)(frame + 0x8A8);
    x11 = (u64)(frame + 0x548);
    x9 = (u64)(frame + 0x6A8);
    At<u64>(frame, 0x118) = (u64)(frame + 0x6A8);
    x9 = (u64)(frame + 0x308);
    x23 = (u32)(0x1u);
    At<u64>(frame, 0x1D0) = (u64)(frame + 0x308);
    At<u64>(frame, 0x1D8) = (u64)(frame + 0x548);
    x9 = (u64)(frame + 0x320);
    x11 = x28 + 0xB6Cull;
    At<u64>(frame, 0x290) = (u64)(frame + 0x320);
    x9 = x28 + 0xB04ull;
    At<u64>(frame, 0x1F0) = x9;
    x9 = x28 + 0xACCull;
    At<u64>(frame, 0x30) = x14;
    At<u64>(frame, 0xC8) = x9;
    x9 = x28 + 0xBB0ull;
    At<u64>(frame, 0x240) = (u64)(frame + 0x460);
    At<u64>(frame, 0xB8) = x9;
    x9 = x28 + 0xAE4ull;
    At<u64>(frame, 0x58) = x9;
    x9 = (u64)(frame + 0x884);
    At<u64>(frame, 0x1A0) = (u64)(frame + 0x884);
    x9 = (u64)(frame + 0x8B0);
    At<u64>(frame, 0x1C8) = (u64)(frame + 0x8B0);
    x9 = (u64)(frame + 0x95C);
    At<u64>(frame, 0x1A8) = (u64)(frame + 0x95C);
    x9 = (u64)(frame + 0x974);
    At<u64>(frame, 0x68) = (u64)(frame + 0x974);
    At<u64>(frame, 0x70) = x11;
    x9 = (u64)(frame + 0x8CC);
    x11 = (u64)(frame + 0x8A4);
    At<u64>(frame, 0x198) = (u64)(frame + 0x8CC);
    x9 = (u64)(frame + 0x890);
    At<u64>(frame, 0x270) = (u64)(frame + 0x890);
    x9 = (u64)(frame + 0x9D0);
    At<u64>(frame, 0x238) = (u64)(frame + 0x9D0);
    x9 = x28 + 0x83Cull;
    At<u64>(frame, 0x260) = x9;
    x9 = (u64)(frame + 0x680);
    x8 = (u64)(frame + 0x6B0);
    At<u64>(frame, 0x178) = (u64)(frame + 0x6B0);
    At<u64>(frame, 0x180) = (u64)(frame + 0x680);
    x8 = x28 + 0x840ull;
    x9 = x28 + 0x698ull;
    At<u64>(frame, 0x248) = x8;
    x8 = x28 + 0x640ull;
    At<u64>(frame, 0x8) = x8;
    x8 = x28 + 0x658ull;
    At<u64>(frame, 0x258) = x8;
    x8 = x28 + 0x6B0ull;
    At<u64>(frame, 0x280) = x8;
    x8 = x28 + 0xCA0ull;
    At<u64>(frame, 0xA0) = (u64)(frame + 0x8A4);
    At<u64>(frame, 0xA8) = x8;
    x8 = x28 + 0xC98ull;
    At<u64>(frame, 0xF8) = x9;
    At<u64>(frame, 0x100) = x8;
    x8 = x28 + 0xC84ull;
    x9 = x28 + 0xC68ull;
    At<u64>(frame, 0x50) = x8;
    x8 = x28 + 0xC70ull;
    At<u64>(frame, 0x120) = x8;
    x8 = x28 + 0xC9Cull;
    At<u64>(frame, 0x1C0) = x8;
    x8 = x28 + 0xE84ull;
    At<u64>(frame, 0x168) = x8;
    x8 = x28 + 0xD80ull;
    At<u64>(frame, 0xD0) = x8;
    x8 = x28 + 0xD64ull;
    At<u64>(frame, 0xB0) = x8;
    x8 = x28 + 0xC78ull;
    At<u64>(frame, 0xC0) = x8;
    x8 = x28 + 0xBF0ull;
    At<u64>(frame, 0xF0) = x8;
    x8 = x28 + 0xC04ull;
    At<u64>(frame, 0x1F8) = x8;
    x8 = x28 + 0xCC4ull;
    At<u64>(frame, 0xE0) = x8;
    x8 = x28 + 0xBF8ull;
    At<u64>(frame, 0x98) = x8;
    x8 = x28 + 0xCD8ull;
    At<u64>(frame, 0x78) = x8;
    x8 = x28 + 0xFC0ull;
    At<u64>(frame, 0x60) = x8;
    x8 = x28 + 0xFD0ull;
    At<u64>(frame, 0x108) = x8;
    x8 = x28 + 0xFE8ull;
    At<u64>(frame, 0x0) = x8;
    x8 = x28 + 0x700ull;
    At<u64>(frame, 0x230) = x8;
    x8 = x28 + 0x708ull;
    At<u64>(frame, 0x1B8) = x8;
    x8 = (u64)(frame + 0x468);
    At<u64>(frame, 0x150) = (u64)(frame + 0x468);
    At<u64>(frame, 0x158) = x9;
    x8 = (u64)(frame + 0x338);
    x9 = (u64)(frame + 0x328);
    At<u64>(frame, 0x148) = (u64)(frame + 0x338);
    x8 = (u64)(frame + 0xA70);
    At<u64>(frame, 0x18) = (u64)(frame + 0x328);
    At<u64>(frame, 0x20) = (u64)(frame + 0xA70);
    x8 = (u64)(frame + 0x880);
    At<u64>(frame, 0x188) = (u64)(frame + 0x880);
L2A4:
    x9 = At<u64>(frame, 0x48);
    x11 = (u32)(At<u32>(x28, 0x9B0));
    x12 = (u32)((u32)x11 | 0x4u);
    x8 = At<u64>(x9, 0x40);
    x26 = At<u64>(x9, 0x50);
    x9 = (u32)((u32)x19);
    x10 = At<u64>(x28, 0x988);
    x15 = (u32)(At<u8>(x28, 0x9B5));
    x8 = At<u64>(x8, 0x30);
    x16 = x8 + (x9 << 6);
    x9 = At<u64>(x28, 0x828);
    x8 = (u32)(At<u8>(x16, 0x22));
    At<u32>(x28, 0x9B0) = (u32)x12;
    x12 = (u32)(At<u32>(x28, 0xAC4));
    At<u64>(frame, 0x278) = x16;
    fa2E0 = x9; fb2E0 = 0x0ull;
    x8 = (u32)((u32)x8 & 0x1u);
    x13 = (u32)((u32)x12 | 0x4u);
    At<u8>(x28, 0x9B5) = (u8)(u32)x8;
    At<u8>(x28, 0xAC9) = (u8)(u32)x8;
    x8 = x10 + 0xCull;
    x10 = x9 + 0xCull;
    At<u32>(x28, 0xAC4) = (u32)x13;
    x13 = (u32)(At<u8>(x28, 0x9B4));
    x8 = (fa2E0 == fb2E0) ? x8 : x10;
    x10 = At<u64>(x8, 0x0);
    x9 = At<u64>(x8, 0x8);
    At<u64>(x14, 0x0) = x10;
    At<u64>(x14, 0x8) = x9;
    x9 = (u32)((u32)x11 | 0x6u);
    x10 = (u32)(0x2u);
    At<u32>(x28, 0x9B0) = (u32)x9;
    x9 = (u32)((u32)x12 | 0x6u);
    At<u8>(x28, 0x9B4) = (u8)(u32)x10;
    At<u8>(x28, 0xAC8) = (u8)(u32)x10;
    At<u32>(x28, 0xAC4) = (u32)x9;
    x9 = At<u64>(x8, 0x0);
    x8 = At<u64>(x8, 0x8);
    At<u64>(x14, 0x0) = x9;
    At<u64>(x14, 0x8) = x8;
    x21 = At<u64>(x16, 0x0);
    x19 = At<u64>(x26, 0x18);
    x9 = (u32)(At<u32>(x26, 0x78));
    At<u64>(frame, 0x2D8) = x28;
    At<u64>(frame, 0x2E0) = x26;
    if (((u32)x9 >> 5 & 1)) goto L350;
    goto L9078;
L350:
    x8 = (u32)(0xFu);
L354:
    At<u32>(frame, 0x40) = (u32)x13;
    At<u32>(frame, 0x44) = (u32)x15;
    if (((u32)x9 >> 6 & 1)) goto L360;
    goto L9080;
L360:
    At<u16>(frame, 0x2E8) = (u16)(u32)x8;
    x8 = (u32)(0x2u);
    x0 = At<u64>(frame, 0x1D0);
    At<u8>(frame, 0x2EA) = (u8)(u32)x8;
    x8 = 0x4ull;
    x9 = (u64)(frame + 0x1ED);
    x8 = (x8 & 0xFFFF0000FFFFFFFFull) | 0x100000000ull;
    x1 = (u32)(0u);
    x2 = (u32)(0x1FCu);
    At<u64>(frame, 0x2EC) = x8;
    x8 = (u32)(0xFFFFFFFEu);
    At<u64>(frame, 0x2F8) = 0ull;
    At<u32>(frame, 0x300) = (u32)x8;
    C_710138EDB0(x0, x1, x2);
    x8 = (u32)(0xFFFFFFFFu);
    At<u64>(frame, 0x1E8) = x26;
    At<u64>(frame, 0x288) = x21;
    At<u32>(frame, 0x504) = (u32)x8;
    x8 = (u32)(At<u8>(frame, 0x508));
    x8 = (u32)((u32)x8 & 0xF0u);
    At<u8>(frame, 0x508) = (u8)(u32)x8;
    if (x19 == 0) goto L5A8;
    x8 = (u32)(At<u16>(x19, 0x1C));
    if ((u32)x8 == 0) goto L9088;
L3C0:
    x8 = (u32)(At<u32>(x19, 0x0));
    At<u32>(frame, 0x300) = (u32)x8;
    x9 = At<u64>(x19, 0x8);
    x11 = At<u64>(x19, 0x10);
    At<u64>(frame, 0x308) = x9;
    At<u64>(frame, 0x310) = x11;
    x10 = (u32)(At<u32>(x19, 0x18));
    At<u32>(frame, 0x318) = (u32)x10;
    x12 = (u32)(At<u16>(x19, 0x1C));
    if ((u32)x12 == 0) goto L428;
    x12 = 0ull;
    x13 = 0ull;
    x14 = x19 + 0x160ull;
L3F0:
    x15 = x14 + x12;
    x16 = x24 + x12;
    x12 = x12 + 0x10ull;
    x15 = x15 - 0x140ull;
    x17 = At<u64>(x15, 0x0);
    x15 = At<u64>(x15, 0x8);
    At<u64>(x16, -0x140) = x17;
    At<u64>(x16, -0x138) = x15;
    x16 += 0xFFFFFFFFFFFFFEC0ull;
    x15 = x13 << 3;
    x13 = x13 + 0x1ull;
    x16 = At<u64>(x14 + x15, 0x0);
    At<u64>(x24 + x15, 0x0) = x16;
    x15 = (u32)(At<u16>(x19, 0x1C));
    fa41C = x13; fb41C = x15;
    if (fa41C < fb41C) goto L3F0;
    At<u16>(frame, 0x31C) = (u16)(u32)x15;
L428:
    x12 = (u32)(At<u16>(x19, 0x1E));
    if ((u32)x12 != 0) goto L9094;
L430:
    x13 = (u32)(At<u32>(frame, 0x31C));
    fa434 = (u32)x8; fb434 = 0x2u;
    At<u32>(frame, 0x500) = (u32)x13;
    if (((fa434 + fb434) != 0)) goto L44C;
L440:
    x8 = (u32)(At<u32>((u64)G_7101831E34, 0x0));
    At<u32>(frame, 0x300) = (u32)x8;
L44C:
    x17 = (u64)G_7101831E18;
    x16 = At<u64>(frame, 0x290);
    x12 = (u32)(At<u32>((u64)G_7101831E30, 0x0));
    x12 = (u32)((u32)x10 | (u32)x12);
    x10 = (u32)((u32)x13 & 0xFFFFu);
    x14 = At<u64>((u64)G_7101831E20, 0x0);
    x15 = At<u64>((u64)G_7101831E20, 0x8);
    x25 = At<u64>(frame, 0x278);
    x9 = x9 | x14;
    x11 = x11 | x15;
    x16 = x16 + ((u64)(u32)(u32)x10 << 4);
    At<u64>(frame, 0x308) = x9;
    At<u64>(frame, 0x310) = x11;
    At<u32>(frame, 0x318) = (u32)x12;
    At<u64>(x16, 0x0) = x14;
    At<u64>(x16, 0x8) = x15;
    At<u64>(x24 + ((u64)(u32)x10 << 3), 0x0) = (u64)G_7101831E18;
    x10 = (u32)((u32)x13 + 0x1u);
    At<u16>(frame, 0x31C) = (u16)(u32)x10;
    x14 = (u32)(At<u8>(x25, 0x22));
    if (((u32)x14 >> 1 & 1)) goto L580;
L49C:
    x14 = At<u64>(x26, 0x400);
    if (x14 == 0) goto L504;
    x13 = x14;
    x15 = (u32)(At<u8>(x13, 0x0));
    x13 += 0x8ull;
    if (!((u32)x15 >> 0 & 1)) goto L504;
    fa4B0 = (u32)x8; fb4B0 = 0x2u;
    if (((fa4B0 + fb4B0) != 0)) goto L4C0;
    x8 = (u32)(At<u32>(x14, 0x24));
    At<u32>(frame, 0x300) = (u32)x8;
L4C0:
    x8 = At<u64>(x14, 0x10);
    x15 = At<u64>(x14, 0x18);
    x8 = x9 | x8;
    x9 = x11 | x15;
    x11 = (u32)((u32)x10);
    At<u64>(frame, 0x308) = x8;
    At<u64>(frame, 0x310) = x9;
    x8 = (u32)(At<u32>(x14, 0x20));
    x8 = (u32)((u32)x12 | (u32)x8);
    x12 = At<u64>(frame, 0x290);
    At<u32>(frame, 0x318) = (u32)x8;
    x12 = x12 + ((u64)(u16)(u32)x10 << 4);
    x8 = At<u64>(x14, 0x10);
    x9 = At<u64>(x14, 0x18);
    At<u64>(x12, 0x0) = x8;
    At<u64>(x12, 0x8) = x9;
    x8 = x11 & 0xFFFFull;
    At<u64>(x24 + (x8 << 3), 0x0) = x13;
    x8 = (u32)((u32)x10 + 0x1u);
    At<u16>(frame, 0x31C) = (u16)(u32)x8;
L504:
    x0 = At<u64>(x26, 0x408);
    if (x0 == 0) goto L53C;
    x8 = (u32)(At<u8>(x25, 0x22));
    x4 = (x8 >> 3) & 0x7ull;
    if ((u32)x4 == 0) goto L53C;
    At<u64>(frame, 0x878) = 0ull;
    x1 = At<u64>(frame, 0x1E0);
    x5 = (u64)(frame + 0x870);
    At<u64>(frame, 0x870) = 0ull;
    x8 = At<u64>(x0, 0x0);
    x3 = (u32)(At<u8>(x25, 0x20));
    x2 = x26;
    x8 = At<u64>(x8, 0x38);
    ((void (*)(u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, (u64)(frame + 0x870));
L53C:
    x8 = (u32)(At<u32>(frame, 0x31C));
    x1 = x28;
    At<u32>(frame, 0x500) = (u32)x8;
    x8 = At<u64>(frame, 0x278);
    x0 = At<u64>(x8, 0x30);
    x8 += 0x30ull;
    At<u64>(frame, 0x278) = x8;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x28);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(0x2u);
    x9 = (u64)(frame + 0x1CD);
    At<u32>(frame, 0x2D4) = 0u;
    At<u64>(frame, 0x2CC) = x8;
    x8 = (u32)(At<u8>(x25, 0x22));
    At<u64>(frame, 0x268) = x25;
    if (((u32)x8 >> 2 & 1)) goto L6B00;
    goto L63C;
L580:
    x14 = (u64)(s64)At<s32>(x21, 0x0);
    if ((u32)x14 == 0) goto L49C;
    x15 = At<u64>(x21, 0x8);
    x14 = x14 << 4;
    x15 = x15 + 0xCull;
L594:
    x16 = (u32)(At<u8>(x15, 0x0));
    x15 += 0x10ull;
    if (((u32)x16 >> 6 & 1)) goto L5C0;
    fa59C = x14; fb59C = 0x10ull;
    x14 = fa59C - fb59C;
    if (fa59C != fb59C) goto L594;
    goto L49C;
L5A8:
    x13 = (u32)(At<u32>(frame, 0x31C));
    x9 = 0ull;
    x11 = 0ull;
    x10 = (u32)(0u);
    At<u32>(frame, 0x500) = (u32)x13;
    goto L440;
L5C0:
    x14 = At<u64>(x26, 0x3E8);
    if (x14 == 0) goto L49C;
    fa5C8 = (u32)x8; fb5C8 = 0x2u;
    if (((fa5C8 + fb5C8) != 0)) goto L5D8;
    x8 = (u32)(At<u32>(x14, 0x1C));
    At<u32>(frame, 0x300) = (u32)x8;
L5D8:
    x15 = At<u64>(x14, 0x8);
    x16 = At<u64>(x14, 0x10);
    x9 = x9 | x15;
    x11 = x11 | x16;
    x17 = At<u64>(frame, 0x290);
    x17 = x17 + ((u64)(u16)(u32)x10 << 4);
    x10 = x10 & 0xFFFFull;
    At<u64>(frame, 0x308) = x9;
    At<u64>(frame, 0x310) = x11;
    x15 = (u32)(At<u32>(x14, 0x18));
    x12 = (u32)((u32)x12 | (u32)x15);
    At<u32>(frame, 0x318) = (u32)x12;
    x15 = At<u64>(x14, 0x8);
    x16 = At<u64>(x14, 0x10);
    At<u64>(x17, 0x0) = x15;
    At<u64>(x17, 0x8) = x16;
    At<u64>(x24 + (x10 << 3), 0x0) = x14;
    x10 = (u32)((u32)x13 + 0x2u);
    At<u16>(frame, 0x31C) = (u16)(u32)x10;
    goto L49C;
L620:
    x8 = At<u64>(frame, 0x278);
    x1 = x28;
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x50);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    if (!((u32)x0 >> 0 & 1)) goto L7DA0;
L63C:
    x9 = (u32)(At<u32>(x26, 0x3B4));
    x11 = (u32)(0x60u);
    fa644 = (u32)x9; fb644 = 0x1u;
    x8 = (u32)(At<u32>(x26, 0x3B0));
    x9 = (u32)(0x3u);
    x10 = At<u64>(x21, 0x18);
    x9 = (fa644 == fb644) ? x9 : (u64)(0ull + 1);
    fa658 = (u32)x8; fb658 = 0x2u;
    x8 = (u32)(0x4u);
    x8 = (fa658 == fb658) ? x8 : x9;
    x9 = (u32)(At<u8>(x25, 0x21));
    x9 = x10 + (u64)(u32)x9 * (u64)(u32)x11;
    x9 = x9 + (x8 << 4);
    x8 = At<u64>(x9, 0x8);
    if (x8 == 0) goto L620;
    x3 = At<u64>(x9, 0x0);
    x8 = x3 + (x8 << 1);
    At<u64>(frame, 0x1B0) = x8;
    goto L784;
L690:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C418, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L696C;
    }
    goto L6978;
L6A4:
    x24 = x8;
    x8 = x8 << 1;
    fa6AC = x24; fb6AC = x11;
    if (fa6AC < fb6AC) goto L6A4;
    goto L69E0;
L6B8:
    x23 = x9;
    x9 = x9 << 1;
    fa6C0 = x23; fb6C0 = x10;
    if (fa6C0 < fb6C0) goto L6B8;
    goto L6A14;
L6CC:
    x12 = At<u64>(x28, 0xFC8);
    x12 = At<u64>(x12 + x10, 0x0);
    At<u64>(x13 + x10, 0x0) = x12;
    x10 = x10 + 0x8ull;
    fa6DC = x11; fb6DC = x10;
    if (fa6DC != fb6DC) goto L6CC;
    goto L6A48;
L6E8:
    x12 = At<u64>(x28, 0xFD8);
    x12 = (u32)(At<u32>(x12 + x10, 0x0));
    At<u32>(x20 + x10, 0x0) = (u32)x12;
    x10 = x10 + 0x4ull;
    fa6F8 = x11; fb6F8 = x10;
    if (fa6F8 != fb6F8) goto L6E8;
    goto L6A7C;
L704:
    x10 = At<u64>(x28, 0xFC8);
    x10 = At<u64>(x10 + (x8 << 3), 0x0);
    x8 = x8 + 0x1ull;
    At<u64>(x9, 0x0) = x10;
    x9 += 0x8ull;
    x10 = (u64)(s64)At<s32>(x28, 0xFC0);
    fa718 = x8; fb718 = x10;
    if (fa718 < fb718) goto L704;
    goto L6A60;
L724:
    x10 = At<u64>(x28, 0xFD8);
    x10 = (u32)(At<u32>(x10 + (x8 << 2), 0x0));
    x8 = x8 + 0x1ull;
    At<u32>(x9, 0x0) = (u32)x10;
    x9 += 0x4ull;
    x10 = (u64)(s64)At<s32>(x28, 0xFD0);
    fa738 = x8; fb738 = x10;
    if (fa738 < fb738) goto L724;
    goto L6A90;
L744:
    fa744 = (u32)x8; fb744 = 0x0u;
    x8 = (u32)(0xFu);
    x8 = (fa744 != fb744) ? x8 : (u64)~0ull;
    goto L34C8;
L754:
    x12 = (u32)(At<u32>(x10, 0x0));
    x10 += 0x4ull;
    fa758 = x9; fb758 = 0x1ull;
    x9 = fa758 - fb758;
    At<u32>(x11, 0x0) = (u32)x12;
    x11 += 0x4ull;
    if (fa758 != fb758) goto L754;
    goto L68F0;
L768:
    x8 = (u32)(At<u32>(x8, 0x128));
    fa76C = (u32)x8; fb76C = (u32)x9;
    if (((fa76C & fb76C) == 0)) goto L7B0;
L774:
    x8 = At<u64>(frame, 0x1B0);
    x3 = x3 + 0x2ull;
    fa77C = x3; fb77C = x8;
    if (fa77C == fb77C) goto L620;
L784:
    x19 = (u32)(At<u16>(x3, 0x0));
    x9 = At<u64>(x21, 0x8);
    x9 = x9 + ((u64)(u32)(u32)x19 << 4);
    x8 = At<u64>(x26, 0x28);
    x10 = (u32)(At<u8>(x8, 0x12C));
    x9 = (u32)(At<u32>(x9, 0xC));
    if (((u32)x10 >> 0 & 1)) goto L7AC;
    x11 = (u32)(At<u32>(x8, 0x124));
    fa7A4 = (u32)x11; fb7A4 = ~(u32)x9;
    if (((fa7A4 & fb7A4) != 0)) goto L774;
L7AC:
    if (!((u32)x10 >> 1 & 1)) goto L768;
L7B0:
    x12 = (u32)(At<u8>(x26, 0x79));
    x11 = x19 >> 2;
    x13 = (u32)(((u32)x19 & 0x3u) << 1);
    x10 = At<u64>(x21, 0x48);
    At<u64>(frame, 0x228) = x3;
    fa7C4 = (u32)x12; fb7C4 = 0x20u;
    x8 = At<u64>(x21, 0x38);
    x12 = x19 >> 3;
    x8 = (u32)(At<u8>(x8 + x11, 0x0));
    x11 = (u32)(((fa7C4 & fb7C4) == 0) ? 1 : 0);
    x10 = (u32)(At<u8>(x10 + x12, 0x0));
    x12 = x19 & 0x7ull;
    x12 = (u32)((u32)x23 << ((u32)x12 & 31));
    x9 = (u32)((u32)x11 & (u32)x9);
    x11 = (u32)(At<u32>(frame, 0x504));
    x8 = (u32)((u32)x8 >> ((u32)x13 & 31));
    fa7F0 = (u32)x12; fb7F0 = (u32)x10;
    x21 = (u32)(fa7F0 & fb7F0);
    x10 = (u32)(At<u8>(frame, 0x508));
    x8 = (u32)((u32)x8 & 0x3u);
    x22 = (u32)(((fa7F0 & fb7F0) != 0) ? 1 : 0);
    fa800 = (u32)x11; fb800 = (u32)x8;
    if (fa800 == fb800) goto L8D0;
L808:
    fa808 = (u32)x9; fb808 = 0x0u;
    x11 = (u32)(0x2u);
    x14 = (u32)(At<u16>(frame, 0x31C));
    x11 = (u32)((fa808 != fb808) ? (u32)x11 : 0u);
    x10 = (u32)((u32)x10 & 0xFFFFFFFDu);
    At<u32>(frame, 0x504) = (u32)x8;
    x13 = (u32)((u32)x11 | (u32)x10);
    x11 = (u32)(At<u32>(frame, 0x500));
    At<u8>(frame, 0x508) = (u8)(u32)x13;
    x12 = (u32)((u32)x11 & 0xFFFFu);
    x10 = x11 >> 16;
    fa834 = (u32)x14; fb834 = (u32)x12;
    if (fa834 != fb834) goto L848;
    x14 = (u32)(At<u16>(frame, 0x31E));
    fa840 = (u32)x14; fb840 = (u32)x10;
    if (fa840 == fb840) goto L9A8;
L848:
    x13 = (u32)(At<u32>(frame, 0x300));
    At<u16>(frame, 0x31C) = (u16)(u32)x12;
    At<u16>(frame, 0x31E) = (u16)(u32)x10;
    fa854 = (u32)x13; fb854 = 0x2u;
    if (((fa854 + fb854) == 0)) goto L89C;
    x13 = (u32)(0xFFFFFFFEu);
    At<u32>(frame, 0x300) = (u32)x13;
    if ((u32)x12 == 0) goto L88C;
    x13 = x11 & 0xFFFFull;
    x14 = x24;
L870:
    x15 = At<u64>(x14, 0x0);
    x15 = (u32)(At<u32>(x15, 0x1C));
    fa878 = (u32)x15; fb878 = 0x2u;
    if (((fa878 + fb878) != 0)) goto L699C;
    fa880 = x13; fb880 = 0x1ull;
    x13 = fa880 - fb880;
    x14 = x14 + 0x8ull;
    if (fa880 != fb880) goto L870;
L88C:
    x13 = (u32)(0x14u);
    x13 = (u32)((u32)x13 - (u32)x10);
    fa894 = (u32)x13; fb894 = 0x13u;
    if (fa894 <= fb894) goto L8B60;
L89C:
    if ((u32)x12 == 0) goto L1DE4;
    x16 = x11 & 0xFFFFull;
    x14 = x11 & 0x1ull;
    fa8A8 = x16; fb8A8 = 0x1ull;
    if (fa8A8 != fb8A8) goto L8E4;
    x15 = 0ull;
    x13 = 0ull;
    x12 = 0ull;
    x11 = (u32)(0u);
    if (x14 != 0) goto L958;
    goto L988;
L8D0:
    fa8D0 = (u32)x10; fb8D0 = 0x2u;
    x11 = (u32)(((fa8D0 & fb8D0) == 0) ? 1 : 0);
    x11 = (u32)((u32)x9 ^ (u32)x11);
    if (((u32)x11 >> 0 & 1)) goto LBA8;
    goto L808;
L8E4:
    x17 = At<u64>(frame, 0x148);
    x18 = At<u64>(frame, 0x150);
    x15 = 0ull;
    x13 = 0ull;
    x12 = 0ull;
    x11 = (u32)(0u);
    x16 = x14 - x16;
L8FC:
    x0 = At<u64>(x18, -0x8);
    x15 = x15 - 0x2ull;
    fa904 = x16; fb904 = x15;
    x1 = At<u64>(x0, 0x8);
    x0 = At<u64>(x0, 0x10);
    At<u64>(x17, -0x18) = x1;
    At<u64>(x17, -0x10) = x0;
    x1 = At<u64>(x18, -0x8);
    x0 = At<u64>(x18, 0x0);
    x2 = At<u64>(x0, 0x8);
    x0 = At<u64>(x0, 0x10);
    x3 = At<u64>(x1, 0x8);
    x4 = At<u64>(x1, 0x10);
    x1 = (u32)(At<u32>(x1, 0x18));
    At<u64>(x17, -0x8) = x2;
    At<u64>(x17, 0x0) = x0;
    x11 = (u32)((u32)x1 | (u32)x11);
    x13 = x3 | x13;
    x12 = x4 | x12;
    x17 = x17 + 0x20ull;
    x0 = At<u64>(x18, 0x0);
    x18 += 0x10ull;
    x1 = At<u64>(x0, 0x8);
    x2 = At<u64>(x0, 0x10);
    x0 = (u32)(At<u32>(x0, 0x18));
    x13 = x1 | x13;
    x12 = x2 | x12;
    x11 = (u32)((u32)x0 | (u32)x11);
    if (fa904 != fb904) goto L8FC;
    x15 = 0 - x15;
    if (x14 == 0) goto L988;
L958:
    x14 = x15 << 3;
    x18 = At<u64>(frame, 0x290);
    x15 = x18 + (x15 << 4);
    x16 = At<u64>(x24 + x14, 0x0);
    x17 = At<u64>(x16, 0x8);
    x16 = At<u64>(x16, 0x10);
    At<u64>(x15, 0x0) = x17;
    At<u64>(x15, 0x8) = x16;
    x14 = At<u64>(x24 + x14, 0x0);
    x15 = At<u64>(x14, 0x8);
    x16 = At<u64>(x14, 0x10);
    x14 = (u32)(At<u32>(x14, 0x18));
    x13 = x15 | x13;
    x12 = x16 | x12;
    x11 = (u32)((u32)x14 | (u32)x11);
L988:
    x14 = (u32)(0x14u);
    x14 = (u32)((u32)x14 - (u32)x10);
    fa990 = (u32)x14; fb990 = 0x13u;
    if (fa990 <= fb990) goto L8A78;
L998:
    At<u64>(frame, 0x308) = x13;
    x13 = (u32)(At<u8>(frame, 0x508));
    At<u64>(frame, 0x310) = x12;
    At<u32>(frame, 0x318) = (u32)x11;
L9A8:
    if (((u32)x13 >> 3 & 1)) goto LB98;
    if ((u32)x8 != 0) goto L1B00;
L9B0:
    x13 = At<u64>(frame, 0x1A0);
    x16 = At<u64>(frame, 0x1A8);
    x15 = (u64)(frame + 0x870);
    x14 = (u64)G_71013C2D30;
    x11 = (u32)(At<u32>(frame, 0x2EC));
    x12 = (u32)(At<u32>(frame, 0x2F0));
    x10 = (u32)(0x2u);
    At<u16>(frame, 0x874) = (u16)(u32)x10;
    At<u8>(frame, 0x8A7) = (u8)0u;
    At<u32>(frame, 0x914) = 0u;
    At<u32>(frame, 0x958) = (u32)x23;
    At<u64>(x13, 0x0) = 0ull;
    At<u64>(x13, 0x8) = 0ull;
    x10 = At<u64>(frame, 0x2D8);
    At<u8>(x13, 0x20) = (u8)0u;
    At<u32>(frame, 0x878) = (u32)x23;
    At<u32>(frame, 0x87C) = (u32)x11;
    At<u32>(frame, 0x880) = (u32)x12;
    At<u64>(x13, 0x10) = 0ull;
    At<u64>(x13, 0x18) = 0ull;
    x13 = (u32)(0xFFFFu);
    At<u16>(frame, 0x8A5) = (u16)(u32)x13;
    x13 = (u32)(0xFF0Fu);
    At<u16>(frame, 0x910) = (u16)(u32)x13;
    x13 = At<u64>((u64)G_71013C2D30, 0x0);
    x14 = At<u64>((u64)G_71013C2D30, 0x8);
    At<u64>(x16, 0x0) = x13;
    At<u64>(x16, 0x8) = x14;
    x13 = (u32)(0x3F800000u);
    x14 = 0x3F80000000000000ull;
    At<u64>(frame, 0x96C) = x13;
    x13 = (u32)(At<u32>((u64)G_7101825398, 0x0));
    At<u32>(frame, 0x974) = (u32)x13;
    x13 = (u32)(At<u32>((u64)G_710182EFB0, 0x0));
    At<u32>(frame, 0x978) = (u32)x13;
    x13 = (u64)(frame + 0x97C);
    At<u64>(frame, 0x97C) = x14;
    x14 = x10 + 0x9B0ull;
    x12 = At<u64>((u64)G_71018238A0, 0x0);
    x13 = At<u64>(frame, 0x198);
    x16 = (u32)(At<u32>(x10, 0x9B0));
    faA50 = x14; fbA50 = (u64)(frame + 0x870);
    At<u64>(frame, 0x8B0) = 0ull;
    At<u64>(frame, 0x8B8) = x23;
    At<u32>(frame, 0x8C8) = 0u;
    At<u32>(frame, 0x8AC) = (u32)x23;
    x11 = At<u64>(x12, 0x0);
    x12 = At<u64>(x12, 0x8);
    x15 = (u32)((u32)x16 | 0x1u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u64>(x13, 0x0) = x11;
    At<u64>(x13, 0x8) = x12;
    x11 = (u32)(0x9u);
    x12 = At<u64>(x10, 0x988);
    At<u32>(frame, 0x870) = (u32)x11;
    x11 = 0x100000000ull;
    At<u64>(frame, 0x8C0) = x11;
    x11 = (u32)(0xFFFFFFFFu);
    x13 = x11;
    x11 = At<u64>(x10, 0x828);
    At<u32>(frame, 0x8DC) = (u32)x13;
    At<u32>(frame, 0x8A8) = (u32)x13;
    At<u32>(x10, 0x9E8) = (u32)x13;
    if (faA50 == fbA50) goto L64D4;
    x0 = At<u64>(frame, 0x1C8);
    x13 = At<u64>(x0, 0x0);
    x17 = At<u64>(x0, 0x8);
    At<u64>(x10, 0x9F8) = x17;
    At<u64>(x10, 0x9F0) = x13;
    x13 = At<u64>(x0, 0x10);
    x17 = At<u64>(x0, 0x18);
    x18 = At<u64>(x0, 0x20);
    x0 = At<u64>(x0, 0x28);
    At<u64>(x10, 0xA18) = x0;
    At<u64>(x10, 0xA10) = x18;
    At<u64>(x10, 0xA08) = x17;
    At<u64>(x10, 0xA00) = x13;
    x17 = (u32)(At<u32>(frame, 0x8AC));
    x13 = (u32)(At<u32>(frame, 0x870));
    At<u32>(x10, 0x9EC) = (u32)x17;
    if (!((u32)x13 >> 1 & 1)) goto LAEC;
    x15 = (u32)((u32)x16 | 0x3u);
    x16 = (u32)(At<u8>(frame, 0x874));
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u8>(x10, 0x9B4) = (u8)(u32)x16;
LAEC:
    if (((u32)x13 >> 2 & 1)) goto L1688;
    if (((u32)x13 >> 3 & 1)) goto L169C;
LAF4:
    if (((u32)x13 >> 5 & 1)) goto L16B8;
LAF8:
    if (((u32)x13 >> 6 & 1)) goto L16CC;
LAFC:
    if (((u32)x13 >> 7 & 1)) goto L16EC;
LB00:
    if (((u32)x13 >> 8 & 1)) goto L1700;
LB04:
    if (((u32)x13 >> 10 & 1)) goto L1714;
LB08:
    if (((u32)x13 >> 4 & 1)) goto L1728;
LB0C:
    if (((u32)x13 >> 11 & 1)) goto L174C;
LB10:
    if (((u32)x13 >> 12 & 1)) goto L176C;
LB14:
    if (((u32)x13 >> 13 & 1)) goto L1790;
LB18:
    if (((u32)x13 >> 14 & 1)) goto L17A4;
LB1C:
    if (((u32)x13 >> 9 & 1)) goto L17C8;
LB20:
    if (((u32)x13 >> 15 & 1)) goto L17EC;
LB24:
    x14 = x10 + 0xAC4ull;
    if (((u32)x13 >> 0 & 1)) goto L1808;
LB2C:
    if (!((u32)x13 >> 1 & 1)) goto LB44;
LB30:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x2u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(frame, 0x874));
    At<u8>(x10, 0xAC8) = (u8)(u32)x15;
LB44:
    if (((u32)x13 >> 2 & 1)) goto L14E0;
    if (((u32)x13 >> 3 & 1)) goto L14F8;
LB4C:
    if (((u32)x13 >> 5 & 1)) goto L151C;
LB50:
    if (((u32)x13 >> 6 & 1)) goto L1534;
LB54:
    if (((u32)x13 >> 7 & 1)) goto L1554;
LB58:
    if (((u32)x13 >> 8 & 1)) goto L156C;
LB5C:
    if (((u32)x13 >> 10 & 1)) goto L1584;
LB60:
    if (((u32)x13 >> 4 & 1)) goto L159C;
LB64:
    if (((u32)x13 >> 11 & 1)) goto L15C4;
LB68:
    if (((u32)x13 >> 12 & 1)) goto L15E8;
LB6C:
    if (((u32)x13 >> 13 & 1)) goto L160C;
LB70:
    if (((u32)x13 >> 14 & 1)) goto L1624;
LB74:
    if (((u32)x13 >> 9 & 1)) goto L1648;
LB78:
    if (((u32)x13 >> 15 & 1)) goto L1670;
LB7C:
    x12 = x12 + 0xCull;
    x13 = x11 + 0xCull;
    faB84 = x11; fbB84 = 0x0ull;
    x11 = (faB84 == fbB84) ? x12 : x13;
    x12 = At<u64>(x11, 0x0);
    x11 = At<u64>(x11, 0x8);
    At<u64>(x10, 0xBE0) = x11;
    At<u64>(x10, 0xBD8) = x12;
LB98:
    faB98 = (u32)x8; fbB98 = 0x2u;
    x8 = (u32)((u32)x9 ^ 0x1u);
    x8 = (u32)((faB98 == fbB98) ? (u32)x8 : (u32)(0u + 1));
    if (!((u32)x8 >> 0 & 1)) goto L1B0C;
LBA8:
    x8 = (u32)(At<u8>(frame, 0x508));
    faBAC = (u32)x21; fbBAC = 0x0u;
    x9 = (u32)((faBAC != fbBAC) ? 1 : 0);
    faBB4 = (u32)x8; fbBB4 = 0x1u;
    x10 = (u32)(((faBB4 & fbBB4) == 0) ? 1 : 0);
    x9 = (u32)((u32)x9 ^ (u32)x10);
    if (!((u32)x9 >> 0 & 1)) goto L1CC8;
LBC4:
    x21 = At<u64>(frame, 0x288);
    x14 = (u32)(At<u32>(frame, 0x31C));
    x9 = At<u64>(x25, 0x8);
    x8 = At<u64>(x21, 0x8);
    if (x9 == 0) goto LC48;
    x9 = At<u64>(x9, 0x10);
    if (x9 == 0) goto LC48;
    x10 = (u32)(0x50u);
    x9 = x9 + (u64)(u32)x19 * (u64)(u32)x10;
    x10 = (u32)(At<u32>(frame, 0x300));
    faBEC = (u32)x10; fbBEC = 0x2u;
    if (((faBEC + fbBEC) != 0)) goto LBFC;
    x10 = (u32)(At<u32>(x9, 0x1C));
    At<u32>(frame, 0x300) = (u32)x10;
LBFC:
    x10 = At<u64>(x9, 0x8);
    x11 = At<u64>(x9, 0x10);
    x12 = At<u64>(frame, 0x308);
    x10 = x12 | x10;
    x13 = At<u64>(frame, 0x310);
    x11 = x13 | x11;
    x12 = At<u64>(frame, 0x290);
    At<u64>(frame, 0x308) = x10;
    At<u64>(frame, 0x310) = x11;
    x10 = (u32)(At<u32>(frame, 0x318));
    x11 = (u32)(At<u32>(x9, 0x18));
    x12 = x12 + ((u64)(u16)(u32)x14 << 4);
    x10 = (u32)((u32)x10 | (u32)x11);
    At<u32>(frame, 0x318) = (u32)x10;
    x10 = At<u64>(x9, 0x8);
    x11 = At<u64>(x9, 0x10);
    At<u64>(x12, 0x0) = x10;
    At<u64>(x12, 0x8) = x11;
    x10 = x14 & 0xFFFFull;
    At<u64>(x24 + (x10 << 3), 0x0) = x9;
    x9 = (u32)((u32)x14 + 0x1u);
    At<u16>(frame, 0x31C) = (u16)(u32)x9;
LC48:
    x0 = At<u64>(x21, 0x50);
    x20 = x8 + (x19 << 4);
    At<u64>(frame, 0x220) = x14;
    x1 = (u32)(At<u16>(x20, 0x0));
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x28);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(frame, 0x300));
    faC68 = (u32)x8; fbC68 = 0x2u;
    if (((faC68 + fbC68) != 0)) goto LC78;
    x8 = (u32)(At<u32>(x0, 0x1C));
    At<u32>(frame, 0x300) = (u32)x8;
LC78:
    x8 = At<u64>(x0, 0x8);
    x9 = At<u64>(x0, 0x10);
    x10 = At<u64>(frame, 0x308);
    x8 = x10 | x8;
    x11 = At<u64>(frame, 0x310);
    x9 = x11 | x9;
    x10 = (u32)(At<u16>(frame, 0x31C));
    x11 = At<u64>(frame, 0x290);
    At<u64>(frame, 0x308) = x8;
    At<u64>(frame, 0x310) = x9;
    x9 = (u32)(At<u32>(frame, 0x318));
    x11 = x11 + (x10 << 4);
    x8 = (u32)(At<u32>(x0, 0x18));
    x1 = At<u64>(frame, 0x1E0);
    x8 = (u32)((u32)x9 | (u32)x8);
    At<u32>(frame, 0x318) = (u32)x8;
    x8 = At<u64>(x0, 0x8);
    x9 = At<u64>(x0, 0x10);
    At<u64>(x11, 0x0) = x8;
    At<u64>(x11, 0x8) = x9;
    x8 = (u32)((u32)x10 + 0x1u);
    At<u64>(x24 + (x10 << 3), 0x0) = x0;
    At<u16>(frame, 0x31C) = (u16)(u32)x8;
    x8 = At<u64>(frame, 0x278);
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x38);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(x26, 0x3B4));
    At<u32>(frame, 0x518) = 0u;
    At<u8>(frame, 0x66C) = (u8)0u;
    x9 = (u32)(At<u32>(x26, 0x3B8));
    x22 = At<u64>(x21, 0x50);
    At<u32>(frame, 0x510) = (u32)x8;
    x8 = (u32)(0xFFFFFFFFu);
    At<u32>(frame, 0x514) = (u32)x9;
    At<u32>(frame, 0x540) = (u32)x8;
    x8 = At<u64>(frame, 0x1D8);
    x0 = x22;
    At<u64>(x8, 0x0) = 0ull;
    At<u64>(x8, 0x8) = 0ull;
    x25 = (u32)(At<u8>(x20, 0x2));
    x8 = (u32)(At<u32>(x20, 0x4));
    x9 = (u32)(At<u32>(x20, 0x8));
    x23 = (u32)(At<u8>(x20, 0x3));
    At<u32>(frame, 0x550) = (u32)x8;
    At<u32>(frame, 0x554) = (u32)x9;
    x8 = At<u64>(x22, 0x0);
    x21 = (u32)(At<u16>(x20, 0x0));
    x19 = At<u64>(x26, 0x20);
    x26 = (u32)(At<u32>(x26, 0x42C));
    x8 = At<u64>(x8, 0x30);
    x1 = (u32)((u32)x21);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u8>(x0, 0x2B));
    x24 = x0;
    if ((u32)x8 == 0) goto L2FB0;
LD48:
    x8 = At<u64>(x22, 0x0);
    x0 = x22;
    x1 = (u32)((u32)x21);
    x8 = At<u64>(x8, 0x40);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    x21 = x0;
    x0 = At<u64>(frame, 0x270);
    x1 = (u32)(0u);
    x2 = (u32)(0x140u);
    C_710138EDB0(x0, x1, x2);
    x9 = At<u64>(frame, 0x1D0);
    x13 = At<u64>(frame, 0x298);
    x11 = (u32)(At<u32>(frame, 0x300));
    At<u32>(frame, 0x870) = (u32)x11;
    x8 = At<u64>(x9, 0x0);
    x10 = At<u64>(x9, 0x8);
    x12 = (u32)(At<u32>(frame, 0x318));
    At<u32>(frame, 0x888) = (u32)x12;
    x9 = (u32)(At<u16>(frame, 0x31C));
    At<u64>(x13, 0x0) = x8;
    At<u64>(x13, 0x8) = x10;
    x8 = (u32)(At<u16>(frame, 0x31E));
    At<u16>(frame, 0x88C) = (u16)(u32)x9;
    At<u16>(frame, 0x88E) = (u16)(u32)x8;
    if ((u32)x9 == 0) goto LE80;
    faDA4 = (u32)x9; fbDA4 = 0x4u;
    if (faDA4 >= fbDA4) goto LDC0;
    x12 = 0ull;
    x9 = x9 & 0x3ull;
    if (x9 != 0) goto LE40;
    goto LE80;
LDC0:
    x12 = x9 & 0xFFFCull;
    x11 = 0ull;
    x10 = 0ull;
    x12 = 0 - x12;
    x13 = (u32)(0x160u);
LDD4:
    x18 = (u64)(frame + 0x2D8);
    x15 = (u64)(frame + 0x870) + x11;
    x10 = x10 - 0x4ull;
    x14 = (u64)(frame + 0x2D8) + x11;
    x16 = At<u64>(x14, 0x48);
    x17 = At<u64>(x14, 0x50);
    x11 = x11 + 0x40ull;
    faDEC = x12; fbDEC = x10;
    At<u64>(x15, 0x20) = x16;
    At<u64>(x15, 0x28) = x17;
    x16 = (u64)(frame + 0x2D8) + x13;
    x17 = (u64)(frame + 0x870) + x13;
    x13 = x13 + 0x20ull;
    x18 = At<u64>(x16, 0x28);
    x0 = At<u64>(x16, 0x30);
    At<u64>(x17, 0x0) = x18;
    x18 = At<u64>(x14, 0x58);
    x1 = At<u64>(x14, 0x60);
    At<u64>(x15, 0x30) = x18;
    At<u64>(x15, 0x38) = x1;
    At<u64>(x17, 0x8) = x0;
    x18 = At<u64>(x14, 0x68);
    x0 = At<u64>(x14, 0x70);
    At<u64>(x15, 0x40) = x18;
    At<u64>(x15, 0x48) = x0;
    x18 = At<u64>(x16, 0x38);
    x16 = At<u64>(x16, 0x40);
    At<u64>(x17, 0x10) = x18;
    x18 = At<u64>(x14, 0x78);
    x14 = At<u64>(x14, 0x80);
    At<u64>(x15, 0x50) = x18;
    At<u64>(x15, 0x58) = x14;
    At<u64>(x17, 0x18) = x16;
    if (faDEC != fbDEC) goto LDD4;
    x12 = 0 - x10;
    x9 = x9 & 0x3ull;
    if (x9 == 0) goto LE80;
LE40:
    x10 = At<u64>(frame, 0x238);
    x11 = x12 << 3;
    x10 = x10 + x11;
    x13 = At<u64>(frame, 0x240);
    x11 = x13 + x11;
    x13 = x12 << 4;
    x12 = At<u64>(frame, 0x270);
    x14 = At<u64>(frame, 0x290);
    x12 = x12 + x13;
    x13 = x14 + x13;
LE68:
    x14 = At<u64>(x11, 0x0);
    x11 += 0x8ull;
    faE6C = x9; fbE6C = 0x1ull;
    x9 = faE6C - fbE6C;
    x15 = At<u64>(x13, 0x0);
    x16 = At<u64>(x13, 0x8);
    x13 += 0x10ull;
    At<u64>(x12, 0x0) = x15;
    At<u64>(x12, 0x8) = x16;
    x12 += 0x10ull;
    At<u64>(x10, 0x0) = x14;
    x10 += 0x8ull;
    if (faE6C != fbE6C) goto LE68;
LE80:
    if ((u32)x8 != 0) goto L86D0;
LE84:
    x8 = At<u64>(x24, 0x0);
    if (x8 == 0) goto LEF0;
    x9 = (u32)(At<u32>(frame, 0x870));
    faE90 = (u32)x9; fbE90 = 0x2u;
    if (((faE90 + fbE90) != 0)) goto LEA0;
    x9 = (u32)(At<u32>(x8, 0x1C));
    At<u32>(frame, 0x870) = (u32)x9;
LEA0:
    x9 = At<u64>(x8, 0x8);
    x10 = At<u64>(x8, 0x10);
    x11 = At<u64>(frame, 0x878);
    x9 = x11 | x9;
    x12 = At<u64>(frame, 0x880);
    x11 = (u32)(At<u32>(x8, 0x18));
    x10 = x12 | x10;
    x12 = (u32)(At<u32>(frame, 0x888));
    At<u64>(frame, 0x878) = x9;
    At<u64>(frame, 0x880) = x10;
    x11 = (u32)((u32)x12 | (u32)x11);
    x12 = (u32)(At<u16>(frame, 0x88C));
    At<u32>(frame, 0x888) = (u32)x11;
    x11 = At<u64>(frame, 0x270);
    x11 = x11 + (x12 << 4);
    x9 = At<u64>(x8, 0x8);
    x10 = At<u64>(x8, 0x10);
    At<u64>(x11, 0x0) = x9;
    At<u64>(x11, 0x8) = x10;
    x9 = At<u64>(frame, 0x238);
    At<u64>(x9 + (x12 << 3), 0x0) = x8;
    x8 = (u32)((u32)x12 + 0x1u);
    At<u16>(frame, 0x88C) = (u16)(u32)x8;
LEF0:
    x8 = At<u64>(x22, 0x0);
    x1 = (u64)(frame + 0x870);
    x0 = x22;
    x8 = At<u64>(x8, 0x18);
    ((void (*)(u64, u64))x8)(x0, (u64)(frame + 0x870));
    x22 = (u32)(At<u32>(frame, 0x870));
    At<u64>(frame, 0xBA8) = (u64)(frame + 0x870);
    x20 = (u32)(At<u32>(x21, 0x170));
    faF10 = (u32)x22; fbF10 = (u32)x20;
    if (faF10 != fbF10) goto L67FC;
    x1 = (u32)(At<u32>(x21, 0x10));
LF1C:
    x0 = (u32)((u32)x22);
    x0 = C_710000E460(x0, x1);
    x0 = At<u64>(x0, 0x0);
    faF28 = (u32)x22; fbF28 = (u32)x20;
    x8 = At<u64>(x0, 0x0);
    if (faF28 != fbF28) goto L67F4;
    x20 = (u32)(0x9u);
LF38:
    x8 = At<u64>(x8 + (x20 << 3), 0x0);
    x2 = (u64)(frame + 0xBA8);
    x22 = At<u64>(frame, 0x288);
    x4 = (u64)(frame + 0x510);
    x1 = x28;
    x3 = x21;
    At<u64>(frame, 0x218) = x0;
    x0 = ((u64 (*)(u64, u64, u64, u64, u64))x8)(x0, x1, (u64)(frame + 0xBA8), x3, (u64)(frame + 0x510));
    if (!((u32)x0 >> 0 & 1)) goto L6938;
LF5C:
    x8 = At<u64>(frame, 0x278);
    x1 = (u64)(frame + 0x510);
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x40);
    ((void (*)(u64, u64))x8)(x0, (u64)(frame + 0x510));
    x10 = At<u64>(x22, 0x60);
    x8 = (u32)(0xFFFFFFFFu);
    x11 = (u32)(0x60u);
    At<u32>(frame, 0x698) = (u32)x8;
    At<u32>(frame, 0x6C8) = (u32)x8;
    x8 = x10 + (u64)(u32)x25 * (u64)(u32)x11;
    At<u32>(frame, 0x670) = 0u;
    At<u32>(frame, 0x6A0) = 0u;
    At<u32>(frame, 0x870) = 0u;
    x9 = (u32)(At<u32>(x8, 0x58));
    At<u32>(frame, 0x898) = (u32)x9;
    x8 = (u32)(At<u32>(x8, 0x0));
    if ((u32)x8 == 0) goto L1360;
    x10 = x10 + (u64)(u32)x25 * (u64)(u32)x11;
    x1 = At<u64>(frame, 0x298);
    x9 = (u32)(0u);
    x10 = x10 + 0x28ull;
LFB8:
    x11 = At<u64>(x10, -0x18);
    x9 = x1 + ((u64)(s32)(u32)x9 << 4);
    faFC0 = x8; fbFC0 = 0x1ull;
    x8 = faFC0 - fbFC0;
    x12 = (u32)(At<u32>(x10, -0x8));
    x13 = (u32)(At<u32>(x10, 0x0));
    x10 += 0x28ull;
    At<u32>(x9, 0x8) = (u32)x12;
    At<u32>(x9, 0xC) = (u32)x13;
    At<u64>(x9, 0x0) = x11;
    x9 = (u64)(s64)At<s32>(frame, 0x870);
    x9 = x9 + 0x1ull;
    At<u32>(frame, 0x870) = (u32)x9;
    if (faFC0 != fbFC0) goto LFB8;
    x26 = At<u64>(frame, 0x1F0);
    x25 = (u32)(0x30u);
    At<u32>(frame, 0x670) = (u32)x9;
    if ((u32)x9 == 0) goto L1000;
    x0 = At<u64>(frame, 0x190);
    x2 = x9 << 4;
    C_710138EDC0(x0, x1, x2);
L1000:
    x8 = (u32)(At<u32>(frame, 0x898));
    At<u32>(frame, 0x698) = (u32)x8;
    x19 = (u32)(At<u32>(frame, 0x518));
    if ((u32)x19 == 0) goto L1024;
    x0 = At<u64>(frame, 0x118);
    x8 = (u64)(s64)(s32)(u32)x19;
    x2 = x8 << 4;
    x1 = At<u64>(frame, 0x170);
    C_710138EDC0(x0, x1, x2);
L1024:
    x8 = (u32)(At<u32>(frame, 0x540));
    At<u32>(frame, 0x6A0) = (u32)x19;
    At<u32>(frame, 0x6C8) = (u32)x8;
    x9 = (u32)(At<u32>(frame, 0x548));
    x8 = At<u64>(x22, 0x70);
    At<u32>(frame, 0x214) = (u32)x9;
    x9 = (u32)(0x28u);
    x8 = x8 + (u64)(u32)x23 * (u64)(u32)x9;
    x23 = (u32)(At<u32>(frame, 0x54C));
    x21 = At<u64>(x8, 0x8);
    x22 = (u32)(At<u32>(x8, 0x18));
    x19 = (u32)(At<u32>(x8, 0x20));
    x8 = (u32)(At<u32>(frame, 0x554));
    At<u32>(frame, 0x210) = (u32)x8;
    x8 = (u32)(At<u32>(frame, 0x550));
    At<u32>(frame, 0x20C) = (u32)x8;
    x8 = (u64)G_710182EF98;
    x8 = (u32)(__atomic_load_n((u8*)(u64)G_710182EF98, __ATOMIC_ACQUIRE));
    if (!((u32)x8 >> 0 & 1)) goto L831C;
L1074:
    x8 = At<u64>(frame, 0x260);
    x9 = (u64)G_710182EF8C;
    fa1080 = x8; fb1080 = (u64)G_710182EF8C;
    if (fa1080 == fb1080) goto L10B4;
    x20 = (u32)(At<u32>((u64)G_710182EF8C, 0x0));
    if ((u32)x20 == 0) goto L10AC;
    x0 = At<u64>(frame, 0x248);
    x8 = (u64)(s64)(s32)(u32)x20;
    x1 = (u64)G_710182EF90;
    x2 = x8 << 2;
    C_710138EDC0(x0, (u64)G_710182EF90, x2);
L10AC:
    x8 = At<u64>(frame, 0x260);
    At<u32>(x8, 0x0) = (u32)x20;
L10B4:
    x9 = (u64)(s64)At<s32>(frame, 0x670);
    if ((u32)x9 == 0) goto L1450;
    x10 = (u32)(At<u32>(frame, 0x698));
    x8 = (u32)(0u);
    x9 = x9 << 4;
    x20 = At<u64>(frame, 0x1F8);
    At<u64>(x28, 0x640) = 0ull;
    At<u32>(x28, 0x648) = 0u;
    At<u32>(x28, 0x650) = 0u;
    At<u32>(x28, 0x64C) = (u32)x10;
    x10 = At<u64>(frame, 0x180);
L10E0:
    x11 = At<u64>(x10, -0x8);
    if (x11 == 0) goto L112C;
    x12 = At<u64>(x28, 0x640);
    x12 = x12 + x11;
    x13 = (u32)(At<u32>(x28, 0x648));
    At<u64>(x28, 0x640) = x12;
    x12 = (u32)(At<u32>(x11, 0xA0));
    x12 = (u32)((u32)x13 + (u32)x12);
    At<u32>(x28, 0x648) = (u32)x12;
    x12 = (u32)(At<u32>(x10, 0x0));
    x13 = At<u64>(x11, 0x90);
    x11 = At<u64>(x11, 0x98);
    x13 = x13 + x12;
    x11 = x11 - x12;
    x12 = At<u64>(frame, 0x258);
    x8 = x12 + ((u64)(s32)(u32)x8 << 4);
    At<u64>(x8, 0x0) = x13;
    At<u64>(x8, 0x8) = x11;
    x8 = (u32)(At<u32>(x28, 0x650));
    x8 = (u32)((u32)x8 + 0x1u);
    At<u32>(x28, 0x650) = (u32)x8;
L112C:
    fa112C = x9; fb112C = 0x10ull;
    x9 = fa112C - fb112C;
    x10 = x10 + 0x10ull;
    if (fa112C != fb112C) goto L10E0;
    x9 = (u64)(s64)At<s32>(frame, 0x6A0);
    if ((u32)x9 == 0) goto L146C;
L1140:
    x10 = (u32)(At<u32>(frame, 0x6C8));
    x8 = (u32)(0u);
    x9 = x9 << 4;
    At<u64>(x28, 0x698) = 0ull;
    At<u32>(x28, 0x6A0) = 0u;
    At<u32>(x28, 0x6A8) = 0u;
    At<u32>(x28, 0x6A4) = (u32)x10;
    x10 = At<u64>(frame, 0x178);
L1160:
    x11 = At<u64>(x10, -0x8);
    if (x11 == 0) goto L11AC;
    x12 = At<u64>(x28, 0x698);
    x12 = x12 + x11;
    x13 = (u32)(At<u32>(x28, 0x6A0));
    At<u64>(x28, 0x698) = x12;
    x12 = (u32)(At<u32>(x11, 0xA0));
    x12 = (u32)((u32)x13 + (u32)x12);
    At<u32>(x28, 0x6A0) = (u32)x12;
    x12 = (u32)(At<u32>(x10, 0x0));
    x13 = At<u64>(x11, 0x90);
    x11 = At<u64>(x11, 0x98);
    x13 = x13 + x12;
    x11 = x11 - x12;
    x12 = At<u64>(frame, 0x280);
    x8 = x12 + ((u64)(s32)(u32)x8 << 4);
    At<u64>(x8, 0x0) = x13;
    At<u64>(x8, 0x8) = x11;
    x8 = (u32)(At<u32>(x28, 0x6A8));
    x8 = (u32)((u32)x8 + 0x1u);
    At<u32>(x28, 0x6A8) = (u32)x8;
L11AC:
    fa11AC = x9; fb11AC = 0x10ull;
    x9 = fa11AC - fb11AC;
    x10 = x10 + 0x10ull;
    if (fa11AC != fb11AC) goto L1160;
L11B8:
    x8 = (u32)(At<u32>(x21, 0xA0));
    x9 = At<u64>(x21, 0x90);
    At<u64>(x28, 0x808) = x21;
    At<u32>(x28, 0x820) = (u32)x19;
    At<u32>(x28, 0x810) = (u32)x8;
    x8 = At<u64>(x28, 0x6F0);
    x9 = x9 + x22;
    At<u64>(x28, 0x818) = x9;
    if (x8 == 0) goto L2878;
    At<u32>(frame, 0x208) = (u32)x23;
    x8 = At<u64>(x28, 0x978);
    x23 = (u32)(At<u16>(x28, 0xAC4));
    At<u64>(frame, 0x250) = x8;
    if ((u32)x23 != 0) goto L4EC0;
L11F0:
    x8 = At<u64>(frame, 0x250);
    x19 = (u32)(0x1u);
    At<u32>(x28, 0xAC4) = 0u;
    x26 = x8 + 0x28ull;
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if ((u32)x8 != 0) goto L1370;
L1208:
    x8 = At<u64>(x28, 0x630);
    At<u64>(frame, 0x250) = x26;
    x9 = At<u64>(x28, 0x698);
    x24 = At<u64>(x8, 0x3010);
    x8 = At<u64>(x28, 0x640);
    if (x8 == 0) goto L1290;
    if (x9 == 0) goto L1290;
    x10 = (u64)(s64)At<s32>(x28, 0xFC0);
    fa1228 = (u32)x10; fb1228 = 0x1u;
    x25 = (u32)(At<u32>(x28, 0x64C));
    x26 = (u32)(At<u32>(x28, 0x6A4));
    x8 = At<u64>(x28, 0xFC8);
    if (((s32)fa1228 < (s32)fb1228)) goto L1BD8;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    goto L1268;
L1250:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L125C:
    fa125C = x12; fb125C = 0x0ull;
    x11 = x12;
    if (((s64)fa125C <= (s64)fb125C)) goto L1BE0;
L1268:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa1274 = (u32)x14; fb1274 = (u32)x25;
    if (fa1274 < fb1274) goto L1250;
    if (fa1274 != fb1274) goto L125C;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa1284 = (u32)x14; fb1284 = (u32)x26;
    if (fa1284 >= fb1284) goto L125C;
    goto L1250;
L1290:
    x23 = At<u64>(frame, 0x298);
    x9 = x8 | x9;
    if (x9 == 0) goto L277C;
    x25 = At<u64>(frame, 0xF8);
    if (x8 != 0) goto L8978;
L12A4:
    x8 = At<u64>(x28, 0x6F0);
    x21 = (u32)(At<u32>(x25, 0xC));
    x22 = At<u64>(x28, 0xFB8);
    x19 = (u32)(At<u32>(x8, 0x18));
    At<u32>(frame, 0xBA0) = (u32)x19;
    At<u32>(frame, 0xBA4) = (u32)x21;
    if (x22 == 0) goto L1480;
    x8 = (u32)(At<u32>(x28, 0xFB0));
    fa12C0 = (u32)x8; fb12C0 = (u32)x19;
    if (fa12C0 != fb12C0) goto L1480;
    x8 = (u32)(At<u32>(x28, 0xFB4));
    fa12CC = (u32)x8; fb12CC = (u32)x21;
    if (fa12CC != fb12CC) goto L1480;
L12D4:
    x19 = (u32)(At<u32>(x22, 0x70));
    fa12D8 = (u32)x19; fb12D8 = 0x1u;
    At<u32>(frame, 0x870) = (u32)x19;
    if (((s32)fa12D8 < (s32)fb12D8)) goto L1310;
    x8 = 0ull;
    x9 = x25 + 0x18ull;
    x10 = x23;
L12F0:
    x11 = At<u64>(x22, 0x78);
    x11 = (u32)(At<u8>(x11 + x8, 0x0));
    x8 = x8 + 0x1ull;
    fa12FC = x19; fb12FC = x8;
    x11 = x9 + (x11 << 4);
    x12 = At<u64>(x11, 0x0);
    x11 = At<u64>(x11, 0x8);
    At<u64>(x10, 0x0) = x12;
    At<u64>(x10, 0x8) = x11;
    x10 += 0x10ull;
    if (fa12FC != fb12FC) goto L12F0;
L1310:
    x9 = At<u64>(frame, 0x230);
    x8 = (u64)(s64)(s32)(u32)x19;
    x9 = (u32)(At<u32>(x9, 0x0));
    fa131C = (u32)x19; fb131C = (u32)x9;
    if (fa131C != fb131C) goto L13BC;
    x9 = x23;
    if ((u32)x19 == 0) goto L13B0;
    x11 = At<u64>(frame, 0x1B8);
    x10 = x8 << 4;
    x9 = x23;
L1338:
    x12 = At<u64>(x9, 0x0);
    x13 = At<u64>(x9, 0x8);
    x14 = At<u64>(x11, 0x0);
    x15 = At<u64>(x11, 0x8);
    fa1340 = x12; fb1340 = x14;
    fa1344 = x13; fb1344 = x15; fp1344 = (fa1340 == fb1340);
    if ((fp1344 ? (fa1344 != fb1344) : true)) goto L13B0;
    x9 = x9 + 0x10ull;
    fa1350 = x10; fb1350 = 0x10ull;
    x10 = fa1350 - fb1350;
    x11 = x11 + 0x10ull;
    if (fa1350 != fb1350) goto L1338;
    goto L1404;
L1360:
    x26 = At<u64>(frame, 0x1F0);
    At<u32>(frame, 0x670) = 0u;
    x25 = (u32)(0x30u);
    goto L1000;
L1370:
    if (((u32)x8 >> 0 & 1)) goto L18B8;
    if (((u32)x8 >> 1 & 1)) goto L1904;
L1378:
    if (((u32)x8 >> 2 & 1)) goto L1924;
L137C:
    if (((u32)x8 >> 10 & 1)) goto L1944;
L1380:
    if (((u32)x8 >> 3 & 1)) goto L19A0;
L1384:
    if (((u32)x8 >> 5 & 1)) goto L19C0;
L1388:
    if (((u32)x8 >> 4 & 1)) goto L19E0;
L138C:
    if (((u32)x8 >> 6 & 1)) goto L1A00;
L1390:
    if (((u32)x8 >> 7 & 1)) goto L1A20;
L1394:
    if (((u32)x8 >> 8 & 1)) goto L1A44;
L1398:
    if (((u32)x8 >> 9 & 1)) goto L1A6C;
L139C:
    if (((u32)x8 >> 11 & 1)) goto L1A94;
L13A0:
    if (((u32)x8 >> 12 & 1)) goto L1ABC;
L13A4:
    if (((u32)x8 >> 13 & 1)) goto L1AE4;
L13A8:
    At<u16>(x28, 0xCB8) = (u16)0u;
    goto L1208;
L13B0:
    x10 = x23 + (x8 << 4);
    fa13B4 = x9; fb13B4 = x10;
    if (fa13B4 == fb13B4) goto L1404;
L13BC:
    x9 = At<u64>(frame, 0x230);
    fa13C0 = x9; fb13C0 = (u64)(frame + 0x870);
    if (fa13C0 == fb13C0) goto L13E4;
    if ((u32)x19 == 0) goto L13DC;
    x0 = At<u64>(frame, 0x1B8);
    x2 = x8 << 4;
    x1 = x23;
    C_710138EDC0(x0, x1, x2);
L13DC:
    x8 = At<u64>(frame, 0x230);
    At<u32>(x8, 0x0) = (u32)x19;
L13E4:
    x0 = x26;
    x8 = At<u64>((u64)G_7101823718, 0x0);
    x1 = (u32)(0u);
    x2 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x0);
    x3 = x23;
    ((void (*)(u64, u64, u64, u64))x8)(x0, x1, x2, x3);
L1404:
    x8 = At<u64>(x28, 0x848);
    fa1408 = x8; fb1408 = x22;
    if (fa1408 == fb1408) goto L277C;
    x1 = (u32)(At<u32>(x22, 0x28));
    x0 = x26;
    x2 = At<u64>(x22, 0x30);
    x8 = At<u64>((u64)G_7101823700, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x1 = (u32)(At<u32>(x22, 0x40));
    x0 = x26;
    x2 = At<u64>(x22, 0x48);
    x8 = At<u64>((u64)G_7101823708, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    At<u64>(x28, 0x848) = x22;
    goto L277C;
L1450:
    x20 = At<u64>(frame, 0x1F8);
    x8 = 0xFFFFFFFFFFFFFFFFull;
    At<u64>(x28, 0x640) = 0ull;
    At<u64>(x28, 0x648) = x8;
    At<u32>(x28, 0x650) = 0u;
    x9 = (u64)(s64)At<s32>(frame, 0x6A0);
    if ((u32)x9 != 0) goto L1140;
L146C:
    x8 = 0xFFFFFFFFFFFFFFFFull;
    At<u64>(x28, 0x698) = 0ull;
    At<u32>(x28, 0x6A8) = 0u;
    At<u64>(x28, 0x6A0) = x8;
    goto L11B8;
L1480:
    x10 = (u64)(s64)At<s32>(x28, 0xFE8);
    fa1484 = (u32)x10; fb1484 = 0x1u;
    x8 = At<u64>(x28, 0xFF0);
    if (((s32)fa1484 < (s32)fb1484)) goto L3010;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    goto L14B8;
L14A0:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L14AC:
    fa14AC = x12; fb14AC = 0x0ull;
    x11 = x12;
    if (((s64)fa14AC <= (s64)fb14AC)) goto L3014;
L14B8:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa14C4 = (u32)x14; fb14C4 = (u32)x19;
    if (fa14C4 < fb14C4) goto L14A0;
    if (fa14C4 != fb14C4) goto L14AC;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa14D4 = (u32)x14; fb14D4 = (u32)x21;
    if (fa14D4 >= fb14D4) goto L14AC;
    goto L14A0;
L14E0:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x4u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(frame, 0x875));
    At<u8>(x10, 0xAC9) = (u8)(u32)x15;
    if (!((u32)x13 >> 3 & 1)) goto LB4C;
L14F8:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x16 = x10 + 0xACCull;
    x15 = (u32)((u32)x15 | 0x8u);
    x17 = At<u64>(x20, 0x0);
    At<u64>(x16, 0x0) = x17;
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x20, 0x8));
    At<u32>(x10, 0xAD4) = (u32)x15;
    if (!((u32)x13 >> 5 & 1)) goto LB50;
L151C:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x20u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(frame, 0x958));
    At<u32>(x10, 0xBAC) = (u32)x15;
    if (!((u32)x13 >> 6 & 1)) goto LB54;
L1534:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x40u);
    x16 = At<u64>(frame, 0x1A8);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = At<u64>(x16, 0x0);
    x16 = At<u64>(x16, 0x8);
    At<u64>(x10, 0xBB0) = x15;
    At<u64>(x10, 0xBB8) = x16;
    if (!((u32)x13 >> 7 & 1)) goto LB58;
L1554:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x80u);
    s0 = At<f32>(frame, 0x96C); d0 = Lane0(s0); q0 = Wide(d0);
    At<u32>(x10, 0xAC4) = (u32)x15;
    At<f32>(x10, 0xBC0) = s0;
    if (!((u32)x13 >> 8 & 1)) goto LB5C;
L156C:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x100u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(frame, 0x970));
    At<u32>(x10, 0xBC4) = (u32)x15;
    if (!((u32)x13 >> 10 & 1)) goto LB60;
L1584:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x400u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u16>(frame, 0x910));
    At<u16>(x10, 0xB64) = (u16)(u32)x15;
    if (!((u32)x13 >> 4 & 1)) goto LB64;
L159C:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x16 = x10 + 0xAC4ull;
    x15 = (u32)((u32)x15 | 0x10u);
    x0 = At<u64>(frame, 0x270);
    x17 = At<u64>(x0, 0x0);
    x18 = At<u64>(x0, 0x8);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x0, 0x10));
    At<u32>(x10, 0xAF4) = (u32)x15;
    At<u64>(x16, 0x20) = x17;
    At<u64>(x16, 0x28) = x18;
    if (!((u32)x13 >> 11 & 1)) goto LB68;
L15C4:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x800u);
    x17 = At<u64>(frame, 0xA0);
    x16 = (u32)(At<u16>(x17, 0x0));
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(x17, 0x2));
    At<u16>(x10, 0xAF8) = (u16)(u32)x16;
    At<u8>(x10, 0xAFA) = (u8)(u32)x15;
    if (!((u32)x13 >> 12 & 1)) goto LB6C;
L15E8:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x1000u);
    x17 = At<u64>(frame, 0x1A0);
    x16 = At<u64>(x17, 0x0);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x17, 0x8));
    At<u64>(x10, 0xAD8) = x16;
    At<u32>(x10, 0xAE0) = (u32)x15;
    if (!((u32)x13 >> 13 & 1)) goto LB70;
L160C:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x2000u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(frame, 0x8A7));
    At<u8>(x10, 0xAFB) = (u8)(u32)x15;
    if (!((u32)x13 >> 14 & 1)) goto LB74;
L1624:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x4000u);
    x17 = At<u64>(frame, 0x68);
    x16 = At<u64>(x17, 0x0);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x17, 0x8));
    At<u64>(x10, 0xBC8) = x16;
    At<u32>(x10, 0xBD0) = (u32)x15;
    if (!((u32)x13 >> 9 & 1)) goto LB78;
L1648:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    fa164C = x14; fb164C = (u64)(frame + 0x870);
    x15 = (u32)((u32)x15 | 0x200u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    if (fa164C == fb164C) goto LB78;
    x15 = (u64)(s64)At<s32>(frame, 0x914);
    if ((u32)x15 != 0) goto L5D44;
    x14 = (u32)(0u);
L1668:
    At<u32>(x10, 0xB68) = (u32)x14;
    if (!((u32)x13 >> 15 & 1)) goto LB7C;
L1670:
    x13 = (u32)(At<u32>(x10, 0xAC4));
    x13 = (u32)((u32)x13 | 0x8000u);
    s0 = At<f32>(frame, 0x980); d0 = Lane0(s0); q0 = Wide(d0);
    At<u32>(x10, 0xAC4) = (u32)x13;
    At<f32>(x10, 0xBD4) = s0;
    goto LB7C;
L1688:
    x16 = (u32)(At<u8>(frame, 0x875));
    x15 = (u32)((u32)x15 | 0x4u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u8>(x10, 0x9B5) = (u8)(u32)x16;
    if (!((u32)x13 >> 3 & 1)) goto LAF4;
L169C:
    x16 = At<u64>(x20, 0x0);
    x15 = (u32)((u32)x15 | 0x8u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u64>(x10, 0x9B8) = x16;
    x16 = (u32)(At<u32>(x20, 0x8));
    At<u32>(x10, 0x9C0) = (u32)x16;
    if (!((u32)x13 >> 5 & 1)) goto LAF8;
L16B8:
    x16 = (u32)(At<u32>(frame, 0x958));
    x15 = (u32)((u32)x15 | 0x20u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u32>(x10, 0xA98) = (u32)x16;
    if (!((u32)x13 >> 6 & 1)) goto LAFC;
L16CC:
    x18 = At<u64>(frame, 0x1A8);
    x15 = (u32)((u32)x15 | 0x40u);
    x16 = x10 + 0x9B0ull;
    At<u32>(x10, 0x9B0) = (u32)x15;
    x17 = At<u64>(x18, 0x0);
    x18 = At<u64>(x18, 0x8);
    At<u64>(x16, 0xEC) = x17;
    At<u64>(x16, 0xF4) = x18;
    if (!((u32)x13 >> 7 & 1)) goto LB00;
L16EC:
    s0 = At<f32>(frame, 0x96C); d0 = Lane0(s0); q0 = Wide(d0);
    x15 = (u32)((u32)x15 | 0x80u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<f32>(x10, 0xAAC) = s0;
    if (!((u32)x13 >> 8 & 1)) goto LB04;
L1700:
    x16 = (u32)(At<u32>(frame, 0x970));
    x15 = (u32)((u32)x15 | 0x100u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u32>(x10, 0xAB0) = (u32)x16;
    if (!((u32)x13 >> 10 & 1)) goto LB08;
L1714:
    x16 = (u32)(At<u16>(frame, 0x910));
    x15 = (u32)((u32)x15 | 0x400u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u16>(x10, 0xA50) = (u16)(u32)x16;
    if (!((u32)x13 >> 4 & 1)) goto LB0C;
L1728:
    x18 = At<u64>(frame, 0x270);
    x15 = (u32)((u32)x15 | 0x10u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x16 = At<u64>(x18, 0x0);
    x17 = At<u64>(x18, 0x8);
    At<u64>(x10, 0x9D0) = x16;
    x16 = (u32)(At<u32>(x18, 0x10));
    At<u64>(x10, 0x9D8) = x17;
    At<u32>(x10, 0x9E0) = (u32)x16;
    if (!((u32)x13 >> 11 & 1)) goto LB10;
L174C:
    x17 = At<u64>(frame, 0xA0);
    x15 = (u32)((u32)x15 | 0x800u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x16 = (u32)(At<u16>(x17, 0x0));
    At<u16>(x10, 0x9E4) = (u16)(u32)x16;
    x16 = (u32)(At<u8>(x17, 0x2));
    At<u8>(x10, 0x9E6) = (u8)(u32)x16;
    if (!((u32)x13 >> 12 & 1)) goto LB14;
L176C:
    x18 = At<u64>(frame, 0x1A0);
    x16 = x10 + 0x9B0ull;
    x15 = (u32)((u32)x15 | 0x1000u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x17 = At<u64>(x18, 0x0);
    At<u64>(x16, 0x14) = x17;
    x16 = (u32)(At<u32>(x18, 0x8));
    At<u32>(x10, 0x9CC) = (u32)x16;
    if (!((u32)x13 >> 13 & 1)) goto LB18;
L1790:
    x16 = (u32)(At<u8>(frame, 0x8A7));
    x15 = (u32)((u32)x15 | 0x2000u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u8>(x10, 0x9E7) = (u8)(u32)x16;
    if (!((u32)x13 >> 14 & 1)) goto LB1C;
L17A4:
    x18 = At<u64>(frame, 0x68);
    x16 = x10 + 0xAB4ull;
    x15 = (u32)((u32)x15 | 0x4000u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x17 = At<u64>(x18, 0x0);
    At<u64>(x16, 0x0) = x17;
    x16 = (u32)(At<u32>(x18, 0x8));
    At<u32>(x10, 0xABC) = (u32)x16;
    if (!((u32)x13 >> 9 & 1)) goto LB20;
L17C8:
    x15 = (u32)((u32)x15 | 0x200u);
    fa17CC = x14; fb17CC = (u64)(frame + 0x870);
    At<u32>(x10, 0x9B0) = (u32)x15;
    if (fa17CC == fb17CC) goto LB20;
    x15 = (u64)(s64)At<s32>(frame, 0x914);
    if ((u32)x15 != 0) goto L5D54;
    x14 = (u32)(0u);
L17E4:
    At<u32>(x10, 0xA54) = (u32)x14;
    if (!((u32)x13 >> 15 & 1)) goto LB24;
L17EC:
    x14 = (u32)(At<u32>(x10, 0x9B0));
    x14 = (u32)((u32)x14 | 0x8000u);
    s0 = At<f32>(frame, 0x980); d0 = Lane0(s0); q0 = Wide(d0);
    At<u32>(x10, 0x9B0) = (u32)x14;
    At<f32>(x10, 0xAC0) = s0;
    x14 = x10 + 0xAC4ull;
    if (!((u32)x13 >> 0 & 1)) goto LB2C;
L1808:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    fa180C = x14; fb180C = (u64)(frame + 0x870);
    x15 = (u32)((u32)x15 | 0x1u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(frame, 0x8A8));
    At<u32>(x10, 0xAFC) = (u32)x15;
    if (fa180C == fb180C) goto LB2C;
    x16 = (u64)(s64)At<s32>(frame, 0x8AC);
    if ((u32)x16 != 0) goto L1B88;
    x15 = (u32)(0u);
    goto L1BCC;
L1834:
    x11 = (u32)(At<u32>(x9, 0x0));
    At<u32>(x8, 0x0) = (u32)x11;
    x11 = At<u64>(x9, 0x8);
    At<u64>(x9, 0x8) = 0ull;
    At<u64>(x8, 0x8) = x11;
    x11 = (u32)(At<u32>(x9, 0x10));
    At<u32>(x8, 0x10) = (u32)x11;
    x11 = (u32)(At<u32>(x9, 0x18));
    At<u32>(x8, 0x18) = (u32)x11;
    x11 = At<u64>(x9, 0x20);
    At<u64>(x9, 0x20) = 0ull;
    At<u64>(x8, 0x20) = x11;
    x11 = (u32)(At<u32>(x9, 0x28));
    At<u32>(x8, 0x28) = (u32)x11;
    x11 = (u32)(At<u32>(x9, 0x30));
    At<u32>(x8, 0x30) = (u32)x11;
    x11 = At<u64>(x9, 0x38);
    At<u64>(x9, 0x38) = 0ull;
    At<u64>(x8, 0x38) = x11;
    x11 = (u32)(At<u32>(x9, 0x40));
    At<u32>(x8, 0x40) = (u32)x11;
    x11 = (u32)(At<u32>(x9, 0x48));
    At<u32>(x8, 0x48) = (u32)x11;
    x11 = At<u64>(x9, 0x50);
    At<u64>(x9, 0x50) = 0ull;
    At<u64>(x8, 0x50) = x11;
    x11 = (u32)(At<u32>(x9, 0x58));
    x9 = x9 + 0x60ull;
    fa18A4 = x9; fb18A4 = x10;
    At<u32>(x8, 0x58) = (u32)x11;
    x8 = x8 + 0x60ull;
    if (fa18A4 != fb18A4) goto L1834;
    goto L3248;
L18B8:
    x8 = (u32)(At<u32>(x28, 0xC64));
    if (!((u32)x8 >> 0 & 1)) goto L18DC;
    x0 = x26;
    x8 = At<u64>((u64)G_71018236D0, 0x0);
    x1 = At<u64>(frame, 0xF0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(x28, 0xC64));
L18DC:
    if (!((u32)x8 >> 1 & 1)) goto L18F8;
    x0 = x26;
    x8 = At<u64>((u64)G_71018236D0, 0x0);
    x1 = At<u64>(frame, 0x98);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
L18F8:
    x8 = (u32)(At<u16>(x28, 0xCB8));
    At<u32>(x28, 0xC64) = 0u;
    if (!((u32)x8 >> 1 & 1)) goto L1378;
L1904:
    x0 = x26;
    x8 = At<u64>((u64)G_71018236E0, 0x0);
    x1 = At<u64>(frame, 0x158);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 2 & 1)) goto L137C;
L1924:
    x0 = x26;
    x8 = At<u64>((u64)G_71018236F8, 0x0);
    x1 = At<u64>(frame, 0x120);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 10 & 1)) goto L1380;
L1944:
    x2 = (u32)(At<u8>(x28, 0xCBC));
    x0 = x26;
    x8 = At<u64>((u64)G_71018237B0, 0x0);
    x1 = (u32)(0x3u);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x2 = (u32)(At<u8>(x28, 0xCBB));
    x0 = x26;
    x8 = At<u64>((u64)G_71018237B8, 0x0);
    x1 = (u32)(0x3u);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x2 = (u32)(At<u8>(x28, 0xCBD));
    x0 = x26;
    x8 = At<u64>((u64)G_71018237C0, 0x0);
    x1 = (u32)(0x3u);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 3 & 1)) goto L1384;
L19A0:
    x0 = x26;
    x8 = At<u64>((u64)G_71018236F0, 0x0);
    x1 = At<u64>(frame, 0x100);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 5 & 1)) goto L1388;
L19C0:
    x0 = x26;
    x8 = At<u64>((u64)G_71018236E8, 0x0);
    x1 = At<u64>(frame, 0xA8);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 4 & 1)) goto L138C;
L19E0:
    x0 = x26;
    x8 = At<u64>((u64)G_71018236D8, 0x0);
    x1 = At<u64>(frame, 0x1C0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 6 & 1)) goto L1390;
L1A00:
    x0 = x26;
    x8 = At<u64>((u64)G_71018237C8, 0x0);
    x1 = At<u64>(frame, 0xE0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 7 & 1)) goto L1394;
L1A20:
    x8 = (u32)(At<u8>(x28, 0xCBA));
    x0 = x26;
    x1 = (u32)((u32)x8 & 0x1u);
    x8 = At<u64>((u64)G_71018237E8, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 8 & 1)) goto L1398;
L1A44:
    x2 = (u32)(At<u32>(x28, 0xCD4));
    x0 = x26;
    x8 = At<u64>((u64)G_71018237A8, 0x0);
    x1 = (u32)(0u);
    x3 = At<u64>(frame, 0x78);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64))x8)(x0, x1, x2, x3);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 9 & 1)) goto L139C;
L1A6C:
    s0 = At<f32>(x28, 0xD58); d0 = Lane0(s0); q0 = Wide(d0);
    x0 = x26;
    s1 = At<f32>(x28, 0xD5C); d1 = Lane0(s1); q1 = Wide(d1);
    s2 = At<f32>(x28, 0xD60); d2 = Lane0(s2); q2 = Wide(d2);
    x8 = At<u64>((u64)G_71018237D8, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, f32, f32, f32))x8)(x0, s0, s1, s2);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 11 & 1)) goto L13A0;
L1A94:
    x2 = (u32)(At<u32>(x28, 0xD7C));
    x0 = x26;
    x8 = At<u64>((u64)G_71018237A0, 0x0);
    x1 = (u32)(0u);
    x3 = At<u64>(frame, 0xD0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64))x8)(x0, x1, x2, x3);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 12 & 1)) goto L13A4;
L1ABC:
    x8 = (u32)(At<u32>(x28, 0xF84));
    x0 = x26;
    fa1AC4 = (u32)x8; fb1AC4 = 0x1u;
    x8 = At<u64>((u64)G_71018237F0, 0x0);
    x1 = (u32)((fa1AC4 == fb1AC4) ? 1 : 0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    if (!((u32)x8 >> 13 & 1)) goto L13A8;
L1AE4:
    s0 = At<f32>(x28, 0xF88); d0 = Lane0(s0); q0 = Wide(d0);
    x0 = x26;
    x8 = At<u64>((u64)G_71018237D0, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, f32))x8)(x0, s0);
    goto L13A8;
L1B00:
    fa1B00 = (u32)x8; fb1B00 = 0x2u;
    if (fa1B00 == fb1B00) goto L9B0;
    goto LBA8;
L1B0C:
    x8 = (u64)G_7101831E78;
    x8 = (u32)(__atomic_load_n((u8*)(u64)G_7101831E78, __ATOMIC_ACQUIRE));
    if (!((u32)x8 >> 0 & 1)) goto L83C8;
L1B1C:
    x8 = (u32)(At<u32>(frame, 0x300));
    fa1B20 = (u32)x8; fb1B20 = 0x2u;
    if (((fa1B20 + fb1B20) != 0)) goto L1B34;
    x8 = (u32)(At<u32>((u64)G_7101831E64, 0x0));
    At<u32>(frame, 0x300) = (u32)x8;
L1B34:
    x8 = (u32)(At<u16>(frame, 0x31C));
    x14 = (u64)G_7101831E48;
    x13 = At<u64>(frame, 0x290);
    x13 = x13 + (x8 << 4);
    x11 = At<u64>(frame, 0x308);
    x9 = At<u64>((u64)G_7101831E50, 0x0);
    x10 = At<u64>((u64)G_7101831E50, 0x8);
    x12 = At<u64>(frame, 0x310);
    x11 = x11 | x9;
    At<u64>(x13, 0x0) = x9;
    At<u64>(x13, 0x8) = x10;
    x9 = x12 | x10;
    x10 = (u32)(At<u32>((u64)G_7101831E60, 0x0));
    At<u64>(frame, 0x308) = x11;
    At<u64>(x24 + (x8 << 3), 0x0) = (u64)G_7101831E48;
    x8 = (u32)((u32)x8 + 0x1u);
    At<u64>(frame, 0x310) = x9;
    x9 = (u32)(At<u32>(frame, 0x318));
    At<u16>(frame, 0x31C) = (u16)(u32)x8;
    x9 = (u32)((u32)x9 | (u32)x10);
    At<u32>(frame, 0x318) = (u32)x9;
    goto LBA8;
L1B88:
    x16 = x16 + (x16 << 1);
    x13 = 0ull;
    x15 = x10 + 0xB04ull;
    x16 = x16 << 4;
L1B98:
    x17 = (u64)(frame + 0x870) + x13;
    x1 = x15 + x13;
    x13 = x13 + 0x30ull;
    x18 = At<u64>(x17, 0x40);
    x0 = At<u64>(x17, 0x48);
    fa1BA8 = x16; fb1BA8 = x13;
    At<u64>(x1, 0x0) = x18;
    At<u64>(x1, 0x8) = x0;
    x18 = At<u64>(x17, 0x50);
    x0 = At<u64>(x17, 0x58);
    x2 = At<u64>(x17, 0x60);
    x17 = At<u64>(x17, 0x68);
    At<u64>(x1, 0x20) = x2;
    At<u64>(x1, 0x28) = x17;
    At<u64>(x1, 0x10) = x18;
    At<u64>(x1, 0x18) = x0;
    if (fa1BA8 != fb1BA8) goto L1B98;
    x15 = (u32)(At<u32>(frame, 0x8AC));
    x13 = (u32)(At<u32>(frame, 0x870));
L1BCC:
    At<u32>(x10, 0xB00) = (u32)x15;
    if (((u32)x13 >> 1 & 1)) goto LB30;
    goto LB44;
L1BD8:
    x9 = x8;
L1BE0:
    x11 = At<u64>(x28, 0x6F0);
    x10 = x8 + (x10 << 3);
    fa1BE8 = x9; fb1BE8 = x10;
    x21 = (u32)(At<u32>(x11, 0x18));
    if (fa1BE8 == fb1BE8) goto L1C10;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa1BF8 = (u32)x10; fb1BF8 = (u32)x25;
    if (fa1BF8 > fb1BF8) goto L1C10;
    if (fa1BF8 != fb1BF8) goto L1C80;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa1C08 = (u32)x10; fb1C08 = (u32)x26;
    if (fa1C08 <= fb1C08) goto L1C80;
L1C10:
    x23 = x24 + 0xA0ull;
    x0 = x23;
    C_710138D600(x0);
    x20 = x24;
    x10 = (u64)(s64)At<s32>(x20, 0x20);
    x20 += 0x20ull;
    x8 = At<u64>(x20, 0x8);
    fa1C28 = (u32)x10; fb1C28 = 0x1u;
    if (((s32)fa1C28 < (s32)fb1C28)) goto L1D2C;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    goto L1C58;
L1C40:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L1C4C:
    fa1C4C = x12; fb1C4C = 0x0ull;
    x11 = x12;
    if (((s64)fa1C4C <= (s64)fb1C4C)) goto L1D30;
L1C58:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa1C64 = (u32)x14; fb1C64 = (u32)x25;
    if (fa1C64 < fb1C64) goto L1C40;
    if (fa1C64 != fb1C64) goto L1C4C;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa1C74 = (u32)x14; fb1C74 = (u32)x26;
    if (fa1C74 < fb1C74) goto L1C40;
    goto L1C4C;
L1C80:
    x8 = x9 - x8;
    x9 = At<u64>(x28, 0xFD8);
    x8 = (u64)((s64)x8 >> 1);
    x25 = At<u64>(frame, 0x298);
    x26 = At<u64>(frame, 0x250);
    x22 = (u32)(At<u32>(x9 + x8, 0x0));
    goto L2604;
L1CA0:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3D0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5EE4;
    }
    goto L5EEC;
L1CB4:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3C8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5F10;
    }
    goto L5F28;
L1CC8:
    x9 = At<u64>(frame, 0x2D8);
    x8 = (u32)((u32)x8 & 0xFEu);
    fa1CD0 = (u32)x21; fb1CD0 = 0x0u;
    x8 = (u32)((u32)x8 | (u32)x22);
    At<u8>(frame, 0x508) = (u8)(u32)x8;
    x8 = (u32)(At<u8>(frame, 0x2EA));
    x12 = (u32)(At<u32>(x9, 0x9B0));
    x10 = At<u64>(x9, 0x828);
    x11 = At<u64>(x9, 0x988);
    x8 = (u32)((fa1CD0 != fb1CD0) ? 0u : (u32)x8);
    At<u8>(x9, 0x9B4) = (u8)(u32)x8;
    At<u8>(x9, 0xAC8) = (u8)(u32)x8;
    x12 = (u32)((u32)x12 | 0x2u);
    x8 = x11 + 0xCull;
    x11 = x10 + 0xCull;
    fa1D04 = x10; fb1D04 = 0x0ull;
    At<u32>(x9, 0x9B0) = (u32)x12;
    x12 = (u32)(At<u32>(x9, 0xAC4));
    x8 = (fa1D04 == fb1D04) ? x8 : x11;
    x12 = (u32)((u32)x12 | 0x2u);
    At<u32>(x9, 0xAC4) = (u32)x12;
    tx = At<u64>(x8, 0x0);
    x10 = At<u64>(x8, 0x8);
    x8 = tx;
    At<u64>(x9, 0xBD8) = x8;
    At<u64>(x9, 0xBE0) = x10;
    goto LBC4;
L1D2C:
    x9 = x8;
L1D30:
    x10 = x8 + (x10 << 3);
    fa1D34 = x9; fb1D34 = x10;
    if (fa1D34 == fb1D34) goto L1D58;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa1D40 = (u32)x10; fb1D40 = (u32)x25;
    if (fa1D40 > fb1D40) goto L1D58;
    if (fa1D40 != fb1D40) goto L1DC4;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa1D50 = (u32)x10; fb1D50 = (u32)x26;
    if (fa1D50 <= fb1D50) goto L1DC4;
L1D58:
    x0 = x23;
    C_710138D620(x0);
    x0 = x23;
    C_710138D610(x0);
    x10 = (u64)(s64)At<s32>(x24, 0x20);
    fa1D6C = (u32)x10; fb1D6C = 0x1u;
    x8 = At<u64>(x24, 0x28);
    if (((s32)fa1D6C < (s32)fb1D6C)) goto L1E2C;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    goto L1D9C;
L1D84:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L1D90:
    fa1D90 = x12; fb1D90 = 0x0ull;
    x11 = x12;
    if (((s64)fa1D90 <= (s64)fb1D90)) goto L1E30;
L1D9C:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa1DA8 = (u32)x14; fb1DA8 = (u32)x25;
    if (fa1DA8 < fb1DA8) goto L1D84;
    if (fa1DA8 != fb1DA8) goto L1D90;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa1DB8 = (u32)x14; fb1DB8 = (u32)x26;
    if (fa1DB8 < fb1DB8) goto L1D84;
    goto L1D90;
L1DC4:
    x10 = At<u64>(x24, 0x38);
    if (x10 == 0) goto L1D58;
    x8 = x9 - x8;
    x0 = x23;
    x8 = (u64)((s64)x8 >> 1);
    x22 = (u32)(At<u32>(x10 + x8, 0x0));
    C_710138D620(x0);
    goto L23A8;
L1DE4:
    x11 = (u32)(0u);
    x12 = 0ull;
    x13 = 0ull;
    goto L988;
L1DF4:
    x11 = (u64)G_710182C3E0;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3E0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L61D0;
    }
    x8 = (u32)(0x8u);
    goto L34C8;
L1E14:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3D8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L61D8;
    }
    x8 = (u32)(0x7u);
    goto L410C;
L1E2C:
    x9 = x8;
L1E30:
    x10 = x8 + (x10 << 3);
    fa1E34 = x9; fb1E34 = x10;
    if (fa1E34 == fb1E34) goto L1E60;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa1E40 = (u32)x10; fb1E40 = (u32)x25;
    if (fa1E40 > fb1E40) goto L1E60;
    if (fa1E40 != fb1E40) goto L1E58;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa1E50 = (u32)x10; fb1E50 = (u32)x26;
    if (fa1E50 > fb1E50) goto L1E60;
L1E58:
    x10 = At<u64>(x24, 0x38);
    if (x10 != 0) goto L5ED4;
L1E60:
    x22 = x24 + 0x70ull;
    x0 = x22;
    C_710138D600(x0);
    x10 = At<u64>(x24, 0x18);
    x0 = (u32)(0x18u);
    x9 = (u64)(u32)x25 * (u64)(u32)x0;
    x8 = (u64)(u32)x26 * (u64)(u32)x0;
    x8 = (u32)(At<u32>(x10 + x8, 0x0));
    x9 = (u32)(At<u32>(x10 + x9, 0x0));
    fa1E84 = (u32)x9; fb1E84 = (u32)x8;
    if (((fa1E84 & fb1E84) != 0)) goto L69D0;
    x11 = x10 + (u64)(u32)x25 * (u64)(u32)x0;
    x12 = (u32)(At<u32>(x11, 0x10));
    x11 += 0x10ull;
    if ((u32)x12 == 0) goto L2320;
    x13 = x10 + (u64)(u32)x25 * (u64)(u32)x0;
    x12 = 0ull;
    x28 = 0ull;
    x1 = (u32)(0x1Cu);
    x13 = x13 + 0x8ull;
L1EB0:
    x14 = At<u64>(x13, 0x0);
    x15 = (u64)(frame + 0x870) + x12;
    x28 = x28 + 0x1ull;
    x14 = x14 + x12;
    x12 = x12 + 0x1Cull;
    x17 = (u32)(At<u32>(x14, 0x18));
    x18 = At<u64>(x14, 0x8);
    x16 = At<u64>(x14, 0x10);
    x14 = At<u64>(x14, 0x0);
    At<u32>(x15, 0x18) = (u32)x17;
    At<u64>(x15, 0x8) = x18;
    At<u64>(x15, 0x10) = x16;
    At<u64>(x15, 0x0) = x14;
    At<u8>(x15, 0x4) = (u8)0u;
    x14 = (u32)(At<u32>(x11, 0x0));
    fa1EE4 = x28; fb1EE4 = x14;
    if (fa1EE4 < fb1EE4) goto L1EB0;
L1EEC:
    x11 = x10 + (u64)(u32)x26 * (u64)(u32)x0;
    At<u64>(frame, 0x200) = x20;
    x12 = (u32)(At<u32>(x11, 0x10));
    x11 += 0x10ull;
    if ((u32)x12 == 0) goto L232C;
    x10 = x10 + (u64)(u32)x26 * (u64)(u32)x0;
    x13 = 0ull;
    x12 = 0ull;
    x14 = (u32)((u32)x28);
    x10 = x10 + 0x8ull;
L1F10:
    x16 = At<u64>(x10, 0x0);
    x15 = (u32)((u32)x14 + (u32)x12);
    x12 = x12 + 0x1ull;
    x15 = (u64)(frame + 0x870) + (u64)(u32)x15 * (u64)(u32)x1;
    x16 = x16 + x13;
    x13 = x13 + 0x1Cull;
    x0 = At<u64>(x16, 0x8);
    x17 = At<u64>(x16, 0x10);
    x18 = (u32)(At<u32>(x16, 0x18));
    x16 = At<u64>(x16, 0x0);
    At<u32>(x15, 0x18) = (u32)x18;
    At<u64>(x15, 0x0) = x16;
    At<u64>(x15, 0x8) = x0;
    At<u64>(x15, 0x10) = x17;
    At<u8>(x15, 0x4) = (u8)(u32)x19;
    x15 = (u32)(At<u32>(x11, 0x0));
    fa1F48 = x12; fb1F48 = x15;
    if (fa1F48 < fb1F48) goto L1F10;
    x20 = x24;
    x28 = (u32)((u32)x28 + (u32)x12);
L1F58:
    x24 = x9 | x8;
    x2 = At<u64>((u64)G_7101823898, 0x0);
    x8 = (u32)(0x1Cu);
    x1 = (u64)(frame + 0x870) + (u64)(u32)x28 * (u64)(u32)x8;
    x0 = (u64)(frame + 0x870);
    C_710000EA00((u64)(frame + 0x870), x1, x2);
    x0 = x22;
    C_710138D620(x0);
    x0 = x22;
    C_710138D600(x0);
    x2 = (u64)(frame + 0x870);
    x0 = x20;
    x1 = x24;
    x3 = (u32)((u32)x28);
    x0 = C_710000E584(x0, x1, (u64)(frame + 0x870), x3);
    x19 = (u32)((u32)x0);
    x0 = x22;
    C_710138D620(x0);
    fa1FA4 = (u32)x19; fb1FA4 = 0x1u;
    if (((fa1FA4 + fb1FA4) == 0)) goto L2030;
L1FAC:
    x9 = (u64)(s64)At<s32>(x20, 0x20);
    x10 = (u64)(s64)At<s32>(x20, 0x24);
    x24 = x20;
    At<u32>(frame, 0xBC0) = (u32)x19;
    x28 = At<u64>(frame, 0x2A0);
    At<u32>(frame, 0xBA8) = (u32)x25;
    At<u32>(frame, 0xBAC) = (u32)x26;
    x8 = x9 + 0x1ull;
    x20 = At<u64>(frame, 0x200);
    fa1FC8 = x8; fb1FC8 = x10;
    if (fa1FC8 > fb1FC8) goto L3D70;
L1FD0:
    x8 = At<u64>(x24, 0x28);
    fa1FD4 = (u32)x9; fb1FD4 = 0x1u;
    if (((s32)fa1FD4 < (s32)fb1FD4)) goto L2354;
    x9 = (u32)((u32)x9);
    x1 = x8;
    goto L2008;
L1FF0:
    x10 = ~x10;
    x1 = x11 + 0x8ull;
    x10 = x9 + x10;
L1FFC:
    fa1FFC = x10; fb1FFC = 0x0ull;
    x9 = x10;
    if (((s64)fa1FFC <= (s64)fb1FFC)) goto L2360;
L2008:
    x10 = x9 >> 1;
    x11 = x1 + (x10 << 3);
    x12 = (u32)(At<u32>(x11, 0x0));
    fa2014 = (u32)x12; fb2014 = (u32)x25;
    if (fa2014 < fb2014) goto L1FF0;
    if (fa2014 != fb2014) goto L1FFC;
    x12 = (u32)(At<u32>(x11, 0x4));
    fa2024 = (u32)x12; fb2024 = (u32)x26;
    if (fa2024 < fb2024) goto L1FF0;
    goto L1FFC;
L2030:
    x0 = x22;
    C_710138D610(x0);
    x2 = (u64)(frame + 0x870);
    x0 = x20;
    x1 = x24;
    x3 = (u32)((u32)x28);
    x0 = C_710000E584(x0, x1, (u64)(frame + 0x870), x3);
    fa204C = (u32)x0; fb204C = 0x1u;
    At<u64>(frame, 0x140) = x20;
    if (((fa204C + fb204C) != 0)) goto L6930;
    x8 = (u32)(At<u32>(x20, 0x10));
    x20 += 0x10ull;
    At<u64>(frame, 0x160) = x20;
    x19 = (u32)(At<u32>(x20, 0x4));
    x9 = (u32)((u32)x8 + 0x1u);
    fa2068 = (u32)x9; fb2068 = (u32)x19;
    if (fa2068 > fb2068) goto L4A7C;
L2070:
    x11 = (u32)(0x18u);
L2074:
    fa2074 = (u32)x8; fb2074 = (u32)x19;
    At<u64>(frame, 0x138) = x23;
    if (((s32)fa2074 >= (s32)fb2074)) goto L8060;
L2080:
    x12 = At<u64>(frame, 0x140);
    x10 = (u32)((u32)x8 + 0x1u);
    At<u32>(x12, 0x10) = (u32)x10;
    x9 = At<u64>(x12, 0x18);
    x8 = x9 + (u64)(s64)(s32)(u32)x8 * (u64)(s64)(s32)(u32)x11;
    At<u32>(x8, 0x0) = 0u;
    At<u64>(x8, 0x8) = 0ull;
    At<u32>(x8, 0x10) = 0u;
    x8 = (u64)(s64)At<s32>(x12, 0x10);
    x19 = At<u64>(x12, 0x18);
    x23 = x8 - 0x1ull;
    x8 = x19 + x23 * x11;
    At<u32>(x8, 0x0) = (u32)x24;
    At<u32>(x8, 0x10) = (u32)x28;
    if ((u32)x28 == 0) goto L2F54;
    x0 = C_710138D2A0();
    x9 = At<u64>((u64)G_710182C3A0, 0x0);
    fa20C8 = x9; fb20C8 = x0;
    if (fa20C8 == fb20C8) goto L5F30;
    x11 = (u64)G_710182C3D8;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa20E0 = x8; fb20E0 = x0;
    if (fa20E0 == fb20E0) goto L5F40;
    x10 = At<u64>((u64)G_710182C3B0, 0x0);
    fa20F0 = x10; fb20F0 = x0;
    if (fa20F0 == fb20F0) goto L5F50;
    x10 = At<u64>((u64)G_710182C3B8, 0x0);
    fa2100 = x10; fb2100 = x0;
    if (fa2100 == fb2100) goto L5F60;
    x10 = At<u64>((u64)G_710182C3C0, 0x0);
    fa2110 = x10; fb2110 = x0;
    if (fa2110 == fb2110) goto L5FE4;
    x10 = At<u64>((u64)G_710182C3C8, 0x0);
    fa2120 = x10; fb2120 = x0;
    if (fa2120 == fb2120) goto L5FF4;
    x10 = At<u64>((u64)G_710182C3D0, 0x0);
    fa2130 = x10; fb2130 = x0;
    if (fa2130 == fb2130) goto L607C;
    x10 = At<u64>((u64)G_710182C3D8, 0x0);
    fa2140 = x10; fb2140 = x0;
    if (fa2140 == fb2140) goto L60E8;
    x10 = At<u64>((u64)G_710182C3E0, 0x0);
    fa2150 = x10; fb2150 = x0;
    if (fa2150 == fb2150) goto L6100;
    x10 = At<u64>((u64)G_710182C3E8, 0x0);
    fa2160 = x10; fb2160 = x0;
    if (fa2160 == fb2160) goto L6110;
    x10 = At<u64>((u64)G_710182C3F0, 0x0);
    fa2170 = x10; fb2170 = x0;
    if (fa2170 == fb2170) goto L6120;
    x10 = At<u64>((u64)G_710182C3F8, 0x0);
    fa2180 = x10; fb2180 = x0;
    if (fa2180 == fb2180) goto L6130;
    x10 = At<u64>((u64)G_710182C400, 0x0);
    fa2190 = x10; fb2190 = x0;
    if (fa2190 == fb2190) goto L6140;
    x10 = At<u64>((u64)G_710182C408, 0x0);
    fa21A0 = x10; fb21A0 = x0;
    if (fa21A0 == fb21A0) goto L6150;
    x10 = At<u64>((u64)G_710182C410, 0x0);
    fa21B0 = x10; fb21B0 = x0;
    if (fa21B0 == fb21B0) goto L6160;
    x10 = At<u64>((u64)G_710182C418, 0x0);
    fa21C0 = x10; fb21C0 = x0;
    if (fa21C0 == fb21C0) goto L6170;
    x10 = (u64)G_710182C3A0;
    if (x9 == 0) goto L2270;
L21D4:
    x9 = (u64)G_710182C3B0;
    if (x8 == 0) goto L2BA4;
L21E0:
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    if (x8 == 0) goto L2290;
L21EC:
    x9 = (u64)G_710182C3C0;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    if (x8 == 0) goto L31C0;
L2200:
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    if (x8 == 0) goto L22B0;
L220C:
    x9 = (u64)G_710182C3D0;
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    if (x8 == 0) goto L4850;
L2220:
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    if (x8 == 0) goto L22D0;
L222C:
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    if (x8 == 0) goto L22E4;
L2238:
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    if (x8 == 0) goto L2300;
L2244:
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    if (x8 != 0) goto L6090;
    x11 = (u64)G_710182C3E8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3E8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L608C;
    }
    x8 = (u32)(0x9u);
    goto L2D54;
L2270:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3A0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L3190;
    }
    x8 = 0ull;
    goto L2D54;
L2290:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3B0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L3DAC;
    }
    x8 = (u32)(0x2u);
    goto L2D54;
L22B0:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3C0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4B0C;
    }
    x8 = (u32)(0x4u);
    goto L2D54;
L22D0:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3D0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5DD0;
    }
    goto L5DE0;
L22E4:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3D8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5E40;
    }
    x8 = (u32)(0x7u);
    goto L2D54;
L2300:
    x11 = (u64)G_710182C3E0;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3E0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5F20;
    }
    x8 = (u32)(0x8u);
    goto L2D54;
L2320:
    x28 = (u32)(0u);
    x1 = (u32)(0x1Cu);
    goto L1EEC;
L232C:
    x20 = x24;
    goto L1F58;
L2334:
    x11 = (u64)G_710182C3F0;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3F0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L621C;
    }
    x8 = (u32)(0xAu);
    goto L2D54;
L2354:
    x1 = x8;
L2360:
    x9 = At<u64>(x24, 0x38);
    x8 = x1 - x8;
    x3 = (u64)(frame + 0xBA8);
    x0 = x20;
    x2 = (u32)(0x1u);
    x22 = x9 + (u64)((s64)x8 >> 1);
    x4 = 0ull;
    x19 = x24 + 0x30ull;
    C_710000E6BC(x0, x1, x2, (u64)(frame + 0xBA8));
    x3 = (u64)(frame + 0xBC0);
    x0 = x19;
    x1 = x22;
    x2 = (u32)(0x1u);
    x4 = 0ull;
    C_710000E85C(x0, x1, x2, (u64)(frame + 0xBC0));
    x22 = (u32)(At<u32>(frame, 0xBC0));
L23A0:
    x0 = x23;
    C_710138D630(x0);
L23A8:
    x8 = (u64)(s64)At<s32>(x28, 0xFC0);
    x8 = x8 + 0x1ull;
    x9 = (u64)(s64)At<s32>(x28, 0xFC4);
    fa23B4 = x8; fb23B4 = x9;
    if (fa23B4 > fb23B4) goto L2CE0;
L23BC:
    x8 = (u64)(s64)At<s32>(x28, 0xFD0);
    x8 = x8 + 0x1ull;
    x9 = (u64)(s64)At<s32>(x28, 0xFD4);
    fa23C8 = x8; fb23C8 = x9;
    if (fa23C8 > fb23C8) goto L2D0C;
L23D0:
    x9 = (u64)(s64)At<s32>(x28, 0xFC0);
    fa23D4 = (u32)x9; fb23D4 = 0x1u;
    x8 = At<u64>(x28, 0xFC8);
    if (((s32)fa23D4 < (s32)fb23D4)) goto L2430;
    x11 = x9 & 0x1FFFFFFFFFFFFFFFull;
    x20 = x8;
    goto L2408;
L23F0:
    x10 = ~x10;
    x20 = x12 + 0x8ull;
    x10 = x11 + x10;
L23FC:
    fa23FC = x10; fb23FC = 0x0ull;
    x11 = x10;
    if (((s64)fa23FC <= (s64)fb23FC)) goto L2434;
L2408:
    x10 = x11 >> 1;
    x12 = x20 + (x10 << 3);
    x13 = (u32)(At<u32>(x12, 0x0));
    fa2414 = (u32)x13; fb2414 = (u32)x25;
    if (fa2414 < fb2414) goto L23F0;
    if (fa2414 != fb2414) goto L23FC;
    x13 = (u32)(At<u32>(x12, 0x4));
    fa2424 = (u32)x13; fb2424 = (u32)x26;
    if (fa2424 >= fb2424) goto L23FC;
    goto L23F0;
L2430:
    x20 = x8;
L2434:
    x12 = (u64)(s64)At<s32>(x28, 0xFC4);
    x10 = x20 - x8;
    x11 = x9 + 0x1ull;
    x23 = (u64)((s64)x10 >> 3);
    fa2444 = x11; fb2444 = x12;
    if (fa2444 > fb2444) goto L6AA4;
    x11 = ~x23;
    fa2450 = x11; fb2450 = x9;
    x10 = fa2450 + fb2450;
    if (((s64)(fa2450 + fb2450) < 0)) goto L24FC;
    x12 = (u32)((u32)x9 - (u32)x23);
    fa245C = x12; fb245C = 0x3ull;
    x12 = fa245C & fb245C;
    if (((fa245C & fb245C) == 0)) goto L2B54;
L2464:
    x13 = At<u64>(x28, 0xFC8);
    x14 = x9 << 3;
    x9 = x9 - 0x1ull;
    fa2470 = x12; fb2470 = 0x1ull;
    x12 = fa2470 - fb2470;
    x13 = x13 + x14;
    x13 = At<u64>(x13, -0x8);
    At<u64>(x8 + x14, 0x0) = x13;
    if (fa2470 != fb2470) goto L2464;
    x9 = x11 + x9;
    fa2488 = x10; fb2488 = 0x3ull;
    if (fa2488 < fb2488) goto L24FC;
L2490:
    x11 = x8 + (x9 << 3);
    x10 = x23 << 3;
    x11 = x11 - 0x10ull;
L24A0:
    x12 = At<u64>(x28, 0xFC8);
    x13 = x9 << 3;
    x14 = x11 + x10;
    x9 = x9 - 0x4ull;
    x11 = x11 - 0x20ull;
    fa24B4 = x9; fb24B4 = 0x1ull;
    x12 = x12 + x10;
    x12 = At<u64>(x12 + x13, 0x0);
    x13 = x10 + x13;
    At<u64>(x14, 0x18) = x12;
    x12 = At<u64>(x28, 0xFC8);
    x12 = x12 + x13;
    x12 = At<u64>(x12, -0x8);
    At<u64>(x14, 0x10) = x12;
    x12 = At<u64>(x28, 0xFC8);
    x12 = x12 + x13;
    x12 = At<u64>(x12, -0x10);
    At<u64>(x14, 0x8) = x12;
    x12 = At<u64>(x28, 0xFC8);
    x12 = x12 + x13;
    x12 = At<u64>(x12, -0x18);
    At<u64>(x14, 0x0) = x12;
    if (((fa24B4 + fb24B4) != 0)) goto L24A0;
L24FC:
    x9 = x25 | (x26 << 32);
    x25 = At<u64>(frame, 0x298);
    x26 = At<u64>(frame, 0x250);
    x19 = x24;
    At<u64>(x8 + (x23 << 3), 0x0) = x9;
L2510:
    x8 = (u32)(At<u32>(x28, 0xFC0));
    x8 = (u32)((u32)x8 + 0x1u);
    x9 = (u64)(s64)At<s32>(x28, 0xFD0);
    x11 = (u64)(s64)At<s32>(x28, 0xFD4);
    x10 = x9 + 0x1ull;
    At<u32>(x28, 0xFC0) = (u32)x8;
    x8 = At<u64>(x28, 0xFD8);
    fa252C = x10; fb252C = x11;
    x24 = x8 + (x23 << 2);
    if (fa252C > fb252C) goto L6AC0;
    x11 = ~x23;
    fa253C = x9; fb253C = x11;
    x10 = fa253C + fb253C;
    if (((s64)(fa253C + fb253C) < 0)) goto L25EC;
    x12 = (u32)((u32)x9 - (u32)x23);
    fa2548 = x12; fb2548 = 0x3ull;
    x12 = fa2548 & fb2548;
    if (((fa2548 & fb2548) == 0)) goto L2B64;
L2550:
    x13 = At<u64>(x28, 0xFD8);
    x14 = x9 << 2;
    x9 = x9 - 0x1ull;
    fa255C = x12; fb255C = 0x1ull;
    x12 = fa255C - fb255C;
    x13 = x13 + x14;
    x13 = (u32)(At<u32>(x13, -0x4));
    At<u32>(x8 + x14, 0x0) = (u32)x13;
    if (fa255C != fb255C) goto L2550;
    x9 = x11 + x9;
    fa2574 = x10; fb2574 = 0x3ull;
    if (fa2574 < fb2574) goto L25EC;
L257C:
    x8 = x8 + (x9 << 2);
    x10 = x23 << 2;
    x8 = x8 - 0x8ull;
L2590:
    x11 = At<u64>(x28, 0xFD8);
    x12 = x9 << 2;
    x13 = x8 + x10;
    x9 = x9 - 0x4ull;
    x8 = x8 - 0x10ull;
    fa25A4 = x9; fb25A4 = 0x1ull;
    x11 = x11 + x10;
    x11 = (u32)(At<u32>(x11 + x12, 0x0));
    x12 = x10 + x12;
    At<u32>(x13, 0xC) = (u32)x11;
    x11 = At<u64>(x28, 0xFD8);
    x11 = x11 + x12;
    x11 = (u32)(At<u32>(x11, -0x4));
    At<u32>(x13, 0x8) = (u32)x11;
    x11 = At<u64>(x28, 0xFD8);
    x11 = x11 + x12;
    x11 = (u32)(At<u32>(x11, -0x8));
    At<u32>(x13, 0x4) = (u32)x11;
    x11 = At<u64>(x28, 0xFD8);
    x11 = x11 + x12;
    x11 = (u32)(At<u32>(x11, -0xC));
    At<u32>(x13, 0x0) = (u32)x11;
    if (((fa25A4 + fb25A4) != 0)) goto L2590;
L25EC:
    At<u32>(x24, 0x0) = (u32)x22;
    x24 = x19;
L25F4:
    x9 = At<u64>(frame, 0x108);
    x8 = (u32)(At<u32>(x9, 0x0));
    x8 = (u32)((u32)x8 + 0x1u);
    At<u32>(x9, 0x0) = (u32)x8;
L2604:
    x23 = At<u64>(x28, 0xFB8);
    At<u32>(frame, 0xBA0) = (u32)x21;
    At<u32>(frame, 0xBA4) = (u32)x22;
    if (x23 == 0) goto L2AF4;
    x8 = (u32)(At<u32>(x28, 0xFB0));
    fa2614 = (u32)x8; fb2614 = (u32)x21;
    if (fa2614 != fb2614) goto L2AF4;
    x8 = (u32)(At<u32>(x28, 0xFB4));
    fa2620 = x8; fb2620 = x22;
    if (fa2620 != fb2620) goto L2AF4;
L2628:
    x19 = (u32)(At<u32>(x23, 0x70));
    fa262C = (u32)x19; fb262C = 0x1u;
    At<u32>(frame, 0x870) = (u32)x19;
    if (((s32)fa262C < (s32)fb262C)) goto L2688;
    x9 = At<u64>(frame, 0x188);
    x8 = 0ull;
L2640:
    x10 = At<u64>(x23, 0x78);
    x11 = At<u64>(x23, 0x60);
    x10 = (u32)(At<u8>(x10 + x8, 0x0));
    x11 = (u32)(At<u8>(x11 + x8, 0x0));
    if ((u32)x11 == 0) goto L86C4;
    x11 = At<u64>(frame, 0x248);
    x12 = At<u64>(frame, 0x280);
    x11 = (u32)(At<u32>(x11 + (x10 << 2), 0x0));
L2660:
    x10 = x12 + (x10 << 4);
    x8 = x8 + 0x1ull;
    fa2668 = x19; fb2668 = x8;
    x12 = At<u64>(x10, 0x0);
    x12 = x12 + x11;
    At<u64>(x9, -0x8) = x12;
    x10 = At<u64>(x10, 0x8);
    x10 = x10 - x11;
    At<u64>(x9, 0x0) = x10;
    x9 += 0x10ull;
    if (fa2668 != fb2668) goto L2640;
L2688:
    x9 = At<u64>(frame, 0x230);
    x8 = (u64)(s64)(s32)(u32)x19;
    x9 = (u32)(At<u32>(x9, 0x0));
    fa2694 = (u32)x19; fb2694 = (u32)x9;
    if (fa2694 != fb2694) goto L26EC;
    x9 = x25;
    if ((u32)x19 == 0) goto L26E0;
    x11 = At<u64>(frame, 0x1B8);
    x10 = x8 << 4;
    x9 = x25;
L26B0:
    x12 = At<u64>(x9, 0x0);
    x13 = At<u64>(x9, 0x8);
    x14 = At<u64>(x11, 0x0);
    x15 = At<u64>(x11, 0x8);
    fa26B8 = x12; fb26B8 = x14;
    fa26BC = x13; fb26BC = x15; fp26BC = (fa26B8 == fb26B8);
    if ((fp26BC ? (fa26BC != fb26BC) : true)) goto L26E0;
    x9 = x9 + 0x10ull;
    fa26C8 = x10; fb26C8 = 0x10ull;
    x10 = fa26C8 - fb26C8;
    x11 = x11 + 0x10ull;
    if (fa26C8 != fb26C8) goto L26B0;
    goto L2734;
L26E0:
    x10 = x25 + (x8 << 4);
    fa26E4 = x9; fb26E4 = x10;
    if (fa26E4 == fb26E4) goto L2734;
L26EC:
    x9 = At<u64>(frame, 0x230);
    fa26F0 = x9; fb26F0 = (u64)(frame + 0x870);
    if (fa26F0 == fb26F0) goto L2714;
    if ((u32)x19 == 0) goto L270C;
    x0 = At<u64>(frame, 0x1B8);
    x2 = x8 << 4;
    x1 = x25;
    C_710138EDC0(x0, x1, x2);
L270C:
    x8 = At<u64>(frame, 0x230);
    At<u32>(x8, 0x0) = (u32)x19;
L2714:
    x0 = x26;
    x8 = At<u64>((u64)G_7101823718, 0x0);
    x1 = (u32)(0u);
    x2 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x0);
    x3 = x25;
    ((void (*)(u64, u64, u64, u64))x8)(x0, x1, x2, x3);
L2734:
    x8 = At<u64>(x28, 0x848);
    fa2738 = x8; fb2738 = x23;
    if (fa2738 == fb2738) goto L277C;
    x1 = (u32)(At<u32>(x23, 0x28));
    x0 = x26;
    x2 = At<u64>(x23, 0x30);
    x8 = At<u64>((u64)G_7101823700, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x1 = (u32)(At<u32>(x23, 0x40));
    x0 = x26;
    x2 = At<u64>(x23, 0x48);
    x8 = At<u64>((u64)G_7101823708, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    At<u64>(x28, 0x848) = x23;
L277C:
    x23 = At<u64>(x28, 0x6F0);
    x8 = At<u64>(x28, 0x978);
    x19 = x8 + 0x28ull;
    x8 = At<u64>(x23, 0xB0);
    x9 = (u32)(At<u32>(x23, 0x38));
    x24 = At<u64>(x28, 0x9A8);
    x22 = x8 + x9;
    x20 = (u32)(At<u8>(x22, 0x0));
    x22 += 0x1ull;
    if ((u32)x20 != 0) goto L2990;
    x20 = (u32)(At<u8>(x22, 0x0));
    if ((u32)x20 == 0) goto L282C;
L27A8:
    x25 = (u32)(0u);
    x8 = x8 + 0x4ull;
    At<u64>(frame, 0x200) = x8;
L27B4:
    x8 = (u32)(At<u8>(x22, 0x1));
    x22 += 0x1ull;
    x9 = x8 >> 1;
    x9 = x9 & 0x78ull;
    x27 = x23 + x9;
    x9 = (u32)(At<u32>(x27, 0x6C));
    x27 += 0x6Cull;
    if ((u32)x9 == 0) goto L281C;
    x21 = (u32)((u32)x8 & 0xFu);
    x8 = (u32)(At<u32>(x27, -0x4));
    x28 = 0ull;
    x9 = At<u64>(frame, 0x200);
    x26 = x9 + x8;
L27E0:
    x2 = (u32)(At<u32>(x26, -0x4));
    x8 = (u32)(At<u32>(x26, 0x0));
    x0 = x19;
    x9 = At<u64>(x24, 0x30);
    x10 = At<u64>(x24, 0x38);
    x1 = (u32)((u32)x21);
    x3 = At<u64>(x9 + (x8 << 3), 0x0);
    x4 = (u32)(At<u32>(x10 + (x8 << 2), 0x0));
    x8 = At<u64>((u64)G_7101823720, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4);
    x8 = (u32)(At<u32>(x27, 0x0));
    x28 = x28 + 0x1ull;
    x26 = x26 + 0x8ull;
    fa2814 = x28; fb2814 = x8;
    if (fa2814 < fb2814) goto L27E0;
L281C:
    x25 = (u32)((u32)x25 + 0x1u);
    x27 = (u64)(frame + 0x870);
    fa2824 = (u32)x25; fb2824 = (u32)x20;
    if (fa2824 != fb2824) goto L27B4;
L282C:
    x28 = At<u64>(frame, 0x2A0);
    x10 = (u32)(0x2u);
    x1 = (u32)(0x4u);
    x9 = (u32)(At<u32>(frame, 0x20C));
    x5 = (u32)(0u);
    x8 = (u32)(At<u32>(x28, 0x820));
    fa2844 = (u32)x8; fb2844 = 0x2u;
    x9 = (u32)((u32)x9 << ((u32)x8 & 31));
    x2 = (u32)((fa2844 < fb2844) ? (u32)x8 : (u32)x10);
    x8 = At<u64>(x28, 0x818);
    x4 = x8 + x9;
    x8 = At<u64>((u64)G_7101823778, 0x0);
    x0 = At<u64>(frame, 0x250);
    x3 = (u32)(At<u32>(frame, 0x210));
    x6 = (u32)(At<u32>(frame, 0x208));
    x7 = (u32)(At<u32>(frame, 0x214));
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, x5, x6, x7);
L2878:
    x8 = At<u64>(frame, 0x268);
    x8 = At<u64>(x8, 0x10);
    x9 = (u64)(s64)At<s32>(x8, 0x0);
    if ((u32)x9 == 0) goto L28B0;
    x10 = At<u64>(x8, 0x8);
    x9 = x9 << 4;
    x10 = x10 + 0xCull;
    x8 = (u32)(At<u32>(frame, 0x548));
L2898:
    x11 = (u32)(At<u32>(x10, 0x0));
    fa289C = (u32)x11; fb289C = 0x1u;
    if (fa289C == fb289C) goto L8714;
L28A4:
    fa28A4 = x9; fb28A4 = 0x10ull;
    x9 = fa28A4 - fb28A4;
    x10 = x10 + 0x10ull;
    if (fa28A4 != fb28A4) goto L2898;
L28B0:
    x0 = At<u64>(frame, 0x218);
    x2 = (u64)(frame + 0x510);
    x1 = x28;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x58);
    ((void (*)(u64, u64, u64))x8)(x0, x1, (u64)(frame + 0x510));
L28C8:
    x12 = At<u64>(frame, 0x220);
    x23 = (u32)(0x1u);
    x8 = x12 >> 16;
    x9 = (u32)(At<u16>(frame, 0x31C));
    x20 = At<u64>(frame, 0x298);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    fa28E4 = (u32)x9; fb28E4 = (u32)(u16)(u32)x12;
    x21 = At<u64>(frame, 0x288);
    x25 = At<u64>(frame, 0x268);
    x3 = At<u64>(frame, 0x228);
    if (fa28E4 != fb28E4) goto L2904;
    x9 = (u32)(At<u16>(frame, 0x31E));
    fa28FC = (u32)x9; fb28FC = (u32)x8;
    if (fa28FC == fb28FC) goto L774;
L2904:
    x9 = (u32)(At<u32>(frame, 0x300));
    At<u32>(frame, 0x31C) = (u32)x12;
    fa290C = (u32)x9; fb290C = 0x2u;
    if (((fa290C + fb290C) == 0)) goto L295C;
    fa2914 = (u32)x12; fb2914 = 0xFFFFu;
    x9 = (u32)(0xFFFFFFFEu);
    At<u32>(frame, 0x300) = (u32)x9;
    if (((fa2914 & fb2914) == 0)) goto L294C;
    x9 = x12 & 0xFFFFull;
    x10 = x24;
L2930:
    x11 = At<u64>(x10, 0x0);
    x11 = (u32)(At<u32>(x11, 0x1C));
    fa2938 = (u32)x11; fb2938 = 0x2u;
    if (((fa2938 + fb2938) != 0)) goto L6964;
    fa2940 = x9; fb2940 = 0x1ull;
    x9 = fa2940 - fb2940;
    x10 = x10 + 0x8ull;
    if (fa2940 != fb2940) goto L2930;
L294C:
    x9 = (u32)(0x14u);
    x9 = (u32)((u32)x9 - (u32)x8);
    fa2954 = (u32)x9; fb2954 = 0x13u;
    if (fa2954 <= fb2954) goto L88CC;
L295C:
    fa295C = (u32)x12; fb295C = 0xFFFFu;
    if (((fa295C & fb295C) == 0)) goto L2B74;
    x14 = x12 & 0xFFFFull;
    x12 = x12 & 0x1ull;
    fa296C = x14; fb296C = 0x1ull;
    if (fa296C != fb296C) goto L2A30;
    x13 = 0ull;
    x11 = 0ull;
    x10 = 0ull;
    x9 = (u32)(0u);
    if (x12 != 0) goto L2AA4;
    goto L2AD4;
L2990:
    x25 = x24 + 0x8ull;
L2994:
    x8 = (u32)(At<u8>(x22, 0x0));
    x26 = x22 + 0x2ull;
    x0 = x19;
    x3 = (u32)(At<u8>(x22, 0x1));
    x2 = (u32)(0u);
    x27 = x8 >> 4;
    x21 = (u32)((u32)x8 & 0xFu);
    fa29B0 = (u32)x3; fb29B0 = 0x8u;
    x8 = (u32)(0x8u);
    x9 = At<u64>(x24, 0x18);
    x22 = (u32)((fa29B0 < fb29B0) ? (u32)x3 : (u32)x8);
    x1 = (u32)((u32)x21);
    x8 = (u32)(At<u8>(x25 + x27, 0x0));
    x4 = x9 + (x8 << 3);
    x8 = At<u64>((u64)G_7101823738, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4);
    x8 = (u32)(At<u8>(x25 + x27, 0x0));
    x0 = x19;
    x9 = At<u64>(x24, 0x20);
    x1 = (u32)((u32)x21);
    x2 = (u32)(0u);
    x3 = (u32)((u32)x22);
    x4 = x9 + (x8 << 3);
    x8 = At<u64>((u64)G_7101823740, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4);
    fa2A08 = (u32)x20; fb2A08 = 0x1u;
    x20 = (u32)(fa2A08 - fb2A08);
    x22 = x26;
    if (fa2A08 != fb2A08) goto L2994;
    x8 = At<u64>(x23, 0xB0);
    x22 = x26;
    x27 = (u64)(frame + 0x870);
    x20 = (u32)(At<u8>(x22, 0x0));
    if ((u32)x20 != 0) goto L27A8;
    goto L282C;
L2A30:
    x15 = At<u64>(frame, 0x148);
    x16 = At<u64>(frame, 0x150);
    x13 = 0ull;
    x11 = 0ull;
    x10 = 0ull;
    x9 = (u32)(0u);
    x14 = x12 - x14;
L2A48:
    x17 = At<u64>(x16, -0x8);
    x13 = x13 - 0x2ull;
    fa2A50 = x14; fb2A50 = x13;
    x18 = At<u64>(x17, 0x8);
    x17 = At<u64>(x17, 0x10);
    At<u64>(x15, -0x18) = x18;
    At<u64>(x15, -0x10) = x17;
    x18 = At<u64>(x16, -0x8);
    x17 = At<u64>(x16, 0x0);
    x0 = At<u64>(x17, 0x8);
    x17 = At<u64>(x17, 0x10);
    x1 = At<u64>(x18, 0x8);
    x2 = At<u64>(x18, 0x10);
    x18 = (u32)(At<u32>(x18, 0x18));
    At<u64>(x15, -0x8) = x0;
    At<u64>(x15, 0x0) = x17;
    x9 = (u32)((u32)x18 | (u32)x9);
    x11 = x1 | x11;
    x10 = x2 | x10;
    x15 = x15 + 0x20ull;
    x17 = At<u64>(x16, 0x0);
    x16 += 0x10ull;
    x18 = At<u64>(x17, 0x8);
    x0 = At<u64>(x17, 0x10);
    x17 = (u32)(At<u32>(x17, 0x18));
    x11 = x18 | x11;
    x10 = x0 | x10;
    x9 = (u32)((u32)x17 | (u32)x9);
    if (fa2A50 != fb2A50) goto L2A48;
    x13 = 0 - x13;
    if (x12 == 0) goto L2AD4;
L2AA4:
    x12 = x13 << 3;
    x16 = At<u64>(frame, 0x290);
    x13 = x16 + (x13 << 4);
    x14 = At<u64>(x24 + x12, 0x0);
    x15 = At<u64>(x14, 0x8);
    x14 = At<u64>(x14, 0x10);
    At<u64>(x13, 0x0) = x15;
    At<u64>(x13, 0x8) = x14;
    x12 = At<u64>(x24 + x12, 0x0);
    x13 = At<u64>(x12, 0x8);
    x14 = At<u64>(x12, 0x10);
    x12 = (u32)(At<u32>(x12, 0x18));
    x11 = x13 | x11;
    x10 = x14 | x10;
    x9 = (u32)((u32)x12 | (u32)x9);
L2AD4:
    x12 = (u32)(0x14u);
    x12 = (u32)((u32)x12 - (u32)x8);
    fa2ADC = (u32)x12; fb2ADC = 0x13u;
    if (fa2ADC <= fb2ADC) goto L87CC;
L2AE4:
    At<u64>(frame, 0x308) = x11;
    At<u64>(frame, 0x310) = x10;
    At<u32>(frame, 0x318) = (u32)x9;
    goto L774;
L2AF4:
    x10 = (u64)(s64)At<s32>(x28, 0xFE8);
    fa2AF8 = (u32)x10; fb2AF8 = 0x1u;
    x8 = At<u64>(x28, 0xFF0);
    if (((s32)fa2AF8 < (s32)fb2AF8)) goto L2BF0;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    x20 = (u32)(0x1u);
    goto L2B2C;
L2B14:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L2B20:
    fa2B20 = x12; fb2B20 = 0x0ull;
    x11 = x12;
    if (((s64)fa2B20 <= (s64)fb2B20)) goto L2C00;
L2B2C:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa2B38 = (u32)x14; fb2B38 = (u32)x21;
    if (fa2B38 < fb2B38) goto L2B14;
    if (fa2B38 != fb2B38) goto L2B20;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa2B48 = x14; fb2B48 = x22;
    if (fa2B48 >= fb2B48) goto L2B20;
    goto L2B14;
L2B54:
    x9 = x10;
    fa2B58 = x10; fb2B58 = 0x3ull;
    if (fa2B58 >= fb2B58) goto L2490;
    goto L24FC;
L2B64:
    x9 = x10;
    fa2B68 = x10; fb2B68 = 0x3ull;
    if (fa2B68 >= fb2B68) goto L257C;
    goto L25EC;
L2B74:
    x9 = (u32)(0u);
    x10 = 0ull;
    x11 = 0ull;
    goto L2AD4;
L2B84:
    x11 = (u64)G_710182C3E8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3E8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L62F0;
    }
    x8 = (u32)(0x9u);
    goto L34C8;
L2BA4:
    x9 = (u64)G_710182C3A8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3A8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L3C50;
    }
    x8 = (u32)(0x1u);
    goto L2D54;
L2BD0:
    x11 = (u64)G_710182C3E0;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3E0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L6340;
    }
    x8 = (u32)(0x8u);
    goto L410C;
L2BF0:
    x9 = x8;
    x20 = (u32)(0x1u);
L2C00:
    x10 = x8 + (x10 << 3);
    fa2C04 = x9; fb2C04 = x10;
    if (fa2C04 == fb2C04) goto L2C28;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa2C10 = (u32)x10; fb2C10 = (u32)x21;
    if (fa2C10 > fb2C10) goto L2C28;
    if (fa2C10 != fb2C10) goto L2CA0;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa2C20 = x10; fb2C20 = x22;
    if (fa2C20 <= fb2C20) goto L2CA0;
L2C28:
    x19 = x24 + 0x70ull;
    At<u32>(frame, 0xBC0) = (u32)x21;
    At<u32>(frame, 0xBC4) = (u32)x22;
    x0 = x19;
    C_710138D600(x0);
    x15 = x24;
    x10 = (u64)(s64)At<s32>(x15, 0x48);
    x15 += 0x48ull;
    x8 = At<u64>(x15, 0x8);
    fa2C44 = (u32)x10; fb2C44 = 0x1u;
    if (((s32)fa2C44 < (s32)fb2C44)) goto L30D0;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    goto L2C78;
L2C60:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L2C6C:
    fa2C6C = x12; fb2C6C = 0x0ull;
    x11 = x12;
    if (((s64)fa2C6C <= (s64)fb2C6C)) goto L30D4;
L2C78:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa2C84 = (u32)x14; fb2C84 = (u32)x21;
    if (fa2C84 < fb2C84) goto L2C60;
    if (fa2C84 != fb2C84) goto L2C6C;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa2C94 = x14; fb2C94 = x22;
    if (fa2C94 < fb2C94) goto L2C60;
    goto L2C6C;
L2CA0:
    x8 = x9 - x8;
    x9 = At<u64>(x28, 0x1000);
    x23 = At<u64>(x9 + x8, 0x0);
    x8 = At<u64>(frame, 0xBA0);
    At<u64>(x28, 0xFB8) = x23;
    At<u64>(x28, 0xFB0) = x8;
    if (x23 != 0) goto L2628;
    goto L277C;
L2CC0:
    x11 = (u64)G_710182C3F8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3F8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L6368;
    }
    x8 = (u32)(0xBu);
    goto L2D54;
L2CE0:
    x9 = (u32)((u32)x9 << 1);
    fa2CE4 = (u32)x9; fb2CE4 = 0x1u;
    x9 = (u32)((fa2CE4 > fb2CE4) ? (u32)x9 : (u32)(0u + 1));
    x9 = (u64)(s64)(s32)(u32)x9;
L2CF0:
    x1 = x9;
    x9 = x9 << 1;
    fa2CF8 = x1; fb2CF8 = x8;
    if (fa2CF8 < fb2CF8) goto L2CF0;
    x0 = At<u64>(frame, 0x60);
    C_710000EF54(x0, x1);
    goto L23BC;
L2D0C:
    x9 = (u32)((u32)x9 << 1);
    fa2D10 = (u32)x9; fb2D10 = 0x1u;
    x9 = (u32)((fa2D10 > fb2D10) ? (u32)x9 : (u32)(0u + 1));
    x9 = (u64)(s64)(s32)(u32)x9;
L2D1C:
    x1 = x9;
    x9 = x9 << 1;
    fa2D24 = x1; fb2D24 = x8;
    if (fa2D24 < fb2D24) goto L2D1C;
    x0 = At<u64>(frame, 0x108);
    C_710000EFE0(x0, x1);
    goto L23D0;
L2D38:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x3 = (u32)(At<u16>(x8, 0x80));
    if (((u32)x3 >> 10 & 1)) goto L3CA0;
    x20 = x19;
    goto L2E80;
L2D4C:
    x10 = (u64)G_710182C3A0;
L2D54:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x10 = (u32)(0x100u);
    x9 = (u32)(At<u16>(x8, 0x80));
    At<u16>(x8, 0x80) = (u16)(u32)x10;
    x24 = At<u64>((u64)G_710182C368, 0x0);
    At<u16>(frame, 0xBA8) = (u16)(u32)x9;
    x0 = C_710138D2A0();
    x9 = (u64)G_710182C3A0;
    x8 = At<u64>((u64)G_710182C3A0, 0x0);
    fa2D80 = x8; fb2D80 = x0;
    if (fa2D80 == fb2D80) goto L5F38;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa2D90 = x8; fb2D90 = x0;
    if (fa2D90 == fb2D90) goto L5F48;
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    fa2DA0 = x8; fb2DA0 = x0;
    if (fa2DA0 == fb2DA0) goto L5F58;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    fa2DB0 = x8; fb2DB0 = x0;
    if (fa2DB0 == fb2DB0) goto L5F68;
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    fa2DC0 = x8; fb2DC0 = x0;
    if (fa2DC0 == fb2DC0) goto L5FEC;
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    fa2DD0 = x8; fb2DD0 = x0;
    if (fa2DD0 == fb2DD0) goto L5FFC;
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    fa2DE0 = x8; fb2DE0 = x0;
    if (fa2DE0 == fb2DE0) goto L6084;
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    fa2DF0 = x8; fb2DF0 = x0;
    if (fa2DF0 == fb2DF0) goto L60F0;
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    fa2E00 = x8; fb2E00 = x0;
    if (fa2E00 == fb2E00) goto L6108;
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    fa2E10 = x8; fb2E10 = x0;
    if (fa2E10 == fb2E10) goto L6118;
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    fa2E20 = x8; fb2E20 = x0;
    if (fa2E20 == fb2E20) goto L6128;
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    fa2E30 = x8; fb2E30 = x0;
    if (fa2E30 == fb2E30) goto L6138;
    x8 = At<u64>((u64)G_710182C400, 0x0);
    fa2E40 = x8; fb2E40 = x0;
    if (fa2E40 == fb2E40) goto L6148;
    x8 = At<u64>((u64)G_710182C408, 0x0);
    fa2E50 = x8; fb2E50 = x0;
    if (fa2E50 == fb2E50) goto L6158;
    x8 = At<u64>((u64)G_710182C410, 0x0);
    fa2E60 = x8; fb2E60 = x0;
    if (fa2E60 == fb2E60) goto L6168;
    x8 = At<u64>((u64)G_710182C418, 0x0);
    fa2E70 = x8; fb2E70 = x0;
    if (fa2E70 == fb2E70) goto L6178;
    x20 = x19;
    x3 = (u32)(0u);
L2E80:
    x8 = (u32)((u32)x28);
    x9 = x8 << 5;
    x19 = x9 - (x8 << 2);
    if (x24 == 0) goto L2F74;
    x8 = At<u64>(x24, 0x0);
    x0 = x24;
    x1 = x19;
    x2 = (u32)(0x8u);
    x4 = (u32)(0x1u);
    x8 = At<u64>(x8, 0x28);
    x5 = 0ull;
    x0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, x5);
L2EB0:
    x8 = (u64)(frame + 0x870);
    fa2EB4 = (u32)x28; fb2EB4 = 0x4u;
    if (fa2EB4 >= fb2EB4) goto L5E58;
L2EBC:
    x9 = x0;
L2EC0:
    if ((u32)x19 == 0) goto L2F38;
    fa2EC4 = (u32)x19; fb2EC4 = 0x7u;
    x11 = (u32)(fa2EC4 & fb2EC4);
    if (((fa2EC4 & fb2EC4) == 0)) goto L2F7C;
    x10 = (u32)((u32)x19 - (u32)x11);
L2ED0:
    x12 = (u32)(At<u8>(x8, 0x0));
    x8 += 0x1ull;
    fa2ED4 = (u32)x11; fb2ED4 = 0x1u;
    x11 = (u32)(fa2ED4 - fb2ED4);
    At<u8>(x9, 0x0) = (u8)(u32)x12;
    x9 += 0x1ull;
    if (fa2ED4 != fb2ED4) goto L2ED0;
    fa2EE0 = (u32)x19; fb2EE0 = 0x8u;
    if (fa2EE0 < fb2EE0) goto L2F38;
L2EE8:
    x11 = (u32)(At<u8>(x8, 0x0));
    fa2EEC = (u32)x10; fb2EEC = 0x8u;
    x10 = (u32)(fa2EEC - fb2EEC);
    At<u8>(x9, 0x0) = (u8)(u32)x11;
    x11 = (u32)(At<u8>(x8, 0x1));
    At<u8>(x9, 0x1) = (u8)(u32)x11;
    x11 = (u32)(At<u8>(x8, 0x2));
    At<u8>(x9, 0x2) = (u8)(u32)x11;
    x11 = (u32)(At<u8>(x8, 0x3));
    At<u8>(x9, 0x3) = (u8)(u32)x11;
    x11 = (u32)(At<u8>(x8, 0x4));
    At<u8>(x9, 0x4) = (u8)(u32)x11;
    x11 = (u32)(At<u8>(x8, 0x5));
    At<u8>(x9, 0x5) = (u8)(u32)x11;
    x11 = (u32)(At<u8>(x8, 0x6));
    At<u8>(x9, 0x6) = (u8)(u32)x11;
    x11 = (u32)(At<u8>(x8, 0x7));
    x8 = x8 + 0x8ull;
    At<u8>(x9, 0x7) = (u8)(u32)x11;
    x9 = x9 + 0x8ull;
    if (fa2EEC != fb2EEC) goto L2EE8;
L2F38:
    x8 = (u32)(0x18u);
    x8 = x20 + x23 * x8;
    x1 = At<u64>(x8, 0x8);
    x8 += 0x8ull;
    fa2F44 = x1; fb2F44 = x0;
    if (fa2F44 != fb2F44) goto L49A8;
L2F4C:
    x0 = (u64)(frame + 0xBA8);
    C_710000EBE8((u64)(frame + 0xBA8));
L2F54:
    x8 = At<u64>(frame, 0x160);
    x23 = At<u64>(frame, 0x138);
    x8 = (u32)(At<u32>(x8, 0x0));
    x19 = (u32)((u32)x8 - 0x1u);
L2F64:
    x0 = x22;
    C_710138D630(x0);
    x20 = At<u64>(frame, 0x140);
    goto L1FAC;
L2F74:
    x0 = 0ull;
    goto L2EB0;
L2F7C:
    x10 = (u32)((u32)x19);
    fa2F80 = (u32)x19; fb2F80 = 0x8u;
    if (fa2F80 >= fb2F80) goto L2EE8;
    goto L2F38;
L2F90:
    x11 = (u64)G_710182C3F0;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3F0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L64B4;
    }
    x8 = (u32)(0xAu);
    goto L34C8;
L2FB0:
    x0 = At<u64>(x24, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x10);
    x0 = ((u64 (*)(u64))x8)(x0);
    if (!((u32)x0 >> 0 & 1)) goto L28C8;
    goto L5E08;
L2FD0:
    x11 = (u64)G_710182C3E8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3E8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L64F4;
    }
    x8 = (u32)(0x9u);
    goto L410C;
L2FF0:
    x11 = (u64)G_710182C400;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C400, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L6534;
    }
    x8 = (u32)(0xCu);
    goto L2D54;
L3010:
    x9 = x8;
L3014:
    x10 = x8 + (x10 << 3);
    fa3018 = x9; fb3018 = x10;
    if (fa3018 == fb3018) goto L303C;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa3024 = (u32)x10; fb3024 = (u32)x19;
    if (fa3024 > fb3024) goto L303C;
    if (fa3024 != fb3024) goto L30B0;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa3034 = (u32)x10; fb3034 = (u32)x21;
    if (fa3034 <= fb3034) goto L30B0;
L303C:
    x20 = x24 + 0x70ull;
    At<u32>(frame, 0xBC0) = (u32)x19;
    At<u32>(frame, 0xBC4) = (u32)x21;
    x0 = x20;
    C_710138D600(x0);
    x15 = x24;
    x10 = (u64)(s64)At<s32>(x15, 0x48);
    x15 += 0x48ull;
    x8 = At<u64>(x15, 0x8);
    fa3058 = (u32)x10; fb3058 = 0x1u;
    if (((s32)fa3058 < (s32)fb3058)) goto L3B90;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    goto L3088;
L3070:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L307C:
    fa307C = x12; fb307C = 0x0ull;
    x11 = x12;
    if (((s64)fa307C <= (s64)fb307C)) goto L3B94;
L3088:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa3094 = (u32)x14; fb3094 = (u32)x19;
    if (fa3094 < fb3094) goto L3070;
    if (fa3094 != fb3094) goto L307C;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa30A4 = (u32)x14; fb30A4 = (u32)x21;
    if (fa30A4 < fb30A4) goto L3070;
    goto L307C;
L30B0:
    x8 = x9 - x8;
    x9 = At<u64>(x28, 0x1000);
    x22 = At<u64>(x9 + x8, 0x0);
    x8 = At<u64>(frame, 0xBA0);
    At<u64>(x28, 0xFB8) = x22;
    At<u64>(x28, 0xFB0) = x8;
    if (x22 != 0) goto L12D4;
    goto L277C;
L30D0:
    x9 = x8;
L30D4:
    x10 = x8 + (x10 << 3);
    fa30D8 = x9; fb30D8 = x10;
    if (fa30D8 == fb30D8) goto L30FC;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa30E4 = (u32)x10; fb30E4 = (u32)x21;
    if (fa30E4 > fb30E4) goto L30FC;
    if (fa30E4 != fb30E4) goto L3170;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa30F4 = x10; fb30F4 = x22;
    if (fa30F4 <= fb30F4) goto L3170;
L30FC:
    x0 = x19;
    At<u64>(frame, 0xE8) = x15;
    C_710138D620(x0);
    x0 = x19;
    C_710138D610(x0);
    x10 = (u64)(s64)At<s32>(x24, 0x48);
    fa3114 = (u32)x10; fb3114 = 0x1u;
    x8 = At<u64>(x24, 0x50);
    if (((s32)fa3114 < (s32)fb3114)) goto L32F0;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    x15 = (u32)(0x18u);
    goto L3148;
L3130:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L313C:
    fa313C = x12; fb313C = 0x0ull;
    x11 = x12;
    if (((s64)fa313C <= (s64)fb313C)) goto L32F8;
L3148:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa3154 = (u32)x14; fb3154 = (u32)x21;
    if (fa3154 < fb3154) goto L3130;
    if (fa3154 != fb3154) goto L313C;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa3164 = x14; fb3164 = x22;
    if (fa3164 < fb3164) goto L3130;
    goto L313C;
L3170:
    x10 = At<u64>(x24, 0x60);
    if (x10 == 0) goto L30FC;
    x8 = x9 - x8;
    x0 = x19;
    x8 = x10 + (x8 << 1);
    x19 = At<u64>(x8, 0x8);
    C_710138D620(x0);
    goto L3358;
L3190:
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    goto L21D4;
L31A0:
    x11 = (u64)G_710182C3F8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3F8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L6624;
    }
    x8 = (u32)(0xBu);
    goto L34C8;
L31C0:
    x9 = (u64)G_710182C3B8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3B8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4938;
    }
    x8 = (u32)(0x3u);
    goto L2D54;
L31F0:
    x11 = (u64)G_710182C3F0;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3F0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L6634;
    }
    x8 = (u32)(0xAu);
    goto L410C;
L3210:
    x13 = (u32)(At<u32>(x9, 0x0));
    fa3214 = x12; fb3214 = 0x1ull;
    x12 = fa3214 - fb3214;
    At<u32>(x8, 0x0) = (u32)x13;
    x13 = At<u64>(x9, 0x8);
    At<u64>(x9, 0x8) = 0ull;
    At<u64>(x8, 0x8) = x13;
    x13 = (u32)(At<u32>(x9, 0x10));
    x9 = x9 + 0x18ull;
    At<u32>(x8, 0x10) = (u32)x13;
    x8 = x8 + 0x18ull;
    if (fa3214 != fb3214) goto L3210;
L323C:
    fa323C = x11; fb323C = 0x48ull;
    At<u64>(frame, 0x130) = x19;
    if (fa323C >= fb323C) goto L5DE8;
L3248:
    x8 = At<u64>(frame, 0x140);
    x19 = x23;
    x1 = At<u64>(x8, 0x18);
    x8 = (u64)(s64)At<s32>(x8, 0x10);
    if ((u32)x8 == 0) goto L4AE8;
    x8 = x8 + (x8 << 1);
    x23 = x1 + 0x8ull;
    x20 = x8 << 3;
    goto L327C;
L3270:
    fa3270 = x20; fb3270 = 0x18ull;
    x20 = fa3270 - fb3270;
    x23 = x23 + 0x18ull;
    if (fa3270 == fb3270) goto L4AE0;
L327C:
    x1 = At<u64>(x23, 0x0);
    if (x1 == 0) goto L3270;
    At<u64>(x23, 0x0) = 0ull;
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa32B0 = x8; fb32B0 = 0x0ull;
    x0 = (fa32B0 == fb32B0) ? x9 : x8;
    if (x0 == 0) goto L3270;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L3270;
L32D0:
    x11 = (u64)G_710182C408;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C408, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L663C;
    }
    x8 = (u32)(0xDu);
    goto L2D54;
L32F0:
    x9 = x8;
    x15 = (u32)(0x18u);
L32F8:
    x10 = x8 + (x10 << 3);
    At<u64>(frame, 0x110) = x19;
    fa3300 = x9; fb3300 = x10;
    if (fa3300 == fb3300) goto L332C;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa330C = (u32)x10; fb330C = (u32)x21;
    if (fa330C > fb330C) goto L332C;
    if (fa330C != fb330C) goto L3324;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa331C = x10; fb331C = x22;
    if (fa331C > fb331C) goto L332C;
L3324:
    x10 = At<u64>(x24, 0x60);
    if (x10 != 0) goto L670C;
L332C:
    x8 = At<u64>(x24, 0x8);
    x10 = (u64)(u32)x21 * (u64)(u32)x15;
    x11 = (u64)(u32)x22 * (u64)(u32)x15;
    x9 = At<u64>(x24, 0x18);
    x11 = (u32)(At<u32>(x9 + x11, 0x0));
    x16 = (u32)(At<u32>(x8 + x10, 0x0));
    fa3344 = (u32)x16; fb3344 = ~(u32)x11;
    if (((fa3344 & fb3344) == 0)) goto L336C;
    x19 = 0ull;
L3350:
    x0 = At<u64>(frame, 0x110);
    C_710138D630(x0);
L3358:
    At<u64>(frame, 0x870) = x19;
    if (x19 != 0) goto L8CC8;
    x23 = 0ull;
L3364:
    if (x23 != 0) goto L2628;
    goto L277C;
L336C:
    x9 = x9 + (u64)(u32)x22 * (u64)(u32)x15;
    x10 = 0xFFFFFFFFFFFFFFFFull;
    At<u64>(frame, 0x140) = x24;
    At<u64>(frame, 0x888) = x10;
    At<u64>(frame, 0x880) = x10;
    At<u64>(frame, 0x878) = x10;
    At<u64>(frame, 0x870) = x10;
    x23 = At<u64>(x9, 0x8);
    x9 = (u32)(At<u32>(x9, 0x10));
    if ((u32)x9 == 0) goto L4B14;
    x24 = (u32)(0u);
    x10 = (u32)(0u);
    x11 = x23 + 0x8ull;
    x25 = (u32)(0x30u);
    goto L33BC;
L33B0:
    fa33B0 = x9; fb33B0 = 0x1ull;
    x9 = fa33B0 - fb33B0;
    x11 = x11 + 0x1Cull;
    if (fa33B0 == fb33B0) goto L4B1C;
L33BC:
    x12 = (u32)(At<u32>(x11, -0x8));
    x12 = (u32)((u32)x16 >> ((u32)x12 & 31));
    if (!((u32)x12 >> 0 & 1)) goto L33B0;
    x12 = (u32)(At<u8>(x11, -0x4));
    fa33CC = (u32)x12; fb33CC = 0x1u;
    x13 = (u32)(At<u32>(x11, 0x0));
    x14 = (u32)((u32)x13 + 0x10u);
    x12 = (u32)((fa33CC == fb33CC) ? (u32)x14 : (u32)x13);
    x12 = (u32)((u32)x20 << ((u32)x12 & 31));
    fa33E0 = (u32)x12; fb33E0 = (u32)x10;
    x12 = (u32)(((fa33E0 & fb33E0) == 0) ? (u32)x12 : 0u);
    x24 = (u32)(((fa33E0 & fb33E0) == 0) ? (u32)((u32)x24 + 1) : (u32)x24);
    x10 = (u32)((u32)x12 | (u32)x10);
    goto L33B0;
L33F4:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x19 = (u32)(At<u16>(x8, 0x80));
    if (!((u32)x19 >> 10 & 1)) goto L35F0;
    x0 = C_710138D2A0();
    x8 = At<u64>((u64)G_710182C440, 0x0);
    fa340C = x8; fb340C = x0;
    if (fa340C == fb340C) goto L656C;
    x8 = At<u64>((u64)G_710182C448, 0x0);
    fa341C = x8; fb341C = x0;
    if (fa341C == fb341C) goto L65FC;
    x8 = At<u64>((u64)G_710182C450, 0x0);
    fa342C = x8; fb342C = x0;
    if (fa342C == fb342C) goto L6614;
    x8 = At<u64>((u64)G_710182C458, 0x0);
    fa343C = x8; fb343C = x0;
    if (fa343C == fb343C) goto L6644;
    x8 = At<u64>((u64)G_710182C460, 0x0);
    fa344C = x8; fb344C = x0;
    if (fa344C != fb344C) goto L5BBC;
    goto L6694;
L3458:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x8 = (u32)(At<u16>(x8, 0x80));
    x19 = (u32)((u32)x8 | 0x2u);
    if (!((u32)x8 >> 10 & 1)) goto L3794;
    x0 = C_710138D2A0();
    x8 = At<u64>((u64)G_710182C440, 0x0);
    fa3474 = x8; fb3474 = x0;
    if (fa3474 == fb3474) goto L6574;
    x8 = At<u64>((u64)G_710182C448, 0x0);
    fa3484 = x8; fb3484 = x0;
    if (fa3484 == fb3484) goto L6604;
    x8 = At<u64>((u64)G_710182C450, 0x0);
    fa3494 = x8; fb3494 = x0;
    if (fa3494 == fb3494) goto L661C;
    x8 = At<u64>((u64)G_710182C458, 0x0);
    fa34A4 = x8; fb34A4 = x0;
    if (fa34A4 == fb34A4) goto L664C;
    x8 = At<u64>((u64)G_710182C460, 0x0);
    fa34B4 = x8; fb34B4 = x0;
    if (fa34B4 != fb34B4) goto L5C78;
    goto L669C;
L34C0:
    x10 = (u64)G_710182C3A0;
L34C8:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x10 = (u32)(0x100u);
    x9 = (u32)(At<u16>(x8, 0x80));
    At<u16>(x8, 0x80) = (u16)(u32)x10;
    x22 = At<u64>((u64)G_710182C368, 0x0);
    At<u16>(frame, 0xBBC) = (u16)(u32)x9;
    x0 = C_710138D2A0();
    x9 = (u64)G_710182C3A0;
    x8 = At<u64>((u64)G_710182C3A0, 0x0);
    fa34F4 = x8; fb34F4 = x0;
    if (fa34F4 == fb34F4) goto L622C;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa3504 = x8; fb3504 = x0;
    if (fa3504 == fb3504) goto L6258;
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    fa3514 = x8; fb3514 = x0;
    if (fa3514 == fb3514) goto L6270;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    fa3524 = x8; fb3524 = x0;
    if (fa3524 == fb3524) goto L6288;
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    fa3534 = x8; fb3534 = x0;
    if (fa3534 == fb3534) goto L62A0;
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    fa3544 = x8; fb3544 = x0;
    if (fa3544 == fb3544) goto L62B8;
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    fa3554 = x8; fb3554 = x0;
    if (fa3554 == fb3554) goto L62D8;
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    fa3564 = x8; fb3564 = x0;
    if (fa3564 == fb3564) goto L62F8;
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    fa3574 = x8; fb3574 = x0;
    if (fa3574 == fb3574) goto L6310;
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    fa3584 = x8; fb3584 = x0;
    if (fa3584 == fb3584) goto L6328;
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    fa3594 = x8; fb3594 = x0;
    if (fa3594 == fb3594) goto L6348;
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    fa35A4 = x8; fb35A4 = x0;
    if (fa35A4 == fb35A4) goto L6370;
    x8 = At<u64>((u64)G_710182C400, 0x0);
    fa35B4 = x8; fb35B4 = x0;
    if (fa35B4 == fb35B4) goto L6388;
    x8 = At<u64>((u64)G_710182C408, 0x0);
    fa35C4 = x8; fb35C4 = x0;
    if (fa35C4 == fb35C4) goto L63DC;
    x8 = At<u64>((u64)G_710182C410, 0x0);
    fa35D4 = x8; fb35D4 = x0;
    if (fa35D4 == fb35D4) goto L63F4;
    x8 = At<u64>((u64)G_710182C418, 0x0);
    fa35E4 = x8; fb35E4 = x0;
    if (fa35E4 == fb35E4) goto L640C;
    x19 = (u32)(0u);
L35F0:
    x8 = At<u64>(x22, 0x0);
    x0 = x22;
    x1 = (u32)(0x80u);
    x2 = (u32)(0x8u);
    x3 = (u32)((u32)x19);
    At<u64>(frame, 0x160) = x23;
    x4 = (u32)(0x1u);
    x5 = 0ull;
    x8 = At<u64>(x8, 0x28);
    x0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, x5);
    x19 = x0;
    x22 = x0;
    At<u8>(x0, 0x0) = (u8)0u;
    x26 = 0ull;
    x25 = (u32)((u32)x24);
    At<u8>(frame, 0xBA8) = (u8)(u32)x20;
    At<u64>(x19, 0x8) = 0ull;
    x19 += 0x8ull;
    At<u64>(x0, 0x10) = 0ull;
    At<u64>(x0, 0x18) = 0ull;
    At<u64>(frame, 0xBB0) = x0;
    At<u64>(x0, 0x20) = x0;
    At<u64>(x0, 0x28) = 0ull;
    At<u64>(x0, 0x30) = 0ull;
    At<u64>(x0, 0x38) = x0;
    At<u64>(x0, 0x40) = 0ull;
    At<u64>(x0, 0x48) = 0ull;
    At<u64>(x0, 0x50) = x0;
    At<u64>(x0, 0x58) = 0ull;
    At<u64>(x0, 0x60) = 0ull;
    At<u64>(x0, 0x68) = x0;
    At<u64>(x0, 0x70) = 0ull;
    At<u64>(x0, 0x78) = 0ull;
    if ((u32)x24 != 0) goto L8980;
L3658:
    x23 = (u32)((u32)x21 + 0x1u);
    x9 = (x23 & 0xFFFFFFFFull) << 2;
    At<u64>(frame, 0x128) = x9;
    if ((u32)x23 != 0) goto L8988;
    x20 = (u32)(0x1u);
L366C:
    x9 = (x24 & 0xFFFFFFFFull) << 3;
    At<u64>(frame, 0x130) = x9;
    if ((u32)x24 != 0) goto L899C;
L3678:
    x21 = At<u64>((u64)G_710182C368, 0x0);
    x0 = C_710138D2A0();
    At<u64>(frame, 0x90) = x19;
    x8 = At<u64>((u64)G_710182C3A0, 0x0);
    fa3690 = x8; fb3690 = x0;
    if (fa3690 == fb3690) goto L6234;
    x9 = (u64)G_710182C3A0;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa36A8 = x8; fb36A8 = x0;
    if (fa36A8 == fb36A8) goto L6260;
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    fa36B8 = x8; fb36B8 = x0;
    if (fa36B8 == fb36B8) goto L6278;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    fa36C8 = x8; fb36C8 = x0;
    if (fa36C8 == fb36C8) goto L6290;
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    fa36D8 = x8; fb36D8 = x0;
    if (fa36D8 == fb36D8) goto L62A8;
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    fa36E8 = x8; fb36E8 = x0;
    if (fa36E8 == fb36E8) goto L62C0;
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    fa36F8 = x8; fb36F8 = x0;
    if (fa36F8 == fb36F8) goto L62E0;
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    fa3708 = x8; fb3708 = x0;
    if (fa3708 == fb3708) goto L6300;
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    fa3718 = x8; fb3718 = x0;
    if (fa3718 == fb3718) goto L6318;
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    fa3728 = x8; fb3728 = x0;
    if (fa3728 == fb3728) goto L6330;
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    fa3738 = x8; fb3738 = x0;
    if (fa3738 == fb3738) goto L6350;
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    fa3748 = x8; fb3748 = x0;
    if (fa3748 == fb3748) goto L6378;
    x8 = At<u64>((u64)G_710182C400, 0x0);
    fa3758 = x8; fb3758 = x0;
    if (fa3758 == fb3758) goto L6390;
    x8 = At<u64>((u64)G_710182C408, 0x0);
    fa3768 = x8; fb3768 = x0;
    if (fa3768 == fb3768) goto L63E4;
    x8 = At<u64>((u64)G_710182C410, 0x0);
    fa3778 = x8; fb3778 = x0;
    if (fa3778 == fb3778) goto L63FC;
    x8 = At<u64>((u64)G_710182C418, 0x0);
    fa3788 = x8; fb3788 = x0;
    if (fa3788 == fb3788) goto L6414;
    x19 = (u32)(0x2u);
L3794:
    if (x21 == 0) goto L4DEC;
L3798:
    x8 = At<u64>(x21, 0x0);
    x0 = x21;
    x1 = x26;
    x2 = x20;
    x3 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x28);
    x4 = (u32)(0x1u);
    x5 = 0ull;
    x0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, x5);
    x19 = x0;
L37C0:
    x8 = (u32)(At<u8>(x22, 0x0));
    fa37C4 = x19; fb37C4 = 0x0ull;
    x20 = (u32)((fa37C4 != fb37C4) ? 1 : 0);
    if ((u32)x8 != 0) goto L89B0;
L37D0:
    At<u8>(x22, 0x0) = (u8)(u32)x20;
    At<u64>(x22, 0x18) = 0ull;
    At<u64>(x22, 0x8) = x19;
    At<u64>(x22, 0x10) = x26;
    x8 = At<u64>(frame, 0xBB0);
    x9 = (u64)(s64)At<s32>(x8, 0x5C);
    fa37E4 = x9; fb37E4 = x25;
    if (fa37E4 >= fb37E4) goto L381C;
    x10 = At<u64>(x8, 0x50);
    x9 = At<u64>(x10, 0x8);
    x11 = At<u64>(x10, 0x18);
    x9 = x9 + x11;
    x11 = x11 + x25;
    At<u64>(x10, 0x18) = x11;
    x11 = x8;
    x10 = (u64)(s64)At<s32>(x8, 0x58);
    if ((u32)x10 != 0) goto L820C;
L3810:
    At<u64>(x8, 0x60) = x9;
    At<u32>(x8, 0x5C) = (u32)x24;
    x8 = x11;
L381C:
    x9 = (u64)(s64)At<s32>(x8, 0x74);
    fa3820 = x9; fb3820 = x25;
    if (fa3820 >= fb3820) goto L3858;
    x10 = At<u64>(x8, 0x68);
    x9 = At<u64>(x10, 0x8);
    x11 = At<u64>(x10, 0x18);
    x9 = x9 + x11;
    x11 = x11 + x25;
    At<u64>(x10, 0x18) = x11;
    x11 = x8;
    x10 = (u64)(s64)At<s32>(x8, 0x70);
    if ((u32)x10 != 0) goto L822C;
L384C:
    At<u64>(x8, 0x78) = x9;
    At<u32>(x8, 0x74) = (u32)x24;
    x8 = x11;
L3858:
    x9 = (u64)(s64)At<s32>(x8, 0x2C);
    x21 = x8;
    fa3860 = x9; fb3860 = x23;
    if (fa3860 >= fb3860) goto L38A8;
    x10 = At<u64>(x8, 0x20);
    x21 = x8;
    x9 = At<u64>(x10, 0x8);
    x11 = At<u64>(x10, 0x18);
    x12 = x9 + x11;
    x9 = x12 + 0x3ull;
    x11 = x11 - x12;
    x12 = At<u64>(frame, 0x128);
    x9 = x9 & 0xFFFFFFFFFFFFFFFCull;
    x11 = x11 + x12;
    x11 = x11 + x9;
    At<u64>(x10, 0x18) = x11;
    x11 = (u64)(s64)At<s32>(x8, 0x28);
    if ((u32)x11 != 0) goto L8124;
L38A0:
    At<u64>(x8, 0x30) = x9;
    At<u32>(x8, 0x2C) = (u32)x23;
L38A8:
    At<u32>(x8, 0x28) = (u32)x23;
    x8 = (u64)(s64)At<s32>(x21, 0x44);
    fa38B0 = x8; fb38B0 = x25;
    if (fa38B0 >= fb38B0) goto L811C;
    x9 = At<u64>(x21, 0x38);
    x23 = At<u64>(frame, 0x160);
    x8 = At<u64>(x9, 0x8);
    x10 = At<u64>(x9, 0x18);
    x11 = x8 + x10;
    x8 = x11 + 0x7ull;
    x10 = x10 - x11;
    x11 = At<u64>(frame, 0x130);
    x8 = x8 & 0xFFFFFFFFFFFFFFF8ull;
    x10 = x10 + x11;
    x10 = x10 + x8;
    At<u64>(x9, 0x18) = x10;
    x9 = x21;
    x10 = (u64)(s64)At<s32>(x21, 0x40);
    if ((u32)x10 != 0) goto L8148;
L38F4:
    At<u64>(x21, 0x48) = x8;
    At<u32>(x21, 0x44) = (u32)x24;
    x21 = x9;
L3900:
    x8 = (u64)(s64)At<s32>(x21, 0x28);
    x22 = At<u64>((u64)G_7101823660, 0x0);
    if ((u32)x8 == 0) goto L3938;
    x19 = At<u64>(x21, 0x30);
    x20 = x8 << 2;
L3920:
    x8 = At<u64>(x22, 0x0);
    x0 = x19;
    ((void (*)(u64))x8)(x0);
    x19 = x19 + 0x4ull;
    fa3930 = x20; fb3930 = 0x4ull;
    x20 = fa3930 - fb3930;
    if (fa3930 != fb3930) goto L3920;
L3938:
    x10 = (u32)(At<u32>(frame, 0x200));
    x11 = (u32)(0x1Cu);
    x20 = At<u64>(frame, 0x138);
    if ((u32)x10 == 0) goto L3B18;
    x25 = (u32)(0u);
    x26 = (u32)(0u);
    At<u32>(frame, 0x130) = 0u;
    x24 = (u32)(0u);
    goto L3A04;
L395C:
    x9 = At<u64>(x19, 0x78);
    x10 = (u32)((u32)x8 + 0x1u);
    x11 = (u32)(0x1Cu);
    At<u32>(x19, 0x70) = (u32)x10;
    x12 = At<u64>(frame, 0x128);
    At<u8>(x9 + (u64)(s64)(s32)(u32)x8, 0x0) = (u8)(u32)x20;
    x9 = (u32)(At<u32>(frame, 0x130));
    x8 = (u64)(frame + 0x870);
    x21 = At<u64>(frame, 0xBB0);
    At<u8>((u64)(frame + 0x870) + x23, 0x0) = (u8)(u32)x9;
    x8 = (u32)((u32)x9);
    x9 = (u32)((u32)x9 + 0x1u);
    At<u32>(frame, 0x130) = (u32)x9;
L3990:
    x20 = At<u64>(frame, 0x138);
    x19 = (u32)((u32)x8 & 0xFFu);
    x26 = (u32)((u32)x26 - 0x1u);
    x9 = At<u64>(x21, 0x30);
    x8 = x20 + (x12 << 3);
    x23 = At<u64>(frame, 0x160);
    x8 = (u32)(At<u32>(x8, 0x4));
    x22 = x9 + (x8 << 2);
    x8 = x23 + (u64)(u32)x27 * (u64)(u32)x11;
    x0 = x22;
    x1 = (u32)(At<u32>(x8, 0x14));
    x2 = (u32)(At<u32>(x8, 0xC));
    x8 = At<u64>((u64)G_7101823668, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x0 = x22;
    x8 = At<u64>((u64)G_7101823670, 0x0);
    x1 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x10 = (u32)(At<u32>(frame, 0x200));
    x11 = (u32)(0x1Cu);
    x27 = (u64)(frame + 0x870);
L39F4:
    fa39F4 = (u32)x10; fb39F4 = 0x1u;
    x10 = (u32)((u32)x10 >> 1);
    x24 = (u32)((u32)x24 + 0x1u);
    if (fa39F4 <= fb39F4) goto L3B18;
L3A04:
    if (!((u32)x10 >> 0 & 1)) goto L39F4;
L3A08:
    x8 = (u32)((u32)x25);
    x25 = (u32)((u32)x25 + 0x1u);
    x9 = (x8 & 0xFFFFFFFFull) << 3;
    x9 = (u32)(At<u32>(x20 + x9, 0x0));
    fa3A18 = (u32)x9; fb3A18 = (u32)x24;
    if (fa3A18 != fb3A18) goto L3A08;
    x12 = (u32)((u32)x8);
    x25 = (u32)((u32)x25 - 0x1u);
L3A28:
    x9 = (u64)(u32)x26 * (u64)(u32)x11;
    x8 = (u32)((u32)x26);
    x26 = (u32)((u32)x26 + 0x1u);
    x9 = (u32)(At<u32>(x23 + x9, 0x0));
    fa3A38 = (u32)x9; fb3A38 = (u32)x24;
    if (fa3A38 != fb3A38) goto L3A28;
    x27 = (u32)((u32)x8);
    At<u32>(frame, 0x200) = (u32)x10;
    x20 = x23 + (u64)(u32)x27 * (u64)(u32)x11;
    x8 = (u32)(At<u8>(x20, 0x4));
    x20 += 0x4ull;
    x22 = x20;
    x9 = (u32)(At<u32>(x22, 0x4));
    x22 += 0x4ull;
    fa3A58 = (u32)x8; fb3A58 = 0x1u;
    x8 = (u64)(frame + 0x870);
    x10 = (u32)((u32)x9 + 0x10u);
    x23 = (u32)((fa3A58 == fb3A58) ? (u32)x10 : (u32)x9);
    x8 = (u32)(At<u8>((u64)(frame + 0x870) + x23, 0x0));
    fa3A6C = (u32)x8; fb3A6C = 0xFFu;
    if (fa3A6C != fb3A6C) goto L3990;
    x8 = (u32)(At<u32>(x21, 0x40));
    x9 = (u32)(At<u32>(x21, 0x44));
    At<u64>(frame, 0x128) = x12;
    fa3A7C = (u32)x8; fb3A7C = (u32)x9;
    if (((s32)fa3A7C >= (s32)fb3A7C)) goto L816C;
L3A84:
    x9 = At<u64>(x21, 0x48);
    x10 = (u32)((u32)x8 + 0x1u);
    At<u32>(x21, 0x40) = (u32)x10;
    At<u64>(x9 + ((u64)(s64)(s32)(u32)x8 << 3), 0x0) = 0ull;
    x9 = (u32)(At<u32>(frame, 0x130));
    x21 = At<u64>(frame, 0xBB0);
    x8 = At<u64>(x21, 0x48);
    x19 = x8 + ((u64)(u32)(u32)x9 << 3);
    x8 = At<u64>(frame, 0x160);
    x0 = x19;
    x28 = x8 + (u64)(u32)x27 * (u64)(u32)x11;
    x1 = (u32)(At<u32>(x28, 0x10));
    x8 = At<u64>((u64)G_7101823678, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x1 = (u32)(At<u32>(x28, 0x18));
    x0 = x19;
    x8 = At<u64>((u64)G_7101823680, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(x21, 0x58));
    x9 = (u32)(At<u32>(x21, 0x5C));
    fa3AE0 = (u32)x8; fb3AE0 = (u32)x9;
    x19 = (u32)(At<u8>(x20, 0x0));
    if (((s32)fa3AE0 >= (s32)fb3AE0)) goto L824C;
L3AEC:
    x9 = At<u64>(x21, 0x60);
    x10 = (u32)((u32)x8 + 0x1u);
    At<u32>(x21, 0x58) = (u32)x10;
    x28 = At<u64>(frame, 0x2A0);
    At<u8>(x9 + (u64)(s64)(s32)(u32)x8, 0x0) = (u8)(u32)x19;
    x19 = At<u64>(frame, 0xBB0);
    x20 = (u32)(At<u32>(x22, 0x0));
    x8 = (u32)(At<u32>(x19, 0x70));
    x9 = (u32)(At<u32>(x19, 0x74));
    fa3B0C = (u32)x8; fb3B0C = (u32)x9;
    if (((s32)fa3B0C < (s32)fb3B0C)) goto L395C;
    goto L8270;
L3B18:
    x20 = At<u64>(frame, 0x140);
    x25 = At<u64>(frame, 0x298);
    x26 = At<u64>(frame, 0x250);
    x9 = (u64)(s64)At<s32>(x20, 0x48);
    x10 = (u64)(s64)At<s32>(x20, 0x4C);
    x8 = x9 + 0x1ull;
    fa3B2C = x8; fb3B2C = x10;
    if (fa3B2C > fb3B2C) goto L61E0;
L3B34:
    x8 = At<u64>(x20, 0x50);
    fa3B38 = (u32)x9; fb3B38 = 0x1u;
    if (((s32)fa3B38 < (s32)fb3B38)) goto L4A14;
    x11 = (u32)((u32)x9);
    x9 = (u32)(At<u32>(frame, 0xBC0));
    x10 = (u32)(At<u32>(frame, 0xBC4));
    x1 = x8;
    goto L3B68;
L3B50:
    x12 = ~x12;
    x1 = x13 + 0x8ull;
    x12 = x11 + x12;
L3B5C:
    fa3B5C = x12; fb3B5C = 0x0ull;
    x11 = x12;
    if (((s64)fa3B5C <= (s64)fb3B5C)) goto L4A18;
L3B68:
    x12 = x11 >> 1;
    x13 = x1 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa3B74 = (u32)x14; fb3B74 = (u32)x9;
    if (fa3B74 < fb3B74) goto L3B50;
    if (fa3B74 != fb3B74) goto L3B5C;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa3B84 = (u32)x14; fb3B84 = (u32)x10;
    if (fa3B84 < fb3B84) goto L3B50;
    goto L3B5C;
L3B90:
    x9 = x8;
L3B94:
    x10 = x8 + (x10 << 3);
    fa3B98 = x9; fb3B98 = x10;
    if (fa3B98 == fb3B98) goto L3BBC;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa3BA4 = (u32)x10; fb3BA4 = (u32)x19;
    if (fa3BA4 > fb3BA4) goto L3BBC;
    if (fa3BA4 != fb3BA4) goto L3C30;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa3BB4 = (u32)x10; fb3BB4 = (u32)x21;
    if (fa3BB4 <= fb3BB4) goto L3C30;
L3BBC:
    x0 = x20;
    At<u64>(frame, 0x110) = x15;
    C_710138D620(x0);
    x0 = x20;
    C_710138D610(x0);
    x10 = (u64)(s64)At<s32>(x24, 0x48);
    fa3BD4 = (u32)x10; fb3BD4 = 0x1u;
    x8 = At<u64>(x24, 0x50);
    if (((s32)fa3BD4 < (s32)fb3BD4)) goto L3DB4;
    x11 = x10 & 0x1FFFFFFFFFFFFFFFull;
    x9 = x8;
    x15 = (u32)(0x18u);
    goto L3C08;
L3BF0:
    x12 = ~x12;
    x9 = x13 + 0x8ull;
    x12 = x11 + x12;
L3BFC:
    fa3BFC = x12; fb3BFC = 0x0ull;
    x11 = x12;
    if (((s64)fa3BFC <= (s64)fb3BFC)) goto L3DBC;
L3C08:
    x12 = x11 >> 1;
    x13 = x9 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa3C14 = (u32)x14; fb3C14 = (u32)x19;
    if (fa3C14 < fb3C14) goto L3BF0;
    if (fa3C14 != fb3C14) goto L3BFC;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa3C24 = (u32)x14; fb3C24 = (u32)x21;
    if (fa3C24 < fb3C24) goto L3BF0;
    goto L3BFC;
L3C30:
    x10 = At<u64>(x24, 0x60);
    if (x10 == 0) goto L3BBC;
    x8 = x9 - x8;
    x0 = x20;
    x8 = x10 + (x8 << 1);
    x19 = At<u64>(x8, 0x8);
    C_710138D620(x0);
    goto L3E18;
L3C50:
    x9 = (u64)G_710182C3B0;
    goto L21E0;
L3C60:
    x11 = (u64)G_710182C400;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C400, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L66CC;
    }
    x8 = (u32)(0xCu);
    goto L34C8;
L3C80:
    x11 = (u64)G_710182C3F8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3F8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L66EC;
    }
    x8 = (u32)(0xBu);
    goto L410C;
L3CA0:
    x20 = (u32)((u32)x3);
    x0 = C_710138D2A0();
    x8 = At<u64>((u64)G_710182C440, 0x0);
    fa3CB0 = x8; fb3CB0 = x0;
    if (fa3CB0 == fb3CB0) goto L624C;
    x3 = (u32)((u32)x20);
    x8 = At<u64>((u64)G_710182C448, 0x0);
    fa3CC4 = x8; fb3CC4 = x0;
    if (fa3CC4 == fb3CC4) goto L62D0;
    x8 = At<u64>((u64)G_710182C450, 0x0);
    fa3CD4 = x8; fb3CD4 = x0;
    if (fa3CD4 == fb3CD4) goto L6360;
    x8 = At<u64>((u64)G_710182C458, 0x0);
    fa3CE4 = x8; fb3CE4 = x0;
    if (fa3CE4 == fb3CE4) goto L6424;
    x8 = At<u64>((u64)G_710182C460, 0x0);
    fa3CF4 = x8; fb3CF4 = x0;
    if (fa3CF4 == fb3CF4) goto L647C;
    x8 = At<u64>((u64)G_710182C468, 0x0);
    fa3D04 = x8; fb3D04 = x0;
    if (fa3D04 == fb3D04) goto L6514;
    x8 = At<u64>((u64)G_710182C470, 0x0);
    fa3D14 = x8; fb3D14 = x0;
    if (fa3D14 == fb3D14) goto L65AC;
    x8 = At<u64>((u64)G_710182C478, 0x0);
    fa3D24 = x8; fb3D24 = x0;
    if (fa3D24 == fb3D24) goto L660C;
    x8 = At<u64>((u64)G_710182C480, 0x0);
    fa3D34 = x8; fb3D34 = x0;
    if (fa3D34 == fb3D34) goto L662C;
    x8 = At<u64>((u64)G_710182C488, 0x0);
    fa3D44 = x8; fb3D44 = x0;
    if (fa3D44 != fb3D44) goto L592C;
    goto L6654;
L3D50:
    x11 = (u64)G_710182C410;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C410, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L66F4;
    }
    x8 = (u32)(0xEu);
    goto L2D54;
L3D70:
    x9 = x10 << 1;
    fa3D74 = x9; fb3D74 = 0x1ull;
    x9 = (fa3D74 > fb3D74) ? x9 : (u64)(0ull + 1);
L3D7C:
    x19 = x9;
    x9 = x9 << 1;
    fa3D84 = x19; fb3D84 = x8;
    if (fa3D84 < fb3D84) goto L3D7C;
    x0 = x20;
    x1 = x19;
    C_710000F3B0(x0, x1);
    x0 = x24 + 0x30ull;
    x1 = x19;
    C_710000F428(x0, x1);
    x9 = (u32)(At<u32>(x24, 0x20));
    goto L1FD0;
L3DAC:
    goto L21EC;
L3DB4:
    x9 = x8;
    x15 = (u32)(0x18u);
L3DBC:
    x10 = x8 + (x10 << 3);
    fa3DC0 = x9; fb3DC0 = x10;
    if (fa3DC0 == fb3DC0) goto L3DEC;
    x10 = (u32)(At<u32>(x9, 0x0));
    fa3DCC = (u32)x10; fb3DCC = (u32)x19;
    if (fa3DCC > fb3DCC) goto L3DEC;
    if (fa3DCC != fb3DCC) goto L3DE4;
    x10 = (u32)(At<u32>(x9, 0x4));
    fa3DDC = (u32)x10; fb3DDC = (u32)x21;
    if (fa3DDC > fb3DDC) goto L3DEC;
L3DE4:
    x10 = At<u64>(x24, 0x60);
    if (x10 != 0) goto L67D4;
L3DEC:
    x8 = At<u64>(x24, 0x8);
    x10 = (u64)(u32)x19 * (u64)(u32)x15;
    x11 = (u64)(u32)x21 * (u64)(u32)x15;
    x9 = At<u64>(x24, 0x18);
    x11 = (u32)(At<u32>(x9 + x11, 0x0));
    x16 = (u32)(At<u32>(x8 + x10, 0x0));
    fa3E04 = (u32)x16; fb3E04 = ~(u32)x11;
    if (((fa3E04 & fb3E04) == 0)) goto L3E2C;
    x19 = 0ull;
L3E10:
    x0 = x20;
    C_710138D630(x0);
L3E18:
    At<u64>(frame, 0x870) = x19;
    if (x19 != 0) goto L8ED8;
    x22 = 0ull;
L3E24:
    if (x22 != 0) goto L12D4;
    goto L277C;
L3E2C:
    x9 = x9 + (u64)(u32)x21 * (u64)(u32)x15;
    x10 = 0xFFFFFFFFFFFFFFFFull;
    At<u64>(frame, 0xE8) = x25;
    At<u64>(frame, 0x888) = x10;
    x25 = (u32)(0u);
    At<u64>(frame, 0x880) = x10;
    At<u64>(frame, 0x878) = x10;
    At<u64>(frame, 0x870) = x10;
    x11 = At<u64>(x9, 0x8);
    x9 = (u32)(At<u32>(x9, 0x10));
    At<u64>(frame, 0x90) = x20;
    At<u64>(frame, 0x160) = x11;
    if ((u32)x9 == 0) goto L5D7C;
    x10 = (u32)(0u);
    x11 = x11 + 0x8ull;
    x20 = (u32)(0x1u);
    goto L3E7C;
L3E70:
    fa3E70 = x9; fb3E70 = 0x1ull;
    x9 = fa3E70 - fb3E70;
    x11 = x11 + 0x1Cull;
    if (fa3E70 == fb3E70) goto L3EB4;
L3E7C:
    x12 = (u32)(At<u32>(x11, -0x8));
    x12 = (u32)((u32)x16 >> ((u32)x12 & 31));
    if (!((u32)x12 >> 0 & 1)) goto L3E70;
    x12 = (u32)(At<u8>(x11, -0x4));
    fa3E8C = (u32)x12; fb3E8C = 0x1u;
    x13 = (u32)(At<u32>(x11, 0x0));
    x14 = (u32)((u32)x13 + 0x10u);
    x12 = (u32)((fa3E8C == fb3E8C) ? (u32)x14 : (u32)x13);
    x12 = (u32)((u32)x20 << ((u32)x12 & 31));
    fa3EA0 = (u32)x12; fb3EA0 = (u32)x10;
    x12 = (u32)(((fa3EA0 & fb3EA0) == 0) ? (u32)x12 : 0u);
    x25 = (u32)(((fa3EA0 & fb3EA0) == 0) ? (u32)((u32)x25 + 1) : (u32)x25);
    x10 = (u32)((u32)x12 | (u32)x10);
    goto L3E70;
L3EB4:
    x9 = x8 + (u64)(u32)x19 * (u64)(u32)x15;
    At<u64>(frame, 0x140) = x24;
    At<u32>(frame, 0x200) = (u32)x16;
    x8 = x8 + (u64)(u32)x19 * (u64)(u32)x15;
    x21 = At<u64>(x9, 0x8);
    x24 = (u32)(At<u32>(x8, 0x10));
    x0 = C_710138D2A0();
    x9 = At<u64>((u64)G_710182C3A0, 0x0);
    fa3ED8 = x9; fb3ED8 = x0;
    if (fa3ED8 == fb3ED8) goto L642C;
    x11 = (u64)G_710182C3D8;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa3EF0 = x8; fb3EF0 = x0;
    if (fa3EF0 == fb3EF0) goto L644C;
    x10 = At<u64>((u64)G_710182C3B0, 0x0);
    fa3F00 = x10; fb3F00 = x0;
    if (fa3F00 == fb3F00) goto L6464;
    x10 = At<u64>((u64)G_710182C3B8, 0x0);
    fa3F10 = x10; fb3F10 = x0;
    if (fa3F10 == fb3F10) goto L6484;
    x10 = At<u64>((u64)G_710182C3C0, 0x0);
    fa3F20 = x10; fb3F20 = x0;
    if (fa3F20 == fb3F20) goto L649C;
    x10 = At<u64>((u64)G_710182C3C8, 0x0);
    fa3F30 = x10; fb3F30 = x0;
    if (fa3F30 == fb3F30) goto L64BC;
    x10 = At<u64>((u64)G_710182C3D0, 0x0);
    fa3F40 = x10; fb3F40 = x0;
    if (fa3F40 == fb3F40) goto L64DC;
    x10 = At<u64>((u64)G_710182C3D8, 0x0);
    fa3F50 = x10; fb3F50 = x0;
    if (fa3F50 == fb3F50) goto L64FC;
    x10 = At<u64>((u64)G_710182C3E0, 0x0);
    fa3F60 = x10; fb3F60 = x0;
    if (fa3F60 == fb3F60) goto L651C;
    x10 = At<u64>((u64)G_710182C3E8, 0x0);
    fa3F70 = x10; fb3F70 = x0;
    if (fa3F70 == fb3F70) goto L653C;
    x10 = At<u64>((u64)G_710182C3F0, 0x0);
    fa3F80 = x10; fb3F80 = x0;
    if (fa3F80 == fb3F80) goto L6554;
    x10 = At<u64>((u64)G_710182C3F8, 0x0);
    fa3F90 = x10; fb3F90 = x0;
    if (fa3F90 == fb3F90) goto L657C;
    x10 = At<u64>((u64)G_710182C400, 0x0);
    fa3FA0 = x10; fb3FA0 = x0;
    if (fa3FA0 == fb3FA0) goto L6594;
    x10 = At<u64>((u64)G_710182C408, 0x0);
    fa3FB0 = x10; fb3FB0 = x0;
    if (fa3FB0 == fb3FB0) goto L65B4;
    x10 = At<u64>((u64)G_710182C410, 0x0);
    fa3FC0 = x10; fb3FC0 = x0;
    if (fa3FC0 == fb3FC0) goto L65CC;
    x10 = At<u64>((u64)G_710182C418, 0x0);
    fa3FD0 = x10; fb3FD0 = x0;
    if (fa3FD0 == fb3FD0) goto L65E4;
    x10 = (u64)G_710182C3A0;
    if (x9 == 0) goto L4054;
L3FE4:
    x9 = (u64)G_710182C3B0;
    if (x8 == 0) goto L4098;
L3FF0:
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    if (x8 == 0) goto L4070;
L3FFC:
    x9 = (u64)G_710182C3C0;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    if (x8 == 0) goto L49D4;
L4010:
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    if (x8 == 0) goto L4084;
L401C:
    x9 = (u64)G_710182C3D0;
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    if (x8 == 0) goto L5D9C;
L4030:
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    if (x8 != 0) goto L6008;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3D0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L6004;
    }
    goto L60F8;
L4054:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3A0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4928;
    }
    x8 = 0ull;
    goto L410C;
L4070:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3B0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5BA4;
    }
    goto L5D34;
L4084:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3C0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5E00;
    }
    goto L5E48;
L4098:
    x9 = (u64)G_710182C3A8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3A8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4A6C;
    }
    x8 = (u32)(0x1u);
    goto L410C;
L40B8:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x19 = (u32)(At<u16>(x8, 0x80));
    if (!((u32)x19 >> 10 & 1)) goto L4234;
    x0 = C_710138D2A0();
    x8 = At<u64>((u64)G_710182C440, 0x0);
    fa40D0 = x8; fb40D0 = x0;
    if (fa40D0 != fb40D0) goto L59AC;
    goto L665C;
L40DC:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x8 = (u32)(At<u16>(x8, 0x80));
    x19 = (u32)((u32)x8 | 0x2u);
    if (!((u32)x8 >> 10 & 1)) goto L43D8;
    x0 = C_710138D2A0();
    x8 = At<u64>((u64)G_710182C440, 0x0);
    fa40F8 = x8; fb40F8 = x0;
    if (fa40F8 != fb40F8) goto L5AA8;
    goto L6678;
L4104:
    x10 = (u64)G_710182C3A0;
L410C:
    x8 = (u64)G_710182C3A0 + (x8 << 1);
    x10 = (u32)(0x100u);
    x9 = (u32)(At<u16>(x8, 0x80));
    At<u16>(x8, 0x80) = (u16)(u32)x10;
    x22 = At<u64>((u64)G_710182C368, 0x0);
    At<u16>(frame, 0xBBC) = (u16)(u32)x9;
    x0 = C_710138D2A0();
    x9 = (u64)G_710182C3A0;
    x8 = At<u64>((u64)G_710182C3A0, 0x0);
    fa4138 = x8; fb4138 = x0;
    if (fa4138 == fb4138) goto L6434;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa4148 = x8; fb4148 = x0;
    if (fa4148 == fb4148) goto L6454;
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    fa4158 = x8; fb4158 = x0;
    if (fa4158 == fb4158) goto L646C;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    fa4168 = x8; fb4168 = x0;
    if (fa4168 == fb4168) goto L648C;
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    fa4178 = x8; fb4178 = x0;
    if (fa4178 == fb4178) goto L64A4;
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    fa4188 = x8; fb4188 = x0;
    if (fa4188 == fb4188) goto L64C4;
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    fa4198 = x8; fb4198 = x0;
    if (fa4198 == fb4198) goto L64E4;
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    fa41A8 = x8; fb41A8 = x0;
    if (fa41A8 == fb41A8) goto L6504;
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    fa41B8 = x8; fb41B8 = x0;
    if (fa41B8 == fb41B8) goto L6524;
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    fa41C8 = x8; fb41C8 = x0;
    if (fa41C8 == fb41C8) goto L6544;
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    fa41D8 = x8; fb41D8 = x0;
    if (fa41D8 == fb41D8) goto L655C;
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    fa41E8 = x8; fb41E8 = x0;
    if (fa41E8 == fb41E8) goto L6584;
    x8 = At<u64>((u64)G_710182C400, 0x0);
    fa41F8 = x8; fb41F8 = x0;
    if (fa41F8 == fb41F8) goto L659C;
    x8 = At<u64>((u64)G_710182C408, 0x0);
    fa4208 = x8; fb4208 = x0;
    if (fa4208 == fb4208) goto L65BC;
    x8 = At<u64>((u64)G_710182C410, 0x0);
    fa4218 = x8; fb4218 = x0;
    if (fa4218 == fb4218) goto L65D4;
    x8 = At<u64>((u64)G_710182C418, 0x0);
    fa4228 = x8; fb4228 = x0;
    if (fa4228 == fb4228) goto L65EC;
    x19 = (u32)(0u);
L4234:
    x8 = At<u64>(x22, 0x0);
    x0 = x22;
    x1 = (u32)(0x80u);
    x2 = (u32)(0x8u);
    x3 = (u32)((u32)x19);
    At<u64>(frame, 0x138) = x21;
    x4 = (u32)(0x1u);
    x5 = 0ull;
    x8 = At<u64>(x8, 0x28);
    x0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, x5);
    x19 = x0;
    x22 = x0;
    At<u64>(frame, 0x130) = 0ull;
    At<u64>(x19, 0x8) = 0ull;
    x19 += 0x8ull;
    x21 = (u32)((u32)x25);
    At<u8>(x0, 0x0) = (u8)0u;
    At<u8>(frame, 0xBA8) = (u8)(u32)x20;
    At<u64>(x0, 0x10) = 0ull;
    At<u64>(x0, 0x18) = 0ull;
    At<u64>(frame, 0xBB0) = x0;
    At<u64>(x0, 0x20) = x0;
    At<u64>(x0, 0x28) = 0ull;
    At<u64>(x0, 0x30) = 0ull;
    At<u64>(x0, 0x38) = x0;
    At<u64>(x0, 0x40) = 0ull;
    At<u64>(x0, 0x48) = 0ull;
    At<u64>(x0, 0x50) = x0;
    At<u64>(x0, 0x58) = 0ull;
    At<u64>(x0, 0x60) = 0ull;
    At<u64>(x0, 0x68) = x0;
    At<u64>(x0, 0x70) = 0ull;
    At<u64>(x0, 0x78) = 0ull;
    if ((u32)x25 != 0) goto L8BEC;
L429C:
    x23 = (u32)((u32)x24 + 0x1u);
    x9 = (x23 & 0xFFFFFFFFull) << 2;
    At<u64>(frame, 0x88) = x9;
    if ((u32)x23 != 0) goto L8BF8;
    x20 = (u32)(0x1u);
L42B0:
    x9 = (x25 & 0xFFFFFFFFull) << 3;
    At<u64>(frame, 0x128) = x9;
    if ((u32)x25 != 0) goto L8C14;
L42BC:
    x24 = At<u64>((u64)G_710182C368, 0x0);
    x0 = C_710138D2A0();
    At<u64>(frame, 0x80) = x19;
    x8 = At<u64>((u64)G_710182C3A0, 0x0);
    fa42D4 = x8; fb42D4 = x0;
    if (fa42D4 == fb42D4) goto L643C;
    x9 = (u64)G_710182C3A0;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa42EC = x8; fb42EC = x0;
    if (fa42EC == fb42EC) goto L645C;
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    fa42FC = x8; fb42FC = x0;
    if (fa42FC == fb42FC) goto L6474;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    fa430C = x8; fb430C = x0;
    if (fa430C == fb430C) goto L6494;
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    fa431C = x8; fb431C = x0;
    if (fa431C == fb431C) goto L64AC;
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    fa432C = x8; fb432C = x0;
    if (fa432C == fb432C) goto L64CC;
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    fa433C = x8; fb433C = x0;
    if (fa433C == fb433C) goto L64EC;
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    fa434C = x8; fb434C = x0;
    if (fa434C == fb434C) goto L650C;
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    fa435C = x8; fb435C = x0;
    if (fa435C == fb435C) goto L652C;
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    fa436C = x8; fb436C = x0;
    if (fa436C == fb436C) goto L654C;
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    fa437C = x8; fb437C = x0;
    if (fa437C == fb437C) goto L6564;
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    fa438C = x8; fb438C = x0;
    if (fa438C == fb438C) goto L658C;
    x8 = At<u64>((u64)G_710182C400, 0x0);
    fa439C = x8; fb439C = x0;
    if (fa439C == fb439C) goto L65A4;
    x8 = At<u64>((u64)G_710182C408, 0x0);
    fa43AC = x8; fb43AC = x0;
    if (fa43AC == fb43AC) goto L65C4;
    x8 = At<u64>((u64)G_710182C410, 0x0);
    fa43BC = x8; fb43BC = x0;
    if (fa43BC == fb43BC) goto L65DC;
    x8 = At<u64>((u64)G_710182C418, 0x0);
    fa43CC = x8; fb43CC = x0;
    if (fa43CC == fb43CC) goto L65F4;
    x19 = (u32)(0x2u);
L43D8:
    if (x24 == 0) goto L4E28;
L43DC:
    x8 = At<u64>(x24, 0x0);
    x0 = x24;
    x2 = x20;
    x24 = At<u64>(frame, 0x130);
    x3 = (u32)((u32)x19);
    x4 = (u32)(0x1u);
    x5 = 0ull;
    x8 = At<u64>(x8, 0x28);
    x1 = x24;
    x0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, x5);
    x19 = x0;
L4408:
    x8 = (u32)(At<u8>(x22, 0x0));
    fa440C = x19; fb440C = 0x0ull;
    x20 = (u32)((fa440C != fb440C) ? 1 : 0);
    if ((u32)x8 != 0) goto L8C30;
L4418:
    At<u8>(x22, 0x0) = (u8)(u32)x20;
    At<u64>(x22, 0x18) = 0ull;
    At<u64>(x22, 0x8) = x19;
    At<u64>(x22, 0x10) = x24;
    x8 = At<u64>(frame, 0xBB0);
    x9 = (u64)(s64)At<s32>(x8, 0x5C);
    fa442C = x9; fb442C = x21;
    if (fa442C >= fb442C) goto L4464;
    x10 = At<u64>(x8, 0x50);
    x9 = At<u64>(x10, 0x8);
    x11 = At<u64>(x10, 0x18);
    x9 = x9 + x11;
    x11 = x11 + x21;
    At<u64>(x10, 0x18) = x11;
    x11 = x8;
    x10 = (u64)(s64)At<s32>(x8, 0x58);
    if ((u32)x10 != 0) goto L8294;
L4458:
    At<u64>(x8, 0x60) = x9;
    At<u32>(x8, 0x5C) = (u32)x25;
    x8 = x11;
L4464:
    x9 = (u64)(s64)At<s32>(x8, 0x74);
    fa4468 = x9; fb4468 = x21;
    if (fa4468 >= fb4468) goto L44A0;
    x10 = At<u64>(x8, 0x68);
    x9 = At<u64>(x10, 0x8);
    x11 = At<u64>(x10, 0x18);
    x9 = x9 + x11;
    x11 = x11 + x21;
    At<u64>(x10, 0x18) = x11;
    x11 = x8;
    x10 = (u64)(s64)At<s32>(x8, 0x70);
    if ((u32)x10 != 0) goto L82B4;
L4494:
    At<u64>(x8, 0x78) = x9;
    At<u32>(x8, 0x74) = (u32)x25;
    x8 = x11;
L44A0:
    x9 = (u64)(s64)At<s32>(x8, 0x2C);
    x24 = x8;
    fa44A8 = x9; fb44A8 = x23;
    if (fa44A8 >= fb44A8) goto L44F0;
    x10 = At<u64>(x8, 0x20);
    x24 = x8;
    x9 = At<u64>(x10, 0x8);
    x11 = At<u64>(x10, 0x18);
    x12 = x9 + x11;
    x9 = x12 + 0x3ull;
    x11 = x11 - x12;
    x12 = At<u64>(frame, 0x88);
    x9 = x9 & 0xFFFFFFFFFFFFFFFCull;
    x11 = x11 + x12;
    x11 = x11 + x9;
    At<u64>(x10, 0x18) = x11;
    x11 = (u64)(s64)At<s32>(x8, 0x28);
    if ((u32)x11 != 0) goto L819C;
L44E8:
    At<u64>(x8, 0x30) = x9;
    At<u32>(x8, 0x2C) = (u32)x23;
L44F0:
    At<u32>(x8, 0x28) = (u32)x23;
    x8 = (u64)(s64)At<s32>(x24, 0x44);
    fa44F8 = x8; fb44F8 = x21;
    if (fa44F8 >= fb44F8) goto L8194;
    x9 = At<u64>(x24, 0x38);
    x23 = At<u64>(frame, 0x138);
    x8 = At<u64>(x9, 0x8);
    x10 = At<u64>(x9, 0x18);
    x11 = x8 + x10;
    x8 = x11 + 0x7ull;
    x10 = x10 - x11;
    x11 = At<u64>(frame, 0x128);
    x8 = x8 & 0xFFFFFFFFFFFFFFF8ull;
    x10 = x10 + x11;
    x10 = x10 + x8;
    At<u64>(x9, 0x18) = x10;
    x9 = x24;
    x10 = (u64)(s64)At<s32>(x24, 0x40);
    if ((u32)x10 != 0) goto L81C0;
L453C:
    At<u64>(x24, 0x48) = x8;
    At<u32>(x24, 0x44) = (u32)x25;
    x24 = x9;
L4548:
    x8 = (u64)(s64)At<s32>(x24, 0x28);
    x21 = At<u64>((u64)G_7101823660, 0x0);
    if ((u32)x8 == 0) goto L4578;
    x19 = At<u64>(x24, 0x30);
    x20 = x8 << 2;
L4560:
    x8 = At<u64>(x21, 0x0);
    x0 = x19;
    ((void (*)(u64))x8)(x0);
    x19 = x19 + 0x4ull;
    fa4570 = x20; fb4570 = 0x4ull;
    x20 = fa4570 - fb4570;
    if (fa4570 != fb4570) goto L4560;
L4578:
    x10 = (u32)(At<u32>(frame, 0x200));
    x11 = (u32)(0x1Cu);
    x20 = At<u64>(frame, 0x160);
    if ((u32)x10 == 0) goto L4758;
    x21 = (u32)(0u);
    x26 = (u32)(0u);
    At<u32>(frame, 0x130) = 0u;
    x25 = (u32)(0u);
    goto L4644;
L459C:
    x9 = At<u64>(x19, 0x78);
    x10 = (u32)((u32)x8 + 0x1u);
    x11 = (u32)(0x1Cu);
    At<u32>(x19, 0x70) = (u32)x10;
    x12 = At<u64>(frame, 0x128);
    At<u8>(x9 + (u64)(s64)(s32)(u32)x8, 0x0) = (u8)(u32)x20;
    x9 = (u32)(At<u32>(frame, 0x130));
    x8 = (u64)(frame + 0x870);
    x24 = At<u64>(frame, 0xBB0);
    At<u8>((u64)(frame + 0x870) + x23, 0x0) = (u8)(u32)x9;
    x8 = (u32)((u32)x9);
    x9 = (u32)((u32)x9 + 0x1u);
    At<u32>(frame, 0x130) = (u32)x9;
L45D0:
    x23 = At<u64>(frame, 0x138);
    x19 = (u32)((u32)x8 & 0xFFu);
    x26 = (u32)((u32)x26 - 0x1u);
    x9 = At<u64>(x24, 0x30);
    x8 = x23 + (x12 << 3);
    x20 = At<u64>(frame, 0x160);
    x8 = (u32)(At<u32>(x8, 0x4));
    x22 = x9 + (x8 << 2);
    x8 = x20 + (u64)(u32)x27 * (u64)(u32)x11;
    x0 = x22;
    x1 = (u32)(At<u32>(x8, 0x14));
    x2 = (u32)(At<u32>(x8, 0xC));
    x8 = At<u64>((u64)G_7101823668, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x0 = x22;
    x8 = At<u64>((u64)G_7101823670, 0x0);
    x1 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x10 = (u32)(At<u32>(frame, 0x200));
    x11 = (u32)(0x1Cu);
    x27 = (u64)(frame + 0x870);
L4634:
    fa4634 = (u32)x10; fb4634 = 0x1u;
    x10 = (u32)((u32)x10 >> 1);
    x25 = (u32)((u32)x25 + 0x1u);
    if (fa4634 <= fb4634) goto L4758;
L4644:
    if (!((u32)x10 >> 0 & 1)) goto L4634;
L4648:
    x8 = (u32)((u32)x21);
    x21 = (u32)((u32)x21 + 0x1u);
    x9 = (x8 & 0xFFFFFFFFull) << 3;
    x9 = (u32)(At<u32>(x23 + x9, 0x0));
    fa4658 = (u32)x9; fb4658 = (u32)x25;
    if (fa4658 != fb4658) goto L4648;
    x12 = (u32)((u32)x8);
    x21 = (u32)((u32)x21 - 0x1u);
L4668:
    x9 = (u64)(u32)x26 * (u64)(u32)x11;
    x8 = (u32)((u32)x26);
    x26 = (u32)((u32)x26 + 0x1u);
    x9 = (u32)(At<u32>(x20 + x9, 0x0));
    fa4678 = (u32)x9; fb4678 = (u32)x25;
    if (fa4678 != fb4678) goto L4668;
    x27 = (u32)((u32)x8);
    At<u32>(frame, 0x200) = (u32)x10;
    x20 = x20 + (u64)(u32)x27 * (u64)(u32)x11;
    x8 = (u32)(At<u8>(x20, 0x4));
    x20 += 0x4ull;
    x22 = x20;
    x9 = (u32)(At<u32>(x22, 0x4));
    x22 += 0x4ull;
    fa4698 = (u32)x8; fb4698 = 0x1u;
    x8 = (u64)(frame + 0x870);
    x10 = (u32)((u32)x9 + 0x10u);
    x23 = (u32)((fa4698 == fb4698) ? (u32)x10 : (u32)x9);
    x8 = (u32)(At<u8>((u64)(frame + 0x870) + x23, 0x0));
    fa46AC = (u32)x8; fb46AC = 0xFFu;
    if (fa46AC != fb46AC) goto L45D0;
    x8 = (u32)(At<u32>(x24, 0x40));
    x9 = (u32)(At<u32>(x24, 0x44));
    At<u64>(frame, 0x128) = x12;
    fa46BC = (u32)x8; fb46BC = (u32)x9;
    if (((s32)fa46BC >= (s32)fb46BC)) goto L81E4;
L46C4:
    x9 = At<u64>(x24, 0x48);
    x10 = (u32)((u32)x8 + 0x1u);
    At<u32>(x24, 0x40) = (u32)x10;
    At<u64>(x9 + ((u64)(s64)(s32)(u32)x8 << 3), 0x0) = 0ull;
    x9 = (u32)(At<u32>(frame, 0x130));
    x24 = At<u64>(frame, 0xBB0);
    x8 = At<u64>(x24, 0x48);
    x19 = x8 + ((u64)(u32)(u32)x9 << 3);
    x8 = At<u64>(frame, 0x160);
    x0 = x19;
    x28 = x8 + (u64)(u32)x27 * (u64)(u32)x11;
    x1 = (u32)(At<u32>(x28, 0x10));
    x8 = At<u64>((u64)G_7101823678, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x1 = (u32)(At<u32>(x28, 0x18));
    x0 = x19;
    x8 = At<u64>((u64)G_7101823680, 0x0);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(x24, 0x58));
    x9 = (u32)(At<u32>(x24, 0x5C));
    fa4720 = (u32)x8; fb4720 = (u32)x9;
    x19 = (u32)(At<u8>(x20, 0x0));
    if (((s32)fa4720 >= (s32)fb4720)) goto L82D4;
L472C:
    x9 = At<u64>(x24, 0x60);
    x10 = (u32)((u32)x8 + 0x1u);
    At<u32>(x24, 0x58) = (u32)x10;
    x28 = At<u64>(frame, 0x2A0);
    At<u8>(x9 + (u64)(s64)(s32)(u32)x8, 0x0) = (u8)(u32)x19;
    x19 = At<u64>(frame, 0xBB0);
    x20 = (u32)(At<u32>(x22, 0x0));
    x8 = (u32)(At<u32>(x19, 0x70));
    x9 = (u32)(At<u32>(x19, 0x74));
    fa474C = (u32)x8; fb474C = (u32)x9;
    if (((s32)fa474C < (s32)fb474C)) goto L459C;
    goto L82F8;
L4758:
    x20 = At<u64>(frame, 0x140);
    x23 = At<u64>(frame, 0x298);
    x26 = At<u64>(frame, 0x250);
    x25 = At<u64>(frame, 0xE8);
    x9 = (u64)(s64)At<s32>(x20, 0x48);
    x10 = (u64)(s64)At<s32>(x20, 0x4C);
    x8 = x9 + 0x1ull;
    fa4770 = x8; fb4770 = x10;
    if (fa4770 > fb4770) goto L63A0;
L4778:
    x8 = At<u64>(x20, 0x50);
    fa477C = (u32)x9; fb477C = 0x1u;
    if (((s32)fa477C < (s32)fb477C)) goto L599C;
    x11 = (u32)((u32)x9);
    x9 = (u32)(At<u32>(frame, 0xBC0));
    x10 = (u32)(At<u32>(frame, 0xBC4));
    x1 = x8;
    goto L47AC;
L4794:
    x12 = ~x12;
    x1 = x13 + 0x8ull;
    x12 = x11 + x12;
L47A0:
    fa47A0 = x12; fb47A0 = 0x0ull;
    x11 = x12;
    if (((s64)fa47A0 <= (s64)fb47A0)) goto L47D4;
L47AC:
    x12 = x11 >> 1;
    x13 = x1 + (x12 << 3);
    x14 = (u32)(At<u32>(x13, 0x0));
    fa47B8 = (u32)x14; fb47B8 = (u32)x9;
    if (fa47B8 < fb47B8) goto L4794;
    if (fa47B8 != fb47B8) goto L47A0;
    x14 = (u32)(At<u32>(x13, 0x4));
    fa47C8 = (u32)x14; fb47C8 = (u32)x10;
    if (fa47C8 < fb47C8) goto L4794;
    goto L47A0;
L47D4:
    x9 = At<u64>(x20, 0x60);
    x8 = x1 - x8;
    x3 = (u64)(frame + 0xBC0);
    x0 = At<u64>(frame, 0x110);
    x2 = (u32)(0x1u);
    x4 = 0ull;
    x19 = x20 + 0x58ull;
    x22 = x9 + (x8 << 1);
    C_710000EDA0(x0, x1, x2, (u64)(frame + 0xBC0));
    x3 = (u64)(frame + 0xBA8);
    x0 = x19;
    x1 = x22;
    x2 = (u32)(0x1u);
    x4 = 0ull;
    C_710000F06C(x0, x1, x2, (u64)(frame + 0xBA8));
    x19 = At<u64>(frame, 0xBB0);
    x8 = (u32)(At<u8>(frame, 0xBA8));
    x20 = At<u64>(frame, 0x90);
    if ((u32)x8 != 0) goto L85F8;
L4820:
    x0 = (u64)(frame + 0xBBC);
    C_710000EBE8((u64)(frame + 0xBBC));
    goto L3E10;
L4830:
    x11 = (u64)G_710182C408;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C408, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L676C;
    }
    x8 = (u32)(0xDu);
    goto L34C8;
L4850:
    x9 = (u64)G_710182C3C8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3C8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5BAC;
    }
    goto L5D3C;
L4874:
    x9 = (u64)G_710182C440;
    x10 = (u32)(0x30u);
    x8 = (u64)G_710182C440 + (u64)(u32)x8 * (u64)(u32)x10;
    x8 = x8 + 0x80ull;
L4888:
    x8 = At<u64>(x8, 0x28);
    x20 = x19;
    fa4890 = x8; fb4890 = 0x0ull;
    x24 = (fa4890 == fb4890) ? x24 : x8;
    goto L2E80;
L48A0:
    x11 = (u64)G_710182C400;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C400, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L678C;
    }
    x8 = (u32)(0xCu);
    goto L410C;
L48C0:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C418, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L67A4;
    }
    goto L67B0;
L48D4:
    d0 = At<float32x2_t>(x8, 0x0); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    fa48D8 = (u32)x11; fb48D8 = 0x2u;
    x11 = (u32)(fa48D8 - fb48D8);
    At<float32x2_t>(x9, 0x0) = d0;
    d0 = At<float32x2_t>(x8, 0x8); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x8) = d0;
    d0 = At<float32x2_t>(x8, 0x10); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x10) = d0;
    d0 = At<float32x2_t>(x8, 0x18); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x18) = d0;
    d0 = At<float32x2_t>(x8, 0x20); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x20) = d0;
    d0 = At<float32x2_t>(x8, 0x28); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x28) = d0;
    d0 = At<float32x2_t>(x8, 0x30); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x30) = d0;
    d0 = At<float32x2_t>(x8, 0x38); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    x8 = x8 + 0x40ull;
    At<float32x2_t>(x9, 0x38) = d0;
    x9 = x9 + 0x40ull;
    if (fa48D8 != fb48D8) goto L48D4;
    goto L5E9C;
L4928:
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    goto L3FE4;
L4938:
    x9 = (u64)G_710182C3C0;
    goto L2200;
L4950:
    x12 = x8 + x11;
    x13 = x9 + x11;
    x14 = (u32)(At<u32>(x12, 0x0));
    x11 = x11 + 0x20ull;
    fa4960 = (u32)x11; fb4960 = (u32)x10;
    At<u32>(x13, 0x0) = (u32)x14;
    x14 = (u32)(At<u32>(x12, 0x4));
    At<u32>(x13, 0x4) = (u32)x14;
    x14 = (u32)(At<u32>(x12, 0x8));
    At<u32>(x13, 0x8) = (u32)x14;
    x14 = (u32)(At<u32>(x12, 0xC));
    At<u32>(x13, 0xC) = (u32)x14;
    x14 = (u32)(At<u32>(x12, 0x10));
    At<u32>(x13, 0x10) = (u32)x14;
    x14 = (u32)(At<u32>(x12, 0x14));
    At<u32>(x13, 0x14) = (u32)x14;
    x14 = (u32)(At<u32>(x12, 0x18));
    At<u32>(x13, 0x18) = (u32)x14;
    x12 = (u32)(At<u32>(x12, 0x1C));
    At<u32>(x13, 0x1C) = (u32)x12;
    if (fa4960 < fb4960) goto L4950;
    goto L69C4;
L49A8:
    At<u64>(x8, 0x0) = x0;
    if (x1 == 0) goto L2F4C;
    goto L8350;
L49B4:
    x11 = (u64)G_710182C410;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C410, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L6834;
    }
    x8 = (u32)(0xEu);
    goto L34C8;
L49D4:
    x9 = (u64)G_710182C3B8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3B8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5DC0;
    }
    goto L5DD8;
L49F4:
    x11 = (u64)G_710182C408;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C408, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L684C;
    }
    x8 = (u32)(0xDu);
    goto L410C;
L4A14:
    x1 = x8;
L4A18:
    x9 = At<u64>(x20, 0x60);
    x8 = x1 - x8;
    x3 = (u64)(frame + 0xBC0);
    x0 = At<u64>(frame, 0xE8);
    x2 = (u32)(0x1u);
    x4 = 0ull;
    x19 = x20 + 0x58ull;
    x22 = x9 + (x8 << 1);
    C_710000EDA0(x0, x1, x2, (u64)(frame + 0xBC0));
    x3 = (u64)(frame + 0xBA8);
    x0 = x19;
    x1 = x22;
    x2 = (u32)(0x1u);
    x4 = 0ull;
    C_710000F06C(x0, x1, x2, (u64)(frame + 0xBA8));
    x19 = At<u64>(frame, 0xBB0);
    x8 = (u32)(At<u8>(frame, 0xBA8));
    if ((u32)x8 != 0) goto L8534;
L4A60:
    x0 = (u64)(frame + 0xBBC);
    C_710000EBE8((u64)(frame + 0xBBC));
    goto L3350;
L4A6C:
    x9 = (u64)G_710182C3B0;
    goto L3FF0;
L4A7C:
    fa4A7C = (u32)x19; fb4A7C = 0x11u;
    x11 = (u32)(0x18u);
    if (((fa4A7C + fb4A7C) < fa4A7C && (fa4A7C + fb4A7C) != 0)) goto L2074;
    x8 = (u64)(s64)(s32)(u32)x19;
    x0 = (u64)(frame + 0xBA8);
    x19 = x8 + 0x10ull;
    x8 = x19 + (x19 << 1);
    x1 = x8 << 3;
    C_710000F4A0((u64)(frame + 0xBA8), x1);
    x8 = At<u64>(frame, 0x140);
    x1 = At<u64>(x8, 0x18);
    x10 = (u64)(s64)At<s32>(x8, 0x10);
    if ((u32)x10 == 0) goto L4AF0;
    x14 = (u32)(0x18u);
    x8 = At<u64>(frame, 0xBA8);
    x9 = (u64)(s64)(s32)(u32)x10 * (u64)(s64)(s32)(u32)x14;
    x11 = x9 - 0x18ull;
    x9 = 0xAAAAAAAAAAAAAAAAull;
    x9 = (x9 & 0xFFFFFFFFFFFF0000ull) | 0xAAABull;
    x9 = (u64)((unsigned __int128)x11 * x9 >> 64);
    x9 = (x9 >> 4) & 0xFFFFFFFull;
    x9 = (u32)((u32)x9 + 0x1u);
    fa4AD4 = x9; fb4AD4 = 0x3ull;
    x12 = fa4AD4 & fb4AD4;
    if (((fa4AD4 & fb4AD4) != 0)) goto L5DA8;
    goto L5E50;
L4AE0:
    x8 = At<u64>(frame, 0x140);
    x1 = At<u64>(x8, 0x18);
L4AE8:
    x23 = x19;
    x19 = At<u64>(frame, 0x130);
L4AF0:
    if (x1 != 0) goto L6180;
L4AF4:
    x8 = At<u64>(frame, 0xBA8);
    x9 = At<u64>(frame, 0x140);
    At<u64>(x9, 0x18) = x8;
    x8 = (u32)(At<u32>(x9, 0x10));
    At<u32>(x9, 0x14) = (u32)x19;
    goto L2070;
L4B0C:
    goto L220C;
L4B14:
    x24 = (u32)(0u);
    x25 = (u32)(0x30u);
L4B1C:
    x9 = x8 + (u64)(u32)x21 * (u64)(u32)x15;
    At<u32>(frame, 0x200) = (u32)x16;
    x9 = At<u64>(x9, 0x8);
    x8 = x8 + (u64)(u32)x21 * (u64)(u32)x15;
    x21 = (u32)(At<u32>(x8, 0x10));
    At<u64>(frame, 0x138) = x9;
    x0 = C_710138D2A0();
    x9 = At<u64>((u64)G_710182C3A0, 0x0);
    fa4B40 = x9; fb4B40 = x0;
    if (fa4B40 == fb4B40) goto L6244;
    x11 = (u64)G_710182C3D8;
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    fa4B58 = x8; fb4B58 = x0;
    if (fa4B58 == fb4B58) goto L6268;
    x10 = At<u64>((u64)G_710182C3B0, 0x0);
    fa4B68 = x10; fb4B68 = x0;
    if (fa4B68 == fb4B68) goto L6280;
    x10 = At<u64>((u64)G_710182C3B8, 0x0);
    fa4B78 = x10; fb4B78 = x0;
    if (fa4B78 == fb4B78) goto L6298;
    x10 = At<u64>((u64)G_710182C3C0, 0x0);
    fa4B88 = x10; fb4B88 = x0;
    if (fa4B88 == fb4B88) goto L62B0;
    x10 = At<u64>((u64)G_710182C3C8, 0x0);
    fa4B98 = x10; fb4B98 = x0;
    if (fa4B98 == fb4B98) goto L62C8;
    x10 = At<u64>((u64)G_710182C3D0, 0x0);
    fa4BA8 = x10; fb4BA8 = x0;
    if (fa4BA8 == fb4BA8) goto L62E8;
    x10 = At<u64>((u64)G_710182C3D8, 0x0);
    fa4BB8 = x10; fb4BB8 = x0;
    if (fa4BB8 == fb4BB8) goto L6308;
    x10 = At<u64>((u64)G_710182C3E0, 0x0);
    fa4BC8 = x10; fb4BC8 = x0;
    if (fa4BC8 == fb4BC8) goto L6320;
    x10 = At<u64>((u64)G_710182C3E8, 0x0);
    fa4BD8 = x10; fb4BD8 = x0;
    if (fa4BD8 == fb4BD8) goto L6338;
    x10 = At<u64>((u64)G_710182C3F0, 0x0);
    fa4BE8 = x10; fb4BE8 = x0;
    if (fa4BE8 == fb4BE8) goto L6358;
    x10 = At<u64>((u64)G_710182C3F8, 0x0);
    fa4BF8 = x10; fb4BF8 = x0;
    if (fa4BF8 == fb4BF8) goto L6380;
    x10 = At<u64>((u64)G_710182C400, 0x0);
    fa4C08 = x10; fb4C08 = x0;
    if (fa4C08 == fb4C08) goto L6398;
    x10 = At<u64>((u64)G_710182C408, 0x0);
    fa4C18 = x10; fb4C18 = x0;
    if (fa4C18 == fb4C18) goto L63EC;
    x10 = At<u64>((u64)G_710182C410, 0x0);
    fa4C28 = x10; fb4C28 = x0;
    if (fa4C28 == fb4C28) goto L6404;
    x10 = At<u64>((u64)G_710182C418, 0x0);
    fa4C38 = x10; fb4C38 = x0;
    if (fa4C38 == fb4C38) goto L641C;
    x10 = (u64)G_710182C3A0;
    if (x9 == 0) goto L4CD0;
L4C4C:
    x9 = (u64)G_710182C3B0;
    if (x8 == 0) goto L4D24;
L4C58:
    x8 = At<u64>((u64)G_710182C3B0, 0x0);
    if (x8 == 0) goto L4CF0;
L4C64:
    x9 = (u64)G_710182C3C0;
    x8 = At<u64>((u64)G_710182C3B8, 0x0);
    if (x8 == 0) goto L4D58;
L4C78:
    x8 = At<u64>((u64)G_710182C3C0, 0x0);
    if (x8 == 0) goto L4D10;
L4C84:
    x8 = At<u64>((u64)G_710182C3C8, 0x0);
    if (x8 == 0) goto L4D8C;
L4C90:
    x8 = At<u64>((u64)G_710182C3D0, 0x0);
    if (x8 == 0) goto L5D84;
L4C9C:
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    if (x8 != 0) goto L5F74;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3D8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5F70;
    }
    x8 = (u32)(0x7u);
    goto L34C8;
L4CD0:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3A0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4D48;
    }
    x8 = 0ull;
    goto L34C8;
L4CF0:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3B0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4D84;
    }
    x8 = (u32)(0x2u);
    goto L34C8;
L4D10:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3C0, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5DB0;
    }
    goto L5DB8;
L4D24:
    x9 = (u64)G_710182C3A8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3A8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4D74;
    }
    x8 = (u32)(0x1u);
    goto L34C8;
L4D48:
    x8 = At<u64>((u64)G_710182C3A8, 0x0);
    goto L4C4C;
L4D58:
    x9 = (u64)G_710182C3B8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3B8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L4E94;
    }
    goto L59A4;
L4D74:
    x9 = (u64)G_710182C3B0;
    goto L4C58;
L4D84:
    goto L4C64;
L4D8C:
    x9 = (u64)G_710182C3C8;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C3C8, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L5DF0;
    }
    goto L5DF8;
L4DA8:
    x9 = (u64)G_710182C440;
    x8 = (u64)G_710182C440 + (u64)(u32)x8 * (u64)(u32)x25;
    x8 = x8 + 0x80ull;
L4DB8:
    x8 = At<u64>(x8, 0x28);
    fa4DBC = x8; fb4DBC = 0x0ull;
    x22 = (fa4DBC == fb4DBC) ? x22 : x8;
    goto L35F0;
L4DC8:
    x9 = (u64)G_710182C440;
    x10 = (u32)(0x30u);
    x8 = (u64)G_710182C440 + (u64)(u32)x8 * (u64)(u32)x10;
    x8 = x8 + 0x80ull;
L4DDC:
    x8 = At<u64>(x8, 0x28);
    fa4DE0 = x8; fb4DE0 = 0x0ull;
    x21 = (fa4DE0 == fb4DE0) ? x21 : x8;
    if (x21 != 0) goto L3798;
L4DEC:
    x19 = 0ull;
    goto L37C0;
L4DF4:
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C418, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L68A4;
    }
    goto L68C0;
L4E08:
    x8 = At<u64>(x8, 0x28);
    fa4E0C = x8; fb4E0C = 0x0ull;
    x22 = (fa4E0C == fb4E0C) ? x22 : x8;
    goto L4234;
L4E18:
    x8 = At<u64>(x8, 0x28);
    fa4E1C = x8; fb4E1C = 0x0ull;
    x24 = (fa4E1C == fb4E1C) ? x24 : x8;
    if (x24 != 0) goto L43DC;
L4E28:
    x24 = At<u64>(frame, 0x130);
    x19 = 0ull;
    goto L4408;
L4E34:
    x16 = (u64)(frame + 0x870) + x13;
    x18 = x14 + x13;
    x13 = x13 + 0x10ull;
    x17 = At<u64>(x16, 0xA8);
    x16 = At<u64>(x16, 0xB0);
    fa4E44 = x15; fb4E44 = x13;
    At<u64>(x18, 0x0) = x17;
    At<u64>(x18, 0x8) = x16;
    if (fa4E44 == fb4E44) goto L5D64;
    goto L4E34;
L4E54:
    x16 = (u64)(frame + 0x870) + x13;
    x18 = x14 + x13;
    x13 = x13 + 0x10ull;
    x17 = At<u64>(x16, 0xA8);
    x16 = At<u64>(x16, 0xB0);
    fa4E64 = x15; fb4E64 = x13;
    At<u64>(x18, 0x0) = x17;
    At<u64>(x18, 0x8) = x16;
    if (fa4E64 == fb4E64) goto L5D70;
    goto L4E54;
L4E74:
    x11 = (u64)G_710182C410;
    {
        u64 seen = 0;
        bool ok = __atomic_compare_exchange_n((u64*)(u64)G_710182C410, &seen, x0, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x8 = seen;
        if (!ok) goto L68D8;
    }
    x8 = (u32)(0xEu);
    goto L410C;
L4E94:
    x9 = (u64)G_710182C3C0;
    goto L4C78;
L4EA4:
    x8 = (u32)(At<u8>(x28, 0xAC8));
    x9 = (u32)(At<u8>(x28, 0xCBE));
    fa4EAC = (u32)x9; fb4EAC = (u32)x8;
    if (fa4EAC != fb4EAC) goto L56FC;
L4EB4:
    x8 = (u32)((u32)x23 - 0x1u);
    fa4EB8 = (u32)x8; fb4EB8 = (u32)x23;
    x23 = (u32)(fa4EB8 & fb4EB8);
    if (((fa4EB8 & fb4EB8) == 0)) goto L11F0;
L4EC0:
    x8 = (u32)(0 - (u32)x23);
    x8 = (u32)((u32)x23 & (u32)x8);
    fa4EC8 = (u32)x8; fb4EC8 = 0x1FFu;
    if (((s32)fa4EC8 > (s32)fb4EC8)) goto L4F90;
    x9 = (u32)((u32)x8 - 0x1u);
    fa4ED4 = (u32)x9; fb4ED4 = 0x3Fu;
    if (fa4ED4 > fb4ED4) goto L558C;
    x11 = (u64)G_71013C3AE0;
    sw4EF0 = (u32)x9;
    x8 = (u64)G_710000A1E4 + (x10 << 2);
    switch (sw4EF0) {
    case 0: goto L4FCC;
    case 1: goto L4EA4;
    case 2: goto L4EB4;
    case 3: goto L5450;
    case 4: goto L4EB4;
    case 5: goto L4EB4;
    case 6: goto L4EB4;
    case 7: goto L4EF4;
    case 8: goto L4EB4;
    case 9: goto L4EB4;
    case 10: goto L4EB4;
    case 11: goto L4EB4;
    case 12: goto L4EB4;
    case 13: goto L4EB4;
    case 14: goto L4EB4;
    case 15: goto L55A8;
    case 16: goto L4EB4;
    case 17: goto L4EB4;
    case 18: goto L4EB4;
    case 19: goto L4EB4;
    case 20: goto L4EB4;
    case 21: goto L4EB4;
    case 22: goto L4EB4;
    case 23: goto L4EB4;
    case 24: goto L4EB4;
    case 25: goto L4EB4;
    case 26: goto L4EB4;
    case 27: goto L4EB4;
    case 28: goto L4EB4;
    case 29: goto L4EB4;
    case 30: goto L4EB4;
    case 31: goto L57C4;
    case 32: goto L4EB4;
    case 33: goto L4EB4;
    case 34: goto L4EB4;
    case 35: goto L4EB4;
    case 36: goto L4EB4;
    case 37: goto L4EB4;
    case 38: goto L4EB4;
    case 39: goto L4EB4;
    case 40: goto L4EB4;
    case 41: goto L4EB4;
    case 42: goto L4EB4;
    case 43: goto L4EB4;
    case 44: goto L4EB4;
    case 45: goto L4EB4;
    case 46: goto L4EB4;
    case 47: goto L4EB4;
    case 48: goto L4EB4;
    case 49: goto L4EB4;
    case 50: goto L4EB4;
    case 51: goto L4EB4;
    case 52: goto L4EB4;
    case 53: goto L4EB4;
    case 54: goto L4EB4;
    case 55: goto L4EB4;
    case 56: goto L4EB4;
    case 57: goto L4EB4;
    case 58: goto L4EB4;
    case 59: goto L4EB4;
    case 60: goto L4EB4;
    case 61: goto L4EB4;
    case 62: goto L4EB4;
    case 63: goto L5598;
    default: __builtin_unreachable();
    }
L4EF4:
    x10 = (u32)(At<u32>(x28, 0xC78));
    x9 = (u32)(At<u32>(x28, 0xACC));
    fa4EFC = (u32)x10; fb4EFC = (u32)x9;
    x8 = (u32)(At<u32>(x28, 0xAD0));
    if (fa4EFC != fb4EFC) goto L5800;
    x11 = (u32)(At<u32>(x28, 0xC7C));
    fa4F0C = (u32)x11; fb4F0C = (u32)x8;
    x10 = (u32)(At<u32>(x28, 0xAD4));
    if (fa4F0C != fb4F0C) goto L4F24;
    x11 = (u32)(At<u32>(x28, 0xC80));
    fa4F1C = (u32)x11; fb4F1C = (u32)x10;
    if (fa4F1C == fb4F1C) goto L4EB4;
L4F24:
    x12 = At<u64>(frame, 0xC8);
    fa4F28 = (u32)x9; fb4F28 = 0x1u;
    x20 = (u32)((fa4F28 == fb4F28) ? (u32)x8 : (u32)(0u + 1));
    x8 = At<u64>(frame, 0xC0);
    x9 = (u32)((fa4F28 == fb4F28) ? 1 : 0);
    fa4F38 = (u32)x10; fb4F38 = 0x1u;
    x1 = (u32)((fa4F38 != fb4F38) ? (u32)x9 : (u32)(0u + 1));
    x19 = (u32)((fa4F38 == fb4F38) ? 1 : 0);
    x11 = (u32)(At<u32>(x12, 0x8));
    x12 = At<u64>(x12, 0x0);
    At<u32>(x8, 0x8) = (u32)x11;
    At<u64>(x8, 0x0) = x12;
    x8 = At<u64>((u64)G_7101823630, 0x0);
    x21 = At<u64>(frame, 0x120);
    x8 = At<u64>(x8, 0x0);
    x0 = x21;
    ((void (*)(u64, u64))x8)(x0, x1);
    x0 = x21;
    x8 = At<u64>((u64)G_7101823638, 0x0);
    x1 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    fa4F84 = (u32)x20; fb4F84 = 0x7u;
    if (fa4F84 > fb4F84) goto L579C;
    goto L578C;
L4F90:
    fa4F90 = (u32)x8; fb4F90 = 0x7FFu;
    if (((s32)fa4F90 <= (s32)fb4F90)) goto L53C8;
    fa4F98 = (u32)x8; fb4F98 = 0x2000u;
    if (((s32)fa4F98 >= (s32)fb4F98)) goto L5480;
    fa4FA0 = (u32)x8; fb4FA0 = 0x800u;
    if (fa4FA0 != fb4FA0) goto L5628;
    x8 = (u32)(At<u8>(x28, 0xAFA));
    At<u8>(x28, 0xCBB) = (u8)(u32)x8;
    x8 = (u32)(At<u8>(x28, 0xAF8));
    x9 = (u32)(At<u8>(x28, 0xAF9));
    At<u8>(x28, 0xCBC) = (u8)(u32)x9;
    At<u8>(x28, 0xCBD) = (u8)(u32)x8;
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x400u);
    goto L5478;
L4FCC:
    x21 = (u32)(At<u32>(x28, 0xAFC));
    if ((u32)x21 == 0) goto L4EB4;
    x19 = 0ull;
    x8 = (u32)(0x1u);
L4FDC:
    x22 = (u32)((u32)x8);
    x8 = (u32)(0x1u);
    x8 = (u32)((u32)x8 << ((u32)x19 & 31));
    fa4FE8 = (u32)x8; fb4FE8 = (u32)x21;
    if (((fa4FE8 & fb4FE8) == 0)) goto L511C;
    fa4FF0 = (u32)x21; fb4FF0 = 0x1u;
    if (((fa4FF0 + fb4FF0) != 0)) goto L86BC;
    x24 = 0ull;
L4FFC:
    x10 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x10, 0x0));
    x9 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x9, 0x0));
    fa500C = (u32)x11; fb500C = (u32)x12;
    if (fa500C != fb500C) goto L512C;
    x11 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x11, 0x4));
    x12 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x12, 0x4));
    fa5024 = (u32)x11; fb5024 = (u32)x12;
    if (fa5024 != fb5024) goto L512C;
    x11 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x11, 0x8));
    x12 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x12, 0x8));
    fa503C = (u32)x11; fb503C = (u32)x12;
    if (fa503C != fb503C) goto L512C;
    x11 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x11, 0xC));
    x12 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x12, 0xC));
    fa5054 = (u32)x11; fb5054 = (u32)x12;
    if (fa5054 != fb5054) goto L512C;
    x11 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x11, 0x10));
    x12 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x12, 0x10));
    fa506C = (u32)x11; fb506C = (u32)x12;
    if (fa506C != fb506C) goto L512C;
    x11 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x11, 0x14));
    x12 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x12, 0x14));
    fa5084 = (u32)x11; fb5084 = (u32)x12;
    if (fa5084 != fb5084) goto L512C;
    x11 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x11, 0x18));
    x12 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x12, 0x18));
    fa509C = (u32)x11; fb509C = (u32)x12;
    if (fa509C != fb509C) goto L512C;
    x11 = x26 + x24 * x25;
    s0 = At<f32>(x11, 0x1C); d0 = Lane0(s0); q0 = Wide(d0);
    x12 = x20 + x19 * x25;
    s1 = At<f32>(x12, 0x1C); d1 = Lane0(s1); q1 = Wide(d1);
    fa50B4 = s0; fb50B4 = s1;
    if (!(fa50B4 == fb50B4)) goto L512C;
    x11 = x26 + x24 * x25;
    s0 = At<f32>(x11, 0x20); d0 = Lane0(s0); q0 = Wide(d0);
    x11 = x20 + x19 * x25;
    s1 = At<f32>(x11, 0x20); d1 = Lane0(s1); q1 = Wide(d1);
    fa50CC = s0; fb50CC = s1;
    if (!(fa50CC == fb50CC)) goto L512C;
    x11 = x26 + x24 * x25;
    s0 = At<f32>(x11, 0x24); d0 = Lane0(s0); q0 = Wide(d0);
    x11 = x20 + x19 * x25;
    s1 = At<f32>(x11, 0x24); d1 = Lane0(s1); q1 = Wide(d1);
    fa50E4 = s0; fb50E4 = s1;
    if (!(fa50E4 == fb50E4)) goto L512C;
    x11 = x26 + x24 * x25;
    s0 = At<f32>(x11, 0x28); d0 = Lane0(s0); q0 = Wide(d0);
    x11 = x20 + x19 * x25;
    s1 = At<f32>(x11, 0x28); d1 = Lane0(s1); q1 = Wide(d1);
    fa50FC = s0; fb50FC = s1;
    if (!(fa50FC == fb50FC)) goto L512C;
    x11 = x26 + x24 * x25;
    x11 = (u32)(At<u32>(x11, 0x2C));
    x12 = x20 + x19 * x25;
    x12 = (u32)(At<u32>(x12, 0x2C));
    fa5114 = (u32)x11; fb5114 = (u32)x12;
    if (fa5114 != fb5114) goto L512C;
L511C:
    x8 = (u32)(0u);
    x19 = (u32)(0x1u);
    if (((u32)x22 >> 0 & 1)) goto L4FDC;
    goto L4EB4;
L512C:
    x11 = (u32)(At<u16>(x28, 0xCB8));
    x12 = x26 + x24 * x25;
    x11 = (u32)((u32)x11 | 0x1u);
    At<u16>(x28, 0xCB8) = (u16)(u32)x11;
    x11 = (u32)(At<u32>(x28, 0xC64));
    x8 = (u32)((u32)x11 | (u32)x8);
    At<u32>(x28, 0xC64) = (u32)x8;
    x11 = At<u64>(x10, 0x20);
    x8 = At<u64>(x10, 0x28);
    At<u64>(x9, 0x20) = x11;
    At<u64>(x9, 0x28) = x8;
    x8 = At<u64>(x10, 0x10);
    x11 = At<u64>(x10, 0x18);
    At<u64>(x9, 0x10) = x8;
    At<u64>(x9, 0x18) = x11;
    x8 = At<u64>(x10, 0x0);
    x10 = At<u64>(x10, 0x8);
    x11 = (u32)(At<u32>(x12, 0x4));
    x12 += 0x4ull;
    At<u64>(x9, 0x0) = x8;
    At<u64>(x9, 0x8) = x10;
    x8 = (u32)((u32)x11 - 0x1u);
    fa5168 = (u32)x8; fb5168 = 0x3u;
    if (fa5168 > fb5168) goto L5180;
    x9 = (u64)G_71013BE360;
    x8 = (u32)(At<u32>((u64)G_71013BE360 + ((u64)(s64)(s32)(u32)x8 << 2), 0x0));
    goto L5184;
L5180:
    x8 = (u32)(0x1u);
L5184:
    x9 = x26 + x24 * x25;
    At<u32>(frame, 0x160) = (u32)x8;
    x8 = (u64)(s64)At<s32>(x9, 0x8);
    x9 += 0x8ull;
    At<u64>(frame, 0x200) = x9;
    fa5194 = (u32)x8; fb5194 = 0x12u;
    if (fa5194 > fb5194) goto L51AC;
    x9 = (u64)G_71013C3B64;
    x8 = (u32)(At<u32>((u64)G_71013C3B64 + (x8 << 2), 0x0));
    goto L51B0;
L51AC:
    x8 = (u32)(0x2u);
L51B0:
    x9 = x26 + x24 * x25;
    At<u32>(frame, 0x140) = (u32)x8;
    x8 = (u64)(s64)At<s32>(x9, 0xC);
    x9 += 0xCull;
    At<u64>(frame, 0x128) = x9;
    fa51C0 = (u32)x8; fb51C0 = 0x12u;
    if (fa51C0 > fb51C0) goto L51D8;
    x9 = (u64)G_71013C3B64;
    x8 = (u32)(At<u32>((u64)G_71013C3B64 + (x8 << 2), 0x0));
    goto L51DC;
L51D8:
    x8 = (u32)(0x2u);
L51DC:
    x9 = x26 + x24 * x25;
    At<u32>(frame, 0x138) = (u32)x8;
    x8 = (u32)(At<u32>(x9, 0x10));
    x9 += 0x10ull;
    At<u64>(frame, 0xE8) = x9;
    x8 = (u32)((u32)x8 - 0x1u);
    fa51F0 = (u32)x8; fb51F0 = 0x3u;
    if (fa51F0 > fb51F0) goto L5208;
    x9 = (u64)G_71013BE360;
    x8 = (u32)(At<u32>((u64)G_71013BE360 + ((u64)(s64)(s32)(u32)x8 << 2), 0x0));
    goto L520C;
L5208:
    x8 = (u32)(0x1u);
L520C:
    At<u32>(frame, 0x130) = (u32)x8;
    x8 = (u32)(0x30u);
    x9 = (u32)(0x30u);
    x25 = x26 + x24 * x8;
    At<u64>(frame, 0x110) = x12;
    x8 = (u64)(s64)At<s32>(x25, 0x14);
    x25 += 0x14ull;
    fa5224 = (u32)x8; fb5224 = 0x12u;
    if (fa5224 > fb5224) goto L523C;
    x10 = (u64)G_71013C3B64;
    x26 = (u32)(At<u32>((u64)G_71013C3B64 + (x8 << 2), 0x0));
    goto L5240;
L523C:
    x26 = (u32)(0x2u);
L5240:
    x8 = At<u64>(frame, 0x1F0);
    x20 = x8 + x24 * x9;
    x8 = (u64)(s64)At<s32>(x20, 0x18);
    x20 += 0x18ull;
    fa524C = (u32)x8; fb524C = 0x12u;
    if (fa524C > fb524C) goto L5264;
    x9 = (u64)G_71013C3B64;
    x27 = (u32)(At<u32>((u64)G_71013C3B64 + (x8 << 2), 0x0));
    goto L5268;
L5264:
    x27 = (u32)(0x2u);
L5268:
    x8 = At<u64>(frame, 0xF0);
    x1 = (u32)((u32)x19);
    x28 = x8 + (x19 << 3);
    x8 = At<u64>((u64)G_7101823588, 0x0);
    x0 = x28;
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x0 = x28;
    x8 = At<u64>((u64)G_7101823598, 0x0);
    x1 = (u32)(At<u32>(frame, 0x160));
    x2 = (u32)(At<u32>(frame, 0x130));
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x0 = x28;
    x8 = At<u64>((u64)G_7101823590, 0x0);
    x1 = (u32)(At<u32>(frame, 0x140));
    x3 = (u32)((u32)x26);
    x4 = (u32)((u32)x27);
    x2 = (u32)(At<u32>(frame, 0x138));
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4);
    x26 = At<u64>(frame, 0x1F0);
    x10 = (u32)(0x30u);
    x8 = x26 + x24 * x10;
    x9 = At<u64>(frame, 0xE0);
    s1 = At<f32>(x9, 0x0); d1 = Lane0(s1); q1 = Wide(d1);
    x28 = At<u64>(frame, 0x2A0);
    s0 = At<f32>(x8, 0x1C); d0 = Lane0(s0); q0 = Wide(d0);
    x8 += 0x1Cull;
    fa52E4 = s0; fb52E4 = s1;
    if (!(fa52E4 == fb52E4)) goto L5EF4;
    x9 = x26 + x24 * x10;
    s1 = At<f32>(x28, 0xCC8); d1 = Lane0(s1); q1 = Wide(d1);
    s0 = At<f32>(x9, 0x20); d0 = Lane0(s0); q0 = Wide(d0);
    fa52F8 = s0; fb52F8 = s1;
    if (!(fa52F8 == fb52F8)) goto L5EF4;
    x9 = x26 + x24 * x10;
    s1 = At<f32>(x28, 0xCCC); d1 = Lane0(s1); q1 = Wide(d1);
    s0 = At<f32>(x9, 0x24); d0 = Lane0(s0); q0 = Wide(d0);
    fa530C = s0; fb530C = s1;
    if (!(fa530C == fb530C)) goto L5EF4;
    x9 = x26 + x24 * x10;
    s1 = At<f32>(x28, 0xCD0); d1 = Lane0(s1); q1 = Wide(d1);
    s0 = At<f32>(x9, 0x28); d0 = Lane0(s0); q0 = Wide(d0);
    fa5320 = s0; fb5320 = s1;
    if (!(fa5320 == fb5320)) goto L5EF4;
L5328:
    x9 = At<u64>(frame, 0x200);
    x8 = (u32)(0u);
    x27 = (u64)(frame + 0x870);
    x9 = (u32)(At<u32>(x9, 0x0));
    fa5338 = (u32)x9; fb5338 = 0x1u;
    if (fa5338 != fb5338) goto L5858;
    x9 = (u32)(At<u32>(x25, 0x0));
    fa5344 = (u32)x9; fb5344 = 0x1u;
    if (fa5344 != fb5344) goto L5858;
    x9 = At<u64>(frame, 0x128);
    x25 = (u32)(0x30u);
    x9 = (u32)(At<u32>(x9, 0x0));
    if ((u32)x9 != 0) goto L5784;
    x9 = (u32)(At<u32>(x20, 0x0));
    if ((u32)x9 != 0) goto L5784;
    x9 = At<u64>(frame, 0x110);
    x20 = At<u64>(frame, 0x1F8);
    x9 = (u32)(At<u32>(x9, 0x0));
    if ((u32)x9 == 0) goto L57EC;
L5374:
    x2 = (u32)((u32)x8 ^ 0x1u);
    x8 = At<u64>((u64)G_71018235A8, 0x0);
    x0 = At<u64>(frame, 0x158);
    x1 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, f32, f32))x8)(x0, x1, x2, s0, s1);
    x8 = x26 + x24 * x25;
    x0 = (u32)(At<u32>(x8, 0x2C));
    fa5398 = (u32)x0; fb5398 = 0x1u;
    if (((fa5398 + fb5398) != 0)) goto L872C;
    x1 = (u32)(0x3u);
L53A4:
    x8 = At<u64>((u64)G_71018235B0, 0x0);
    x0 = At<u64>(frame, 0x158);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x2u);
    At<u16>(x28, 0xCB8) = (u16)(u32)x8;
    goto L511C;
L53C8:
    fa53C8 = (u32)x8; fb53C8 = 0x200u;
    if (fa53C8 != fb53C8) goto L5514;
    x8 = (u64)(s64)At<s32>(x28, 0xB68);
    if ((u32)x8 != 0) goto L5808;
    x8 = (u32)(0x1u);
    x9 = (u64)G_71013C2A2C;
L53E4:
    x10 = (u64)(s64)At<s32>(x28, 0xE80);
    fa53E8 = x8; fb53E8 = x10;
    if (fa53E8 != fb53E8) goto L5764;
    x11 = 0ull;
    x10 = (u32)(0x1u);
L53F8:
    x12 = x11 << 4;
    x11 = At<u64>(frame, 0x168);
    x11 = x11 + x12;
    x12 = x9 + x12;
    x13 = (u32)(At<u32>(x11, 0x0));
    x14 = (u32)(At<u32>(x11, 0x4));
    x15 = (u32)(At<u32>(x12, 0x0));
    x16 = (u32)(At<u32>(x12, 0x4));
    fa5410 = (u32)x13; fb5410 = (u32)x15;
    fa5414 = (u32)x14; fb5414 = (u32)x16; fp5414 = (fa5410 == fb5410);
    if ((fp5414 ? (fa5414 != fb5414) : true)) goto L5764;
    x13 = (u32)(At<u32>(x11, 0x8));
    x14 = (u32)(At<u32>(x12, 0x8));
    fa5424 = (u32)x13; fb5424 = (u32)x14;
    if (fa5424 != fb5424) goto L5764;
    x11 = (u32)(At<u32>(x11, 0xC));
    x12 = (u32)(At<u32>(x12, 0xC));
    fa5434 = (u32)x11; fb5434 = (u32)x12;
    if (fa5434 != fb5434) goto L5764;
    x11 = (u32)((u32)x10);
    x10 = (u32)((u32)x10 + 0x1u);
    fa5444 = x8; fb5444 = x11;
    if (fa5444 > fb5444) goto L53F8;
    goto L4EB4;
L5450:
    x8 = (u32)(At<u8>(x28, 0xAC9));
    x9 = (u32)(At<u8>(x28, 0xCBF));
    fa5458 = (u32)x9; fb5458 = (u32)x8;
    if (fa5458 == fb5458) goto L4EB4;
    goto L5840;
L5464:
    x8 = At<u64>(x8, 0x0);
    x0 = At<u64>(frame, 0x100);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x8u);
L5478:
    At<u16>(x28, 0xCB8) = (u16)(u32)x8;
    goto L4EB4;
L5480:
    fa5480 = (u32)x8; fb5480 = 0x4000u;
    if (fa5480 != fb5480) goto L56D0;
    goto L571C;
L5490:
    x11 = x11 << 4;
    x17 = At<u64>(frame, 0xD0);
    x12 = x9 + x11;
    x14 = (u32)(At<u32>(x12, 0x0));
    x13 = (u32)(At<u32>(x12, 0x4));
    x11 = x17 + x11;
    x16 = (u32)(At<u32>(x12, 0x8));
    x15 = (u32)(At<u32>(x12, 0xC));
    At<u32>(x11, 0x0) = (u32)x14;
    At<u32>(x11, 0x4) = (u32)x13;
    x16 = (u32)((u32)x16 - (u32)x14);
    x15 = (u32)((u32)x15 - (u32)x13);
    x13 = At<u64>(frame, 0x168);
    x14 = (u64)(s64)At<s32>(x28, 0xE80);
    At<u32>(x11, 0x8) = (u32)x16;
    At<u32>(x11, 0xC) = (u32)x15;
    x13 = x13 + (x14 << 4);
    x11 = At<u64>(x12, 0x0);
    x12 = At<u64>(x12, 0x8);
    At<u64>(x13, 0x0) = x11;
    At<u64>(x13, 0x8) = x12;
    x12 = (u32)(At<u32>(x28, 0xE80));
    x11 = (u32)((u32)x12 + 0x1u);
    At<u32>(x28, 0xE80) = (u32)x11;
    x11 = (u32)((u32)x10);
    x10 = (u32)((u32)x10 + 0x1u);
    fa54E0 = x8; fb54E0 = x11;
    if (fa54E0 > fb54E0) goto L5490;
    goto L4EB4;
L54EC:
    x8 = At<u64>((u64)G_7101823640, 0x0);
    x0 = At<u64>(frame, 0x120);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
L5500:
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x4u);
L5508:
    x20 = At<u64>(frame, 0x1F8);
    At<u16>(x28, 0xCB8) = (u16)(u32)x8;
    goto L4EB4;
L5514:
    fa5514 = (u32)x8; fb5514 = 0x400u;
    if (fa5514 != fb5514) goto L4EB4;
    x20 = (u32)(At<u8>(x28, 0xB65));
    if ((u32)x20 == 0) goto L557C;
    x8 = (u32)(At<u8>(x28, 0xB64));
    x19 = (u32)(0u);
    x21 = (u32)((u32)x8 & 0x1u);
    x22 = (u32)(((u32)x8 >> 1) & 0x1u);
    x24 = (u32)(((u32)x8 >> 2) & 0x1u);
    x25 = (u32)(((u32)x8 >> 3) & 0x1u);
L5540:
    if (!((u32)x20 >> 0 & 1)) goto L556C;
    x1 = (u32)((u32)x19);
    x8 = At<u64>((u64)G_71018235C0, 0x0);
    x0 = At<u64>(frame, 0x1C0);
    x2 = (u32)((u32)x21);
    x3 = (u32)((u32)x22);
    x4 = (u32)((u32)x24);
    x5 = (u32)((u32)x25);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4, x5);
L556C:
    fa556C = (u32)x20; fb556C = 0x1u;
    x20 = (u32)((u32)x20 >> 1);
    x19 = (u32)((u32)x19 + 0x1u);
    if (fa556C > fb556C) goto L5540;
L557C:
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x25 = (u32)(0x30u);
    x8 = (u32)((u32)x8 | 0x10u);
    goto L5508;
L558C:
    fa558C = (u32)x8; fb558C = 0x100u;
    if (fa558C == fb558C) goto L57A4;
    goto L57B0;
L5598:
    x10 = At<u64>(frame, 0xB0);
    x9 = At<u64>(frame, 0xB8);
    x8 = At<u64>(x9, 0x0);
    x9 = At<u64>(x9, 0x8);
    At<u64>(x10, 0x0) = x8;
    At<u64>(x10, 0x8) = x9;
    goto L4EB4;
L55A8:
    x10 = (u32)(At<u32>(x28, 0xC84));
    x8 = (u32)(At<u32>(x28, 0xAE4));
    fa55B0 = (u32)x10; fb55B0 = (u32)x8;
    x9 = (u32)(At<u32>(x28, 0xAE8));
    if (fa55B0 != fb55B0) goto L55F8;
    x10 = (u32)(At<u32>(x28, 0xC88));
    fa55C0 = (u32)x10; fb55C0 = (u32)x9;
    if (fa55C0 != fb55C0) goto L55F8;
    x10 = (u32)(At<u32>(x28, 0xC8C));
    x11 = (u32)(At<u32>(x28, 0xAEC));
    fa55D0 = (u32)x10; fb55D0 = (u32)x11;
    if (fa55D0 != fb55D0) goto L55F8;
    x10 = (u32)(At<u32>(x28, 0xC90));
    x11 = (u32)(At<u32>(x28, 0xAF0));
    fa55E0 = (u32)x10; fb55E0 = (u32)x11;
    if (fa55E0 != fb55E0) goto L55F8;
    x10 = (u32)(At<u32>(x28, 0xC94));
    x11 = (u32)(At<u32>(x28, 0xAF4));
    fa55F0 = (u32)x10; fb55F0 = (u32)x11;
    if (fa55F0 == fb55F0) goto L4EB4;
L55F8:
    x13 = At<u64>(frame, 0x50);
    x12 = At<u64>(frame, 0x58);
    x9 = (u64)(s64)(s32)(u32)x9;
    fa5600 = (u32)x9; fb5600 = 0x7u;
    x10 = At<u64>(x12, 0x0);
    x11 = At<u64>(x12, 0x8);
    At<u64>(x13, 0x0) = x10;
    At<u64>(x13, 0x8) = x11;
    x10 = (u32)(At<u32>(x12, 0x10));
    At<u32>(x13, 0x10) = (u32)x10;
    if (fa5600 > fb5600) goto L5864;
    x10 = (u64)G_71013BFB90;
    x19 = (u32)(At<u32>((u64)G_71013BFB90 + (x9 << 2), 0x0));
    goto L5868;
L5628:
    fa5628 = (u32)x8; fb5628 = 0x1000u;
    if (fa5628 != fb5628) goto L4EB4;
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x200u);
    s2 = At<f32>(x28, 0xAD8); d2 = Lane0(s2); q2 = Wide(d2);
    s1 = At<f32>(x28, 0xADC); d1 = Lane0(s1); q1 = Wide(d1);
    s0 = At<f32>(x28, 0xAE0); d0 = Lane0(s0); q0 = Wide(d0);
    At<u16>(x28, 0xCB8) = (u16)(u32)x8;
    x8 = (u32)(0xC5ACu);
    x8 = (u32)(((u32)x8 & 0xFFFFu) | 0x37270000u);
    At<f32>(x28, 0xD5C) = s2;
    s2 = __builtin_fabsf(s2); d2 = Lane0(s2); q2 = Wide(d2);
    At<f32>(x28, 0xD58) = s1;
    At<f32>(x28, 0xD60) = s0;
    s3 = __builtin_bit_cast(f32, (u32)x8); d3 = Lane0(s3); q3 = Wide(d3);
    fa5664 = s2; fb5664 = s3;
    if (!(fa5664 < fb5664)) goto L5818;
    s2 = __builtin_bit_cast(f32, (u32)x8); d2 = Lane0(s2); q2 = Wide(d2);
    s1 = __builtin_fabsf(s1); d1 = Lane0(s1); q1 = Wide(d1);
    fa5674 = s1; fb5674 = s2;
    if (!(fa5674 < fb5674)) goto L5818;
    s1 = __builtin_bit_cast(f32, (u32)x8); d1 = Lane0(s1); q1 = Wide(d1);
    s0 = __builtin_fabsf(s0); d0 = Lane0(s0); q0 = Wide(d0);
    fa5684 = s0; fb5684 = s1;
    x8 = (u32)(At<u8>(x28, 0xCBA));
    x10 = (u32)((u32)x8 & 0x4u);
    x9 = (u32)(!(fa5684 < fb5684) ? 1 : 0);
    fa5694 = (u32)x9; fb5694 = ((u32)x10 >> 2);
    if (fa5694 == fb5694) goto L4EB4;
    x9 = (u32)(0xC5ACu);
    x9 = (u32)(((u32)x9 & 0xFFFFu) | 0x37270000u);
    s1 = __builtin_bit_cast(f32, (u32)x9); d1 = Lane0(s1); q1 = Wide(d1);
    x8 = (u32)((u32)x8 & 0xFFFFFFFBu);
    fa56AC = s0; fb56AC = s1;
    x9 = (u32)(!(fa56AC < fb56AC) ? 1 : 0);
    x8 = (u32)((u32)x8 | ((u32)x9 << 2));
    At<u8>(x28, 0xCBA) = (u8)(u32)x8;
    if (fa56AC < fb56AC) goto L5924;
L56C0:
    x1 = (u32)(0x7u);
L56C4:
    x8 = At<u64>((u64)G_7101823620, 0x0);
    goto L5464;
L56D0:
    fa56D0 = (u32)x8; fb56D0 = 0x2000u;
    if (fa56D0 != fb56D0) goto L5824;
    x8 = At<u64>((u64)G_71018235E0, 0x0);
    x1 = (u32)(At<u8>(x28, 0xAFB));
    x0 = At<u64>(frame, 0xA8);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x20u);
    goto L5478;
L56FC:
    fa56FC = (u32)x8; fb56FC = 0x1u;
    At<u8>(x28, 0xCBE) = (u8)(u32)x8;
    x9 = (u32)((fa56FC == fb56FC) ? 1 : 0);
    fa5708 = (u32)x8; fb5708 = 0x2u;
    x1 = (u32)((fa5708 == fb5708) ? (u32)x8 : (u32)x9);
    x8 = At<u64>((u64)G_7101823608, 0x0);
    goto L5464;
L571C:
    x9 = (u32)(At<u32>(x28, 0xBC8));
    fa5720 = (u32)x9; fb5720 = 0x0u;
    x8 = (u32)(At<u8>(x28, 0xCBA));
    x11 = (u32)((u32)x8 & 0x1u);
    x10 = (u32)((fa5720 == fb5720) ? 1 : 0);
    fa5730 = (u32)x10; fb5730 = (u32)x11;
    if (fa5730 != fb5730) goto L5900;
L5738:
    x9 = (u32)(At<u32>(x28, 0xBCC));
    x11 = (u32)((u32)x8 & 0x2u);
    fa5740 = (u32)x9; fb5740 = 0x0u;
    x10 = (u32)((fa5740 != fb5740) ? 1 : 0);
    fa5748 = (u32)x10; fb5748 = ((u32)x11 >> 1);
    if (fa5748 != fb5748) goto L8814;
L5750:
    x8 = (u32)(At<u32>(x28, 0xBD0));
    x9 = (u32)(At<u32>(x28, 0xF84));
    fa5758 = (u32)x9; fb5758 = (u32)x8;
    if (fa5758 == fb5758) goto L4EB4;
    goto L88BC;
L5764:
    x10 = (u32)(At<u16>(x28, 0xCB8));
    x11 = 0ull;
    At<u32>(x28, 0xD7C) = (u32)x8;
    At<u32>(x28, 0xE80) = 0u;
    x10 = (u32)((u32)x10 | 0x800u);
    At<u16>(x28, 0xCB8) = (u16)(u32)x10;
    x10 = (u32)(0x1u);
    goto L5490;
L5784:
    x20 = At<u64>(frame, 0x1F8);
    goto L5374;
L578C:
    x8 = (u64)G_71013BFB90;
    x1 = (u32)(At<u32>((u64)G_71013BFB90 + ((u64)(s64)(s32)(u32)x20 << 2), 0x0));
    goto L54EC;
L579C:
    x1 = (u32)(0x4u);
    goto L54EC;
L57A4:
    x8 = (u32)(At<u32>(x28, 0xBC4));
    At<u32>(x28, 0xD78) = (u32)x8;
    goto L4EB4;
L57B0:
    fa57B0 = (u32)x8; fb57B0 = 0x80u;
    if (fa57B0 != fb57B0) goto L4EB4;
    s0 = At<f32>(x28, 0xBC0); d0 = Lane0(s0); q0 = Wide(d0);
    At<f32>(x28, 0xD74) = s0;
    goto L4EB4;
L57C4:
    x8 = (u32)(At<u32>(x28, 0xBAC));
    x9 = (u32)(At<u32>(x28, 0xCC0));
    fa57CC = (u32)x9; fb57CC = (u32)x8;
    if (fa57CC == fb57CC) goto L4EB4;
    fa57D4 = (u32)x8; fb57D4 = 0x0u;
    x8 = (u32)(0x1u);
    x1 = (u32)((fa57D4 != fb57D4) ? (u32)((u32)x8 + 1) : (u32)x8);
    x8 = At<u64>((u64)G_7101823618, 0x0);
    goto L5464;
L57EC:
    x8 = At<u64>(frame, 0xE8);
    x8 = (u32)(At<u32>(x8, 0x0));
    fa57F4 = (u32)x8; fb57F4 = 0x0u;
    x8 = (u32)((fa57F4 == fb57F4) ? 1 : 0);
    goto L5374;
L5800:
    x10 = (u32)(At<u32>(x28, 0xAD4));
    goto L4F24;
L5808:
    fa5808 = (u32)x8; fb5808 = 0x10u;
    if (((s32)fa5808 > (s32)fb5808)) goto L4EB4;
    x9 = At<u64>(frame, 0x70);
    goto L53E4;
L5818:
    x8 = (u32)(At<u8>(x28, 0xCBA));
    if (((u32)x8 >> 2 & 1)) goto L4EB4;
    goto L5D90;
L5824:
    fa5824 = (u32)x8; fb5824 = 0x8000u;
    if (fa5824 != fb5824) goto L4EB4;
    s0 = At<f32>(x28, 0xBD4); d0 = Lane0(s0); q0 = Wide(d0);
    At<f32>(x28, 0xF88) = s0;
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x2000u);
    goto L5478;
L5840:
    At<u8>(x28, 0xCBF) = (u8)(u32)x8;
    fa5844 = (u32)x8; fb5844 = 0x1u;
    x8 = At<u64>((u64)G_7101823610, 0x0);
    x1 = (u32)((fa5844 != fb5844) ? 1 : 0);
    goto L5464;
L5858:
    x20 = At<u64>(frame, 0x1F8);
    x25 = (u32)(0x30u);
    goto L5374;
L5864:
    x19 = (u32)(0x4u);
L5868:
    x9 = (u32)(At<u32>(x28, 0xAF4));
    x11 = (u32)(0x1u);
    x10 = (u32)((u32)x9 - 0x1u);
    fa5874 = (u32)x10; fb5874 = 0x7u;
    x21 = (u32)((fa5874 >= fb5874) ? (u32)x11 : (u32)((u32)x9 + 1));
    x9 = (u32)(At<u32>(x28, 0xAF0));
    x10 = (u32)((u32)x9 - 0x1u);
    fa5884 = (u32)x10; fb5884 = 0x7u;
    x22 = (u32)((fa5884 >= fb5884) ? (u32)x11 : (u32)((u32)x9 + 1));
    x9 = (u32)(At<u32>(x28, 0xAEC));
    x10 = (u32)((u32)x9 - 0x1u);
    fa5894 = (u32)x10; fb5894 = 0x7u;
    x24 = (u32)((fa5894 >= fb5894) ? (u32)x11 : (u32)((u32)x9 + 1));
    fa589C = (u32)x8; fb589C = 0x1u;
    x8 = At<u64>((u64)G_7101823648, 0x0);
    x20 = At<u64>(frame, 0x120);
    x1 = (u32)((fa589C == fb589C) ? 1 : 0);
    x8 = At<u64>(x8, 0x0);
    x0 = x20;
    ((void (*)(u64, u64))x8)(x0, x1);
    x0 = x20;
    x8 = At<u64>((u64)G_7101823650, 0x0);
    x1 = (u32)(0x3u);
    x2 = (u32)((u32)x19);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64, u64))x8)(x0, x1, x2);
    x0 = x20;
    x8 = At<u64>((u64)G_7101823658, 0x0);
    x1 = (u32)(0x3u);
    x2 = (u32)((u32)x21);
    x8 = At<u64>(x8, 0x0);
    x3 = (u32)((u32)x22);
    x4 = (u32)((u32)x24);
    ((void (*)(u64, u64, u64, u64, u64))x8)(x0, x1, x2, x3, x4);
    goto L5500;
L5900:
    fa5900 = (u32)x9; fb5900 = 0x0u;
    x8 = (u32)((u32)x8 & 0xFEu);
    x9 = (u32)((fa5900 == fb5900) ? 1 : 0);
    x8 = (u32)((u32)x8 | (u32)x9);
    x9 = (u32)(At<u16>(x28, 0xCB8));
    At<u8>(x28, 0xCBA) = (u8)(u32)x8;
    x9 = (u32)((u32)x9 | 0x80u);
    At<u16>(x28, 0xCB8) = (u16)(u32)x9;
    goto L5738;
L5924:
    x1 = (u32)(0u);
    goto L56C4;
L592C:
    x8 = At<u64>((u64)G_710182C490, 0x0);
    fa5934 = x8; fb5934 = x0;
    if (fa5934 == fb5934) goto L66A4;
    x8 = At<u64>((u64)G_710182C498, 0x0);
    fa5944 = x8; fb5944 = x0;
    if (fa5944 == fb5944) goto L66D4;
    x8 = At<u64>((u64)G_710182C4A0, 0x0);
    fa5954 = x8; fb5954 = x0;
    if (fa5954 == fb5954) goto L671C;
    x8 = At<u64>((u64)G_710182C4A8, 0x0);
    fa5964 = x8; fb5964 = x0;
    if (fa5964 == fb5964) goto L6744;
    x8 = At<u64>((u64)G_710182C4B0, 0x0);
    fa5974 = x8; fb5974 = x0;
    if (fa5974 == fb5974) goto L6774;
    x8 = At<u64>((u64)G_710182C4B8, 0x0);
    fa5984 = x8; fb5984 = x0;
    x8 = (u64)G_71013C1A10;
    if (fa5984 != fb5984) goto L4888;
    x8 = (u32)(0xFu);
    goto L4874;
L599C:
    x1 = x8;
    goto L47D4;
L59A4:
    x8 = (u32)(0x3u);
    goto L34C8;
L59AC:
    x8 = At<u64>((u64)G_710182C448, 0x0);
    fa59B4 = x8; fb59B4 = x0;
    if (fa59B4 == fb59B4) goto L66AC;
    x8 = At<u64>((u64)G_710182C450, 0x0);
    fa59C4 = x8; fb59C4 = x0;
    if (fa59C4 == fb59C4) goto L66DC;
    x8 = At<u64>((u64)G_710182C458, 0x0);
    fa59D4 = x8; fb59D4 = x0;
    if (fa59D4 == fb59D4) goto L6724;
    x8 = At<u64>((u64)G_710182C460, 0x0);
    fa59E4 = x8; fb59E4 = x0;
    if (fa59E4 == fb59E4) goto L674C;
    x8 = At<u64>((u64)G_710182C468, 0x0);
    fa59F4 = x8; fb59F4 = x0;
    if (fa59F4 == fb59F4) goto L677C;
    x8 = At<u64>((u64)G_710182C470, 0x0);
    fa5A04 = x8; fb5A04 = x0;
    if (fa5A04 == fb5A04) goto L67C4;
    x8 = At<u64>((u64)G_710182C478, 0x0);
    fa5A14 = x8; fb5A14 = x0;
    if (fa5A14 == fb5A14) goto L6808;
    x8 = At<u64>((u64)G_710182C480, 0x0);
    fa5A24 = x8; fb5A24 = x0;
    if (fa5A24 == fb5A24) goto L683C;
    x8 = At<u64>((u64)G_710182C488, 0x0);
    fa5A34 = x8; fb5A34 = x0;
    if (fa5A34 == fb5A34) goto L6864;
    x8 = At<u64>((u64)G_710182C490, 0x0);
    fa5A44 = x8; fb5A44 = x0;
    if (fa5A44 == fb5A44) goto L6884;
    x8 = At<u64>((u64)G_710182C498, 0x0);
    fa5A54 = x8; fb5A54 = x0;
    if (fa5A54 == fb5A54) goto L68B0;
    x8 = At<u64>((u64)G_710182C4A0, 0x0);
    fa5A64 = x8; fb5A64 = x0;
    if (fa5A64 == fb5A64) goto L68E0;
    x8 = At<u64>((u64)G_710182C4A8, 0x0);
    fa5A74 = x8; fb5A74 = x0;
    if (fa5A74 == fb5A74) goto L6920;
    x8 = At<u64>((u64)G_710182C4B0, 0x0);
    fa5A84 = x8; fb5A84 = x0;
    if (fa5A84 == fb5A84) goto L6954;
    x8 = At<u64>((u64)G_710182C4B8, 0x0);
    fa5A94 = x8; fb5A94 = x0;
    x8 = (u64)G_71013C1A10;
    if (fa5A94 != fb5A94) goto L4E08;
    goto L698C;
L5AA8:
    x8 = At<u64>((u64)G_710182C448, 0x0);
    fa5AB0 = x8; fb5AB0 = x0;
    if (fa5AB0 == fb5AB0) goto L66B4;
    x8 = At<u64>((u64)G_710182C450, 0x0);
    fa5AC0 = x8; fb5AC0 = x0;
    if (fa5AC0 == fb5AC0) goto L66E4;
    x8 = At<u64>((u64)G_710182C458, 0x0);
    fa5AD0 = x8; fb5AD0 = x0;
    if (fa5AD0 == fb5AD0) goto L672C;
    x8 = At<u64>((u64)G_710182C460, 0x0);
    fa5AE0 = x8; fb5AE0 = x0;
    if (fa5AE0 == fb5AE0) goto L6754;
    x8 = At<u64>((u64)G_710182C468, 0x0);
    fa5AF0 = x8; fb5AF0 = x0;
    if (fa5AF0 == fb5AF0) goto L6784;
    x8 = At<u64>((u64)G_710182C470, 0x0);
    fa5B00 = x8; fb5B00 = x0;
    if (fa5B00 == fb5B00) goto L67CC;
    x8 = At<u64>((u64)G_710182C478, 0x0);
    fa5B10 = x8; fb5B10 = x0;
    if (fa5B10 == fb5B10) goto L6810;
    x8 = At<u64>((u64)G_710182C480, 0x0);
    fa5B20 = x8; fb5B20 = x0;
    if (fa5B20 == fb5B20) goto L6844;
    x8 = At<u64>((u64)G_710182C488, 0x0);
    fa5B30 = x8; fb5B30 = x0;
    if (fa5B30 == fb5B30) goto L686C;
    x8 = At<u64>((u64)G_710182C490, 0x0);
    fa5B40 = x8; fb5B40 = x0;
    if (fa5B40 == fb5B40) goto L688C;
    x8 = At<u64>((u64)G_710182C498, 0x0);
    fa5B50 = x8; fb5B50 = x0;
    if (fa5B50 == fb5B50) goto L68B8;
    x8 = At<u64>((u64)G_710182C4A0, 0x0);
    fa5B60 = x8; fb5B60 = x0;
    if (fa5B60 == fb5B60) goto L68E8;
    x8 = At<u64>((u64)G_710182C4A8, 0x0);
    fa5B70 = x8; fb5B70 = x0;
    if (fa5B70 == fb5B70) goto L6928;
    x8 = At<u64>((u64)G_710182C4B0, 0x0);
    fa5B80 = x8; fb5B80 = x0;
    if (fa5B80 == fb5B80) goto L695C;
    x8 = At<u64>((u64)G_710182C4B8, 0x0);
    fa5B90 = x8; fb5B90 = x0;
    x8 = (u64)G_71013C1A10;
    if (fa5B90 != fb5B90) goto L4E18;
    goto L6994;
L5BA4:
    goto L3FFC;
L5BAC:
    x9 = (u64)G_710182C3D0;
    goto L2220;
L5BBC:
    x8 = At<u64>((u64)G_710182C468, 0x0);
    fa5BC4 = x8; fb5BC4 = x0;
    if (fa5BC4 == fb5BC4) goto L66BC;
    x8 = At<u64>((u64)G_710182C470, 0x0);
    fa5BD4 = x8; fb5BD4 = x0;
    if (fa5BD4 == fb5BD4) goto L66FC;
    x8 = At<u64>((u64)G_710182C478, 0x0);
    fa5BE4 = x8; fb5BE4 = x0;
    if (fa5BE4 == fb5BE4) goto L6734;
    x8 = At<u64>((u64)G_710182C480, 0x0);
    fa5BF4 = x8; fb5BF4 = x0;
    if (fa5BF4 == fb5BF4) goto L675C;
    x8 = At<u64>((u64)G_710182C488, 0x0);
    fa5C04 = x8; fb5C04 = x0;
    if (fa5C04 == fb5C04) goto L6794;
    x8 = At<u64>((u64)G_710182C490, 0x0);
    fa5C14 = x8; fb5C14 = x0;
    if (fa5C14 == fb5C14) goto L67E4;
    x8 = At<u64>((u64)G_710182C498, 0x0);
    fa5C24 = x8; fb5C24 = x0;
    if (fa5C24 == fb5C24) goto L6824;
    x8 = At<u64>((u64)G_710182C4A0, 0x0);
    fa5C34 = x8; fb5C34 = x0;
    if (fa5C34 == fb5C34) goto L6854;
    x8 = At<u64>((u64)G_710182C4A8, 0x0);
    fa5C44 = x8; fb5C44 = x0;
    if (fa5C44 == fb5C44) goto L6874;
    x8 = At<u64>((u64)G_710182C4B0, 0x0);
    fa5C54 = x8; fb5C54 = x0;
    if (fa5C54 == fb5C54) goto L6894;
    x8 = At<u64>((u64)G_710182C4B8, 0x0);
    fa5C64 = x8; fb5C64 = x0;
    x8 = (u64)G_71013C1A10;
    if (fa5C64 != fb5C64) goto L4DB8;
    goto L68C8;
L5C78:
    x8 = At<u64>((u64)G_710182C468, 0x0);
    fa5C80 = x8; fb5C80 = x0;
    if (fa5C80 == fb5C80) goto L66C4;
    x8 = At<u64>((u64)G_710182C470, 0x0);
    fa5C90 = x8; fb5C90 = x0;
    if (fa5C90 == fb5C90) goto L6704;
    x8 = At<u64>((u64)G_710182C478, 0x0);
    fa5CA0 = x8; fb5CA0 = x0;
    if (fa5CA0 == fb5CA0) goto L673C;
    x8 = At<u64>((u64)G_710182C480, 0x0);
    fa5CB0 = x8; fb5CB0 = x0;
    if (fa5CB0 == fb5CB0) goto L6764;
    x8 = At<u64>((u64)G_710182C488, 0x0);
    fa5CC0 = x8; fb5CC0 = x0;
    if (fa5CC0 == fb5CC0) goto L679C;
    x8 = At<u64>((u64)G_710182C490, 0x0);
    fa5CD0 = x8; fb5CD0 = x0;
    if (fa5CD0 == fb5CD0) goto L67EC;
    x8 = At<u64>((u64)G_710182C498, 0x0);
    fa5CE0 = x8; fb5CE0 = x0;
    if (fa5CE0 == fb5CE0) goto L682C;
    x8 = At<u64>((u64)G_710182C4A0, 0x0);
    fa5CF0 = x8; fb5CF0 = x0;
    if (fa5CF0 == fb5CF0) goto L685C;
    x8 = At<u64>((u64)G_710182C4A8, 0x0);
    fa5D00 = x8; fb5D00 = x0;
    if (fa5D00 == fb5D00) goto L687C;
    x8 = At<u64>((u64)G_710182C4B0, 0x0);
    fa5D10 = x8; fb5D10 = x0;
    if (fa5D10 == fb5D10) goto L689C;
    x8 = At<u64>((u64)G_710182C4B8, 0x0);
    fa5D20 = x8; fb5D20 = x0;
    x8 = (u64)G_71013C1A10;
    if (fa5D20 != fb5D20) goto L4DDC;
    goto L68D0;
L5D34:
    x8 = (u32)(0x2u);
    goto L410C;
L5D3C:
    x8 = (u32)(0x5u);
    goto L2D54;
L5D44:
    x13 = 0ull;
    x14 = x10 + 0xB6Cull;
    x15 = x15 << 4;
    goto L4E54;
L5D54:
    x13 = 0ull;
    x14 = x10 + 0xA58ull;
    x15 = x15 << 4;
    goto L4E34;
L5D64:
    x14 = (u32)(At<u32>(frame, 0x914));
    x13 = (u32)(At<u32>(frame, 0x870));
    goto L17E4;
L5D70:
    x14 = (u32)(At<u32>(frame, 0x914));
    x13 = (u32)(At<u32>(frame, 0x870));
    goto L1668;
L5D7C:
    x20 = (u32)(0x1u);
    goto L3EB4;
L5D84:
    x9 = (u64)G_710182C3D0;
    goto L1CA0;
L5D90:
    x8 = (u32)((u32)x8 | 0x4u);
    At<u8>(x28, 0xCBA) = (u8)(u32)x8;
    goto L56C0;
L5D9C:
    x9 = (u64)G_710182C3C8;
    goto L1CB4;
L5DA8:
    x9 = x1;
    goto L3210;
L5DB0:
    goto L4C84;
L5DB8:
    x8 = (u32)(0x4u);
    goto L34C8;
L5DC0:
    x9 = (u64)G_710182C3C0;
    goto L4010;
L5DD0:
    goto L222C;
L5DD8:
    x8 = (u32)(0x3u);
    goto L410C;
L5DE0:
    x8 = (u32)(0x6u);
    goto L2D54;
L5DE8:
    x10 = x1 + (u64)(s64)(s32)(u32)x10 * (u64)(s64)(s32)(u32)x14;
    goto L1834;
L5DF0:
    goto L4C90;
L5DF8:
    x8 = (u32)(0x5u);
    goto L34C8;
L5E00:
    goto L401C;
L5E08:
    x8 = (u32)(At<u8>(x24, 0x20));
    if ((u32)x8 == 0) goto L61C4;
    x8 = At<u64>(x24, 0x18);
    if (x8 != 0) goto L61C4;
    x8 = (u32)(At<u8>(x24, 0x10));
    if ((u32)x8 == 0) goto L28C8;
    x0 = x24 + 0x8ull;
    x8 = At<u64>(x0, 0x0);
    x8 = x8 + 0x38ull;
    x8 = __atomic_load_n((u64*)x8, __ATOMIC_ACQUIRE);
    if (x8 == 0) goto L28C8;
    x8 = At<u64>(x8, 0x0);
    if (x8 == 0) goto L28C8;
    goto L69A4;
L5E40:
    goto L2238;
L5E48:
    x8 = (u32)(0x4u);
    goto L410C;
L5E50:
    x9 = x1;
    goto L323C;
L5E58:
    fa5E58 = (u64)(frame + 0x870); fb5E58 = x0;
    x9 = fa5E58 - fb5E58;
    if (fa5E58 < fb5E58) goto L5E68;
    fa5E60 = x9; fb5E60 = 0x61ull;
    if (fa5E60 < fb5E60) goto L2EBC;
L5E68:
    fa5E68 = x0; fb5E68 = 0x7ull;
    x8 = fa5E68 & fb5E68;
    if (((fa5E68 & fb5E68) != 0)) goto L6908;
    x8 = (u64)(frame + 0x870);
    x9 = x0;
L5E78:
    x10 = (u32)((u32)x19 & 0xFFFFFFE0u);
    fa5E7C = x8; fb5E7C = 0x3ull;
    if (((fa5E7C & fb5E7C) != 0)) goto L69B8;
    if ((u32)x10 == 0) goto L5EC8;
    x11 = (u32)((u32)x10 - 0x1u);
    x10 = (u32)((u32)x11 >> 5);
    fa5E90 = (u32)x11; fb5E90 = 0x1Fu;
    x10 = (u32)((u32)x10 + 0x1u);
    if (fa5E90 != fb5E90) goto L6224;
L5E9C:
    if (!((u32)x10 >> 0 & 1)) goto L5EC8;
    d0 = At<float32x2_t>(x8, 0x0); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x0) = d0;
    d0 = At<float32x2_t>(x8, 0x8); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x8) = d0;
    d0 = At<float32x2_t>(x8, 0x10); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    At<float32x2_t>(x9, 0x10) = d0;
    d0 = At<float32x2_t>(x8, 0x18); s0 = vget_lane_f32(d0, 0); q0 = Wide(d0);
    x8 = x8 + 0x20ull;
    At<float32x2_t>(x9, 0x18) = d0;
    x9 = x9 + 0x20ull;
L5EC8:
    fa5EC8 = x19; fb5EC8 = 0xFFFFFFFF0000001Full;
    x19 = fa5EC8 & fb5EC8;
    if (((fa5EC8 & fb5EC8) != 0)) goto L2EC0;
    goto L2F38;
L5ED4:
    x8 = x9 - x8;
    x8 = (u64)((s64)x8 >> 1);
    x22 = (u32)(At<u32>(x10 + x8, 0x0));
    goto L23A0;
L5EE4:
    goto L4C9C;
L5EEC:
    x8 = (u32)(0x6u);
    goto L34C8;
L5EF4:
    x9 = At<u64>(x8, 0x0);
    x8 = At<u64>(x8, 0x8);
    x10 = At<u64>(frame, 0xE0);
    At<u64>(x10, 0x0) = x9;
    At<u64>(x10, 0x8) = x8;
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x40u);
    At<u16>(x28, 0xCB8) = (u16)(u32)x8;
    goto L5328;
L5F10:
    x9 = (u64)G_710182C3D0;
    goto L4030;
L5F20:
    goto L2244;
L5F28:
    x8 = (u32)(0x5u);
    goto L410C;
L5F30:
    x8 = 0ull;
    goto L2D4C;
L5F38:
    x8 = 0ull;
    goto L2D38;
L5F40:
    x8 = (u32)(0x1u);
    goto L2D4C;
L5F48:
    x8 = (u32)(0x1u);
    goto L2D38;
L5F50:
    x8 = (u32)(0x2u);
    goto L2D4C;
L5F58:
    x8 = (u32)(0x2u);
    goto L2D38;
L5F60:
    x8 = (u32)(0x3u);
    goto L2D4C;
L5F68:
    x8 = (u32)(0x3u);
    goto L2D38;
L5F70:
L5F74:
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    if (x8 == 0) goto L1DF4;
L5F80:
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    if (x8 == 0) goto L2B84;
L5F8C:
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    if (x8 == 0) goto L2F90;
L5F98:
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    if (x8 == 0) goto L31A0;
L5FA4:
    x8 = At<u64>((u64)G_710182C400, 0x0);
    if (x8 == 0) goto L3C60;
L5FB0:
    x8 = At<u64>((u64)G_710182C408, 0x0);
    if (x8 == 0) goto L4830;
L5FBC:
    x8 = At<u64>((u64)G_710182C410, 0x0);
    if (x8 == 0) goto L49B4;
L5FC8:
    x9 = At<u64>((u64)G_710182C418, 0x0);
    x8 = 0xFFFFFFFFFFFFFFFFull;
    if (x9 != 0) goto L34C8;
    x9 = (u64)G_710182C418;
    goto L4DF4;
L5FE4:
    x8 = (u32)(0x4u);
    goto L2D4C;
L5FEC:
    x8 = (u32)(0x4u);
    goto L2D38;
L5FF4:
    x8 = (u32)(0x5u);
    goto L2D4C;
L5FFC:
    x8 = (u32)(0x5u);
    goto L2D38;
L6004:
L6008:
    x8 = At<u64>((u64)G_710182C3D8, 0x0);
    if (x8 == 0) goto L1E14;
L6014:
    x8 = At<u64>((u64)G_710182C3E0, 0x0);
    if (x8 == 0) goto L2BD0;
L6020:
    x8 = At<u64>((u64)G_710182C3E8, 0x0);
    if (x8 == 0) goto L2FD0;
L602C:
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    if (x8 == 0) goto L31F0;
L6038:
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    if (x8 == 0) goto L3C80;
L6044:
    x8 = At<u64>((u64)G_710182C400, 0x0);
    if (x8 == 0) goto L48A0;
L6050:
    x8 = At<u64>((u64)G_710182C408, 0x0);
    if (x8 == 0) goto L49F4;
L605C:
    x8 = At<u64>((u64)G_710182C410, 0x0);
    if (x8 == 0) goto L4E74;
L6068:
    x9 = At<u64>((u64)G_710182C418, 0x0);
    x8 = 0xFFFFFFFFFFFFFFFFull;
    if (x9 != 0) goto L410C;
    goto L6818;
L607C:
    x8 = (u32)(0x6u);
    goto L2D4C;
L6084:
    x8 = (u32)(0x6u);
    goto L2D38;
L608C:
L6090:
    x8 = At<u64>((u64)G_710182C3F0, 0x0);
    if (x8 == 0) goto L2334;
L609C:
    x8 = At<u64>((u64)G_710182C3F8, 0x0);
    if (x8 == 0) goto L2CC0;
L60A8:
    x8 = At<u64>((u64)G_710182C400, 0x0);
    if (x8 == 0) goto L2FF0;
L60B4:
    x8 = At<u64>((u64)G_710182C408, 0x0);
    if (x8 == 0) goto L32D0;
L60C0:
    x8 = At<u64>((u64)G_710182C410, 0x0);
    if (x8 == 0) goto L3D50;
L60CC:
    x9 = At<u64>((u64)G_710182C418, 0x0);
    x8 = 0xFFFFFFFFFFFFFFFFull;
    if (x9 != 0) goto L2D54;
    x9 = (u64)G_710182C418;
    goto L48C0;
L60E8:
    x8 = (u32)(0x7u);
    goto L2D4C;
L60F0:
    x8 = (u32)(0x7u);
    goto L2D38;
L60F8:
    x8 = (u32)(0x6u);
    goto L410C;
L6100:
    x8 = (u32)(0x8u);
    goto L2D4C;
L6108:
    x8 = (u32)(0x8u);
    goto L2D38;
L6110:
    x8 = (u32)(0x9u);
    goto L2D4C;
L6118:
    x8 = (u32)(0x9u);
    goto L2D38;
L6120:
    x8 = (u32)(0xAu);
    goto L2D4C;
L6128:
    x8 = (u32)(0xAu);
    goto L2D38;
L6130:
    x8 = (u32)(0xBu);
    goto L2D4C;
L6138:
    x8 = (u32)(0xBu);
    goto L2D38;
L6140:
    x8 = (u32)(0xCu);
    goto L2D4C;
L6148:
    x8 = (u32)(0xCu);
    goto L2D38;
L6150:
    x8 = (u32)(0xDu);
    goto L2D4C;
L6158:
    x8 = (u32)(0xDu);
    goto L2D38;
L6160:
    x8 = (u32)(0xEu);
    goto L2D4C;
L6168:
    x8 = (u32)(0xEu);
    goto L2D38;
L6170:
    x8 = (u32)(0xFu);
    goto L2D4C;
L6178:
    x8 = (u32)(0xFu);
    goto L2D38;
L6180:
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa61A8 = x8; fb61A8 = 0x0ull;
    x0 = (fa61A8 == fb61A8) ? x9 : x8;
    if (x0 == 0) goto L4AF4;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L4AF4;
L61C4:
    x8 = (u32)(0x1u);
    At<u8>(x24, 0x2B) = (u8)(u32)x8;
    goto LD48;
L61D0:
    goto L5F80;
L61D8:
    goto L6014;
L61E0:
    x0 = At<u64>(frame, 0xE8);
    x9 = x10 << 1;
    fa61E8 = x9; fb61E8 = 0x1ull;
    x9 = (fa61E8 > fb61E8) ? x9 : (u64)(0ull + 1);
L61F0:
    x19 = x9;
    x9 = x9 << 1;
    fa61F8 = x19; fb61F8 = x8;
    if (fa61F8 < fb61F8) goto L61F0;
    x1 = x19;
    C_710001395C(x0, x1);
    x0 = x20 + 0x58ull;
    x1 = x19;
    C_71000139D4(x0, x1);
    x9 = (u32)(At<u32>(x20, 0x48));
    goto L3B34;
L621C:
    goto L609C;
L6224:
    x11 = (u32)((u32)x10 & 0xFFFFFFEu);
    goto L48D4;
L622C:
    x8 = 0ull;
    goto L33F4;
L6234:
    x8 = 0ull;
    x9 = (u64)G_710182C3A0;
    goto L3458;
L6244:
    x8 = 0ull;
    goto L34C0;
L624C:
    x8 = 0ull;
    x3 = (u32)((u32)x20);
    goto L4874;
L6258:
    x8 = (u32)(0x1u);
    goto L33F4;
L6260:
    x8 = (u32)(0x1u);
    goto L3458;
L6268:
    x8 = (u32)(0x1u);
    goto L34C0;
L6270:
    x8 = (u32)(0x2u);
    goto L33F4;
L6278:
    x8 = (u32)(0x2u);
    goto L3458;
L6280:
    x8 = (u32)(0x2u);
    goto L34C0;
L6288:
    x8 = (u32)(0x3u);
    goto L33F4;
L6290:
    x8 = (u32)(0x3u);
    goto L3458;
L6298:
    x8 = (u32)(0x3u);
    goto L34C0;
L62A0:
    x8 = (u32)(0x4u);
    goto L33F4;
L62A8:
    x8 = (u32)(0x4u);
    goto L3458;
L62B0:
    x8 = (u32)(0x4u);
    goto L34C0;
L62B8:
    x8 = (u32)(0x5u);
    goto L33F4;
L62C0:
    x8 = (u32)(0x5u);
    goto L3458;
L62C8:
    x8 = (u32)(0x5u);
    goto L34C0;
L62D0:
    x8 = (u32)(0x1u);
    goto L4874;
L62D8:
    x8 = (u32)(0x6u);
    goto L33F4;
L62E0:
    x8 = (u32)(0x6u);
    goto L3458;
L62E8:
    x8 = (u32)(0x6u);
    goto L34C0;
L62F0:
    goto L5F8C;
L62F8:
    x8 = (u32)(0x7u);
    goto L33F4;
L6300:
    x8 = (u32)(0x7u);
    goto L3458;
L6308:
    x8 = (u32)(0x7u);
    goto L34C0;
L6310:
    x8 = (u32)(0x8u);
    goto L33F4;
L6318:
    x8 = (u32)(0x8u);
    goto L3458;
L6320:
    x8 = (u32)(0x8u);
    goto L34C0;
L6328:
    x8 = (u32)(0x9u);
    goto L33F4;
L6330:
    x8 = (u32)(0x9u);
    goto L3458;
L6338:
    x8 = (u32)(0x9u);
    goto L34C0;
L6340:
    goto L6020;
L6348:
    x8 = (u32)(0xAu);
    goto L33F4;
L6350:
    x8 = (u32)(0xAu);
    goto L3458;
L6358:
    x8 = (u32)(0xAu);
    goto L34C0;
L6360:
    x8 = (u32)(0x2u);
    goto L4874;
L6368:
    goto L60A8;
L6370:
    x8 = (u32)(0xBu);
    goto L33F4;
L6378:
    x8 = (u32)(0xBu);
    goto L3458;
L6380:
    x8 = (u32)(0xBu);
    goto L34C0;
L6388:
    x8 = (u32)(0xCu);
    goto L33F4;
L6390:
    x8 = (u32)(0xCu);
    goto L3458;
L6398:
    x8 = (u32)(0xCu);
    goto L34C0;
L63A0:
    x0 = At<u64>(frame, 0x110);
    x9 = x10 << 1;
    fa63A8 = x9; fb63A8 = 0x1ull;
    x9 = (fa63A8 > fb63A8) ? x9 : (u64)(0ull + 1);
L63B0:
    x19 = x9;
    x9 = x9 << 1;
    fa63B8 = x19; fb63B8 = x8;
    if (fa63B8 < fb63B8) goto L63B0;
    x1 = x19;
    C_710001395C(x0, x1);
    x0 = x20 + 0x58ull;
    x1 = x19;
    C_71000139D4(x0, x1);
    x9 = (u32)(At<u32>(x20, 0x48));
    goto L4778;
L63DC:
    x8 = (u32)(0xDu);
    goto L33F4;
L63E4:
    x8 = (u32)(0xDu);
    goto L3458;
L63EC:
    x8 = (u32)(0xDu);
    goto L34C0;
L63F4:
    x8 = (u32)(0xEu);
    goto L33F4;
L63FC:
    x8 = (u32)(0xEu);
    goto L3458;
L6404:
    x8 = (u32)(0xEu);
    goto L34C0;
L640C:
    x8 = (u32)(0xFu);
    goto L33F4;
L6414:
    x8 = (u32)(0xFu);
    goto L3458;
L641C:
    x8 = (u32)(0xFu);
    goto L34C0;
L6424:
    x8 = (u32)(0x3u);
    goto L4874;
L642C:
    x8 = 0ull;
    goto L4104;
L6434:
    x8 = 0ull;
    goto L40B8;
L643C:
    x8 = 0ull;
    x9 = (u64)G_710182C3A0;
    goto L40DC;
L644C:
    x8 = (u32)(0x1u);
    goto L4104;
L6454:
    x8 = (u32)(0x1u);
    goto L40B8;
L645C:
    x8 = (u32)(0x1u);
    goto L40DC;
L6464:
    x8 = (u32)(0x2u);
    goto L4104;
L646C:
    x8 = (u32)(0x2u);
    goto L40B8;
L6474:
    x8 = (u32)(0x2u);
    goto L40DC;
L647C:
    x8 = (u32)(0x4u);
    goto L4874;
L6484:
    x8 = (u32)(0x3u);
    goto L4104;
L648C:
    x8 = (u32)(0x3u);
    goto L40B8;
L6494:
    x8 = (u32)(0x3u);
    goto L40DC;
L649C:
    x8 = (u32)(0x4u);
    goto L4104;
L64A4:
    x8 = (u32)(0x4u);
    goto L40B8;
L64AC:
    x8 = (u32)(0x4u);
    goto L40DC;
L64B4:
    goto L5F98;
L64BC:
    x8 = (u32)(0x5u);
    goto L4104;
L64C4:
    x8 = (u32)(0x5u);
    goto L40B8;
L64CC:
    x8 = (u32)(0x5u);
    goto L40DC;
L64D4:
    x13 = (u32)(0x9u);
    goto L169C;
L64DC:
    x8 = (u32)(0x6u);
    goto L4104;
L64E4:
    x8 = (u32)(0x6u);
    goto L40B8;
L64EC:
    x8 = (u32)(0x6u);
    goto L40DC;
L64F4:
    goto L602C;
L64FC:
    x8 = (u32)(0x7u);
    goto L4104;
L6504:
    x8 = (u32)(0x7u);
    goto L40B8;
L650C:
    x8 = (u32)(0x7u);
    goto L40DC;
L6514:
    x8 = (u32)(0x5u);
    goto L4874;
L651C:
    x8 = (u32)(0x8u);
    goto L4104;
L6524:
    x8 = (u32)(0x8u);
    goto L40B8;
L652C:
    x8 = (u32)(0x8u);
    goto L40DC;
L6534:
    goto L60B4;
L653C:
    x8 = (u32)(0x9u);
    goto L4104;
L6544:
    x8 = (u32)(0x9u);
    goto L40B8;
L654C:
    x8 = (u32)(0x9u);
    goto L40DC;
L6554:
    x8 = (u32)(0xAu);
    goto L4104;
L655C:
    x8 = (u32)(0xAu);
    goto L40B8;
L6564:
    x8 = (u32)(0xAu);
    goto L40DC;
L656C:
    x8 = 0ull;
    goto L4DA8;
L6574:
    x8 = 0ull;
    goto L4DC8;
L657C:
    x8 = (u32)(0xBu);
    goto L4104;
L6584:
    x8 = (u32)(0xBu);
    goto L40B8;
L658C:
    x8 = (u32)(0xBu);
    goto L40DC;
L6594:
    x8 = (u32)(0xCu);
    goto L4104;
L659C:
    x8 = (u32)(0xCu);
    goto L40B8;
L65A4:
    x8 = (u32)(0xCu);
    goto L40DC;
L65AC:
    x8 = (u32)(0x6u);
    goto L4874;
L65B4:
    x8 = (u32)(0xDu);
    goto L4104;
L65BC:
    x8 = (u32)(0xDu);
    goto L40B8;
L65C4:
    x8 = (u32)(0xDu);
    goto L40DC;
L65CC:
    x8 = (u32)(0xEu);
    goto L4104;
L65D4:
    x8 = (u32)(0xEu);
    goto L40B8;
L65DC:
    x8 = (u32)(0xEu);
    goto L40DC;
L65E4:
    x8 = (u32)(0xFu);
    goto L4104;
L65EC:
    x8 = (u32)(0xFu);
    goto L40B8;
L65F4:
    x8 = (u32)(0xFu);
    goto L40DC;
L65FC:
    x8 = (u32)(0x1u);
    goto L4DA8;
L6604:
    x8 = (u32)(0x1u);
    goto L4DC8;
L660C:
    x8 = (u32)(0x7u);
    goto L4874;
L6614:
    x8 = (u32)(0x2u);
    goto L4DA8;
L661C:
    x8 = (u32)(0x2u);
    goto L4DC8;
L6624:
    goto L5FA4;
L662C:
    x8 = (u32)(0x8u);
    goto L4874;
L6634:
    goto L6038;
L663C:
    goto L60C0;
L6644:
    x8 = (u32)(0x3u);
    goto L4DA8;
L664C:
    x8 = (u32)(0x3u);
    goto L4DC8;
L6654:
    x8 = (u32)(0x9u);
    goto L4874;
L665C:
    x8 = 0ull;
L6660:
    x9 = (u64)G_710182C440;
    x10 = (u32)(0x30u);
    x8 = (u64)G_710182C440 + (u64)(u32)x8 * (u64)(u32)x10;
    x8 = x8 + 0x80ull;
    goto L4E08;
L6678:
    x8 = 0ull;
L667C:
    x9 = (u64)G_710182C440;
    x10 = (u32)(0x30u);
    x8 = (u64)G_710182C440 + (u64)(u32)x8 * (u64)(u32)x10;
    x8 = x8 + 0x80ull;
    goto L4E18;
L6694:
    x8 = (u32)(0x4u);
    goto L4DA8;
L669C:
    x8 = (u32)(0x4u);
    goto L4DC8;
L66A4:
    x8 = (u32)(0xAu);
    goto L4874;
L66AC:
    x8 = (u32)(0x1u);
    goto L6660;
L66B4:
    x8 = (u32)(0x1u);
    goto L667C;
L66BC:
    x8 = (u32)(0x5u);
    goto L4DA8;
L66C4:
    x8 = (u32)(0x5u);
    goto L4DC8;
L66CC:
    goto L5FB0;
L66D4:
    x8 = (u32)(0xBu);
    goto L4874;
L66DC:
    x8 = (u32)(0x2u);
    goto L6660;
L66E4:
    x8 = (u32)(0x2u);
    goto L667C;
L66EC:
    goto L6044;
L66F4:
    goto L60CC;
L66FC:
    x8 = (u32)(0x6u);
    goto L4DA8;
L6704:
    x8 = (u32)(0x6u);
    goto L4DC8;
L670C:
    x8 = x9 - x8;
    x8 = x10 + (x8 << 1);
    x19 = At<u64>(x8, 0x8);
    goto L3350;
L671C:
    x8 = (u32)(0xCu);
    goto L4874;
L6724:
    x8 = (u32)(0x3u);
    goto L6660;
L672C:
    x8 = (u32)(0x3u);
    goto L667C;
L6734:
    x8 = (u32)(0x7u);
    goto L4DA8;
L673C:
    x8 = (u32)(0x7u);
    goto L4DC8;
L6744:
    x8 = (u32)(0xDu);
    goto L4874;
L674C:
    x8 = (u32)(0x4u);
    goto L6660;
L6754:
    x8 = (u32)(0x4u);
    goto L667C;
L675C:
    x8 = (u32)(0x8u);
    goto L4DA8;
L6764:
    x8 = (u32)(0x8u);
    goto L4DC8;
L676C:
    goto L5FBC;
L6774:
    x8 = (u32)(0xEu);
    goto L4874;
L677C:
    x8 = (u32)(0x5u);
    goto L6660;
L6784:
    x8 = (u32)(0x5u);
    goto L667C;
L678C:
    goto L6050;
L6794:
    x8 = (u32)(0x9u);
    goto L4DA8;
L679C:
    x8 = (u32)(0x9u);
    goto L4DC8;
L67A4:
    x8 = (u32)(0u);
    goto L67B4;
L67B0:
    x8 = (u32)(0x1u);
L67B4:
    fa67B4 = (u32)x8; fb67B4 = 0x0u;
    x8 = (u32)(0xFu);
    x8 = (fa67B4 != fb67B4) ? x8 : (u64)~0ull;
    goto L2D54;
L67C4:
    x8 = (u32)(0x6u);
    goto L6660;
L67CC:
    x8 = (u32)(0x6u);
    goto L667C;
L67D4:
    x8 = x9 - x8;
    x8 = x10 + (x8 << 1);
    x19 = At<u64>(x8, 0x8);
    goto L3E10;
L67E4:
    x8 = (u32)(0xAu);
    goto L4DA8;
L67EC:
    x8 = (u32)(0xAu);
    goto L4DC8;
L67F4:
    x20 = (u32)(0xAu);
    goto LF38;
L67FC:
    x8 = (u32)(0xFFFFFFFFu);
    x1 = (u32)((u32)x8);
    goto LF1C;
L6808:
    x8 = (u32)(0x7u);
    goto L6660;
L6810:
    x8 = (u32)(0x7u);
    goto L667C;
L6818:
    x9 = (u64)G_710182C418;
    goto L690;
L6824:
    x8 = (u32)(0xBu);
    goto L4DA8;
L682C:
    x8 = (u32)(0xBu);
    goto L4DC8;
L6834:
    goto L5FC8;
L683C:
    x8 = (u32)(0x8u);
    goto L6660;
L6844:
    x8 = (u32)(0x8u);
    goto L667C;
L684C:
    goto L605C;
L6854:
    x8 = (u32)(0xCu);
    goto L4DA8;
L685C:
    x8 = (u32)(0xCu);
    goto L4DC8;
L6864:
    x8 = (u32)(0x9u);
    goto L6660;
L686C:
    x8 = (u32)(0x9u);
    goto L667C;
L6874:
    x8 = (u32)(0xDu);
    goto L4DA8;
L687C:
    x8 = (u32)(0xDu);
    goto L4DC8;
L6884:
    x8 = (u32)(0xAu);
    goto L6660;
L688C:
    x8 = (u32)(0xAu);
    goto L667C;
L6894:
    x8 = (u32)(0xEu);
    goto L4DA8;
L689C:
    x8 = (u32)(0xEu);
    goto L4DC8;
L68A4:
    x8 = (u32)(0u);
    goto L744;
L68B0:
    x8 = (u32)(0xBu);
    goto L6660;
L68B8:
    x8 = (u32)(0xBu);
    goto L667C;
L68C0:
    x8 = (u32)(0x1u);
    goto L744;
L68C8:
    x8 = (u32)(0xFu);
    goto L4DA8;
L68D0:
    x8 = (u32)(0xFu);
    goto L4DC8;
L68D8:
    goto L6068;
L68E0:
    x8 = (u32)(0xCu);
    goto L6660;
L68E8:
    x8 = (u32)(0xCu);
    goto L667C;
L68F0:
    x9 = (u32)(0x8u);
    x10 = x9 - x8;
    x9 = x0 + x10;
    x8 = (u64)(frame + 0x870) + x10;
    x19 = x19 - x10;
    goto L5E78;
L6908:
    x9 = (u32)(0xBu);
    x10 = (u64)(frame + 0x870);
    x11 = x0;
    x9 = x9 - x8;
    x9 = x9 >> 2;
    goto L754;
L6920:
    x8 = (u32)(0xDu);
    goto L6660;
L6928:
    x8 = (u32)(0xDu);
    goto L667C;
L6930:
    x19 = (u32)((u32)x0);
    goto L2F64;
L6938:
    x8 = At<u64>((u64)G_710182FB30, 0x0);
    if (x8 != 0) goto L8738;
L6944:
    if (x19 != 0) goto L8AC0;
L6948:
    fa6948 = (u32)x26; fb6948 = 0x1u;
    if (((fa6948 + fb6948) == 0)) goto L28C8;
    goto L8B30;
L6954:
    x8 = (u32)(0xEu);
    goto L6660;
L695C:
    x8 = (u32)(0xEu);
    goto L667C;
L6964:
    At<u32>(frame, 0x300) = (u32)x11;
    goto L295C;
L696C:
    x8 = (u32)(0u);
    goto L697C;
L6978:
    x8 = (u32)(0x1u);
L697C:
    fa697C = (u32)x8; fb697C = 0x0u;
    x8 = (u32)(0xFu);
    x8 = (fa697C != fb697C) ? x8 : (u64)~0ull;
    goto L410C;
L698C:
    x8 = (u32)(0xFu);
    goto L6660;
L6994:
    x8 = (u32)(0xFu);
    goto L667C;
L699C:
    At<u32>(frame, 0x300) = (u32)x15;
    goto L89C;
L69A4:
    x0 = C_7100058990(x0);
    x8 = At<u64>(x0, 0x8);
    At<u64>(x24, 0x18) = x8;
    if (x8 == 0) goto L28C8;
    goto L61C4;
L69B8:
    if ((u32)x10 == 0) goto L5EC8;
    x11 = 0ull;
    goto L4950;
L69C4:
    x8 = x8 + x11;
    x9 = x9 + x11;
    goto L5EC8;
L69D0:
    x0 = x22;
    C_710138D620(x0);
    x22 = (u32)(0xFFFFFFFFu);
    goto L23A0;
L69E0:
    x0 = x24 << 3;
    if (x0 == 0) goto L8520;
    x1 = (u64)G_71013B3A56;
    x2 = 0ull;
    x0 = C_71000227C0(x0);
    x8 = At<u64>(x28, 0xFC8);
    x13 = x0;
    x10 = x20 - x8;
    x8 = (u64)((s64)x10 >> 3);
L6A08:
    fa6A08 = x10; fb6A08 = 0x1ull;
    if (((s64)fa6A08 >= (s64)fb6A08)) goto L8008;
    goto L804C;
L6A14:
    x0 = x23 << 2;
    if (x0 == 0) goto L852C;
    x1 = (u64)G_71013B3A56;
    x2 = 0ull;
    x0 = C_71000227C0(x0);
    x8 = At<u64>(x28, 0xFD8);
    x20 = x0;
L6A34:
    x9 = x24 - x8;
    x8 = (u64)((s64)x9 >> 2);
    fa6A3C = x9; fb6A3C = 0x1ull;
    if (((s64)fa6A3C >= (s64)fb6A3C)) goto L801C;
    goto L8054;
L6A48:
    x10 = x25 | (x26 << 32);
    At<u64>(x13 + (x9 << 3), 0x0) = x10;
    x10 = At<u64>(frame, 0x60);
    x10 = (u64)(s64)At<s32>(x10, 0x0);
    fa6A58 = x8; fb6A58 = x10;
    if (fa6A58 < fb6A58) goto L8034;
L6A60:
    x1 = At<u64>(x28, 0xFC8);
    x25 = At<u64>(frame, 0x298);
    x26 = At<u64>(frame, 0x250);
    if (x1 != 0) goto L808C;
L6A70:
    At<u64>(x28, 0xFC8) = x13;
    At<u32>(x28, 0xFC4) = (u32)x24;
    goto L2510;
L6A7C:
    x10 = At<u64>(frame, 0x108);
    At<u32>(x20 + (x9 << 2), 0x0) = (u32)x22;
    x10 = (u64)(s64)At<s32>(x10, 0x0);
    fa6A88 = x8; fb6A88 = x10;
    if (fa6A88 < fb6A88) goto L8040;
L6A90:
    x1 = At<u64>(x28, 0xFD8);
    if (x1 != 0) goto L80D8;
L6A98:
    At<u64>(x28, 0xFD8) = x20;
    At<u32>(x28, 0xFD4) = (u32)x23;
    goto L25F4;
L6AA4:
    x8 = (u32)((u32)x12 << 1);
    fa6AA8 = (u32)x12; fb6AA8 = 0x0u;
    x9 = (u32)(0x4u);
    x8 = (u32)((fa6AA8 == fb6AA8) ? (u32)x9 : (u32)x8);
    x19 = x24;
    x8 = (u64)(s64)(s32)(u32)x8;
    goto L6A4;
L6AC0:
    x9 = (u32)((u32)x11 << 1);
    fa6AC4 = (u32)x11; fb6AC4 = 0x0u;
    x11 = (u32)(0x4u);
    x9 = (u32)((fa6AC4 == fb6AC4) ? (u32)x11 : (u32)x9);
    x9 = (u64)(s64)(s32)(u32)x9;
    goto L6B8;
L6AE0:
    x8 = At<u64>(frame, 0x278);
    x1 = x28;
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x50);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    x23 = (u32)(0x1u);
    if (!((u32)x0 >> 0 & 1)) goto L7DA0;
L6B00:
    x9 = (u32)(At<u32>(x26, 0x3B4));
    x11 = (u32)(0x60u);
    fa6B08 = (u32)x9; fb6B08 = 0x1u;
    x8 = (u32)(At<u32>(x26, 0x3B0));
    x9 = (u32)(0x3u);
    x10 = At<u64>(x21, 0x18);
    x9 = (fa6B08 == fb6B08) ? x9 : (u64)(0ull + 1);
    fa6B1C = (u32)x8; fb6B1C = 0x2u;
    x8 = (u32)(0x4u);
    x8 = (fa6B1C == fb6B1C) ? x8 : x9;
    x9 = (u32)(At<u8>(x25, 0x21));
    x9 = x10 + (u64)(u32)x9 * (u64)(u32)x11;
    x9 = x9 + (x8 << 4);
    x8 = At<u64>(x9, 0x8);
    if (x8 == 0) goto L6AE0;
    x22 = At<u64>(x9, 0x0);
    x8 = x22 + (x8 << 1);
    At<u64>(frame, 0x250) = x8;
    goto L6B70;
L6B4C:
    x8 = (u32)(At<u32>(x8, 0x128));
    fa6B50 = (u32)x8; fb6B50 = (u32)x9;
    if (((fa6B50 & fb6B50) == 0)) goto L6BB8;
L6B60:
    x8 = At<u64>(frame, 0x250);
    x22 = x22 + 0x2ull;
    fa6B68 = x22; fb6B68 = x8;
    if (fa6B68 == fb6B68) goto L6AE0;
L6B70:
    x8 = At<u64>(frame, 0x278);
    x19 = (u32)(At<u16>(x22, 0x0));
    x1 = (u32)((u32)x19);
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x58);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    if (!((u32)x0 >> 0 & 1)) goto L6B60;
    x9 = At<u64>(x21, 0x8);
    x9 = x9 + (x19 << 4);
    x8 = At<u64>(x26, 0x28);
    x10 = (u32)(At<u8>(x8, 0x12C));
    x9 = (u32)(At<u32>(x9, 0xC));
    if (((u32)x10 >> 0 & 1)) goto L6BB4;
    x11 = (u32)(At<u32>(x8, 0x124));
    fa6BAC = (u32)x11; fb6BAC = ~(u32)x9;
    if (((fa6BAC & fb6BAC) != 0)) goto L6B60;
L6BB4:
    if (!((u32)x10 >> 1 & 1)) goto L6B4C;
L6BB8:
    x12 = (u32)(At<u8>(x26, 0x79));
    x11 = x19 >> 2;
    x5 = (u32)(0x1u);
    x10 = At<u64>(x21, 0x48);
    x13 = (u32)(((u32)x19 & 0x3u) << 1);
    At<u64>(frame, 0x228) = x22;
    x8 = At<u64>(x21, 0x38);
    fa6BD4 = (u32)x12; fb6BD4 = 0x20u;
    x12 = x19 >> 3;
    x8 = (u32)(At<u8>(x8 + x11, 0x0));
    x11 = (u32)(((fa6BD4 & fb6BD4) == 0) ? 1 : 0);
    x10 = (u32)(At<u8>(x10 + x12, 0x0));
    x12 = x19 & 0x7ull;
    x12 = (u32)((u32)x5 << ((u32)x12 & 31));
    x9 = (u32)((u32)x11 & (u32)x9);
    x11 = (u32)(At<u32>(frame, 0x504));
    x8 = (u32)((u32)x8 >> ((u32)x13 & 31));
    fa6BFC = (u32)x12; fb6BFC = (u32)x10;
    x21 = (u32)(fa6BFC & fb6BFC);
    x10 = (u32)(At<u8>(frame, 0x508));
    x8 = (u32)((u32)x8 & 0x3u);
    x22 = (u32)(((fa6BFC & fb6BFC) != 0) ? 1 : 0);
    fa6C0C = (u32)x11; fb6C0C = (u32)x8;
    if (fa6C0C == fb6C0C) goto L6CD8;
L6C14:
    fa6C14 = (u32)x9; fb6C14 = 0x0u;
    x11 = (u32)(0x2u);
    x14 = (u32)(At<u16>(frame, 0x31C));
    x11 = (u32)((fa6C14 != fb6C14) ? (u32)x11 : 0u);
    x10 = (u32)((u32)x10 & 0xFFFFFFFDu);
    At<u32>(frame, 0x504) = (u32)x8;
    x13 = (u32)((u32)x11 | (u32)x10);
    x11 = (u32)(At<u32>(frame, 0x500));
    At<u8>(frame, 0x508) = (u8)(u32)x13;
    x12 = (u32)((u32)x11 & 0xFFFFu);
    x10 = x11 >> 16;
    fa6C40 = (u32)x14; fb6C40 = (u32)x12;
    if (fa6C40 != fb6C40) goto L6C54;
    x14 = (u32)(At<u16>(frame, 0x31E));
    fa6C4C = (u32)x14; fb6C4C = (u32)x10;
    if (fa6C4C == fb6C4C) goto L6DB0;
L6C54:
    x13 = (u32)(At<u32>(frame, 0x300));
    At<u16>(frame, 0x31C) = (u16)(u32)x12;
    At<u16>(frame, 0x31E) = (u16)(u32)x10;
    fa6C60 = (u32)x13; fb6C60 = 0x2u;
    if (((fa6C60 + fb6C60) == 0)) goto L6CAC;
    x13 = (u32)(0xFFFFFFFEu);
    At<u32>(frame, 0x300) = (u32)x13;
    if ((u32)x12 == 0) goto L6C9C;
    x13 = x11 & 0xFFFFull;
    x14 = x24;
L6C80:
    x15 = At<u64>(x14, 0x0);
    x15 = (u32)(At<u32>(x15, 0x1C));
    fa6C88 = (u32)x15; fb6C88 = 0x2u;
    if (((fa6C88 + fb6C88) != 0)) goto L7ED8;
    fa6C90 = x13; fb6C90 = 0x1ull;
    x13 = fa6C90 - fb6C90;
    x14 = x14 + 0x8ull;
    if (fa6C90 != fb6C90) goto L6C80;
L6C9C:
    x13 = (u32)(0x14u);
    x13 = (u32)((u32)x13 - (u32)x10);
    fa6CA4 = (u32)x13; fb6CA4 = 0x13u;
    if (fa6CA4 <= fb6CA4) goto L8E98;
L6CAC:
    if ((u32)x12 == 0) goto L7C94;
    x16 = x11 & 0xFFFFull;
    x14 = x11 & 0x1ull;
    fa6CB8 = x16; fb6CB8 = 0x1ull;
    if (fa6CB8 != fb6CB8) goto L6CEC;
    x15 = 0ull;
    x13 = 0ull;
    x12 = 0ull;
    x11 = (u32)(0u);
    if (x14 != 0) goto L6D60;
    goto L6D90;
L6CD8:
    fa6CD8 = (u32)x10; fb6CD8 = 0x2u;
    x11 = (u32)(((fa6CD8 & fb6CD8) == 0) ? 1 : 0);
    x11 = (u32)((u32)x9 ^ (u32)x11);
    if (((u32)x11 >> 0 & 1)) goto L6FB0;
    goto L6C14;
L6CEC:
    x17 = At<u64>(frame, 0x148);
    x18 = At<u64>(frame, 0x150);
    x15 = 0ull;
    x13 = 0ull;
    x12 = 0ull;
    x11 = (u32)(0u);
    x16 = x14 - x16;
L6D04:
    x0 = At<u64>(x18, -0x8);
    x15 = x15 - 0x2ull;
    fa6D0C = x16; fb6D0C = x15;
    x1 = At<u64>(x0, 0x8);
    x0 = At<u64>(x0, 0x10);
    At<u64>(x17, -0x18) = x1;
    At<u64>(x17, -0x10) = x0;
    x1 = At<u64>(x18, -0x8);
    x0 = At<u64>(x18, 0x0);
    x2 = At<u64>(x0, 0x8);
    x0 = At<u64>(x0, 0x10);
    x3 = At<u64>(x1, 0x8);
    x4 = At<u64>(x1, 0x10);
    x1 = (u32)(At<u32>(x1, 0x18));
    At<u64>(x17, -0x8) = x2;
    At<u64>(x17, 0x0) = x0;
    x11 = (u32)((u32)x1 | (u32)x11);
    x13 = x3 | x13;
    x12 = x4 | x12;
    x17 = x17 + 0x20ull;
    x0 = At<u64>(x18, 0x0);
    x18 += 0x10ull;
    x1 = At<u64>(x0, 0x8);
    x2 = At<u64>(x0, 0x10);
    x0 = (u32)(At<u32>(x0, 0x18));
    x13 = x1 | x13;
    x12 = x2 | x12;
    x11 = (u32)((u32)x0 | (u32)x11);
    if (fa6D0C != fb6D0C) goto L6D04;
    x15 = 0 - x15;
    if (x14 == 0) goto L6D90;
L6D60:
    x14 = x15 << 3;
    x18 = At<u64>(frame, 0x290);
    x15 = x18 + (x15 << 4);
    x16 = At<u64>(x24 + x14, 0x0);
    x17 = At<u64>(x16, 0x8);
    x16 = At<u64>(x16, 0x10);
    At<u64>(x15, 0x0) = x17;
    At<u64>(x15, 0x8) = x16;
    x14 = At<u64>(x24 + x14, 0x0);
    x15 = At<u64>(x14, 0x8);
    x16 = At<u64>(x14, 0x10);
    x14 = (u32)(At<u32>(x14, 0x18));
    x13 = x15 | x13;
    x12 = x16 | x12;
    x11 = (u32)((u32)x14 | (u32)x11);
L6D90:
    x14 = (u32)(0x14u);
    x14 = (u32)((u32)x14 - (u32)x10);
    fa6D98 = (u32)x14; fb6D98 = 0x13u;
    if (fa6D98 <= fb6D98) goto L8D44;
L6DA0:
    At<u64>(frame, 0x308) = x13;
    x13 = (u32)(At<u8>(frame, 0x508));
    At<u64>(frame, 0x310) = x12;
    At<u32>(frame, 0x318) = (u32)x11;
L6DB0:
    if (((u32)x13 >> 3 & 1)) goto L6FA0;
    if ((u32)x8 != 0) goto L7B48;
L6DB8:
    x13 = At<u64>(frame, 0x1A0);
    x16 = At<u64>(frame, 0x1A8);
    x15 = (u64)(frame + 0x870);
    x14 = (u64)G_71013C2D30;
    x11 = (u32)(At<u32>(frame, 0x2EC));
    x12 = (u32)(At<u32>(frame, 0x2F0));
    x10 = (u32)(0x2u);
    At<u16>(frame, 0x874) = (u16)(u32)x10;
    At<u8>(frame, 0x8A7) = (u8)0u;
    At<u32>(frame, 0x914) = 0u;
    At<u32>(frame, 0x958) = (u32)x5;
    At<u64>(x13, 0x0) = 0ull;
    At<u64>(x13, 0x8) = 0ull;
    x10 = At<u64>(frame, 0x2D8);
    At<u8>(x13, 0x20) = (u8)0u;
    At<u32>(frame, 0x878) = (u32)x5;
    At<u32>(frame, 0x87C) = (u32)x11;
    At<u32>(frame, 0x880) = (u32)x12;
    At<u64>(x13, 0x10) = 0ull;
    At<u64>(x13, 0x18) = 0ull;
    x13 = (u32)(0xFFFFu);
    At<u16>(frame, 0x8A5) = (u16)(u32)x13;
    x13 = (u32)(0xFF0Fu);
    At<u16>(frame, 0x910) = (u16)(u32)x13;
    x13 = At<u64>((u64)G_71013C2D30, 0x0);
    x14 = At<u64>((u64)G_71013C2D30, 0x8);
    At<u64>(x16, 0x0) = x13;
    At<u64>(x16, 0x8) = x14;
    x13 = (u32)(0x3F800000u);
    x14 = 0x3F80000000000000ull;
    At<u64>(frame, 0x96C) = x13;
    x13 = (u32)(At<u32>((u64)G_7101825398, 0x0));
    At<u32>(frame, 0x974) = (u32)x13;
    x13 = (u32)(At<u32>((u64)G_710182EFB0, 0x0));
    At<u32>(frame, 0x978) = (u32)x13;
    x13 = (u64)(frame + 0x97C);
    At<u64>(frame, 0x97C) = x14;
    x14 = x10 + 0x9B0ull;
    x12 = At<u64>((u64)G_71018238A0, 0x0);
    x13 = At<u64>(frame, 0x198);
    x16 = (u32)(At<u32>(x10, 0x9B0));
    fa6E58 = x14; fb6E58 = (u64)(frame + 0x870);
    At<u64>(frame, 0x8B0) = 0ull;
    At<u64>(frame, 0x8B8) = x5;
    At<u32>(frame, 0x8C8) = 0u;
    At<u32>(frame, 0x8AC) = (u32)x5;
    x11 = At<u64>(x12, 0x0);
    x12 = At<u64>(x12, 0x8);
    x15 = (u32)((u32)x16 | 0x1u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u64>(x13, 0x0) = x11;
    At<u64>(x13, 0x8) = x12;
    x11 = (u32)(0x9u);
    x12 = At<u64>(x10, 0x988);
    At<u32>(frame, 0x870) = (u32)x11;
    x11 = 0x100000000ull;
    At<u64>(frame, 0x8C0) = x11;
    x11 = (u32)(0xFFFFFFFFu);
    x13 = x11;
    x11 = At<u64>(x10, 0x828);
    At<u32>(frame, 0x8DC) = (u32)x13;
    At<u32>(frame, 0x8A8) = (u32)x13;
    At<u32>(x10, 0x9E8) = (u32)x13;
    if (fa6E58 == fb6E58) goto L7D94;
    x0 = At<u64>(frame, 0x1C8);
    x13 = At<u64>(x0, 0x0);
    x17 = At<u64>(x0, 0x8);
    At<u64>(x10, 0x9F8) = x17;
    At<u64>(x10, 0x9F0) = x13;
    x13 = At<u64>(x0, 0x10);
    x17 = At<u64>(x0, 0x18);
    x18 = At<u64>(x0, 0x20);
    x0 = At<u64>(x0, 0x28);
    At<u64>(x10, 0xA18) = x0;
    At<u64>(x10, 0xA10) = x18;
    At<u64>(x10, 0xA08) = x17;
    At<u64>(x10, 0xA00) = x13;
    x17 = (u32)(At<u32>(frame, 0x8AC));
    x13 = (u32)(At<u32>(frame, 0x870));
    At<u32>(x10, 0x9EC) = (u32)x17;
    if (!((u32)x13 >> 1 & 1)) goto L6EF4;
    x15 = (u32)((u32)x16 | 0x3u);
    x16 = (u32)(At<u8>(frame, 0x874));
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u8>(x10, 0x9B4) = (u8)(u32)x16;
L6EF4:
    if (((u32)x13 >> 2 & 1)) goto L79B4;
    if (((u32)x13 >> 3 & 1)) goto L79C8;
L6EFC:
    if (((u32)x13 >> 5 & 1)) goto L79E4;
L6F00:
    if (((u32)x13 >> 6 & 1)) goto L79F8;
L6F04:
    if (((u32)x13 >> 7 & 1)) goto L7A18;
L6F08:
    if (((u32)x13 >> 8 & 1)) goto L7A2C;
L6F0C:
    if (((u32)x13 >> 10 & 1)) goto L7A40;
L6F10:
    if (((u32)x13 >> 4 & 1)) goto L7A54;
L6F14:
    if (((u32)x13 >> 11 & 1)) goto L7A78;
L6F18:
    if (((u32)x13 >> 12 & 1)) goto L7A98;
L6F1C:
    if (((u32)x13 >> 13 & 1)) goto L7ABC;
L6F20:
    if (((u32)x13 >> 14 & 1)) goto L7AD0;
L6F24:
    if (((u32)x13 >> 9 & 1)) goto L7AF4;
L6F28:
    if (((u32)x13 >> 15 & 1)) goto L7D08;
L6F2C:
    x14 = x10 + 0xAC4ull;
    if (((u32)x13 >> 0 & 1)) goto L7B1C;
L6F34:
    if (!((u32)x13 >> 1 & 1)) goto L6F4C;
L6F38:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x2u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(frame, 0x874));
    At<u8>(x10, 0xAC8) = (u8)(u32)x15;
L6F4C:
    if (((u32)x13 >> 2 & 1)) goto L7820;
    if (((u32)x13 >> 3 & 1)) goto L7838;
L6F54:
    if (((u32)x13 >> 5 & 1)) goto L785C;
L6F58:
    if (((u32)x13 >> 6 & 1)) goto L7874;
L6F5C:
    if (((u32)x13 >> 7 & 1)) goto L7894;
L6F60:
    if (((u32)x13 >> 8 & 1)) goto L78AC;
L6F64:
    if (((u32)x13 >> 10 & 1)) goto L78C4;
L6F68:
    if (((u32)x13 >> 4 & 1)) goto L78DC;
L6F6C:
    if (((u32)x13 >> 11 & 1)) goto L7904;
L6F70:
    if (((u32)x13 >> 12 & 1)) goto L7928;
L6F74:
    if (((u32)x13 >> 13 & 1)) goto L794C;
L6F78:
    if (((u32)x13 >> 14 & 1)) goto L7964;
L6F7C:
    if (((u32)x13 >> 9 & 1)) goto L7988;
L6F80:
    if (((u32)x13 >> 15 & 1)) goto L7CF0;
L6F84:
    x12 = x12 + 0xCull;
    x13 = x11 + 0xCull;
    fa6F8C = x11; fb6F8C = 0x0ull;
    x11 = (fa6F8C == fb6F8C) ? x12 : x13;
    x12 = At<u64>(x11, 0x0);
    x11 = At<u64>(x11, 0x8);
    At<u64>(x10, 0xBE0) = x11;
    At<u64>(x10, 0xBD8) = x12;
L6FA0:
    fa6FA0 = (u32)x8; fb6FA0 = 0x2u;
    x8 = (u32)((u32)x9 ^ 0x1u);
    x8 = (u32)((fa6FA0 == fb6FA0) ? (u32)x8 : (u32)(0u + 1));
    if (!((u32)x8 >> 0 & 1)) goto L7B54;
L6FB0:
    x8 = (u32)(At<u8>(frame, 0x508));
    fa6FB4 = (u32)x21; fb6FB4 = 0x0u;
    x9 = (u32)((fa6FB4 != fb6FB4) ? 1 : 0);
    fa6FBC = (u32)x8; fb6FBC = 0x1u;
    x10 = (u32)(((fa6FBC & fb6FBC) == 0) ? 1 : 0);
    x9 = (u32)((u32)x9 ^ (u32)x10);
    if (!((u32)x9 >> 0 & 1)) goto L7C30;
L6FCC:
    x22 = At<u64>(frame, 0x288);
    x23 = (u32)(At<u32>(frame, 0x31C));
    x9 = At<u64>(x25, 0x8);
    x8 = At<u64>(x22, 0x8);
    if (x9 == 0) goto L7050;
    x9 = At<u64>(x9, 0x10);
    if (x9 == 0) goto L7050;
    x10 = (u32)(0x50u);
    x9 = x9 + (u64)(u32)x19 * (u64)(u32)x10;
    x10 = (u32)(At<u32>(frame, 0x300));
    fa6FF4 = (u32)x10; fb6FF4 = 0x2u;
    if (((fa6FF4 + fb6FF4) != 0)) goto L7004;
    x10 = (u32)(At<u32>(x9, 0x1C));
    At<u32>(frame, 0x300) = (u32)x10;
L7004:
    x10 = At<u64>(x9, 0x8);
    x11 = At<u64>(x9, 0x10);
    x12 = At<u64>(frame, 0x308);
    x10 = x12 | x10;
    x13 = At<u64>(frame, 0x310);
    x11 = x13 | x11;
    x12 = At<u64>(frame, 0x290);
    At<u64>(frame, 0x308) = x10;
    At<u64>(frame, 0x310) = x11;
    x10 = (u32)(At<u32>(frame, 0x318));
    x11 = (u32)(At<u32>(x9, 0x18));
    x12 = x12 + ((u64)(u16)(u32)x23 << 4);
    x10 = (u32)((u32)x10 | (u32)x11);
    At<u32>(frame, 0x318) = (u32)x10;
    x10 = At<u64>(x9, 0x8);
    x11 = At<u64>(x9, 0x10);
    At<u64>(x12, 0x0) = x10;
    At<u64>(x12, 0x8) = x11;
    x10 = x23 & 0xFFFFull;
    At<u64>(x24 + (x10 << 3), 0x0) = x9;
    x9 = (u32)((u32)x23 + 0x1u);
    At<u16>(frame, 0x31C) = (u16)(u32)x9;
L7050:
    x0 = At<u64>(x22, 0x50);
    x20 = x8 + (x19 << 4);
    x25 = (u64)(frame + 0x870);
    x1 = (u32)(At<u16>(x20, 0x0));
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x28);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(frame, 0x300));
    fa7070 = (u32)x8; fb7070 = 0x2u;
    if (((fa7070 + fb7070) != 0)) goto L7080;
    x8 = (u32)(At<u32>(x0, 0x1C));
    At<u32>(frame, 0x300) = (u32)x8;
L7080:
    x8 = At<u64>(x0, 0x8);
    x9 = At<u64>(x0, 0x10);
    x10 = At<u64>(frame, 0x308);
    x8 = x10 | x8;
    x11 = At<u64>(frame, 0x310);
    x9 = x11 | x9;
    x10 = (u32)(At<u16>(frame, 0x31C));
    x11 = At<u64>(frame, 0x290);
    At<u64>(frame, 0x308) = x8;
    At<u64>(frame, 0x310) = x9;
    x9 = (u32)(At<u32>(frame, 0x318));
    x11 = x11 + (x10 << 4);
    x8 = (u32)(At<u32>(x0, 0x18));
    x1 = At<u64>(frame, 0x1E0);
    x8 = (u32)((u32)x9 | (u32)x8);
    At<u32>(frame, 0x318) = (u32)x8;
    x8 = At<u64>(x0, 0x8);
    x9 = At<u64>(x0, 0x10);
    At<u64>(x11, 0x0) = x8;
    At<u64>(x11, 0x8) = x9;
    x8 = (u32)((u32)x10 + 0x1u);
    At<u64>(x24 + (x10 << 3), 0x0) = x0;
    At<u16>(frame, 0x31C) = (u16)(u32)x8;
    x8 = At<u64>(frame, 0x278);
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x38);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(x26, 0x3B4));
    At<u32>(frame, 0x518) = 0u;
    At<u8>(frame, 0x66C) = (u8)0u;
    x9 = (u32)(At<u32>(x26, 0x3B8));
    x19 = At<u64>(x22, 0x50);
    x10 = x26;
    At<u32>(frame, 0x510) = (u32)x8;
    x8 = (u32)(0xFFFFFFFFu);
    At<u32>(frame, 0x514) = (u32)x9;
    x27 = (u32)(At<u32>(x10, 0x42C));
    At<u32>(frame, 0x540) = (u32)x8;
    x8 = At<u64>(frame, 0x1D8);
    x0 = x19;
    At<u64>(x8, 0x0) = 0ull;
    At<u64>(x8, 0x8) = 0ull;
    x8 = (u32)(At<u32>(x20, 0x4));
    x9 = (u32)(At<u32>(x20, 0x8));
    x28 = (u32)(At<u8>(x20, 0x2));
    x26 = (u32)(At<u8>(x20, 0x3));
    At<u32>(frame, 0x550) = (u32)x8;
    At<u32>(frame, 0x554) = (u32)x9;
    x8 = At<u64>(x19, 0x0);
    x22 = (u32)(At<u16>(x20, 0x0));
    x21 = At<u64>(x10, 0x20);
    x8 = At<u64>(x8, 0x30);
    x1 = (u32)((u32)x22);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u8>(x0, 0x2B));
    x24 = x0;
    if ((u32)x8 == 0) goto L7CA4;
L7154:
    x8 = At<u64>(x19, 0x0);
    x0 = x19;
    x1 = (u32)((u32)x22);
    x8 = At<u64>(x8, 0x40);
    x0 = ((u64 (*)(u64, u64))x8)(x0, x1);
    x22 = x0;
    x0 = At<u64>(frame, 0x270);
    x1 = (u32)(0u);
    x2 = (u32)(0x140u);
    C_710138EDB0(x0, x1, x2);
    x9 = At<u64>(frame, 0x1D0);
    x13 = At<u64>(frame, 0x298);
    x11 = (u32)(At<u32>(frame, 0x300));
    At<u32>(frame, 0x870) = (u32)x11;
    x8 = At<u64>(x9, 0x0);
    x10 = At<u64>(x9, 0x8);
    x12 = (u32)(At<u32>(frame, 0x318));
    At<u32>(frame, 0x888) = (u32)x12;
    x9 = (u32)(At<u16>(frame, 0x31C));
    At<u64>(x13, 0x0) = x8;
    At<u64>(x13, 0x8) = x10;
    x8 = (u32)(At<u16>(frame, 0x31E));
    At<u16>(frame, 0x88C) = (u16)(u32)x9;
    At<u16>(frame, 0x88E) = (u16)(u32)x8;
    if ((u32)x9 == 0) goto L7298;
    fa71B0 = (u32)x9; fb71B0 = 0x4u;
    if (fa71B0 >= fb71B0) goto L71D0;
    x12 = 0ull;
    x9 = x9 & 0x3ull;
    if (x9 != 0) goto L7258;
    goto L7298;
L71D0:
    x12 = x9 & 0xFFFCull;
    x11 = 0ull;
    x10 = 0ull;
    x12 = 0 - x12;
    x13 = (u32)(0x160u);
L71E4:
    x18 = (u64)(frame + 0x2D8);
    x0 = (u64)(frame + 0x870);
    x10 = x10 - 0x4ull;
    x14 = (u64)(frame + 0x2D8) + x11;
    x16 = At<u64>(x14, 0x48);
    x17 = At<u64>(x14, 0x50);
    x15 = (u64)(frame + 0x870) + x11;
    x25 = (u64)(frame + 0x870);
    x11 = x11 + 0x40ull;
    fa7204 = x12; fb7204 = x10;
    At<u64>(x15, 0x20) = x16;
    At<u64>(x15, 0x28) = x17;
    x16 = (u64)(frame + 0x2D8) + x13;
    x17 = (u64)(frame + 0x870) + x13;
    x13 = x13 + 0x20ull;
    x18 = At<u64>(x16, 0x28);
    x0 = At<u64>(x16, 0x30);
    At<u64>(x17, 0x0) = x18;
    x18 = At<u64>(x14, 0x58);
    x1 = At<u64>(x14, 0x60);
    At<u64>(x15, 0x30) = x18;
    At<u64>(x15, 0x38) = x1;
    At<u64>(x17, 0x8) = x0;
    x18 = At<u64>(x14, 0x68);
    x0 = At<u64>(x14, 0x70);
    At<u64>(x15, 0x40) = x18;
    At<u64>(x15, 0x48) = x0;
    x18 = At<u64>(x16, 0x38);
    x16 = At<u64>(x16, 0x40);
    At<u64>(x17, 0x10) = x18;
    x18 = At<u64>(x14, 0x78);
    x14 = At<u64>(x14, 0x80);
    At<u64>(x15, 0x50) = x18;
    At<u64>(x15, 0x58) = x14;
    At<u64>(x17, 0x18) = x16;
    if (fa7204 != fb7204) goto L71E4;
    x12 = 0 - x10;
    x9 = x9 & 0x3ull;
    if (x9 == 0) goto L7298;
L7258:
    x10 = At<u64>(frame, 0x238);
    x11 = x12 << 3;
    x10 = x10 + x11;
    x13 = At<u64>(frame, 0x240);
    x11 = x13 + x11;
    x13 = x12 << 4;
    x12 = At<u64>(frame, 0x270);
    x14 = At<u64>(frame, 0x290);
    x12 = x12 + x13;
    x13 = x14 + x13;
L7280:
    x14 = At<u64>(x11, 0x0);
    x11 += 0x8ull;
    fa7284 = x9; fb7284 = 0x1ull;
    x9 = fa7284 - fb7284;
    x15 = At<u64>(x13, 0x0);
    x16 = At<u64>(x13, 0x8);
    x13 += 0x10ull;
    At<u64>(x12, 0x0) = x15;
    At<u64>(x12, 0x8) = x16;
    x12 += 0x10ull;
    At<u64>(x10, 0x0) = x14;
    x10 += 0x8ull;
    if (fa7284 != fb7284) goto L7280;
L7298:
    if ((u32)x8 != 0) goto L891C;
L729C:
    x8 = At<u64>(x24, 0x0);
    if (x8 == 0) goto L7308;
    x9 = (u32)(At<u32>(frame, 0x870));
    fa72A8 = (u32)x9; fb72A8 = 0x2u;
    if (((fa72A8 + fb72A8) != 0)) goto L72B8;
    x9 = (u32)(At<u32>(x8, 0x1C));
    At<u32>(frame, 0x870) = (u32)x9;
L72B8:
    x9 = At<u64>(x8, 0x8);
    x10 = At<u64>(x8, 0x10);
    x11 = At<u64>(frame, 0x878);
    x9 = x11 | x9;
    x12 = At<u64>(frame, 0x880);
    x11 = (u32)(At<u32>(x8, 0x18));
    x10 = x12 | x10;
    x12 = (u32)(At<u32>(frame, 0x888));
    At<u64>(frame, 0x878) = x9;
    At<u64>(frame, 0x880) = x10;
    x11 = (u32)((u32)x12 | (u32)x11);
    x12 = (u32)(At<u16>(frame, 0x88C));
    At<u32>(frame, 0x888) = (u32)x11;
    x11 = At<u64>(frame, 0x270);
    x11 = x11 + (x12 << 4);
    x9 = At<u64>(x8, 0x8);
    x10 = At<u64>(x8, 0x10);
    At<u64>(x11, 0x0) = x9;
    At<u64>(x11, 0x8) = x10;
    x9 = At<u64>(frame, 0x238);
    At<u64>(x9 + (x12 << 3), 0x0) = x8;
    x8 = (u32)((u32)x12 + 0x1u);
    At<u16>(frame, 0x88C) = (u16)(u32)x8;
L7308:
    x8 = At<u64>(x19, 0x0);
    x1 = (u64)(frame + 0x870);
    x0 = x19;
    x8 = At<u64>(x8, 0x18);
    ((void (*)(u64, u64))x8)(x0, (u64)(frame + 0x870));
    x24 = (u32)(At<u32>(frame, 0x870));
    At<u64>(frame, 0xBA8) = (u64)(frame + 0x870);
    x20 = (u32)(At<u32>(x22, 0x170));
    fa7328 = (u32)x24; fb7328 = (u32)x20;
    if (fa7328 != fb7328) goto L7EA8;
    x1 = (u32)(At<u32>(x22, 0x10));
L7334:
    x0 = (u32)((u32)x24);
    x0 = C_710000E460(x0, x1);
    x19 = At<u64>(x0, 0x0);
    fa7340 = (u32)x24; fb7340 = (u32)x20;
    x8 = At<u64>(x19, 0x0);
    if (fa7340 != fb7340) goto L7EA0;
    x20 = (u32)(0x9u);
L7350:
    x8 = At<u64>(x8 + (x20 << 3), 0x0);
    x2 = (u64)(frame + 0xBA8);
    x1 = At<u64>(frame, 0x2A0);
    x4 = (u64)(frame + 0x510);
    x0 = x19;
    x3 = x22;
    x0 = ((u64 (*)(u64, u64, u64, u64, u64))x8)(x0, x1, (u64)(frame + 0xBA8), x3, (u64)(frame + 0x510));
    if (!((u32)x0 >> 0 & 1)) goto L7EB4;
L7370:
    x8 = At<u64>(frame, 0x278);
    x1 = (u64)(frame + 0x510);
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x40);
    ((void (*)(u64, u64))x8)(x0, (u64)(frame + 0x510));
    x22 = At<u64>(frame, 0x288);
    x8 = (u32)(0xFFFFFFFFu);
    x11 = (u32)(0x60u);
    At<u32>(frame, 0x898) = (u32)x8;
    At<u32>(frame, 0x8C8) = (u32)x8;
    x10 = At<u64>(x22, 0x60);
    At<u32>(frame, 0x870) = 0u;
    At<u32>(frame, 0x8A0) = 0u;
    At<u32>(frame, 0x670) = 0u;
    x8 = x10 + (u64)(u32)x28 * (u64)(u32)x11;
    x9 = (u32)(At<u32>(x8, 0x58));
    At<u32>(frame, 0x698) = (u32)x9;
    x8 = (u32)(At<u32>(x8, 0x0));
    if ((u32)x8 == 0) goto L7720;
    x10 = x10 + (u64)(u32)x28 * (u64)(u32)x11;
    x1 = At<u64>(frame, 0x190);
    x9 = (u32)(0u);
    x10 = x10 + 0x28ull;
L73D0:
    x11 = At<u64>(x10, -0x18);
    x9 = x1 + ((u64)(s32)(u32)x9 << 4);
    fa73D8 = x8; fb73D8 = 0x1ull;
    x8 = fa73D8 - fb73D8;
    x12 = (u32)(At<u32>(x10, -0x8));
    x13 = (u32)(At<u32>(x10, 0x0));
    x10 += 0x28ull;
    At<u32>(x9, 0x8) = (u32)x12;
    At<u32>(x9, 0xC) = (u32)x13;
    At<u64>(x9, 0x0) = x11;
    x9 = (u64)(s64)At<s32>(frame, 0x670);
    x9 = x9 + 0x1ull;
    At<u32>(frame, 0x670) = (u32)x9;
    if (fa73D8 != fb73D8) goto L73D0;
    At<u32>(frame, 0x870) = (u32)x9;
    if ((u32)x9 == 0) goto L7410;
    x0 = At<u64>(frame, 0x298);
    x2 = x9 << 4;
    C_710138EDC0(x0, x1, x2);
L7410:
    x8 = (u32)(At<u32>(frame, 0x698));
    At<u32>(frame, 0x898) = (u32)x8;
    x20 = (u32)(At<u32>(frame, 0x518));
    if ((u32)x20 == 0) goto L7434;
    x0 = At<u64>(frame, 0xD8);
    x8 = (u64)(s64)(s32)(u32)x20;
    x2 = x8 << 4;
    x1 = At<u64>(frame, 0x170);
    C_710138EDC0(x0, x1, x2);
L7434:
    x8 = (u32)(At<u32>(frame, 0x540));
    x9 = (u32)(0x28u);
    At<u32>(frame, 0x8A0) = (u32)x20;
    x21 = (u32)(At<u32>(frame, 0x548));
    At<u32>(frame, 0x8C8) = (u32)x8;
    x8 = At<u64>(x22, 0x70);
    x24 = (u32)(At<u32>(frame, 0x554));
    x22 = (u32)(At<u32>(frame, 0x54C));
    x8 = x8 + (u64)(u32)x26 * (u64)(u32)x9;
    x26 = (u32)(At<u32>(frame, 0x550));
    x25 = At<u64>(x8, 0x8);
    x28 = (u32)(At<u32>(x8, 0x18));
    x27 = (u32)(At<u32>(x8, 0x20));
    x8 = (u64)G_710182EF98;
    x8 = (u32)(__atomic_load_n((u8*)(u64)G_710182EF98, __ATOMIC_ACQUIRE));
    if (!((u32)x8 >> 0 & 1)) goto L8394;
L7478:
    x8 = At<u64>(frame, 0x260);
    x9 = (u64)G_710182EF8C;
    fa7484 = x8; fb7484 = (u64)G_710182EF8C;
    if (fa7484 == fb7484) goto L74B8;
    x20 = (u32)(At<u32>((u64)G_710182EF8C, 0x0));
    if ((u32)x20 == 0) goto L74B0;
    x0 = At<u64>(frame, 0x248);
    x8 = (u64)(s64)(s32)(u32)x20;
    x1 = (u64)G_710182EF90;
    x2 = x8 << 2;
    C_710138EDC0(x0, (u64)G_710182EF90, x2);
L74B0:
    x8 = At<u64>(frame, 0x260);
    At<u32>(x8, 0x0) = (u32)x20;
L74B8:
    x9 = (u64)(s64)At<s32>(frame, 0x870);
    if ((u32)x9 == 0) goto L77EC;
    x11 = At<u64>(frame, 0x2A0);
    x8 = (u32)(0u);
    x9 = x9 << 4;
    x10 = (u32)(At<u32>(frame, 0x898));
    At<u32>(x11, 0x64C) = (u32)x10;
    x10 = At<u64>(frame, 0x188);
    At<u64>(x11, 0x640) = 0ull;
    At<u32>(x11, 0x648) = 0u;
    At<u32>(x11, 0x650) = 0u;
L74E4:
    x11 = At<u64>(x10, -0x8);
    if (x11 == 0) goto L7534;
    x14 = At<u64>(frame, 0x2A0);
    x12 = At<u64>(x14, 0x640);
    x13 = (u32)(At<u32>(x14, 0x648));
    x12 = x12 + x11;
    At<u64>(x14, 0x640) = x12;
    x12 = (u32)(At<u32>(x11, 0xA0));
    x12 = (u32)((u32)x13 + (u32)x12);
    At<u32>(x14, 0x648) = (u32)x12;
    x12 = (u32)(At<u32>(x10, 0x0));
    x13 = At<u64>(x11, 0x90);
    x11 = At<u64>(x11, 0x98);
    x13 = x13 + x12;
    x11 = x11 - x12;
    x12 = At<u64>(frame, 0x258);
    x8 = x12 + ((u64)(s32)(u32)x8 << 4);
    At<u64>(x8, 0x0) = x13;
    At<u64>(x8, 0x8) = x11;
    x8 = (u32)(At<u32>(x14, 0x650));
    x8 = (u32)((u32)x8 + 0x1u);
    At<u32>(x14, 0x650) = (u32)x8;
L7534:
    fa7534 = x9; fb7534 = 0x10ull;
    x9 = fa7534 - fb7534;
    x10 = x10 + 0x10ull;
    if (fa7534 != fb7534) goto L74E4;
    x9 = (u64)(s64)At<s32>(frame, 0x8A0);
    if ((u32)x9 == 0) goto L7808;
L7548:
    x11 = At<u64>(frame, 0x2A0);
    x8 = (u32)(0u);
    x9 = x9 << 4;
    x10 = (u32)(At<u32>(frame, 0x8C8));
    At<u32>(x11, 0x6A4) = (u32)x10;
    x10 = At<u64>(frame, 0x1C8);
    At<u64>(x11, 0x698) = 0ull;
    At<u32>(x11, 0x6A0) = 0u;
    At<u32>(x11, 0x6A8) = 0u;
L756C:
    x11 = At<u64>(x10, -0x8);
    if (x11 == 0) goto L75BC;
    x14 = At<u64>(frame, 0x2A0);
    x12 = At<u64>(x14, 0x698);
    x13 = (u32)(At<u32>(x14, 0x6A0));
    x12 = x12 + x11;
    At<u64>(x14, 0x698) = x12;
    x12 = (u32)(At<u32>(x11, 0xA0));
    x12 = (u32)((u32)x13 + (u32)x12);
    At<u32>(x14, 0x6A0) = (u32)x12;
    x12 = (u32)(At<u32>(x10, 0x0));
    x13 = At<u64>(x11, 0x90);
    x11 = At<u64>(x11, 0x98);
    x13 = x13 + x12;
    x11 = x11 - x12;
    x12 = At<u64>(frame, 0x280);
    x8 = x12 + ((u64)(s32)(u32)x8 << 4);
    At<u64>(x8, 0x0) = x13;
    At<u64>(x8, 0x8) = x11;
    x8 = (u32)(At<u32>(x14, 0x6A8));
    x8 = (u32)((u32)x8 + 0x1u);
    At<u32>(x14, 0x6A8) = (u32)x8;
L75BC:
    fa75BC = x9; fb75BC = 0x10ull;
    x9 = fa75BC - fb75BC;
    x10 = x10 + 0x10ull;
    if (fa75BC != fb75BC) goto L756C;
L75C8:
    x8 = (u32)(At<u32>(x25, 0xA0));
    x1 = (u32)(0x3u);
    x2 = (u32)((u32)x26);
    x9 = At<u64>(x25, 0x90);
    x3 = (u32)((u32)x24);
    x4 = (u32)(0u);
    x20 = At<u64>(frame, 0x2A0);
    x5 = (u32)((u32)x22);
    x6 = (u32)((u32)x21);
    At<u32>(x20, 0x810) = (u32)x8;
    x8 = x9 + x28;
    x0 = x20;
    At<u64>(x20, 0x808) = x25;
    At<u32>(x20, 0x820) = (u32)x27;
    At<u64>(x20, 0x818) = x8;
    C_710000F510(x0, x1, x2, x3, x4, x5, x6);
    x8 = At<u64>(frame, 0x268);
    x8 = At<u64>(x8, 0x10);
    x9 = (u64)(s64)At<s32>(x8, 0x0);
    if ((u32)x9 == 0) goto L7640;
    x10 = At<u64>(x8, 0x8);
    x9 = x9 << 4;
    x10 = x10 + 0xCull;
    x8 = (u32)(At<u32>(frame, 0x548));
L7628:
    x11 = (u32)(At<u32>(x10, 0x0));
    fa762C = (u32)x11; fb762C = 0x1u;
    if (fa762C == fb762C) goto L8960;
L7634:
    fa7634 = x9; fb7634 = 0x10ull;
    x9 = fa7634 - fb7634;
    x10 = x10 + 0x10ull;
    if (fa7634 != fb7634) goto L7628;
L7640:
    x8 = At<u64>(x19, 0x0);
    x2 = (u64)(frame + 0x510);
    x0 = x19;
    x1 = x20;
    x8 = At<u64>(x8, 0x58);
    ((void (*)(u64, u64, u64))x8)(x0, x1, (u64)(frame + 0x510));
L7658:
    x9 = (u32)(At<u16>(frame, 0x31C));
    x8 = x23 >> 16;
    x27 = (u64)(frame + 0x870);
    x28 = At<u64>(frame, 0x2A0);
    fa7668 = (u32)x9; fb7668 = (u32)(u16)(u32)x23;
    x20 = At<u64>(frame, 0x298);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x21 = At<u64>(frame, 0x288);
    x25 = At<u64>(frame, 0x268);
    x22 = At<u64>(frame, 0x228);
    if (fa7668 != fb7668) goto L7694;
    x9 = (u32)(At<u16>(frame, 0x31E));
    fa768C = (u32)x9; fb768C = (u32)x8;
    if (fa768C == fb768C) goto L6B60;
L7694:
    x9 = (u32)(At<u32>(frame, 0x300));
    At<u32>(frame, 0x31C) = (u32)x23;
    fa769C = (u32)x9; fb769C = 0x2u;
    if (((fa769C + fb769C) == 0)) goto L76EC;
    fa76A4 = (u32)x23; fb76A4 = 0xFFFFu;
    x9 = (u32)(0xFFFFFFFEu);
    At<u32>(frame, 0x300) = (u32)x9;
    if (((fa76A4 & fb76A4) == 0)) goto L76DC;
    x9 = x23 & 0xFFFFull;
    x10 = x24;
L76C0:
    x11 = At<u64>(x10, 0x0);
    x11 = (u32)(At<u32>(x11, 0x1C));
    fa76C8 = (u32)x11; fb76C8 = 0x2u;
    if (((fa76C8 + fb76C8) != 0)) goto L7ED0;
    fa76D0 = x9; fb76D0 = 0x1ull;
    x9 = fa76D0 - fb76D0;
    x10 = x10 + 0x8ull;
    if (fa76D0 != fb76D0) goto L76C0;
L76DC:
    x9 = (u32)(0x14u);
    x9 = (u32)((u32)x9 - (u32)x8);
    fa76E4 = (u32)x9; fb76E4 = 0x13u;
    if (fa76E4 <= fb76E4) goto L8C80;
L76EC:
    fa76EC = (u32)x23; fb76EC = 0xFFFFu;
    if (((fa76EC & fb76EC) == 0)) goto L7C20;
    x14 = x23 & 0xFFFFull;
    x12 = x23 & 0x1ull;
    fa76FC = x14; fb76FC = 0x1ull;
    if (fa76FC != fb76FC) goto L7728;
    x13 = 0ull;
    x11 = 0ull;
    x10 = 0ull;
    x9 = (u32)(0u);
    if (x12 != 0) goto L779C;
    goto L77CC;
L7720:
    At<u32>(frame, 0x870) = 0u;
    goto L7410;
L7728:
    x15 = At<u64>(frame, 0x148);
    x16 = At<u64>(frame, 0x150);
    x13 = 0ull;
    x11 = 0ull;
    x10 = 0ull;
    x9 = (u32)(0u);
    x14 = x12 - x14;
L7740:
    x17 = At<u64>(x16, -0x8);
    x13 = x13 - 0x2ull;
    fa7748 = x14; fb7748 = x13;
    x18 = At<u64>(x17, 0x8);
    x17 = At<u64>(x17, 0x10);
    At<u64>(x15, -0x18) = x18;
    At<u64>(x15, -0x10) = x17;
    x18 = At<u64>(x16, -0x8);
    x17 = At<u64>(x16, 0x0);
    x0 = At<u64>(x17, 0x8);
    x17 = At<u64>(x17, 0x10);
    x1 = At<u64>(x18, 0x8);
    x2 = At<u64>(x18, 0x10);
    x18 = (u32)(At<u32>(x18, 0x18));
    At<u64>(x15, -0x8) = x0;
    At<u64>(x15, 0x0) = x17;
    x9 = (u32)((u32)x18 | (u32)x9);
    x11 = x1 | x11;
    x10 = x2 | x10;
    x15 = x15 + 0x20ull;
    x17 = At<u64>(x16, 0x0);
    x16 += 0x10ull;
    x18 = At<u64>(x17, 0x8);
    x0 = At<u64>(x17, 0x10);
    x17 = (u32)(At<u32>(x17, 0x18));
    x11 = x18 | x11;
    x10 = x0 | x10;
    x9 = (u32)((u32)x17 | (u32)x9);
    if (fa7748 != fb7748) goto L7740;
    x13 = 0 - x13;
    if (x12 == 0) goto L77CC;
L779C:
    x12 = x13 << 3;
    x16 = At<u64>(frame, 0x290);
    x13 = x16 + (x13 << 4);
    x14 = At<u64>(x24 + x12, 0x0);
    x15 = At<u64>(x14, 0x8);
    x14 = At<u64>(x14, 0x10);
    At<u64>(x13, 0x0) = x15;
    At<u64>(x13, 0x8) = x14;
    x12 = At<u64>(x24 + x12, 0x0);
    x13 = At<u64>(x12, 0x8);
    x14 = At<u64>(x12, 0x10);
    x12 = (u32)(At<u32>(x12, 0x18));
    x11 = x13 | x11;
    x10 = x14 | x10;
    x9 = (u32)((u32)x12 | (u32)x9);
L77CC:
    x12 = (u32)(0x14u);
    x12 = (u32)((u32)x12 - (u32)x8);
    fa77D4 = (u32)x12; fb77D4 = 0x13u;
    if (fa77D4 <= fb77D4) goto L8BA4;
L77DC:
    At<u64>(frame, 0x308) = x11;
    At<u64>(frame, 0x310) = x10;
    At<u32>(frame, 0x318) = (u32)x9;
    goto L6B60;
L77EC:
    x8 = At<u64>(frame, 0x2A0);
    x9 = 0xFFFFFFFFFFFFFFFFull;
    At<u64>(x8, 0x640) = 0ull;
    At<u64>(x8, 0x648) = x9;
    At<u32>(x8, 0x650) = 0u;
    x9 = (u64)(s64)At<s32>(frame, 0x8A0);
    if ((u32)x9 != 0) goto L7548;
L7808:
    x8 = At<u64>(frame, 0x2A0);
    x9 = 0xFFFFFFFFFFFFFFFFull;
    At<u64>(x8, 0x698) = 0ull;
    At<u64>(x8, 0x6A0) = x9;
    At<u32>(x8, 0x6A8) = 0u;
    goto L75C8;
L7820:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x4u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(frame, 0x875));
    At<u8>(x10, 0xAC9) = (u8)(u32)x15;
    if (!((u32)x13 >> 3 & 1)) goto L6F54;
L7838:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x16 = x10 + 0xACCull;
    x15 = (u32)((u32)x15 | 0x8u);
    x17 = At<u64>(x20, 0x0);
    At<u64>(x16, 0x0) = x17;
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x20, 0x8));
    At<u32>(x10, 0xAD4) = (u32)x15;
    if (!((u32)x13 >> 5 & 1)) goto L6F58;
L785C:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x20u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(frame, 0x958));
    At<u32>(x10, 0xBAC) = (u32)x15;
    if (!((u32)x13 >> 6 & 1)) goto L6F5C;
L7874:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x40u);
    x16 = At<u64>(frame, 0x1A8);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = At<u64>(x16, 0x0);
    x16 = At<u64>(x16, 0x8);
    At<u64>(x10, 0xBB0) = x15;
    At<u64>(x10, 0xBB8) = x16;
    if (!((u32)x13 >> 7 & 1)) goto L6F60;
L7894:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x80u);
    s0 = At<f32>(frame, 0x96C); d0 = Lane0(s0); q0 = Wide(d0);
    At<u32>(x10, 0xAC4) = (u32)x15;
    At<f32>(x10, 0xBC0) = s0;
    if (!((u32)x13 >> 8 & 1)) goto L6F64;
L78AC:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x100u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(frame, 0x970));
    At<u32>(x10, 0xBC4) = (u32)x15;
    if (!((u32)x13 >> 10 & 1)) goto L6F68;
L78C4:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x400u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u16>(frame, 0x910));
    At<u16>(x10, 0xB64) = (u16)(u32)x15;
    if (!((u32)x13 >> 4 & 1)) goto L6F6C;
L78DC:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x16 = x10 + 0xAC4ull;
    x15 = (u32)((u32)x15 | 0x10u);
    x0 = At<u64>(frame, 0x270);
    x17 = At<u64>(x0, 0x0);
    x18 = At<u64>(x0, 0x8);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x0, 0x10));
    At<u32>(x10, 0xAF4) = (u32)x15;
    At<u64>(x16, 0x20) = x17;
    At<u64>(x16, 0x28) = x18;
    if (!((u32)x13 >> 11 & 1)) goto L6F70;
L7904:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x800u);
    x17 = At<u64>(frame, 0xA0);
    x16 = (u32)(At<u16>(x17, 0x0));
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(x17, 0x2));
    At<u16>(x10, 0xAF8) = (u16)(u32)x16;
    At<u8>(x10, 0xAFA) = (u8)(u32)x15;
    if (!((u32)x13 >> 12 & 1)) goto L6F74;
L7928:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x1000u);
    x17 = At<u64>(frame, 0x1A0);
    x16 = At<u64>(x17, 0x0);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x17, 0x8));
    At<u64>(x10, 0xAD8) = x16;
    At<u32>(x10, 0xAE0) = (u32)x15;
    if (!((u32)x13 >> 13 & 1)) goto L6F78;
L794C:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x2000u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u8>(frame, 0x8A7));
    At<u8>(x10, 0xAFB) = (u8)(u32)x15;
    if (!((u32)x13 >> 14 & 1)) goto L6F7C;
L7964:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    x15 = (u32)((u32)x15 | 0x4000u);
    x17 = At<u64>(frame, 0x68);
    x16 = At<u64>(x17, 0x0);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(x17, 0x8));
    At<u64>(x10, 0xBC8) = x16;
    At<u32>(x10, 0xBD0) = (u32)x15;
    if (!((u32)x13 >> 9 & 1)) goto L6F80;
L7988:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    fa798C = x14; fb798C = (u64)(frame + 0x870);
    x15 = (u32)((u32)x15 | 0x200u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    if (fa798C == fb798C) goto L6F80;
    x15 = (u64)(s64)At<s32>(frame, 0x914);
    if ((u32)x15 != 0) goto L7D20;
    x14 = (u32)(0u);
L79A8:
    At<u32>(x10, 0xB68) = (u32)x14;
    if (!((u32)x13 >> 15 & 1)) goto L6F84;
    goto L7CF0;
L79B4:
    x16 = (u32)(At<u8>(frame, 0x875));
    x15 = (u32)((u32)x15 | 0x4u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u8>(x10, 0x9B5) = (u8)(u32)x16;
    if (!((u32)x13 >> 3 & 1)) goto L6EFC;
L79C8:
    x16 = At<u64>(x20, 0x0);
    x15 = (u32)((u32)x15 | 0x8u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u64>(x10, 0x9B8) = x16;
    x16 = (u32)(At<u32>(x20, 0x8));
    At<u32>(x10, 0x9C0) = (u32)x16;
    if (!((u32)x13 >> 5 & 1)) goto L6F00;
L79E4:
    x16 = (u32)(At<u32>(frame, 0x958));
    x15 = (u32)((u32)x15 | 0x20u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u32>(x10, 0xA98) = (u32)x16;
    if (!((u32)x13 >> 6 & 1)) goto L6F04;
L79F8:
    x18 = At<u64>(frame, 0x1A8);
    x15 = (u32)((u32)x15 | 0x40u);
    x16 = x10 + 0x9B0ull;
    At<u32>(x10, 0x9B0) = (u32)x15;
    x17 = At<u64>(x18, 0x0);
    x18 = At<u64>(x18, 0x8);
    At<u64>(x16, 0xEC) = x17;
    At<u64>(x16, 0xF4) = x18;
    if (!((u32)x13 >> 7 & 1)) goto L6F08;
L7A18:
    s0 = At<f32>(frame, 0x96C); d0 = Lane0(s0); q0 = Wide(d0);
    x15 = (u32)((u32)x15 | 0x80u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<f32>(x10, 0xAAC) = s0;
    if (!((u32)x13 >> 8 & 1)) goto L6F0C;
L7A2C:
    x16 = (u32)(At<u32>(frame, 0x970));
    x15 = (u32)((u32)x15 | 0x100u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u32>(x10, 0xAB0) = (u32)x16;
    if (!((u32)x13 >> 10 & 1)) goto L6F10;
L7A40:
    x16 = (u32)(At<u16>(frame, 0x910));
    x15 = (u32)((u32)x15 | 0x400u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u16>(x10, 0xA50) = (u16)(u32)x16;
    if (!((u32)x13 >> 4 & 1)) goto L6F14;
L7A54:
    x18 = At<u64>(frame, 0x270);
    x15 = (u32)((u32)x15 | 0x10u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x16 = At<u64>(x18, 0x0);
    x17 = At<u64>(x18, 0x8);
    At<u64>(x10, 0x9D0) = x16;
    x16 = (u32)(At<u32>(x18, 0x10));
    At<u64>(x10, 0x9D8) = x17;
    At<u32>(x10, 0x9E0) = (u32)x16;
    if (!((u32)x13 >> 11 & 1)) goto L6F18;
L7A78:
    x17 = At<u64>(frame, 0xA0);
    x15 = (u32)((u32)x15 | 0x800u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x16 = (u32)(At<u16>(x17, 0x0));
    At<u16>(x10, 0x9E4) = (u16)(u32)x16;
    x16 = (u32)(At<u8>(x17, 0x2));
    At<u8>(x10, 0x9E6) = (u8)(u32)x16;
    if (!((u32)x13 >> 12 & 1)) goto L6F1C;
L7A98:
    x18 = At<u64>(frame, 0x1A0);
    x16 = x10 + 0x9B0ull;
    x15 = (u32)((u32)x15 | 0x1000u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x17 = At<u64>(x18, 0x0);
    At<u64>(x16, 0x14) = x17;
    x16 = (u32)(At<u32>(x18, 0x8));
    At<u32>(x10, 0x9CC) = (u32)x16;
    if (!((u32)x13 >> 13 & 1)) goto L6F20;
L7ABC:
    x16 = (u32)(At<u8>(frame, 0x8A7));
    x15 = (u32)((u32)x15 | 0x2000u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    At<u8>(x10, 0x9E7) = (u8)(u32)x16;
    if (!((u32)x13 >> 14 & 1)) goto L6F24;
L7AD0:
    x18 = At<u64>(frame, 0x68);
    x16 = x10 + 0xAB4ull;
    x15 = (u32)((u32)x15 | 0x4000u);
    At<u32>(x10, 0x9B0) = (u32)x15;
    x17 = At<u64>(x18, 0x0);
    At<u64>(x16, 0x0) = x17;
    x16 = (u32)(At<u32>(x18, 0x8));
    At<u32>(x10, 0xABC) = (u32)x16;
    if (!((u32)x13 >> 9 & 1)) goto L6F28;
L7AF4:
    x15 = (u32)((u32)x15 | 0x200u);
    fa7AF8 = x14; fb7AF8 = (u64)(frame + 0x870);
    At<u32>(x10, 0x9B0) = (u32)x15;
    if (fa7AF8 == fb7AF8) goto L6F28;
    x15 = (u64)(s64)At<s32>(frame, 0x914);
    if ((u32)x15 != 0) goto L7D54;
    x14 = (u32)(0u);
L7B10:
    At<u32>(x10, 0xA54) = (u32)x14;
    if (!((u32)x13 >> 15 & 1)) goto L6F2C;
    goto L7D08;
L7B1C:
    x15 = (u32)(At<u32>(x10, 0xAC4));
    fa7B20 = x14; fb7B20 = (u64)(frame + 0x870);
    x15 = (u32)((u32)x15 | 0x1u);
    At<u32>(x10, 0xAC4) = (u32)x15;
    x15 = (u32)(At<u32>(frame, 0x8A8));
    At<u32>(x10, 0xAFC) = (u32)x15;
    if (fa7B20 == fb7B20) goto L6F34;
    x16 = (u64)(s64)At<s32>(frame, 0x8AC);
    if ((u32)x16 != 0) goto L7BD0;
    x15 = (u32)(0u);
    goto L7C14;
L7B48:
    fa7B48 = (u32)x8; fb7B48 = 0x2u;
    if (fa7B48 == fb7B48) goto L6DB8;
    goto L6FB0;
L7B54:
    x8 = (u64)G_7101831E78;
    x8 = (u32)(__atomic_load_n((u8*)(u64)G_7101831E78, __ATOMIC_ACQUIRE));
    if (!((u32)x8 >> 0 & 1)) goto L8474;
L7B64:
    x8 = (u32)(At<u32>(frame, 0x300));
    fa7B68 = (u32)x8; fb7B68 = 0x2u;
    if (((fa7B68 + fb7B68) != 0)) goto L7B7C;
    x8 = (u32)(At<u32>((u64)G_7101831E64, 0x0));
    At<u32>(frame, 0x300) = (u32)x8;
L7B7C:
    x8 = (u32)(At<u16>(frame, 0x31C));
    x14 = (u64)G_7101831E48;
    x13 = At<u64>(frame, 0x290);
    x13 = x13 + (x8 << 4);
    x11 = At<u64>(frame, 0x308);
    x9 = At<u64>((u64)G_7101831E50, 0x0);
    x10 = At<u64>((u64)G_7101831E50, 0x8);
    x12 = At<u64>(frame, 0x310);
    x11 = x11 | x9;
    At<u64>(x13, 0x0) = x9;
    At<u64>(x13, 0x8) = x10;
    x9 = x12 | x10;
    x10 = (u32)(At<u32>((u64)G_7101831E60, 0x0));
    At<u64>(frame, 0x308) = x11;
    At<u64>(x24 + (x8 << 3), 0x0) = (u64)G_7101831E48;
    x8 = (u32)((u32)x8 + 0x1u);
    At<u64>(frame, 0x310) = x9;
    x9 = (u32)(At<u32>(frame, 0x318));
    At<u16>(frame, 0x31C) = (u16)(u32)x8;
    x9 = (u32)((u32)x9 | (u32)x10);
    At<u32>(frame, 0x318) = (u32)x9;
    goto L6FB0;
L7BD0:
    x16 = x16 + (x16 << 1);
    x13 = 0ull;
    x15 = x10 + 0xB04ull;
    x16 = x16 << 4;
L7BE0:
    x17 = (u64)(frame + 0x870) + x13;
    x1 = x15 + x13;
    x13 = x13 + 0x30ull;
    x18 = At<u64>(x17, 0x40);
    x0 = At<u64>(x17, 0x48);
    fa7BF0 = x16; fb7BF0 = x13;
    At<u64>(x1, 0x0) = x18;
    At<u64>(x1, 0x8) = x0;
    x18 = At<u64>(x17, 0x50);
    x0 = At<u64>(x17, 0x58);
    x2 = At<u64>(x17, 0x60);
    x17 = At<u64>(x17, 0x68);
    At<u64>(x1, 0x20) = x2;
    At<u64>(x1, 0x28) = x17;
    At<u64>(x1, 0x10) = x18;
    At<u64>(x1, 0x18) = x0;
    if (fa7BF0 != fb7BF0) goto L7BE0;
    x15 = (u32)(At<u32>(frame, 0x8AC));
    x13 = (u32)(At<u32>(frame, 0x870));
L7C14:
    At<u32>(x10, 0xB00) = (u32)x15;
    if (((u32)x13 >> 1 & 1)) goto L6F38;
    goto L6F4C;
L7C20:
    x9 = (u32)(0u);
    x10 = 0ull;
    x11 = 0ull;
    goto L77CC;
L7C30:
    x9 = At<u64>(frame, 0x2D8);
    x8 = (u32)((u32)x8 & 0xFEu);
    fa7C38 = (u32)x21; fb7C38 = 0x0u;
    x8 = (u32)((u32)x8 | (u32)x22);
    At<u8>(frame, 0x508) = (u8)(u32)x8;
    x8 = (u32)(At<u8>(frame, 0x2EA));
    x12 = (u32)(At<u32>(x9, 0x9B0));
    x10 = At<u64>(x9, 0x828);
    x11 = At<u64>(x9, 0x988);
    x8 = (u32)((fa7C38 != fb7C38) ? 0u : (u32)x8);
    At<u8>(x9, 0x9B4) = (u8)(u32)x8;
    At<u8>(x9, 0xAC8) = (u8)(u32)x8;
    x12 = (u32)((u32)x12 | 0x2u);
    x8 = x11 + 0xCull;
    x11 = x10 + 0xCull;
    fa7C6C = x10; fb7C6C = 0x0ull;
    At<u32>(x9, 0x9B0) = (u32)x12;
    x12 = (u32)(At<u32>(x9, 0xAC4));
    x8 = (fa7C6C == fb7C6C) ? x8 : x11;
    x12 = (u32)((u32)x12 | 0x2u);
    At<u32>(x9, 0xAC4) = (u32)x12;
    tx = At<u64>(x8, 0x0);
    x10 = At<u64>(x8, 0x8);
    x8 = tx;
    At<u64>(x9, 0xBD8) = x8;
    At<u64>(x9, 0xBE0) = x10;
    goto L6FCC;
L7C94:
    x11 = (u32)(0u);
    x12 = 0ull;
    x13 = 0ull;
    goto L6D90;
L7CA4:
    x0 = At<u64>(x24, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x10);
    x0 = ((u64 (*)(u64))x8)(x0);
    if (!((u32)x0 >> 0 & 1)) goto L7658;
    x8 = (u32)(At<u8>(x24, 0x20));
    if ((u32)x8 == 0) goto L7D88;
    x8 = At<u64>(x24, 0x18);
    if (x8 != 0) goto L7D88;
    x8 = (u32)(At<u8>(x24, 0x10));
    if ((u32)x8 == 0) goto L7658;
    x0 = x24 + 0x8ull;
    x8 = At<u64>(x0, 0x0);
    x8 = x8 + 0x38ull;
    x8 = __atomic_load_n((u64*)x8, __ATOMIC_ACQUIRE);
    if (x8 == 0) goto L7658;
    x8 = At<u64>(x8, 0x0);
    if (x8 == 0) goto L7658;
    goto L7EE0;
L7CF0:
    x13 = (u32)(At<u32>(x10, 0xAC4));
    x13 = (u32)((u32)x13 | 0x8000u);
    s0 = At<f32>(frame, 0x980); d0 = Lane0(s0); q0 = Wide(d0);
    At<u32>(x10, 0xAC4) = (u32)x13;
    At<f32>(x10, 0xBD4) = s0;
    goto L6F84;
L7D08:
    x14 = (u32)(At<u32>(x10, 0x9B0));
    x14 = (u32)((u32)x14 | 0x8000u);
    s0 = At<f32>(frame, 0x980); d0 = Lane0(s0); q0 = Wide(d0);
    At<u32>(x10, 0x9B0) = (u32)x14;
    At<f32>(x10, 0xAC0) = s0;
    goto L6F2C;
L7D20:
    x13 = 0ull;
    x14 = x10 + 0xB6Cull;
    x15 = x15 << 4;
L7D2C:
    x16 = (u64)(frame + 0x870) + x13;
    x18 = x14 + x13;
    x13 = x13 + 0x10ull;
    x17 = At<u64>(x16, 0xA8);
    x16 = At<u64>(x16, 0xB0);
    fa7D3C = x15; fb7D3C = x13;
    At<u64>(x18, 0x0) = x17;
    At<u64>(x18, 0x8) = x16;
    if (fa7D3C != fb7D3C) goto L7D2C;
    x14 = (u32)(At<u32>(frame, 0x914));
    x13 = (u32)(At<u32>(frame, 0x870));
    goto L79A8;
L7D54:
    x13 = 0ull;
    x14 = x10 + 0xA58ull;
    x15 = x15 << 4;
L7D60:
    x16 = (u64)(frame + 0x870) + x13;
    x18 = x14 + x13;
    x13 = x13 + 0x10ull;
    x17 = At<u64>(x16, 0xA8);
    x16 = At<u64>(x16, 0xB0);
    fa7D70 = x15; fb7D70 = x13;
    At<u64>(x18, 0x0) = x17;
    At<u64>(x18, 0x8) = x16;
    if (fa7D70 != fb7D70) goto L7D60;
    x14 = (u32)(At<u32>(frame, 0x914));
    x13 = (u32)(At<u32>(frame, 0x870));
    goto L7B10;
L7D88:
    x8 = (u32)(0x1u);
    At<u8>(x24, 0x2B) = (u8)(u32)x8;
    goto L7154;
L7D94:
    x13 = (u32)(0x9u);
    goto L79C8;
L7DA0:
    x8 = At<u64>(frame, 0x278);
    x1 = x28;
    x0 = At<u64>(x8, 0x0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    x9 = At<u64>(frame, 0x2D8);
    x8 = (u32)(At<u8>(frame, 0x2EA));
    At<u8>(x9, 0x9B4) = (u8)(u32)x8;
    x12 = (u32)(At<u32>(x9, 0x9B0));
    x10 = At<u64>(x9, 0x828);
    x11 = At<u64>(x9, 0x988);
    At<u8>(x9, 0xAC8) = (u8)(u32)x8;
    x12 = (u32)((u32)x12 | 0x2u);
    x8 = x11 + 0xCull;
    x11 = x10 + 0xCull;
    fa7DE0 = x10; fb7DE0 = 0x0ull;
    x13 = (u32)(At<u32>(frame, 0x40));
    x14 = At<u64>(frame, 0x30);
    At<u32>(x9, 0x9B0) = (u32)x12;
    x12 = (u32)(At<u32>(x9, 0xAC4));
    x8 = (fa7DE0 == fb7DE0) ? x8 : x11;
    x12 = (u32)((u32)x12 | 0x2u);
    At<u32>(x9, 0xAC4) = (u32)x12;
    tx = At<u64>(x8, 0x0);
    x10 = At<u64>(x8, 0x8);
    x8 = tx;
    At<u64>(x9, 0xBD8) = x8;
    At<u64>(x9, 0xBE0) = x10;
    At<u8>(x28, 0x9B4) = (u8)(u32)x13;
    At<u8>(x28, 0xAC8) = (u8)(u32)x13;
    x10 = (u32)(At<u32>(x28, 0x9B0));
    x8 = At<u64>(x28, 0x828);
    x9 = At<u64>(x28, 0x988);
    x11 = (u32)((u32)x10 | 0x2u);
    x9 = x9 + 0xCull;
    fa7E28 = x8; fb7E28 = 0x0ull;
    At<u32>(x28, 0x9B0) = (u32)x11;
    x11 = (u32)(At<u32>(x28, 0xAC4));
    x12 = (u32)((u32)x11 | 0x2u);
    At<u32>(x28, 0xAC4) = (u32)x12;
    x12 = x8 + 0xCull;
    x8 = (fa7E28 == fb7E28) ? x9 : x12;
    x12 = At<u64>(x8, 0x0);
    x9 = At<u64>(x8, 0x8);
    At<u64>(x14, 0x0) = x12;
    At<u64>(x14, 0x8) = x9;
    x9 = (u32)((u32)x10 | 0x6u);
    x10 = (u32)(At<u32>(frame, 0x44));
    At<u32>(x28, 0x9B0) = (u32)x9;
    x9 = (u32)((u32)x11 | 0x6u);
    At<u32>(x28, 0xAC4) = (u32)x9;
    At<u8>(x28, 0x9B5) = (u8)(u32)x10;
    At<u8>(x28, 0xAC9) = (u8)(u32)x10;
    tx = At<u64>(x8, 0x0);
    x9 = At<u64>(x8, 0x8);
    x8 = tx;
    At<u64>(x14, 0x0) = x8;
    At<u64>(x14, 0x8) = x9;
    x8 = At<u64>(frame, 0x48);
    x8 = At<u64>(x8, 0x40);
    x8 = x8 + 0x40ull;
    {
        u32 seen = __atomic_fetch_add((u32*)x8, 1, __ATOMIC_ACQ_REL);
        x19 = seen;
        x9 = (u32)(seen + 1);
    }
    x8 = (u32)(At<u32>(frame, 0x3C));
    fa7E94 = (u32)x19; fb7E94 = (u32)x8;
    if (fa7E94 < fb7E94) goto L2A4;
    goto L7EF4;
L7EA0:
    x20 = (u32)(0xAu);
    goto L7350;
L7EA8:
    x8 = (u32)(0xFFFFFFFFu);
    x1 = (u32)((u32)x8);
    goto L7334;
L7EB4:
    x8 = At<u64>((u64)G_710182FB30, 0x0);
    if (x8 != 0) goto L8A00;
L7EC0:
    if (x21 != 0) goto L8DF8;
L7EC4:
    fa7EC4 = (u32)x27; fb7EC4 = 0x1u;
    if (((fa7EC4 + fb7EC4) == 0)) goto L7658;
    goto L8E68;
L7ED0:
    At<u32>(frame, 0x300) = (u32)x11;
    goto L76EC;
L7ED8:
    At<u32>(frame, 0x300) = (u32)x15;
    goto L6CAC;
L7EE0:
    x0 = C_7100058990(x0);
    x8 = At<u64>(x0, 0x8);
    At<u64>(x24, 0x18) = x8;
    if (x8 == 0) goto L7658;
    goto L7D88;
L7EF4:
    x9 = (u32)(At<u32>(frame, 0x2B0));
    fa7EF8 = (u32)x9; fb7EF8 = 0x1u;
    if (((fa7EF8 + fb7EF8) == 0)) goto L7F84;
    x8 = At<u64>(frame, 0x2A8);
    x10 = (u32)(0x1u);
    x9 = x10 << (x9 & 63);
    x8 = x8 + 0x14ull;
    x11 = (u32)(__atomic_load_n((u32*)x8, __ATOMIC_ACQUIRE));
    {
        u32 seen = (u32)x11;
        u32 next = (u32)(x11 | x9);
        bool ok = __atomic_compare_exchange_n((u32*)x8, &seen, next, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x10 = seen;
        if (!ok) goto L7FFC;
        x11 = next;
    }
    x11 = (u32)(0x1u);
L7F30:
    if (!((u32)x11 >> 0 & 1)) goto L7FDC;
L7F34:
    x8 = At<u64>(frame, 0x2C0);
    x8 = x8 + 0x8ull;
    {
        u32 seen = __atomic_fetch_sub((u32*)x8, 1, __ATOMIC_ACQ_REL);
        x9 = seen;
        x9 = (u32)(seen - 1);
    }
    fa7F50 = (u32)x9; fb7F50 = 0x0u;
    if (((s32)fa7F50 <= (s32)fb7F50)) goto L90F8;
L7F58:
    x8 = At<u64>((u64)G_7101822E08, 0x0);
    At<u64>(frame, 0x2B8) = 0ull;
    At<u64>(frame, 0x2C0) = x8;
    x9 = x8 + 0x8ull;
    {
        u32 seen = __atomic_fetch_add((u32*)x9, 1, __ATOMIC_ACQ_REL);
        x10 = seen;
        x10 = (u32)(seen + 1);
    }
L7F84:
    x8 = At<u64>(frame, 0x2C0);
    x8 = x8 + 0x8ull;
    {
        u32 seen = __atomic_fetch_sub((u32*)x8, 1, __ATOMIC_ACQ_REL);
        x9 = seen;
        x9 = (u32)(seen - 1);
    }
    fa7FA0 = (u32)x9; fb7FA0 = 0x0u;
    if (((s32)fa7FA0 <= (s32)fb7FA0)) goto L910C;
L7FA8:
    x0 = (u32)(0x1u);
    return (u32)x0;
L7FCC:
    x12 = (u32)(0u);
L7FD4:
    x10 = (u32)((u32)x11);
    if ((u32)x12 != 0) goto L7F34;
L7FDC:
    {
        u32 seen = (u32)x10;
        u32 next = (u32)((u32)((u32)x10 | (u32)x9));
        bool ok = __atomic_compare_exchange_n((u32*)x8, &seen, next, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        x11 = seen;
        if (!ok) goto L7FCC;
        x10 = next;
    }
    x12 = (u32)(0x1u);
    goto L7FD4;
L7FFC:
    x11 = (u32)(0u);
    goto L7F30;
L8008:
    fa8008 = x8; fb8008 = 0x1ull;
    x10 = 0ull;
    x9 = ((s64)fa8008 > (s64)fb8008) ? x8 : (u64)(0ull + 1);
    x11 = x9 << 3;
    goto L6CC;
L801C:
    fa801C = x8; fb801C = 0x1ull;
    x10 = 0ull;
    x24 = x19;
    x9 = ((s64)fa801C > (s64)fb801C) ? x8 : (u64)(0ull + 1);
    x11 = x9 << 2;
    goto L6E8;
L8034:
    x9 = x13 + (x9 << 3);
    x9 = x9 + 0x8ull;
    goto L704;
L8040:
    x9 = x20 + (x9 << 2);
    x9 = x9 + 0x4ull;
    goto L724;
L804C:
    x9 = 0ull;
    goto L6A48;
L8054:
    x9 = 0ull;
    x24 = x19;
    goto L6A7C;
L8060:
    x8 = (u32)((u32)x19 << 1);
    fa8064 = (u32)x19; fb8064 = 0x0u;
    x19 = At<u64>(frame, 0x160);
    x9 = (u32)(0x4u);
    x8 = (u32)((fa8064 == fb8064) ? (u32)x9 : (u32)x8);
    x1 = (u64)(s64)(s32)(u32)x8;
    x0 = x19;
    C_7100022B6C(x0, x1);
    x8 = (u32)(At<u32>(x19, 0x0));
    x11 = (u32)(0x18u);
    goto L2080;
L808C:
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa80B4 = x8; fb80B4 = 0x0ull;
    x0 = (fa80B4 == fb80B4) ? x9 : x8;
    if (x0 == 0) goto L6A70;
    x8 = At<u64>(x0, 0x0);
    x20 = x13;
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    x13 = x20;
    goto L6A70;
L80D8:
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa8100 = x8; fb8100 = 0x0ull;
    x0 = (fa8100 == fb8100) ? x9 : x8;
    if (x0 == 0) goto L6A98;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L6A98;
L811C:
    x23 = At<u64>(frame, 0x160);
    goto L3900;
L8124:
    x10 = At<u64>(x8, 0x30);
    x11 = x11 << 2;
    x12 = x9;
L8130:
    x13 = (u32)(At<u32>(x10, 0x0));
    x10 += 0x4ull;
    fa8134 = x11; fb8134 = 0x4ull;
    x11 = fa8134 - fb8134;
    At<u32>(x12, 0x0) = (u32)x13;
    x12 += 0x4ull;
    if (fa8134 != fb8134) goto L8130;
    x21 = At<u64>(frame, 0xBB0);
    goto L38A0;
L8148:
    x9 = At<u64>(x21, 0x48);
    x10 = x10 << 3;
    x11 = x8;
L8154:
    x12 = At<u64>(x9, 0x0);
    x9 += 0x8ull;
    fa8158 = x10; fb8158 = 0x8ull;
    x10 = fa8158 - fb8158;
    At<u64>(x11, 0x0) = x12;
    x11 += 0x8ull;
    if (fa8158 != fb8158) goto L8154;
    x9 = At<u64>(frame, 0xBB0);
    goto L38F4;
L816C:
    x8 = (u32)((u32)x9 << 1);
    fa8170 = (u32)x9; fb8170 = 0x0u;
    x9 = (u32)(0x4u);
    x8 = (u32)((fa8170 == fb8170) ? (u32)x9 : (u32)x8);
    x0 = x21 + 0x38ull;
    x1 = (u64)(s64)(s32)(u32)x8;
    C_7100015AE8(x0, x1);
    x8 = (u32)(At<u32>(x21, 0x40));
    x11 = (u32)(0x1Cu);
    goto L3A84;
L8194:
    x23 = At<u64>(frame, 0x138);
    goto L4548;
L819C:
    x10 = At<u64>(x8, 0x30);
    x11 = x11 << 2;
    x12 = x9;
L81A8:
    x13 = (u32)(At<u32>(x10, 0x0));
    x10 += 0x4ull;
    fa81AC = x11; fb81AC = 0x4ull;
    x11 = fa81AC - fb81AC;
    At<u32>(x12, 0x0) = (u32)x13;
    x12 += 0x4ull;
    if (fa81AC != fb81AC) goto L81A8;
    x24 = At<u64>(frame, 0xBB0);
    goto L44E8;
L81C0:
    x9 = At<u64>(x24, 0x48);
    x10 = x10 << 3;
    x11 = x8;
L81CC:
    x12 = At<u64>(x9, 0x0);
    x9 += 0x8ull;
    fa81D0 = x10; fb81D0 = 0x8ull;
    x10 = fa81D0 - fb81D0;
    At<u64>(x11, 0x0) = x12;
    x11 += 0x8ull;
    if (fa81D0 != fb81D0) goto L81CC;
    x9 = At<u64>(frame, 0xBB0);
    goto L453C;
L81E4:
    x8 = (u32)((u32)x9 << 1);
    fa81E8 = (u32)x9; fb81E8 = 0x0u;
    x9 = (u32)(0x4u);
    x8 = (u32)((fa81E8 == fb81E8) ? (u32)x9 : (u32)x8);
    x0 = x24 + 0x38ull;
    x1 = (u64)(s64)(s32)(u32)x8;
    C_7100015AE8(x0, x1);
    x8 = (u32)(At<u32>(x24, 0x40));
    x11 = (u32)(0x1Cu);
    goto L46C4;
L820C:
    x11 = At<u64>(x8, 0x60);
    x12 = x9;
L8214:
    x13 = (u32)(At<u8>(x11, 0x0));
    x11 += 0x1ull;
    fa8218 = x10; fb8218 = 0x1ull;
    x10 = fa8218 - fb8218;
    At<u8>(x12, 0x0) = (u8)(u32)x13;
    x12 += 0x1ull;
    if (fa8218 != fb8218) goto L8214;
    x11 = At<u64>(frame, 0xBB0);
    goto L3810;
L822C:
    x11 = At<u64>(x8, 0x78);
    x12 = x9;
L8234:
    x13 = (u32)(At<u8>(x11, 0x0));
    x11 += 0x1ull;
    fa8238 = x10; fb8238 = 0x1ull;
    x10 = fa8238 - fb8238;
    At<u8>(x12, 0x0) = (u8)(u32)x13;
    x12 += 0x1ull;
    if (fa8238 != fb8238) goto L8234;
    x11 = At<u64>(frame, 0xBB0);
    goto L384C;
L824C:
    x8 = (u32)((u32)x9 << 1);
    fa8250 = (u32)x9; fb8250 = 0x0u;
    x9 = (u32)(0x4u);
    x8 = (u32)((fa8250 == fb8250) ? (u32)x9 : (u32)x8);
    x0 = x21 + 0x50ull;
    x1 = (u64)(s64)(s32)(u32)x8;
    C_7100015A94(x0, x1);
    x8 = (u32)(At<u32>(x21, 0x58));
    goto L3AEC;
L8270:
    x8 = (u32)((u32)x9 << 1);
    fa8274 = (u32)x9; fb8274 = 0x0u;
    x9 = (u32)(0x4u);
    x8 = (u32)((fa8274 == fb8274) ? (u32)x9 : (u32)x8);
    x0 = x19 + 0x68ull;
    x1 = (u64)(s64)(s32)(u32)x8;
    C_7100015A94(x0, x1);
    x8 = (u32)(At<u32>(x19, 0x70));
    goto L395C;
L8294:
    x11 = At<u64>(x8, 0x60);
    x12 = x9;
L829C:
    x13 = (u32)(At<u8>(x11, 0x0));
    x11 += 0x1ull;
    fa82A0 = x10; fb82A0 = 0x1ull;
    x10 = fa82A0 - fb82A0;
    At<u8>(x12, 0x0) = (u8)(u32)x13;
    x12 += 0x1ull;
    if (fa82A0 != fb82A0) goto L829C;
    x11 = At<u64>(frame, 0xBB0);
    goto L4458;
L82B4:
    x11 = At<u64>(x8, 0x78);
    x12 = x9;
L82BC:
    x13 = (u32)(At<u8>(x11, 0x0));
    x11 += 0x1ull;
    fa82C0 = x10; fb82C0 = 0x1ull;
    x10 = fa82C0 - fb82C0;
    At<u8>(x12, 0x0) = (u8)(u32)x13;
    x12 += 0x1ull;
    if (fa82C0 != fb82C0) goto L82BC;
    x11 = At<u64>(frame, 0xBB0);
    goto L4494;
L82D4:
    x8 = (u32)((u32)x9 << 1);
    fa82D8 = (u32)x9; fb82D8 = 0x0u;
    x9 = (u32)(0x4u);
    x8 = (u32)((fa82D8 == fb82D8) ? (u32)x9 : (u32)x8);
    x0 = x24 + 0x50ull;
    x1 = (u64)(s64)(s32)(u32)x8;
    C_7100015A94(x0, x1);
    x8 = (u32)(At<u32>(x24, 0x58));
    goto L472C;
L82F8:
    x8 = (u32)((u32)x9 << 1);
    fa82FC = (u32)x9; fb82FC = 0x0u;
    x9 = (u32)(0x4u);
    x8 = (u32)((fa82FC == fb82FC) ? (u32)x9 : (u32)x8);
    x0 = x19 + 0x68ull;
    x1 = (u64)(s64)(s32)(u32)x8;
    C_7100015A94(x0, x1);
    x8 = (u32)(At<u32>(x19, 0x70));
    goto L459C;
L831C:
    x0 = (u64)G_710182EF98;
    x0 = C_710138D9D0((u64)G_710182EF98);
    if ((u32)x0 == 0) goto L1074;
    x8 = (u32)(0x2u);
    x9 = (u64)G_710182EF8C;
    x0 = (u64)G_710182EF98;
    At<u64>((u64)G_710182EF8C, 0x0) = x8;
    At<u32>((u64)G_710182EF94, 0x0) = 0u;
    C_710138D9E0((u64)G_710182EF98);
    goto L1074;
L8350:
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa8378 = x8; fb8378 = 0x0ull;
    x0 = (fa8378 == fb8378) ? x9 : x8;
    if (x0 == 0) goto L2F4C;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L2F4C;
L8394:
    x0 = (u64)G_710182EF98;
    x0 = C_710138D9D0((u64)G_710182EF98);
    if ((u32)x0 == 0) goto L7478;
    x8 = (u32)(0x2u);
    x9 = (u64)G_710182EF8C;
    x0 = (u64)G_710182EF98;
    At<u64>((u64)G_710182EF8C, 0x0) = x8;
    At<u32>((u64)G_710182EF94, 0x0) = 0u;
    C_710138D9E0((u64)G_710182EF98);
    goto L7478;
L83C8:
    x0 = (u64)G_7101831E78;
    x0 = C_710138D9D0((u64)G_7101831E78);
    if ((u32)x0 == 0) goto L1B1C;
    x20 = (u64)G_7101831E48;
    x8 = At<u64>((u64)G_7101822F28, 0x0);
    At<u64>((u64)G_7101831E58, 0x0) = 0ull;
    x8 = x8 + 0x10ull;
    At<u64>((u64)G_7101831E48, 0x0) = x8;
    At<u64>((u64)G_7101831E48, 0x8) = 0ull;
    x8 = (u32)(0x80000u);
    At<u32>((u64)G_7101831E60, 0x0) = (u32)x8;
    x0 = At<u64>((u64)G_71018231E8, 0x0);
    x0 = C_7100131530(x0);
    At<u32>((u64)G_7101831E64, 0x0) = (u32)x0;
    x0 = 0ull;
    x8 = At<u64>((u64)G_7101822F48, 0x0);
    x1 = 0ull;
    x8 = x8 + 0x10ull;
    At<u64>((u64)G_7101831E68, 0x0) = 0ull;
    At<u64>((u64)G_7101831E68, 0x8) = 0ull;
    At<u64>((u64)G_7101831E48, 0x0) = x8;
    C_7100469080(x0, x1);
    x11 = (u64)(s64)At<s32>((u64)G_7101831E68, 0x0);
    At<u64>((u64)G_7101831E50, 0x0) = 0ull;
    At<u64>((u64)G_7101831E50, 0x8) = 0ull;
    if ((u32)x11 != 0) goto L8588;
L8438:
    x1 = (u64)G_7101831E48;
    x8 = At<u64>((u64)G_7101822F58, 0x0);
    x2 = (u64)G_71017725E0;
    x8 = x8 + 0x10ull;
    At<u64>((u64)G_7101831E48, 0x0) = x8;
    x0 = At<u64>((u64)G_7101822F20, 0x0);
    C_7100015B50(x0, (u64)G_7101831E48, (u64)G_71017725E0);
    x0 = (u64)G_7101831E78;
    C_710138D9E0((u64)G_7101831E78);
    goto L1B1C;
L8474:
    x0 = (u64)G_7101831E78;
    x0 = C_710138D9D0((u64)G_7101831E78);
    if ((u32)x0 == 0) goto L7B64;
    x20 = (u64)G_7101831E48;
    x8 = At<u64>((u64)G_7101822F28, 0x0);
    At<u64>((u64)G_7101831E58, 0x0) = 0ull;
    x8 = x8 + 0x10ull;
    At<u64>((u64)G_7101831E48, 0x0) = x8;
    At<u64>((u64)G_7101831E48, 0x8) = 0ull;
    x8 = (u32)(0x80000u);
    At<u32>((u64)G_7101831E60, 0x0) = (u32)x8;
    x0 = At<u64>((u64)G_71018231E8, 0x0);
    x0 = C_7100131530(x0);
    At<u32>((u64)G_7101831E64, 0x0) = (u32)x0;
    x0 = 0ull;
    x8 = At<u64>((u64)G_7101822F48, 0x0);
    x1 = 0ull;
    x8 = x8 + 0x10ull;
    At<u64>((u64)G_7101831E68, 0x0) = 0ull;
    At<u64>((u64)G_7101831E68, 0x8) = 0ull;
    At<u64>((u64)G_7101831E48, 0x0) = x8;
    C_7100469080(x0, x1);
    x11 = (u64)(s64)At<s32>((u64)G_7101831E68, 0x0);
    At<u64>((u64)G_7101831E50, 0x0) = 0ull;
    At<u64>((u64)G_7101831E50, 0x8) = 0ull;
    if ((u32)x11 != 0) goto L864C;
L84E4:
    x1 = (u64)G_7101831E48;
    x8 = At<u64>((u64)G_7101822F58, 0x0);
    x2 = (u64)G_71017725E0;
    x8 = x8 + 0x10ull;
    At<u64>((u64)G_7101831E48, 0x0) = x8;
    x0 = At<u64>((u64)G_7101822F20, 0x0);
    C_7100015B50(x0, (u64)G_7101831E48, (u64)G_71017725E0);
    x0 = (u64)G_7101831E78;
    C_710138D9E0((u64)G_7101831E78);
    goto L7B64;
L8520:
    x13 = 0ull;
    x8 = x23;
    goto L6A08;
L852C:
    x20 = 0ull;
    goto L6A34;
L8534:
    if (x19 == 0) goto L4A60;
    x8 = (u32)(At<u8>(x19, 0x0));
    if ((u32)x8 != 0) goto L8F54;
L8540:
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x19 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa8568 = x8; fb8568 = 0x0ull;
    x0 = (fa8568 == fb8568) ? x9 : x8;
    if (x0 == 0) goto L4A60;
    x8 = At<u64>(x0, 0x0);
    x1 = x19;
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L4A60;
L8588:
    x10 = (u64)G_7101831E48;
    x10 = At<u64>((u64)G_7101831E70, 0x0);
    x8 = 0ull;
    x9 = 0ull;
    x11 = x11 << 3;
L85A0:
    x12 = At<u64>(x10, 0x0);
    x10 += 0x8ull;
    x14 = (u64)(frame + 0x870);
    At<u64>(frame, 0x870) = 0ull;
    x15 = (u32)(0x1u);
    fa85B0 = x11; fb85B0 = 0x8ull;
    x11 = fa85B0 - fb85B0;
    x12 = (u64)(s64)At<s32>(x12, 0x8);
    At<u64>(frame, 0x878) = 0ull;
    x13 = x12 >> 3;
    x12 = x15 << (x12 & 63);
    x13 = x13 & 0x1FFFFFFFFFFFFFF8ull;
    x15 = At<u64>((u64)(frame + 0x870) + x13, 0x0);
    x12 = x15 | x12;
    At<u64>((u64)(frame + 0x870) + x13, 0x0) = x12;
    x12 = At<u64>(frame, 0x870);
    x13 = At<u64>(frame, 0x878);
    x9 = x12 | x9;
    x12 = (u64)G_7101831E50;
    x8 = x13 | x8;
    At<u64>((u64)G_7101831E50, 0x0) = x9;
    At<u64>((u64)G_7101831E50, 0x8) = x8;
    if (fa85B0 == fb85B0) goto L8438;
    goto L85A0;
L85F8:
    if (x19 == 0) goto L4820;
    x8 = (u32)(At<u8>(x19, 0x0));
    if ((u32)x8 != 0) goto L8FA0;
L8604:
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x19 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa862C = x8; fb862C = 0x0ull;
    x0 = (fa862C == fb862C) ? x9 : x8;
    if (x0 == 0) goto L4820;
    x8 = At<u64>(x0, 0x0);
    x1 = x19;
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L4820;
L864C:
    x10 = (u64)G_7101831E48;
    x10 = At<u64>((u64)G_7101831E70, 0x0);
    x8 = 0ull;
    x9 = 0ull;
    x11 = x11 << 3;
L8664:
    x12 = At<u64>(x10, 0x0);
    x10 += 0x8ull;
    x14 = (u64)(frame + 0x870);
    At<u64>(frame, 0x870) = 0ull;
    x15 = (u32)(0x1u);
    fa8674 = x11; fb8674 = 0x8ull;
    x11 = fa8674 - fb8674;
    x12 = (u64)(s64)At<s32>(x12, 0x8);
    At<u64>(frame, 0x878) = 0ull;
    x13 = x12 >> 3;
    x12 = x15 << (x12 & 63);
    x13 = x13 & 0x1FFFFFFFFFFFFFF8ull;
    x15 = At<u64>((u64)(frame + 0x870) + x13, 0x0);
    x12 = x15 | x12;
    At<u64>((u64)(frame + 0x870) + x13, 0x0) = x12;
    x12 = At<u64>(frame, 0x870);
    x13 = At<u64>(frame, 0x878);
    x9 = x12 | x9;
    x12 = (u64)G_7101831E50;
    x8 = x13 | x8;
    At<u64>((u64)G_7101831E50, 0x0) = x9;
    At<u64>((u64)G_7101831E50, 0x8) = x8;
    if (fa8674 == fb8674) goto L84E4;
    goto L8664;
L86BC:
    x24 = x19;
    goto L4FFC;
L86C4:
    x12 = At<u64>(frame, 0x258);
    x11 = 0ull;
    goto L2660;
L86D0:
    fa86D0 = (u32)x8; fb86D0 = 0x14u;
    if (fa86D0 > fb86D0) goto LE84;
    x9 = At<u64>(frame, 0x238);
    x10 = 0 - x8;
    x9 = x9 - (x8 << 4);
    x11 = At<u64>(frame, 0x240);
    x8 = x11 - (x8 << 4);
L86EC:
    x11 = At<u64>(x8, 0x0);
    x12 = At<u64>(x8, 0x8);
    x8 += 0x10ull;
    x13 = At<u64>(frame, 0x28);
    fa86F4 = (u32)x10; fb86F4 = 0x1u;
    x13 = At<u64>(x13 + (x10 << 3), 0x0);
    At<u64>(x9, 0x0) = x11;
    At<u64>(x9, 0x8) = x12;
    x9 += 0x10ull;
    x11 = At<u64>(frame, 0x20);
    At<u64>(x11 + (x10 << 3), 0x0) = x13;
    x10 = x10 + 0x1ull;
    if (((fa86F4 + fb86F4) != 0)) goto L86EC;
    goto LE84;
L8714:
    x11 = (u32)(At<u32>(x10, -0x4));
    x13 = At<u64>(frame, 0x10);
    x12 = (u32)(At<u32>(x13 + (x11 << 2), 0x0));
    x12 = (u32)((u32)x12 + (u32)x8);
    At<u32>(x13 + (x11 << 2), 0x0) = (u32)x12;
    goto L28A4;
L872C:
    x0 = C_7100015BD0(x0);
    x1 = (u32)((u32)x0);
    goto L53A4;
L8738:
    x0 = At<u64>(frame, 0x218);
    x1 = (u64)(frame + 0xBA8);
    x2 = (u64)(frame + 0x510);
    x8 = At<u64>(x0, 0x0);
    x9 = At<u64>(x8, 0x30);
    x8 = (u64)(frame + 0x670);
    new ((void*)(frame + 0x670)) Kind(((Kind (*)(u64, u64, u64))x9)(x0, (u64)(frame + 0xBA8), (u64)(frame + 0x510)));
    x8 = (u32)(At<u8>(frame, 0x688));
    if ((u32)x8 == 0) goto L87BC;
    x22 = At<u64>((u64)G_710182FB30, 0x0);
    x0 = C_7100015BC8();
    x8 = At<u64>(x22, 0x0);
    x3 = (u32)((u32)x0);
    x2 = (u64)(frame + 0x670);
    x1 = At<u64>(frame, 0x218);
    x0 = x22;
    x8 = At<u64>(x8, 0x20);
    x0 = ((u64 (*)(u64, u64, u64, u64))x8)(x0, x1, (u64)(frame + 0x670), x3);
    if (!((u32)x0 >> 0 & 1)) goto L87BC;
    x0 = At<u64>(frame, 0x218);
    x2 = (u64)(frame + 0xBA8);
    x4 = (u64)(frame + 0x510);
    x1 = At<u64>(frame, 0x2A0);
    x3 = x21;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8 + (x20 << 3), 0x0);
    x0 = ((u64 (*)(u64, u64, u64, u64, u64))x8)(x0, x1, (u64)(frame + 0xBA8), x3, (u64)(frame + 0x510));
    if (!((u32)x0 >> 0 & 1)) goto L87BC;
    x28 = At<u64>(frame, 0x2A0);
    x27 = (u64)(frame + 0x870);
    x22 = At<u64>(frame, 0x288);
    goto LF5C;
L87BC:
    x28 = At<u64>(frame, 0x2A0);
    x27 = (u64)(frame + 0x870);
    x22 = At<u64>(frame, 0x288);
    goto L6944;
L87CC:
    x13 = At<u64>(frame, 0x18);
    x8 = x12 + 0x31ull;
    x12 = x13 + ((u64)(u32)(u32)x12 << 4);
L87D8:
    x13 = (u64)(frame + 0x2D8);
    fa87DC = (u32)x8; fb87DC = 0x44u;
    x14 = At<u64>((u64)(frame + 0x2D8) + (x8 << 3), 0x0);
    x15 = At<u64>(x14, 0x8);
    x14 = At<u64>(x14, 0x10);
    At<u64>(x12, -0x8) = x15;
    At<u64>(x12, 0x0) = x14;
    x12 = x12 + 0x10ull;
    x13 = At<u64>((u64)(frame + 0x2D8) + (x8 << 3), 0x0);
    x8 = x8 + 0x1ull;
    x14 = At<u64>(x13, 0x8);
    x15 = At<u64>(x13, 0x10);
    x13 = (u32)(At<u32>(x13, 0x18));
    x11 = x14 | x11;
    x10 = x15 | x10;
    x9 = (u32)((u32)x13 | (u32)x9);
    if (fa87DC == fb87DC) goto L2AE4;
    goto L87D8;
L8814:
    fa8814 = (u32)x9; fb8814 = 0x0u;
    x8 = (u32)((u32)x8 & 0xFFFFFFFDu);
    x1 = (u32)((fa8814 != fb8814) ? 1 : 0);
    x8 = (u32)((u32)x8 | ((u32)x1 << 1));
    At<u8>(x28, 0xCBA) = (u8)(u32)x8;
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x20u);
    At<u16>(x28, 0xCB8) = (u16)(u32)x8;
    x8 = At<u64>((u64)G_71018235E8, 0x0);
    x19 = At<u64>(frame, 0xA8);
    x8 = At<u64>(x8, 0x0);
    x0 = x19;
    ((void (*)(u64, u64))x8)(x0, x1);
    x0 = x19;
    x8 = At<u64>((u64)G_71018235F0, 0x0);
    x1 = (u32)(0u);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x8 = (u32)(At<u32>(x28, 0xBCC));
    fa8868 = (u32)x8; fb8868 = 0x1u;
    if (fa8868 == fb8868) goto L8D8C;
    x28 = At<u64>(frame, 0x2A0);
    x27 = (u64)(frame + 0x870);
    x25 = (u32)(0x30u);
    x26 = At<u64>(frame, 0x1F0);
    x20 = At<u64>(frame, 0x1F8);
    if ((u32)x8 != 0) goto L5750;
    x1 = (u32)(0u);
    x8 = At<u64>((u64)G_71018235D8, 0x0);
    x19 = At<u64>(frame, 0xA8);
    x0 = x19;
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x0 = x19;
    x8 = At<u64>((u64)G_71018235D0, 0x0);
    x1 = (u32)(0u);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L5750;
L88BC:
    At<u32>(x28, 0xF84) = (u32)x8;
    x8 = (u32)(At<u16>(x28, 0xCB8));
    x8 = (u32)((u32)x8 | 0x1000u);
    goto L5478;
L88CC:
    x9 = x9 + 0x31ull;
L88D0:
    x10 = (u64)(frame + 0x2D8);
    x10 = At<u64>((u64)(frame + 0x2D8) + (x9 << 3), 0x0);
    x11 = (u32)(At<u32>(x10, 0x1C));
    fa88DC = (u32)x11; fb88DC = 0x2u;
    if (((fa88DC + fb88DC) != 0)) goto L8FEC;
    x28 = At<u64>(frame, 0x2A0);
    fa88E8 = (u32)x9; fb88E8 = 0x44u;
    x9 = x9 + 0x1ull;
    x20 = At<u64>(frame, 0x298);
    x27 = (u64)(frame + 0x870);
    x23 = (u32)(0x1u);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x21 = At<u64>(frame, 0x288);
    x25 = At<u64>(frame, 0x268);
    x3 = At<u64>(frame, 0x228);
    x12 = At<u64>(frame, 0x220);
    if (fa88E8 == fb88E8) goto L295C;
    goto L88D0;
L891C:
    fa891C = (u32)x8; fb891C = 0x14u;
    if (fa891C > fb891C) goto L729C;
    x9 = At<u64>(frame, 0x238);
    x10 = 0 - x8;
    x9 = x9 - (x8 << 4);
    x11 = At<u64>(frame, 0x240);
    x8 = x11 - (x8 << 4);
L8938:
    x11 = At<u64>(x8, 0x0);
    x12 = At<u64>(x8, 0x8);
    x8 += 0x10ull;
    x13 = At<u64>(frame, 0x28);
    fa8940 = (u32)x10; fb8940 = 0x1u;
    x13 = At<u64>(x13 + (x10 << 3), 0x0);
    At<u64>(x9, 0x0) = x11;
    At<u64>(x9, 0x8) = x12;
    x9 += 0x10ull;
    x11 = At<u64>(frame, 0x20);
    At<u64>(x11 + (x10 << 3), 0x0) = x13;
    x10 = x10 + 0x1ull;
    if (((fa8940 + fb8940) != 0)) goto L8938;
    goto L729C;
L8960:
    x11 = (u32)(At<u32>(x10, -0x4));
    x13 = At<u64>(frame, 0x10);
    x12 = (u32)(At<u32>(x13 + (x11 << 2), 0x0));
    x12 = (u32)((u32)x12 + (u32)x8);
    At<u32>(x13 + (x11 << 2), 0x0) = (u32)x12;
    goto L7634;
L8978:
    x25 = At<u64>(frame, 0x8);
    goto L12A4;
L8980:
    x26 = x25 << 1;
    goto L3658;
L8988:
    x8 = x26 + 0x3ull;
    x20 = (u32)(0x4u);
    x8 = x8 & 0x3FFFFFFFCull;
    x26 = x8 + x9;
    goto L366C;
L899C:
    x8 = x26 + 0x7ull;
    x20 = (u32)(0x8u);
    x8 = x8 & 0xFFFFFFFF8ull;
    x26 = x8 + x9;
    goto L3678;
L89B0:
    x8 = At<u64>(frame, 0x90);
    x1 = At<u64>(x8, 0x0);
    if (x1 == 0) goto L37D0;
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa89E4 = x8; fb89E4 = 0x0ull;
    x0 = (fa89E4 == fb89E4) ? x9 : x8;
    if (x0 == 0) goto L37D0;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L37D0;
L8A00:
    x8 = At<u64>(x19, 0x0);
    x1 = (u64)(frame + 0xBA8);
    x2 = (u64)(frame + 0x510);
    x0 = x19;
    x9 = At<u64>(x8, 0x30);
    x8 = (u64)(frame + 0x670);
    new ((void*)(frame + 0x670)) Kind(((Kind (*)(u64, u64, u64))x9)(x0, (u64)(frame + 0xBA8), (u64)(frame + 0x510)));
    x8 = (u32)(At<u8>(frame, 0x688));
    if ((u32)x8 == 0) goto L7EC0;
    x24 = At<u64>((u64)G_710182FB30, 0x0);
    x0 = C_7100015BC8();
    x8 = At<u64>(x24, 0x0);
    x3 = (u32)((u32)x0);
    x2 = (u64)(frame + 0x670);
    x0 = x24;
    x1 = x19;
    x8 = At<u64>(x8, 0x20);
    x0 = ((u64 (*)(u64, u64, u64, u64))x8)(x0, x1, (u64)(frame + 0x670), x3);
    if (!((u32)x0 >> 0 & 1)) goto L7EC0;
    x8 = At<u64>(x19, 0x0);
    x2 = (u64)(frame + 0xBA8);
    x4 = (u64)(frame + 0x510);
    x1 = At<u64>(frame, 0x2A0);
    x0 = x19;
    x3 = x22;
    x8 = At<u64>(x8 + (x20 << 3), 0x0);
    x0 = ((u64 (*)(u64, u64, u64, u64, u64))x8)(x0, x1, (u64)(frame + 0xBA8), x3, (u64)(frame + 0x510));
    if (((u32)x0 >> 0 & 1)) goto L7370;
    goto L7EC0;
L8A78:
    x15 = At<u64>(frame, 0x18);
    x10 = x14 + 0x31ull;
    x14 = x15 + ((u64)(u32)(u32)x14 << 4);
L8A84:
    x15 = (u64)(frame + 0x2D8);
    fa8A88 = (u32)x10; fb8A88 = 0x44u;
    x16 = At<u64>((u64)(frame + 0x2D8) + (x10 << 3), 0x0);
    x17 = At<u64>(x16, 0x8);
    x16 = At<u64>(x16, 0x10);
    At<u64>(x14, -0x8) = x17;
    At<u64>(x14, 0x0) = x16;
    x14 = x14 + 0x10ull;
    x15 = At<u64>((u64)(frame + 0x2D8) + (x10 << 3), 0x0);
    x10 = x10 + 0x1ull;
    x16 = At<u64>(x15, 0x8);
    x17 = At<u64>(x15, 0x10);
    x15 = (u32)(At<u32>(x15, 0x18));
    x13 = x16 | x13;
    x12 = x17 | x12;
    x11 = (u32)((u32)x15 | (u32)x11);
    if (fa8A88 == fb8A88) goto L998;
    goto L8A84;
L8AC0:
    x8 = (u32)(At<u16>(x19, 0x1C));
    x9 = (u32)(At<u16>(x19, 0x1E));
    fa8AC8 = (u32)x9; fb8AC8 = (u32)x8;
    if (((fa8AC8 + fb8AC8) == 0)) goto L6948;
    x0 = x19;
    x0 = C_7100022D70(x0);
    if (!((u32)x0 >> 0 & 1)) goto L6948;
    x8 = (u64)(frame + 0x670);
    x1 = (u32)(0u);
    x2 = (u32)(0x1F8u);
    x0 = (u64)(frame + 0x678);
    x8 = (u32)(0xFFFFFFFEu);
    At<u32>(frame, 0x670) = (u32)x8;
    C_710138EDB0((u64)(frame + 0x678), x1, x2);
    x0 = (u64)(frame + 0x670);
    x1 = x19;
    C_7100022E40((u64)(frame + 0x670), x1);
    x0 = (u64)(frame + 0x670);
    x1 = (u64)(frame + 0x870);
    C_7100022E40((u64)(frame + 0x670), (u64)(frame + 0x870));
    x1 = (u64)(frame + 0x670);
    x3 = (u64)(frame + 0x510);
    x0 = x28;
    x2 = x21;
    x0 = C_710002302C(x0, (u64)(frame + 0x670), x2, (u64)(frame + 0x510));
    At<u64>(frame, 0x218) = x0;
    if (x0 != 0) goto LF5C;
    goto L6948;
L8B30:
    x0 = (u64)(frame + 0x670);
    x1 = (u64)(frame + 0x510);
    C_7100015DD4((u64)(frame + 0x670), (u64)(frame + 0x510));
    x1 = (u64)(frame + 0x870);
    x3 = (u64)(frame + 0x670);
    At<u32>(frame, 0x670) = (u32)x26;
    x0 = x28;
    x2 = x21;
    x0 = C_710002302C(x0, (u64)(frame + 0x870), x2, (u64)(frame + 0x670));
    At<u64>(frame, 0x218) = x0;
    if (x0 != 0) goto LF5C;
    goto L28C8;
L8B60:
    x13 = x13 + 0x31ull;
L8B64:
    x14 = (u64)(frame + 0x2D8);
    x14 = At<u64>((u64)(frame + 0x2D8) + (x13 << 3), 0x0);
    x15 = (u32)(At<u32>(x14, 0x1C));
    fa8B70 = (u32)x15; fb8B70 = 0x2u;
    if (((fa8B70 + fb8B70) != 0)) goto L9018;
    x28 = At<u64>(frame, 0x2A0);
    fa8B7C = (u32)x13; fb8B7C = 0x44u;
    x13 = x13 + 0x1ull;
    x20 = At<u64>(frame, 0x298);
    x27 = (u64)(frame + 0x870);
    x23 = (u32)(0x1u);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x25 = At<u64>(frame, 0x268);
    if (fa8B7C == fb8B7C) goto L89C;
    goto L8B64;
L8BA4:
    x13 = At<u64>(frame, 0x18);
    x8 = x12 + 0x31ull;
    x12 = x13 + ((u64)(u32)(u32)x12 << 4);
L8BB0:
    x13 = (u64)(frame + 0x2D8);
    fa8BB4 = (u32)x8; fb8BB4 = 0x44u;
    x14 = At<u64>((u64)(frame + 0x2D8) + (x8 << 3), 0x0);
    x15 = At<u64>(x14, 0x8);
    x14 = At<u64>(x14, 0x10);
    At<u64>(x12, -0x8) = x15;
    At<u64>(x12, 0x0) = x14;
    x12 = x12 + 0x10ull;
    x13 = At<u64>((u64)(frame + 0x2D8) + (x8 << 3), 0x0);
    x8 = x8 + 0x1ull;
    x14 = At<u64>(x13, 0x8);
    x15 = At<u64>(x13, 0x10);
    x13 = (u32)(At<u32>(x13, 0x18));
    x11 = x14 | x11;
    x10 = x15 | x10;
    x9 = (u32)((u32)x13 | (u32)x9);
    if (fa8BB4 == fb8BB4) goto L77DC;
    goto L8BB0;
L8BEC:
    x8 = x21 << 1;
    At<u64>(frame, 0x130) = x8;
    goto L429C;
L8BF8:
    x8 = At<u64>(frame, 0x130);
    x20 = (u32)(0x4u);
    x8 = x8 + 0x3ull;
    x8 = x8 & 0x3FFFFFFFCull;
    x8 = x8 + x9;
    At<u64>(frame, 0x130) = x8;
    goto L42B0;
L8C14:
    x8 = At<u64>(frame, 0x130);
    x20 = (u32)(0x8u);
    x8 = x8 + 0x7ull;
    x8 = x8 & 0xFFFFFFFF8ull;
    x8 = x8 + x9;
    At<u64>(frame, 0x130) = x8;
    goto L42BC;
L8C30:
    x8 = At<u64>(frame, 0x80);
    x1 = At<u64>(x8, 0x0);
    if (x1 == 0) goto L4418;
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa8C64 = x8; fb8C64 = 0x0ull;
    x0 = (fa8C64 == fb8C64) ? x9 : x8;
    if (x0 == 0) goto L4418;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L4418;
L8C80:
    x9 = x9 + 0x31ull;
L8C84:
    x10 = (u64)(frame + 0x2D8);
    x10 = At<u64>((u64)(frame + 0x2D8) + (x9 << 3), 0x0);
    x11 = (u32)(At<u32>(x10, 0x1C));
    fa8C90 = (u32)x11; fb8C90 = 0x2u;
    if (((fa8C90 + fb8C90) != 0)) goto L9038;
    x28 = At<u64>(frame, 0x2A0);
    fa8C9C = (u32)x9; fb8C9C = 0x44u;
    x9 = x9 + 0x1ull;
    x20 = At<u64>(frame, 0x298);
    x27 = (u64)(frame + 0x870);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x21 = At<u64>(frame, 0x288);
    x25 = At<u64>(frame, 0x268);
    x22 = At<u64>(frame, 0x228);
    if (fa8C9C == fb8C9C) goto L76EC;
    goto L8C84;
L8CC8:
    x21 = At<u64>(frame, 0x0);
    x1 = (u32)(0x1u);
    x19 = x28 + 0xFF8ull;
    x0 = x21;
    C_7100015C00(x0, x1);
    x0 = x19;
    x1 = (u32)(0x1u);
    C_7100015CC0(x0, x1);
    x0 = At<u64>(x28, 0xFF0);
    x2 = (u64)(frame + 0xBA0);
    x8 = (u64)(s64)At<s32>(x28, 0xFE8);
    x1 = x0 + (x8 << 3);
    x0 = C_7100015D80(x0, x1, (u64)(frame + 0xBA0));
    x8 = At<u64>(x28, 0xFF0);
    x1 = x0;
    x3 = (u64)(frame + 0xBA0);
    x2 = (u32)(0x1u);
    x4 = 0ull;
    x20 = x0 - x8;
    x0 = x21;
    C_7100017470(x0, x1, x2, (u64)(frame + 0xBA0));
    x8 = At<u64>(x28, 0x1000);
    x3 = (u64)(frame + 0x870);
    x0 = x19;
    x2 = (u32)(0x1u);
    x4 = 0ull;
    x1 = x8 + x20;
    C_7100017618(x0, x1, x2, (u64)(frame + 0x870));
    x23 = At<u64>(frame, 0x870);
    At<u64>(x28, 0xFB8) = 0ull;
    goto L3364;
L8D44:
    x15 = At<u64>(frame, 0x18);
    x10 = x14 + 0x31ull;
    x14 = x15 + ((u64)(u32)(u32)x14 << 4);
L8D50:
    x15 = (u64)(frame + 0x2D8);
    fa8D54 = (u32)x10; fb8D54 = 0x44u;
    x16 = At<u64>((u64)(frame + 0x2D8) + (x10 << 3), 0x0);
    x17 = At<u64>(x16, 0x8);
    x16 = At<u64>(x16, 0x10);
    At<u64>(x14, -0x8) = x17;
    At<u64>(x14, 0x0) = x16;
    x14 = x14 + 0x10ull;
    x15 = At<u64>((u64)(frame + 0x2D8) + (x10 << 3), 0x0);
    x10 = x10 + 0x1ull;
    x16 = At<u64>(x15, 0x8);
    x17 = At<u64>(x15, 0x10);
    x15 = (u32)(At<u32>(x15, 0x18));
    x13 = x16 | x13;
    x12 = x17 | x12;
    x11 = (u32)((u32)x15 | (u32)x11);
    if (fa8D54 == fb8D54) goto L6DA0;
    goto L8D50;
L8D8C:
    x1 = (u32)(0x1u);
    x8 = At<u64>((u64)G_71018235D0, 0x0);
    x19 = At<u64>(frame, 0xA8);
    x0 = x19;
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x3 = (u64)G_71013C2A0C;
    x8 = At<u64>((u64)G_71018235F8, 0x0);
    x0 = x19;
    x8 = At<u64>(x8, 0x0);
    x1 = (u32)(0u);
    x2 = (u32)(0x4u);
    ((void (*)(u64, u64, u64, u64))x8)(x0, x1, x2, (u64)G_71013C2A0C);
    x0 = x19;
    x8 = At<u64>((u64)G_71018235D8, 0x0);
    x1 = (u32)(0x4u);
    x8 = At<u64>(x8, 0x0);
    ((void (*)(u64, u64))x8)(x0, x1);
    x28 = At<u64>(frame, 0x2A0);
    x27 = (u64)(frame + 0x870);
    x25 = (u32)(0x30u);
    x26 = At<u64>(frame, 0x1F0);
    x20 = At<u64>(frame, 0x1F8);
    goto L5750;
L8DF8:
    x8 = (u32)(At<u16>(x21, 0x1C));
    x9 = (u32)(At<u16>(x21, 0x1E));
    fa8E00 = (u32)x9; fb8E00 = (u32)x8;
    if (((fa8E00 + fb8E00) == 0)) goto L7EC4;
    x0 = x21;
    x0 = C_7100022D70(x0);
    if (!((u32)x0 >> 0 & 1)) goto L7EC4;
    x8 = (u64)(frame + 0x670);
    x1 = (u32)(0u);
    x2 = (u32)(0x1F8u);
    x0 = (u64)(frame + 0x678);
    x8 = (u32)(0xFFFFFFFEu);
    At<u32>(frame, 0x670) = (u32)x8;
    C_710138EDB0((u64)(frame + 0x678), x1, x2);
    x0 = (u64)(frame + 0x670);
    x1 = x21;
    C_7100022E40((u64)(frame + 0x670), x1);
    x0 = (u64)(frame + 0x670);
    x1 = (u64)(frame + 0x870);
    C_7100022E40((u64)(frame + 0x670), (u64)(frame + 0x870));
    x0 = At<u64>(frame, 0x2A0);
    x1 = (u64)(frame + 0x670);
    x3 = (u64)(frame + 0x510);
    x2 = x22;
    x0 = C_710002302C(x0, (u64)(frame + 0x670), x2, (u64)(frame + 0x510));
    x19 = x0;
    if (x0 != 0) goto L7370;
    goto L7EC4;
L8E68:
    x0 = (u64)(frame + 0x670);
    x1 = (u64)(frame + 0x510);
    C_7100015DD4((u64)(frame + 0x670), (u64)(frame + 0x510));
    x0 = At<u64>(frame, 0x2A0);
    x1 = (u64)(frame + 0x870);
    x3 = (u64)(frame + 0x670);
    x2 = x22;
    At<u32>(frame, 0x670) = (u32)x27;
    x0 = C_710002302C(x0, (u64)(frame + 0x870), x2, (u64)(frame + 0x670));
    x19 = x0;
    if (x0 != 0) goto L7370;
    goto L7658;
L8E98:
    x13 = x13 + 0x31ull;
L8E9C:
    x14 = (u64)(frame + 0x2D8);
    x14 = At<u64>((u64)(frame + 0x2D8) + (x13 << 3), 0x0);
    x15 = (u32)(At<u32>(x14, 0x1C));
    fa8EA8 = (u32)x15; fb8EA8 = 0x2u;
    if (((fa8EA8 + fb8EA8) != 0)) goto L905C;
    x20 = At<u64>(frame, 0x298);
    fa8EB4 = (u32)x13; fb8EB4 = 0x44u;
    x13 = x13 + 0x1ull;
    x24 = At<u64>(frame, 0x240);
    x27 = (u64)(frame + 0x870);
    x5 = (u32)(0x1u);
    x26 = At<u64>(frame, 0x1E8);
    x25 = At<u64>(frame, 0x268);
    if (fa8EB4 == fb8EB4) goto L6CAC;
    goto L8E9C;
L8ED8:
    x21 = At<u64>(frame, 0x0);
    x1 = (u32)(0x1u);
    x19 = x28 + 0xFF8ull;
    x0 = x21;
    C_7100015C00(x0, x1);
    x0 = x19;
    x1 = (u32)(0x1u);
    C_7100015CC0(x0, x1);
    x0 = At<u64>(x28, 0xFF0);
    x2 = (u64)(frame + 0xBA0);
    x8 = (u64)(s64)At<s32>(x28, 0xFE8);
    x1 = x0 + (x8 << 3);
    x0 = C_7100015D80(x0, x1, (u64)(frame + 0xBA0));
    x8 = At<u64>(x28, 0xFF0);
    x1 = x0;
    x3 = (u64)(frame + 0xBA0);
    x2 = (u32)(0x1u);
    x4 = 0ull;
    x20 = x0 - x8;
    x0 = x21;
    C_7100017470(x0, x1, x2, (u64)(frame + 0xBA0));
    x8 = At<u64>(x28, 0x1000);
    x3 = (u64)(frame + 0x870);
    x0 = x19;
    x2 = (u32)(0x1u);
    x4 = 0ull;
    x1 = x8 + x20;
    C_7100017618(x0, x1, x2, (u64)(frame + 0x870));
    x22 = At<u64>(frame, 0x870);
    At<u64>(x28, 0xFB8) = 0ull;
    goto L3E24;
L8F54:
    x1 = At<u64>(x19, 0x8);
    if (x1 == 0) goto L8540;
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa8F84 = x8; fb8F84 = 0x0ull;
    x0 = (fa8F84 == fb8F84) ? x9 : x8;
    if (x0 == 0) goto L8540;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L8540;
L8FA0:
    x1 = At<u64>(x19, 0x8);
    if (x1 == 0) goto L8604;
    x9 = (u64)G_710182C348;
    x8 = At<u64>((u64)G_710182C358, 0x0);
    x9 = At<u64>((u64)G_710182C348, 0x0);
    x9 = x1 - x9;
    x9 = x9 >> 17;
    x9 = x9 & 0x7FFFFFFFFFF8ull;
    x8 = At<u64>(x8 + x9, 0x0);
    x9 = At<u64>((u64)G_710182C368, 0x0);
    fa8FD0 = x8; fb8FD0 = 0x0ull;
    x0 = (fa8FD0 == fb8FD0) ? x9 : x8;
    if (x0 == 0) goto L8604;
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x30);
    ((void (*)(u64, u64))x8)(x0, x1);
    goto L8604;
L8FEC:
    x28 = At<u64>(frame, 0x2A0);
    x27 = (u64)(frame + 0x870);
    x23 = (u32)(0x1u);
    x20 = At<u64>(frame, 0x298);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x21 = At<u64>(frame, 0x288);
    x25 = At<u64>(frame, 0x268);
    x3 = At<u64>(frame, 0x228);
    x12 = At<u64>(frame, 0x220);
    goto L6964;
L9018:
    x28 = At<u64>(frame, 0x2A0);
    x27 = (u64)(frame + 0x870);
    x23 = (u32)(0x1u);
    x20 = At<u64>(frame, 0x298);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x25 = At<u64>(frame, 0x268);
    goto L699C;
L9038:
    x28 = At<u64>(frame, 0x2A0);
    x27 = (u64)(frame + 0x870);
    x20 = At<u64>(frame, 0x298);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x21 = At<u64>(frame, 0x288);
    x25 = At<u64>(frame, 0x268);
    x22 = At<u64>(frame, 0x228);
    goto L7ED0;
L905C:
    x20 = At<u64>(frame, 0x298);
    x27 = (u64)(frame + 0x870);
    x5 = (u32)(0x1u);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x25 = At<u64>(frame, 0x268);
    goto L7ED8;
L9078:
    x8 = (u32)(0xDu);
    goto L354;
L9080:
    x8 = (u32)((u32)x8 & 0x7u);
    goto L360;
L9088:
    x8 = (u32)(At<u16>(x19, 0x1E));
    if ((u32)x8 != 0) goto L3C0;
    goto L5A8;
L9094:
    x13 = (u32)(0x14u);
    x14 = x19 + 0x160ull;
    x12 = (u32)((u32)x13 - (u32)x12);
    x13 = x19 + 0x20ull;
L90A4:
    x15 = x13 + ((u64)(u32)(u32)x12 << 4);
    x16 = At<u64>(frame, 0x290);
    x16 = x16 + ((u64)(u32)(u32)x12 << 4);
    x17 = At<u64>(x15, 0x0);
    x15 = At<u64>(x15, 0x8);
    At<u64>(x16, 0x0) = x17;
    At<u64>(x16, 0x8) = x15;
    x16 = At<u64>(frame, 0x240);
    x15 = At<u64>(x14 + ((u64)(u32)x12 << 3), 0x0);
    At<u64>(x16 + ((u64)(u32)x12 << 3), 0x0) = x15;
    x12 = (u32)((u32)x12 + 0x1u);
    fa90C8 = (u32)x12; fb90C8 = 0x14u;
    if (fa90C8 != fb90C8) goto L90A4;
    x12 = (u32)(At<u16>(x19, 0x1E));
    x27 = (u64)(frame + 0x870);
    x23 = (u32)(0x1u);
    x28 = At<u64>(frame, 0x2A0);
    At<u16>(frame, 0x31E) = (u16)(u32)x12;
    x20 = At<u64>(frame, 0x298);
    x24 = At<u64>(frame, 0x240);
    x26 = At<u64>(frame, 0x1E8);
    x21 = At<u64>(frame, 0x288);
    goto L430;
L90F8:
    x0 = At<u64>(frame, 0x2C0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x8);
    ((void (*)(u64))x8)(x0);
    goto L7F58;
L910C:
    x0 = At<u64>(frame, 0x2C0);
    x8 = At<u64>(x0, 0x0);
    x8 = At<u64>(x8, 0x8);
    ((void (*)(u64))x8)(x0);
    goto L7FA8;
}
