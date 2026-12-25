// Registers the built-in typed entries: 271 generators (one per type tag, each returns a tagged shared
// pointer to an empty object of its type) fill a temporary list, which is appended to the vector
// (Reserve Fn_7100A2E5EC, then the range insert Fn_7100A405CC). Names are guesses.
// The generator declarations are generated from the original's calls.
// Status M: equiv (--max-insns 60000 --max-calls 1000) no difference at 100 % / 100 % coverage (straight-line
// code, one input); two swapped generators are caught. 8 lines differ: the original computes the end of the
// list for the destructor loop before the insert call.
#include "util/RefCounted.h"

// a type tag and a shared pointer to the object (0x18 bytes, ShapeTypedShared in shapes/MakeTypedEmpty.h)
struct TypedEntryA2DB30 {
    u32 mTag;
    void* mPtr;
    TRef<RefCounted> mOwner;
};

struct TypedVectorA2DB30;
void ReserveA2DB30(TypedVectorA2DB30* v, s64 count) __asm__("Fn_7100A2E5EC");
void InsertA2DB30(TypedVectorA2DB30* v, TypedEntryA2DB30* pos, s64 n, const TypedEntryA2DB30* first)
    __asm__("Fn_7100A405CC");

struct TypedVectorA2DB30 {
    s32 mCount;                // 0x00
    s32 mCapacity;             // 0x04
    TypedEntryA2DB30* mData;   // 0x08

    void Append(const TypedEntryA2DB30* first, s64 n) {
        ReserveA2DB30(this, mCount + n);
        InsertA2DB30(this, mData + mCount, n, first);
    }
};

TypedEntryA2DB30 GenA2DB30_000() __asm__("Fn_7100A31AD0");  // 0x7100A31AD0
TypedEntryA2DB30 GenA2DB30_001() __asm__("Fn_7100A31BD0");  // 0x7100A31BD0
TypedEntryA2DB30 GenA2DB30_002() __asm__("Fn_7100A31CD0");  // 0x7100A31CD0
TypedEntryA2DB30 GenA2DB30_003() __asm__("Fn_7100A31DD0");  // 0x7100A31DD0
TypedEntryA2DB30 GenA2DB30_004() __asm__("Fn_7100A31ED0");  // 0x7100A31ED0
TypedEntryA2DB30 GenA2DB30_005() __asm__("Fn_7100A31FD0");  // 0x7100A31FD0
TypedEntryA2DB30 GenA2DB30_006() __asm__("Fn_7100A320D0");  // 0x7100A320D0
TypedEntryA2DB30 GenA2DB30_007() __asm__("Fn_7100A321D0");  // 0x7100A321D0
TypedEntryA2DB30 GenA2DB30_008() __asm__("Fn_7100A322D0");  // 0x7100A322D0
TypedEntryA2DB30 GenA2DB30_009() __asm__("Fn_7100A323D0");  // 0x7100A323D0
TypedEntryA2DB30 GenA2DB30_010() __asm__("Fn_7100A324D0");  // 0x7100A324D0
TypedEntryA2DB30 GenA2DB30_011() __asm__("Fn_7100A325D0");  // 0x7100A325D0
TypedEntryA2DB30 GenA2DB30_012() __asm__("Fn_7100A326D0");  // 0x7100A326D0
TypedEntryA2DB30 GenA2DB30_013() __asm__("Fn_7100A327D0");  // 0x7100A327D0
TypedEntryA2DB30 GenA2DB30_014() __asm__("Fn_7100A328D0");  // 0x7100A328D0
TypedEntryA2DB30 GenA2DB30_015() __asm__("Fn_7100A329D0");  // 0x7100A329D0
TypedEntryA2DB30 GenA2DB30_016() __asm__("Fn_7100A32AD0");  // 0x7100A32AD0
TypedEntryA2DB30 GenA2DB30_017() __asm__("Fn_7100A32BD0");  // 0x7100A32BD0
TypedEntryA2DB30 GenA2DB30_018() __asm__("Fn_7100A32CD0");  // 0x7100A32CD0
TypedEntryA2DB30 GenA2DB30_019() __asm__("Fn_7100A32DD0");  // 0x7100A32DD0
TypedEntryA2DB30 GenA2DB30_020() __asm__("Fn_7100A32ED0");  // 0x7100A32ED0
TypedEntryA2DB30 GenA2DB30_021() __asm__("Fn_7100A32FD0");  // 0x7100A32FD0
TypedEntryA2DB30 GenA2DB30_022() __asm__("Fn_7100A330D0");  // 0x7100A330D0
TypedEntryA2DB30 GenA2DB30_023() __asm__("Fn_7100A331D0");  // 0x7100A331D0
TypedEntryA2DB30 GenA2DB30_024() __asm__("Fn_7100A332D0");  // 0x7100A332D0
TypedEntryA2DB30 GenA2DB30_025() __asm__("Fn_7100A333D0");  // 0x7100A333D0
TypedEntryA2DB30 GenA2DB30_026() __asm__("Fn_7100A334D0");  // 0x7100A334D0
TypedEntryA2DB30 GenA2DB30_027() __asm__("Fn_7100A335D0");  // 0x7100A335D0
TypedEntryA2DB30 GenA2DB30_028() __asm__("_Z10InitA2E720P9ObjA2E720");  // 0x7100A2E720
TypedEntryA2DB30 GenA2DB30_029() __asm__("_Z10InitA2E890P9ObjA2E890");  // 0x7100A2E890
TypedEntryA2DB30 GenA2DB30_030() __asm__("_Z10InitA2EA00P9ObjA2EA00");  // 0x7100A2EA00
TypedEntryA2DB30 GenA2DB30_031() __asm__("_Z10InitA2EB70P9ObjA2EB70");  // 0x7100A2EB70
TypedEntryA2DB30 GenA2DB30_032() __asm__("_Z10InitA2ECE0P9ObjA2ECE0");  // 0x7100A2ECE0
TypedEntryA2DB30 GenA2DB30_033() __asm__("_Z10InitA2EE50P9ObjA2EE50");  // 0x7100A2EE50
TypedEntryA2DB30 GenA2DB30_034() __asm__("_Z10InitA2EFC0P9ObjA2EFC0");  // 0x7100A2EFC0
TypedEntryA2DB30 GenA2DB30_035() __asm__("_Z10InitA2F130P9ObjA2F130");  // 0x7100A2F130
TypedEntryA2DB30 GenA2DB30_036() __asm__("_Z10InitA2F2A0P9ObjA2F2A0");  // 0x7100A2F2A0
TypedEntryA2DB30 GenA2DB30_037() __asm__("_Z10InitA2F410P9ObjA2F410");  // 0x7100A2F410
TypedEntryA2DB30 GenA2DB30_038() __asm__("_Z10InitA2F580P9ObjA2F580");  // 0x7100A2F580
TypedEntryA2DB30 GenA2DB30_039() __asm__("_Z10InitA2F6F0P9ObjA2F6F0");  // 0x7100A2F6F0
TypedEntryA2DB30 GenA2DB30_040() __asm__("_Z10InitA2F860P9ObjA2F860");  // 0x7100A2F860
TypedEntryA2DB30 GenA2DB30_041() __asm__("_Z10InitA2F9D0P9ObjA2F9D0");  // 0x7100A2F9D0
TypedEntryA2DB30 GenA2DB30_042() __asm__("_Z10InitA2FB40P9ObjA2FB40");  // 0x7100A2FB40
TypedEntryA2DB30 GenA2DB30_043() __asm__("_Z10InitA2FCB0P9ObjA2FCB0");  // 0x7100A2FCB0
TypedEntryA2DB30 GenA2DB30_044() __asm__("_Z10InitA2FE20P9ObjA2FE20");  // 0x7100A2FE20
TypedEntryA2DB30 GenA2DB30_045() __asm__("_Z10InitA2FF90P9ObjA2FF90");  // 0x7100A2FF90
TypedEntryA2DB30 GenA2DB30_046() __asm__("_Z10InitA30100P9ObjA30100");  // 0x7100A30100
TypedEntryA2DB30 GenA2DB30_047() __asm__("_Z10InitA30270P9ObjA30270");  // 0x7100A30270
TypedEntryA2DB30 GenA2DB30_048() __asm__("_Z10InitA303E0P9ObjA303E0");  // 0x7100A303E0
TypedEntryA2DB30 GenA2DB30_049() __asm__("_Z10InitA30550P9ObjA30550");  // 0x7100A30550
TypedEntryA2DB30 GenA2DB30_050() __asm__("_Z10InitA306C0P9ObjA306C0");  // 0x7100A306C0
TypedEntryA2DB30 GenA2DB30_051() __asm__("_Z10InitA30830P9ObjA30830");  // 0x7100A30830
TypedEntryA2DB30 GenA2DB30_052() __asm__("_Z10InitA309A0P9ObjA309A0");  // 0x7100A309A0
TypedEntryA2DB30 GenA2DB30_053() __asm__("_Z10InitA30B10P9ObjA30B10");  // 0x7100A30B10
TypedEntryA2DB30 GenA2DB30_054() __asm__("_Z10InitA30C80P9ObjA30C80");  // 0x7100A30C80
TypedEntryA2DB30 GenA2DB30_055() __asm__("_Z10InitA30DF0P9ObjA30DF0");  // 0x7100A30DF0
TypedEntryA2DB30 GenA2DB30_056() __asm__("_Z10InitA30F50P9ObjA30F50");  // 0x7100A30F50
TypedEntryA2DB30 GenA2DB30_057() __asm__("_Z10InitA310C0P9ObjA310C0");  // 0x7100A310C0
TypedEntryA2DB30 GenA2DB30_058() __asm__("_Z10InitA31230P9ObjA31230");  // 0x7100A31230
TypedEntryA2DB30 GenA2DB30_059() __asm__("_Z10InitA313A0P9ObjA313A0");  // 0x7100A313A0
TypedEntryA2DB30 GenA2DB30_060() __asm__("_Z10InitA31510P9ObjA31510");  // 0x7100A31510
TypedEntryA2DB30 GenA2DB30_061() __asm__("_Z10InitA31680P9ObjA31680");  // 0x7100A31680
TypedEntryA2DB30 GenA2DB30_062() __asm__("_Z10InitA317F0P9ObjA317F0");  // 0x7100A317F0
TypedEntryA2DB30 GenA2DB30_063() __asm__("Fn_7100A336D0");  // 0x7100A336D0
TypedEntryA2DB30 GenA2DB30_064() __asm__("Fn_7100A337D0");  // 0x7100A337D0
TypedEntryA2DB30 GenA2DB30_065() __asm__("Fn_7100A338D0");  // 0x7100A338D0
TypedEntryA2DB30 GenA2DB30_066() __asm__("Fn_7100A339D0");  // 0x7100A339D0
TypedEntryA2DB30 GenA2DB30_067() __asm__("Fn_7100A33AD0");  // 0x7100A33AD0
TypedEntryA2DB30 GenA2DB30_068() __asm__("Fn_7100A33BD0");  // 0x7100A33BD0
TypedEntryA2DB30 GenA2DB30_069() __asm__("Fn_7100A33CD0");  // 0x7100A33CD0
TypedEntryA2DB30 GenA2DB30_070() __asm__("Fn_7100A33DD0");  // 0x7100A33DD0
TypedEntryA2DB30 GenA2DB30_071() __asm__("Fn_7100A33ED0");  // 0x7100A33ED0
TypedEntryA2DB30 GenA2DB30_072() __asm__("Fn_7100A33FD0");  // 0x7100A33FD0
TypedEntryA2DB30 GenA2DB30_073() __asm__("Fn_7100A340D0");  // 0x7100A340D0
TypedEntryA2DB30 GenA2DB30_074() __asm__("Fn_7100A341D0");  // 0x7100A341D0
TypedEntryA2DB30 GenA2DB30_075() __asm__("Fn_7100A342D0");  // 0x7100A342D0
TypedEntryA2DB30 GenA2DB30_076() __asm__("Fn_7100A343D0");  // 0x7100A343D0
TypedEntryA2DB30 GenA2DB30_077() __asm__("Fn_7100A344D0");  // 0x7100A344D0
TypedEntryA2DB30 GenA2DB30_078() __asm__("Fn_7100A345D0");  // 0x7100A345D0
TypedEntryA2DB30 GenA2DB30_079() __asm__("Fn_7100A346D0");  // 0x7100A346D0
TypedEntryA2DB30 GenA2DB30_080() __asm__("Fn_7100A347D0");  // 0x7100A347D0
TypedEntryA2DB30 GenA2DB30_081() __asm__("Fn_7100A348D0");  // 0x7100A348D0
TypedEntryA2DB30 GenA2DB30_082() __asm__("Fn_7100A349D0");  // 0x7100A349D0
TypedEntryA2DB30 GenA2DB30_083() __asm__("Fn_7100A34AD0");  // 0x7100A34AD0
TypedEntryA2DB30 GenA2DB30_084() __asm__("Fn_7100A34BD0");  // 0x7100A34BD0
TypedEntryA2DB30 GenA2DB30_085() __asm__("Fn_7100A34CD0");  // 0x7100A34CD0
TypedEntryA2DB30 GenA2DB30_086() __asm__("Fn_7100A34DD0");  // 0x7100A34DD0
TypedEntryA2DB30 GenA2DB30_087() __asm__("Fn_7100A34ED0");  // 0x7100A34ED0
TypedEntryA2DB30 GenA2DB30_088() __asm__("Fn_7100A34FD0");  // 0x7100A34FD0
TypedEntryA2DB30 GenA2DB30_089() __asm__("Fn_7100A350D0");  // 0x7100A350D0
TypedEntryA2DB30 GenA2DB30_090() __asm__("Fn_7100A351D0");  // 0x7100A351D0
TypedEntryA2DB30 GenA2DB30_091() __asm__("Fn_7100A352D0");  // 0x7100A352D0
TypedEntryA2DB30 GenA2DB30_092() __asm__("Fn_7100A353D0");  // 0x7100A353D0
TypedEntryA2DB30 GenA2DB30_093() __asm__("Fn_7100A354D0");  // 0x7100A354D0
TypedEntryA2DB30 GenA2DB30_094() __asm__("Fn_7100A355D0");  // 0x7100A355D0
TypedEntryA2DB30 GenA2DB30_095() __asm__("Fn_7100A356D0");  // 0x7100A356D0
TypedEntryA2DB30 GenA2DB30_096() __asm__("Fn_7100A357D0");  // 0x7100A357D0
TypedEntryA2DB30 GenA2DB30_097() __asm__("Fn_7100A358D0");  // 0x7100A358D0
TypedEntryA2DB30 GenA2DB30_098() __asm__("Fn_7100A359D0");  // 0x7100A359D0
TypedEntryA2DB30 GenA2DB30_099() __asm__("Fn_7100A35AD0");  // 0x7100A35AD0
TypedEntryA2DB30 GenA2DB30_100() __asm__("Fn_7100A35BD0");  // 0x7100A35BD0
TypedEntryA2DB30 GenA2DB30_101() __asm__("Fn_7100A35CD0");  // 0x7100A35CD0
TypedEntryA2DB30 GenA2DB30_102() __asm__("Fn_7100A35DD0");  // 0x7100A35DD0
TypedEntryA2DB30 GenA2DB30_103() __asm__("Fn_7100A35ED0");  // 0x7100A35ED0
TypedEntryA2DB30 GenA2DB30_104() __asm__("Fn_7100A35FD0");  // 0x7100A35FD0
TypedEntryA2DB30 GenA2DB30_105() __asm__("Fn_7100A360D0");  // 0x7100A360D0
TypedEntryA2DB30 GenA2DB30_106() __asm__("Fn_7100A361D0");  // 0x7100A361D0
TypedEntryA2DB30 GenA2DB30_107() __asm__("Fn_7100A362D0");  // 0x7100A362D0
TypedEntryA2DB30 GenA2DB30_108() __asm__("Fn_7100A363D0");  // 0x7100A363D0
TypedEntryA2DB30 GenA2DB30_109() __asm__("Fn_7100A364D0");  // 0x7100A364D0
TypedEntryA2DB30 GenA2DB30_110() __asm__("Fn_7100A365D0");  // 0x7100A365D0
TypedEntryA2DB30 GenA2DB30_111() __asm__("Fn_7100A366D0");  // 0x7100A366D0
TypedEntryA2DB30 GenA2DB30_112() __asm__("Fn_7100A367D0");  // 0x7100A367D0
TypedEntryA2DB30 GenA2DB30_113() __asm__("Fn_7100A368D0");  // 0x7100A368D0
TypedEntryA2DB30 GenA2DB30_114() __asm__("Fn_7100A369D0");  // 0x7100A369D0
TypedEntryA2DB30 GenA2DB30_115() __asm__("Fn_7100A36AD0");  // 0x7100A36AD0
TypedEntryA2DB30 GenA2DB30_116() __asm__("Fn_7100A36BD0");  // 0x7100A36BD0
TypedEntryA2DB30 GenA2DB30_117() __asm__("Fn_7100A36CD0");  // 0x7100A36CD0
TypedEntryA2DB30 GenA2DB30_118() __asm__("Fn_7100A36DD0");  // 0x7100A36DD0
TypedEntryA2DB30 GenA2DB30_119() __asm__("Fn_7100A36ED0");  // 0x7100A36ED0
TypedEntryA2DB30 GenA2DB30_120() __asm__("Fn_7100A36FD0");  // 0x7100A36FD0
TypedEntryA2DB30 GenA2DB30_121() __asm__("Fn_7100A370D0");  // 0x7100A370D0
TypedEntryA2DB30 GenA2DB30_122() __asm__("Fn_7100A371D0");  // 0x7100A371D0
TypedEntryA2DB30 GenA2DB30_123() __asm__("Fn_7100A372D0");  // 0x7100A372D0
TypedEntryA2DB30 GenA2DB30_124() __asm__("Fn_7100A373D0");  // 0x7100A373D0
TypedEntryA2DB30 GenA2DB30_125() __asm__("Fn_7100A374D0");  // 0x7100A374D0
TypedEntryA2DB30 GenA2DB30_126() __asm__("Fn_7100A375D0");  // 0x7100A375D0
TypedEntryA2DB30 GenA2DB30_127() __asm__("Fn_7100A376D0");  // 0x7100A376D0
TypedEntryA2DB30 GenA2DB30_128() __asm__("Fn_7100A377D0");  // 0x7100A377D0
TypedEntryA2DB30 GenA2DB30_129() __asm__("Fn_7100A378D0");  // 0x7100A378D0
TypedEntryA2DB30 GenA2DB30_130() __asm__("Fn_7100A379D0");  // 0x7100A379D0
TypedEntryA2DB30 GenA2DB30_131() __asm__("Fn_7100A37AD0");  // 0x7100A37AD0
TypedEntryA2DB30 GenA2DB30_132() __asm__("Fn_7100A37BD0");  // 0x7100A37BD0
TypedEntryA2DB30 GenA2DB30_133() __asm__("Fn_7100A37CD0");  // 0x7100A37CD0
TypedEntryA2DB30 GenA2DB30_134() __asm__("Fn_7100A37DD0");  // 0x7100A37DD0
TypedEntryA2DB30 GenA2DB30_135() __asm__("Fn_7100A37ED0");  // 0x7100A37ED0
TypedEntryA2DB30 GenA2DB30_136() __asm__("Fn_7100A37FD0");  // 0x7100A37FD0
TypedEntryA2DB30 GenA2DB30_137() __asm__("Fn_7100A380D0");  // 0x7100A380D0
TypedEntryA2DB30 GenA2DB30_138() __asm__("Fn_7100A381D0");  // 0x7100A381D0
TypedEntryA2DB30 GenA2DB30_139() __asm__("Fn_7100A382D0");  // 0x7100A382D0
TypedEntryA2DB30 GenA2DB30_140() __asm__("Fn_7100A383D0");  // 0x7100A383D0
TypedEntryA2DB30 GenA2DB30_141() __asm__("Fn_7100A384D0");  // 0x7100A384D0
TypedEntryA2DB30 GenA2DB30_142() __asm__("Fn_7100A385D0");  // 0x7100A385D0
TypedEntryA2DB30 GenA2DB30_143() __asm__("Fn_7100A386D0");  // 0x7100A386D0
TypedEntryA2DB30 GenA2DB30_144() __asm__("Fn_7100A387D0");  // 0x7100A387D0
TypedEntryA2DB30 GenA2DB30_145() __asm__("Fn_7100A388D0");  // 0x7100A388D0
TypedEntryA2DB30 GenA2DB30_146() __asm__("Fn_7100A389D0");  // 0x7100A389D0
TypedEntryA2DB30 GenA2DB30_147() __asm__("Fn_7100A38AD0");  // 0x7100A38AD0
TypedEntryA2DB30 GenA2DB30_148() __asm__("Fn_7100A38BD0");  // 0x7100A38BD0
TypedEntryA2DB30 GenA2DB30_149() __asm__("Fn_7100A38CD0");  // 0x7100A38CD0
TypedEntryA2DB30 GenA2DB30_150() __asm__("Fn_7100A38DD0");  // 0x7100A38DD0
TypedEntryA2DB30 GenA2DB30_151() __asm__("Fn_7100A38ED0");  // 0x7100A38ED0
TypedEntryA2DB30 GenA2DB30_152() __asm__("Fn_7100A38FD0");  // 0x7100A38FD0
TypedEntryA2DB30 GenA2DB30_153() __asm__("Fn_7100A390D0");  // 0x7100A390D0
TypedEntryA2DB30 GenA2DB30_154() __asm__("Fn_7100A391D0");  // 0x7100A391D0
TypedEntryA2DB30 GenA2DB30_155() __asm__("Fn_7100A392D0");  // 0x7100A392D0
TypedEntryA2DB30 GenA2DB30_156() __asm__("Fn_7100A393D0");  // 0x7100A393D0
TypedEntryA2DB30 GenA2DB30_157() __asm__("Fn_7100A394D0");  // 0x7100A394D0
TypedEntryA2DB30 GenA2DB30_158() __asm__("Fn_7100A395D0");  // 0x7100A395D0
TypedEntryA2DB30 GenA2DB30_159() __asm__("Fn_7100A396D0");  // 0x7100A396D0
TypedEntryA2DB30 GenA2DB30_160() __asm__("Fn_7100A397D0");  // 0x7100A397D0
TypedEntryA2DB30 GenA2DB30_161() __asm__("Fn_7100A398D0");  // 0x7100A398D0
TypedEntryA2DB30 GenA2DB30_162() __asm__("Fn_7100A399D0");  // 0x7100A399D0
TypedEntryA2DB30 GenA2DB30_163() __asm__("Fn_7100A39AD0");  // 0x7100A39AD0
TypedEntryA2DB30 GenA2DB30_164() __asm__("Fn_7100A39BD0");  // 0x7100A39BD0
TypedEntryA2DB30 GenA2DB30_165() __asm__("Fn_7100A39CD0");  // 0x7100A39CD0
TypedEntryA2DB30 GenA2DB30_166() __asm__("Fn_7100A39DD0");  // 0x7100A39DD0
TypedEntryA2DB30 GenA2DB30_167() __asm__("Fn_7100A39ED0");  // 0x7100A39ED0
TypedEntryA2DB30 GenA2DB30_168() __asm__("Fn_7100A39FD0");  // 0x7100A39FD0
TypedEntryA2DB30 GenA2DB30_169() __asm__("Fn_7100A3A0D0");  // 0x7100A3A0D0
TypedEntryA2DB30 GenA2DB30_170() __asm__("Fn_7100A3A1D0");  // 0x7100A3A1D0
TypedEntryA2DB30 GenA2DB30_171() __asm__("Fn_7100A3A2D0");  // 0x7100A3A2D0
TypedEntryA2DB30 GenA2DB30_172() __asm__("Fn_7100A3A3D0");  // 0x7100A3A3D0
TypedEntryA2DB30 GenA2DB30_173() __asm__("Fn_7100A3A4D0");  // 0x7100A3A4D0
TypedEntryA2DB30 GenA2DB30_174() __asm__("Fn_7100A3A5D0");  // 0x7100A3A5D0
TypedEntryA2DB30 GenA2DB30_175() __asm__("Fn_7100A3A6D0");  // 0x7100A3A6D0
TypedEntryA2DB30 GenA2DB30_176() __asm__("Fn_7100A3A7D0");  // 0x7100A3A7D0
TypedEntryA2DB30 GenA2DB30_177() __asm__("Fn_7100A3A8D0");  // 0x7100A3A8D0
TypedEntryA2DB30 GenA2DB30_178() __asm__("Fn_7100A3A9D0");  // 0x7100A3A9D0
TypedEntryA2DB30 GenA2DB30_179() __asm__("Fn_7100A3AAD0");  // 0x7100A3AAD0
TypedEntryA2DB30 GenA2DB30_180() __asm__("Fn_7100A3ABD0");  // 0x7100A3ABD0
TypedEntryA2DB30 GenA2DB30_181() __asm__("Fn_7100A3ACD0");  // 0x7100A3ACD0
TypedEntryA2DB30 GenA2DB30_182() __asm__("Fn_7100A3ADD0");  // 0x7100A3ADD0
TypedEntryA2DB30 GenA2DB30_183() __asm__("Fn_7100A3AED0");  // 0x7100A3AED0
TypedEntryA2DB30 GenA2DB30_184() __asm__("Fn_7100A3AFD0");  // 0x7100A3AFD0
TypedEntryA2DB30 GenA2DB30_185() __asm__("Fn_7100A3B0D0");  // 0x7100A3B0D0
TypedEntryA2DB30 GenA2DB30_186() __asm__("Fn_7100A3B1D0");  // 0x7100A3B1D0
TypedEntryA2DB30 GenA2DB30_187() __asm__("Fn_7100A3B2D0");  // 0x7100A3B2D0
TypedEntryA2DB30 GenA2DB30_188() __asm__("Fn_7100A3B3D0");  // 0x7100A3B3D0
TypedEntryA2DB30 GenA2DB30_189() __asm__("Fn_7100A3B4D0");  // 0x7100A3B4D0
TypedEntryA2DB30 GenA2DB30_190() __asm__("Fn_7100A3B5D0");  // 0x7100A3B5D0
TypedEntryA2DB30 GenA2DB30_191() __asm__("Fn_7100A3B6D0");  // 0x7100A3B6D0
TypedEntryA2DB30 GenA2DB30_192() __asm__("Fn_7100A3B7D0");  // 0x7100A3B7D0
TypedEntryA2DB30 GenA2DB30_193() __asm__("Fn_7100A3B8D0");  // 0x7100A3B8D0
TypedEntryA2DB30 GenA2DB30_194() __asm__("Fn_7100A3B9D0");  // 0x7100A3B9D0
TypedEntryA2DB30 GenA2DB30_195() __asm__("Fn_7100A3BAD0");  // 0x7100A3BAD0
TypedEntryA2DB30 GenA2DB30_196() __asm__("Fn_7100A3BBD0");  // 0x7100A3BBD0
TypedEntryA2DB30 GenA2DB30_197() __asm__("Fn_7100A3BCD0");  // 0x7100A3BCD0
TypedEntryA2DB30 GenA2DB30_198() __asm__("Fn_7100A3BDD0");  // 0x7100A3BDD0
TypedEntryA2DB30 GenA2DB30_199() __asm__("Fn_7100A3BED0");  // 0x7100A3BED0
TypedEntryA2DB30 GenA2DB30_200() __asm__("Fn_7100A3BFD0");  // 0x7100A3BFD0
TypedEntryA2DB30 GenA2DB30_201() __asm__("Fn_7100A3C0D0");  // 0x7100A3C0D0
TypedEntryA2DB30 GenA2DB30_202() __asm__("Fn_7100A3C1D0");  // 0x7100A3C1D0
TypedEntryA2DB30 GenA2DB30_203() __asm__("Fn_7100A3C2D0");  // 0x7100A3C2D0
TypedEntryA2DB30 GenA2DB30_204() __asm__("Fn_7100A3C3D0");  // 0x7100A3C3D0
TypedEntryA2DB30 GenA2DB30_205() __asm__("Fn_7100A3C4D0");  // 0x7100A3C4D0
TypedEntryA2DB30 GenA2DB30_206() __asm__("Fn_7100A3C5D0");  // 0x7100A3C5D0
TypedEntryA2DB30 GenA2DB30_207() __asm__("Fn_7100A3C6D0");  // 0x7100A3C6D0
TypedEntryA2DB30 GenA2DB30_208() __asm__("Fn_7100A3C7D0");  // 0x7100A3C7D0
TypedEntryA2DB30 GenA2DB30_209() __asm__("Fn_7100A3C8D0");  // 0x7100A3C8D0
TypedEntryA2DB30 GenA2DB30_210() __asm__("Fn_7100A3C9D0");  // 0x7100A3C9D0
TypedEntryA2DB30 GenA2DB30_211() __asm__("Fn_7100A3CAD0");  // 0x7100A3CAD0
TypedEntryA2DB30 GenA2DB30_212() __asm__("Fn_7100A3CBD0");  // 0x7100A3CBD0
TypedEntryA2DB30 GenA2DB30_213() __asm__("Fn_7100A3CCD0");  // 0x7100A3CCD0
TypedEntryA2DB30 GenA2DB30_214() __asm__("Fn_7100A3CDD0");  // 0x7100A3CDD0
TypedEntryA2DB30 GenA2DB30_215() __asm__("Fn_7100A3CED0");  // 0x7100A3CED0
TypedEntryA2DB30 GenA2DB30_216() __asm__("Fn_7100A3CFD0");  // 0x7100A3CFD0
TypedEntryA2DB30 GenA2DB30_217() __asm__("Fn_7100A3D0D0");  // 0x7100A3D0D0
TypedEntryA2DB30 GenA2DB30_218() __asm__("Fn_7100A3D1D0");  // 0x7100A3D1D0
TypedEntryA2DB30 GenA2DB30_219() __asm__("Fn_7100A3D2D0");  // 0x7100A3D2D0
TypedEntryA2DB30 GenA2DB30_220() __asm__("Fn_7100A3D3D0");  // 0x7100A3D3D0
TypedEntryA2DB30 GenA2DB30_221() __asm__("Fn_7100A3D4D0");  // 0x7100A3D4D0
TypedEntryA2DB30 GenA2DB30_222() __asm__("Fn_7100A3D5D0");  // 0x7100A3D5D0
TypedEntryA2DB30 GenA2DB30_223() __asm__("Fn_7100A3D6D0");  // 0x7100A3D6D0
TypedEntryA2DB30 GenA2DB30_224() __asm__("Fn_7100A3D7D0");  // 0x7100A3D7D0
TypedEntryA2DB30 GenA2DB30_225() __asm__("Fn_7100A3D8D0");  // 0x7100A3D8D0
TypedEntryA2DB30 GenA2DB30_226() __asm__("Fn_7100A3D9D0");  // 0x7100A3D9D0
TypedEntryA2DB30 GenA2DB30_227() __asm__("Fn_7100A3DAD0");  // 0x7100A3DAD0
TypedEntryA2DB30 GenA2DB30_228() __asm__("Fn_7100A3DBD0");  // 0x7100A3DBD0
TypedEntryA2DB30 GenA2DB30_229() __asm__("Fn_7100A3DCD0");  // 0x7100A3DCD0
TypedEntryA2DB30 GenA2DB30_230() __asm__("Fn_7100A3DDD0");  // 0x7100A3DDD0
TypedEntryA2DB30 GenA2DB30_231() __asm__("Fn_7100A3DED0");  // 0x7100A3DED0
TypedEntryA2DB30 GenA2DB30_232() __asm__("Fn_7100A3DFD0");  // 0x7100A3DFD0
TypedEntryA2DB30 GenA2DB30_233() __asm__("Fn_7100A3E0D0");  // 0x7100A3E0D0
TypedEntryA2DB30 GenA2DB30_234() __asm__("Fn_7100A3E1D0");  // 0x7100A3E1D0
TypedEntryA2DB30 GenA2DB30_235() __asm__("Fn_7100A3E2D0");  // 0x7100A3E2D0
TypedEntryA2DB30 GenA2DB30_236() __asm__("Fn_7100A3E3D0");  // 0x7100A3E3D0
TypedEntryA2DB30 GenA2DB30_237() __asm__("Fn_7100A3E4D0");  // 0x7100A3E4D0
TypedEntryA2DB30 GenA2DB30_238() __asm__("Fn_7100A3E5D0");  // 0x7100A3E5D0
TypedEntryA2DB30 GenA2DB30_239() __asm__("Fn_7100A3E6D0");  // 0x7100A3E6D0
TypedEntryA2DB30 GenA2DB30_240() __asm__("Fn_7100A3E7D0");  // 0x7100A3E7D0
TypedEntryA2DB30 GenA2DB30_241() __asm__("Fn_7100A3E8D0");  // 0x7100A3E8D0
TypedEntryA2DB30 GenA2DB30_242() __asm__("Fn_7100A3E9D0");  // 0x7100A3E9D0
TypedEntryA2DB30 GenA2DB30_243() __asm__("Fn_7100A3EAD0");  // 0x7100A3EAD0
TypedEntryA2DB30 GenA2DB30_244() __asm__("Fn_7100A3EBD0");  // 0x7100A3EBD0
TypedEntryA2DB30 GenA2DB30_245() __asm__("Fn_7100A3ECD0");  // 0x7100A3ECD0
TypedEntryA2DB30 GenA2DB30_246() __asm__("Fn_7100A3EDD0");  // 0x7100A3EDD0
TypedEntryA2DB30 GenA2DB30_247() __asm__("Fn_7100A3EED0");  // 0x7100A3EED0
TypedEntryA2DB30 GenA2DB30_248() __asm__("Fn_7100A3EFD0");  // 0x7100A3EFD0
TypedEntryA2DB30 GenA2DB30_249() __asm__("Fn_7100A3F0D0");  // 0x7100A3F0D0
TypedEntryA2DB30 GenA2DB30_250() __asm__("Fn_7100A3F1D0");  // 0x7100A3F1D0
TypedEntryA2DB30 GenA2DB30_251() __asm__("Fn_7100A3F2D0");  // 0x7100A3F2D0
TypedEntryA2DB30 GenA2DB30_252() __asm__("Fn_7100A3F3D0");  // 0x7100A3F3D0
TypedEntryA2DB30 GenA2DB30_253() __asm__("Fn_7100A3F4D0");  // 0x7100A3F4D0
TypedEntryA2DB30 GenA2DB30_254() __asm__("Fn_7100A3F5D0");  // 0x7100A3F5D0
TypedEntryA2DB30 GenA2DB30_255() __asm__("Fn_7100A3F6D0");  // 0x7100A3F6D0
TypedEntryA2DB30 GenA2DB30_256() __asm__("Fn_7100A3F7D0");  // 0x7100A3F7D0
TypedEntryA2DB30 GenA2DB30_257() __asm__("Fn_7100A3F8D0");  // 0x7100A3F8D0
TypedEntryA2DB30 GenA2DB30_258() __asm__("Fn_7100A3F9D0");  // 0x7100A3F9D0
TypedEntryA2DB30 GenA2DB30_259() __asm__("Fn_7100A3FAD0");  // 0x7100A3FAD0
TypedEntryA2DB30 GenA2DB30_260() __asm__("Fn_7100A3FBD0");  // 0x7100A3FBD0
TypedEntryA2DB30 GenA2DB30_261() __asm__("Fn_7100A3FCD0");  // 0x7100A3FCD0
TypedEntryA2DB30 GenA2DB30_262() __asm__("Fn_7100A3FDD0");  // 0x7100A3FDD0
TypedEntryA2DB30 GenA2DB30_263() __asm__("Fn_7100A3FED0");  // 0x7100A3FED0
TypedEntryA2DB30 GenA2DB30_264() __asm__("Fn_7100A3FFD0");  // 0x7100A3FFD0
TypedEntryA2DB30 GenA2DB30_265() __asm__("Fn_7100A400D0");  // 0x7100A400D0
TypedEntryA2DB30 GenA2DB30_266() __asm__("Fn_7100A401D0");  // 0x7100A401D0
TypedEntryA2DB30 GenA2DB30_267() __asm__("_Z10InitA31960P9ObjA31960");  // 0x7100A31960
TypedEntryA2DB30 GenA2DB30_268() __asm__("Fn_7100A402D0");  // 0x7100A402D0
TypedEntryA2DB30 GenA2DB30_269() __asm__("Fn_7100A403D0");  // 0x7100A403D0
TypedEntryA2DB30 GenA2DB30_270() __asm__("Fn_7100A404D0");  // 0x7100A404D0

void RegisterTypesA2DB30(TypedVectorA2DB30* self) __asm__("fn_7100A2DB30");

// 0x7100A2DB30
void RegisterTypesA2DB30(TypedVectorA2DB30* self) {  // hot
    TypedEntryA2DB30 entries[271] = {
        GenA2DB30_000(),
        GenA2DB30_001(),
        GenA2DB30_002(),
        GenA2DB30_003(),
        GenA2DB30_004(),
        GenA2DB30_005(),
        GenA2DB30_006(),
        GenA2DB30_007(),
        GenA2DB30_008(),
        GenA2DB30_009(),
        GenA2DB30_010(),
        GenA2DB30_011(),
        GenA2DB30_012(),
        GenA2DB30_013(),
        GenA2DB30_014(),
        GenA2DB30_015(),
        GenA2DB30_016(),
        GenA2DB30_017(),
        GenA2DB30_018(),
        GenA2DB30_019(),
        GenA2DB30_020(),
        GenA2DB30_021(),
        GenA2DB30_022(),
        GenA2DB30_023(),
        GenA2DB30_024(),
        GenA2DB30_025(),
        GenA2DB30_026(),
        GenA2DB30_027(),
        GenA2DB30_028(),
        GenA2DB30_029(),
        GenA2DB30_030(),
        GenA2DB30_031(),
        GenA2DB30_032(),
        GenA2DB30_033(),
        GenA2DB30_034(),
        GenA2DB30_035(),
        GenA2DB30_036(),
        GenA2DB30_037(),
        GenA2DB30_038(),
        GenA2DB30_039(),
        GenA2DB30_040(),
        GenA2DB30_041(),
        GenA2DB30_042(),
        GenA2DB30_043(),
        GenA2DB30_044(),
        GenA2DB30_045(),
        GenA2DB30_046(),
        GenA2DB30_047(),
        GenA2DB30_048(),
        GenA2DB30_049(),
        GenA2DB30_050(),
        GenA2DB30_051(),
        GenA2DB30_052(),
        GenA2DB30_053(),
        GenA2DB30_054(),
        GenA2DB30_055(),
        GenA2DB30_056(),
        GenA2DB30_057(),
        GenA2DB30_058(),
        GenA2DB30_059(),
        GenA2DB30_060(),
        GenA2DB30_061(),
        GenA2DB30_062(),
        GenA2DB30_063(),
        GenA2DB30_064(),
        GenA2DB30_065(),
        GenA2DB30_066(),
        GenA2DB30_067(),
        GenA2DB30_068(),
        GenA2DB30_069(),
        GenA2DB30_070(),
        GenA2DB30_071(),
        GenA2DB30_072(),
        GenA2DB30_073(),
        GenA2DB30_074(),
        GenA2DB30_075(),
        GenA2DB30_076(),
        GenA2DB30_077(),
        GenA2DB30_078(),
        GenA2DB30_079(),
        GenA2DB30_080(),
        GenA2DB30_081(),
        GenA2DB30_082(),
        GenA2DB30_083(),
        GenA2DB30_084(),
        GenA2DB30_085(),
        GenA2DB30_086(),
        GenA2DB30_087(),
        GenA2DB30_088(),
        GenA2DB30_089(),
        GenA2DB30_090(),
        GenA2DB30_091(),
        GenA2DB30_092(),
        GenA2DB30_093(),
        GenA2DB30_094(),
        GenA2DB30_095(),
        GenA2DB30_096(),
        GenA2DB30_097(),
        GenA2DB30_098(),
        GenA2DB30_099(),
        GenA2DB30_100(),
        GenA2DB30_101(),
        GenA2DB30_102(),
        GenA2DB30_103(),
        GenA2DB30_104(),
        GenA2DB30_105(),
        GenA2DB30_106(),
        GenA2DB30_107(),
        GenA2DB30_108(),
        GenA2DB30_109(),
        GenA2DB30_110(),
        GenA2DB30_111(),
        GenA2DB30_112(),
        GenA2DB30_113(),
        GenA2DB30_114(),
        GenA2DB30_115(),
        GenA2DB30_116(),
        GenA2DB30_117(),
        GenA2DB30_118(),
        GenA2DB30_119(),
        GenA2DB30_120(),
        GenA2DB30_121(),
        GenA2DB30_122(),
        GenA2DB30_123(),
        GenA2DB30_124(),
        GenA2DB30_125(),
        GenA2DB30_126(),
        GenA2DB30_127(),
        GenA2DB30_128(),
        GenA2DB30_129(),
        GenA2DB30_130(),
        GenA2DB30_131(),
        GenA2DB30_132(),
        GenA2DB30_133(),
        GenA2DB30_134(),
        GenA2DB30_135(),
        GenA2DB30_136(),
        GenA2DB30_137(),
        GenA2DB30_138(),
        GenA2DB30_139(),
        GenA2DB30_140(),
        GenA2DB30_141(),
        GenA2DB30_142(),
        GenA2DB30_143(),
        GenA2DB30_144(),
        GenA2DB30_145(),
        GenA2DB30_146(),
        GenA2DB30_147(),
        GenA2DB30_148(),
        GenA2DB30_149(),
        GenA2DB30_150(),
        GenA2DB30_151(),
        GenA2DB30_152(),
        GenA2DB30_153(),
        GenA2DB30_154(),
        GenA2DB30_155(),
        GenA2DB30_156(),
        GenA2DB30_157(),
        GenA2DB30_158(),
        GenA2DB30_159(),
        GenA2DB30_160(),
        GenA2DB30_161(),
        GenA2DB30_162(),
        GenA2DB30_163(),
        GenA2DB30_164(),
        GenA2DB30_165(),
        GenA2DB30_166(),
        GenA2DB30_167(),
        GenA2DB30_168(),
        GenA2DB30_169(),
        GenA2DB30_170(),
        GenA2DB30_171(),
        GenA2DB30_172(),
        GenA2DB30_173(),
        GenA2DB30_174(),
        GenA2DB30_175(),
        GenA2DB30_176(),
        GenA2DB30_177(),
        GenA2DB30_178(),
        GenA2DB30_179(),
        GenA2DB30_180(),
        GenA2DB30_181(),
        GenA2DB30_182(),
        GenA2DB30_183(),
        GenA2DB30_184(),
        GenA2DB30_185(),
        GenA2DB30_186(),
        GenA2DB30_187(),
        GenA2DB30_188(),
        GenA2DB30_189(),
        GenA2DB30_190(),
        GenA2DB30_191(),
        GenA2DB30_192(),
        GenA2DB30_193(),
        GenA2DB30_194(),
        GenA2DB30_195(),
        GenA2DB30_196(),
        GenA2DB30_197(),
        GenA2DB30_198(),
        GenA2DB30_199(),
        GenA2DB30_200(),
        GenA2DB30_201(),
        GenA2DB30_202(),
        GenA2DB30_203(),
        GenA2DB30_204(),
        GenA2DB30_205(),
        GenA2DB30_206(),
        GenA2DB30_207(),
        GenA2DB30_208(),
        GenA2DB30_209(),
        GenA2DB30_210(),
        GenA2DB30_211(),
        GenA2DB30_212(),
        GenA2DB30_213(),
        GenA2DB30_214(),
        GenA2DB30_215(),
        GenA2DB30_216(),
        GenA2DB30_217(),
        GenA2DB30_218(),
        GenA2DB30_219(),
        GenA2DB30_220(),
        GenA2DB30_221(),
        GenA2DB30_222(),
        GenA2DB30_223(),
        GenA2DB30_224(),
        GenA2DB30_225(),
        GenA2DB30_226(),
        GenA2DB30_227(),
        GenA2DB30_228(),
        GenA2DB30_229(),
        GenA2DB30_230(),
        GenA2DB30_231(),
        GenA2DB30_232(),
        GenA2DB30_233(),
        GenA2DB30_234(),
        GenA2DB30_235(),
        GenA2DB30_236(),
        GenA2DB30_237(),
        GenA2DB30_238(),
        GenA2DB30_239(),
        GenA2DB30_240(),
        GenA2DB30_241(),
        GenA2DB30_242(),
        GenA2DB30_243(),
        GenA2DB30_244(),
        GenA2DB30_245(),
        GenA2DB30_246(),
        GenA2DB30_247(),
        GenA2DB30_248(),
        GenA2DB30_249(),
        GenA2DB30_250(),
        GenA2DB30_251(),
        GenA2DB30_252(),
        GenA2DB30_253(),
        GenA2DB30_254(),
        GenA2DB30_255(),
        GenA2DB30_256(),
        GenA2DB30_257(),
        GenA2DB30_258(),
        GenA2DB30_259(),
        GenA2DB30_260(),
        GenA2DB30_261(),
        GenA2DB30_262(),
        GenA2DB30_263(),
        GenA2DB30_264(),
        GenA2DB30_265(),
        GenA2DB30_266(),
        GenA2DB30_267(),
        GenA2DB30_268(),
        GenA2DB30_269(),
        GenA2DB30_270(),
    };
    self->Append(entries, 271);
}  // inline ~TRef
