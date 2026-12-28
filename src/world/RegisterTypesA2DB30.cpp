// Registers the built-in typed entries: 271 generators (one per type tag, each returns a tagged shared
// pointer to an empty object of its type) fill a temporary list, which is appended to the vector
// (Reserve Fn_7100A2E5EC, then the range insert Fn_7100A405CC). Names are guesses.
// The generator declarations are generated from the original's calls.
// Status M: equiv (--max-insns 60000 --max-calls 1000) no difference at 100 % / 100 % coverage (straight-line
// code, one input); two swapped generators are caught. 8 lines differ: the original computes the end of the
// list for the destructor loop before the insert call.
#include "util/RefCounted.h"

// a type tag and a shared pointer to the object (0x18 bytes, ShapeTypedShared in shapes/MakeTypedEmpty.h)
struct TypedEntry {
    u32 mTag;
    void* mPtr;
    TRef<RefCounted> mOwner;
};

struct TypedVector;
void ReserveA2DB30(TypedVector* v, s64 count) __asm__("Fn_7100A2E5EC");
void Insert(TypedVector* v, TypedEntry* pos, s64 n, const TypedEntry* first)
    __asm__("Fn_7100A405CC");

struct TypedVector {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    TypedEntry* mData;  // 0x08

    void Append(const TypedEntry* first, s64 n) {
        ReserveA2DB30(this, mCount + n);
        Insert(this, mData + mCount, n, first);
    }
};

TypedEntry Gen000() __asm__("Fn_7100A31AD0");  // 0x7100A31AD0
TypedEntry Gen001() __asm__("Fn_7100A31BD0");  // 0x7100A31BD0
TypedEntry Gen002() __asm__("Fn_7100A31CD0");  // 0x7100A31CD0
TypedEntry Gen003() __asm__("Fn_7100A31DD0");  // 0x7100A31DD0
TypedEntry Gen004() __asm__("Fn_7100A31ED0");  // 0x7100A31ED0
TypedEntry Gen005() __asm__("Fn_7100A31FD0");  // 0x7100A31FD0
TypedEntry Gen006() __asm__("Fn_7100A320D0");  // 0x7100A320D0
TypedEntry Gen007() __asm__("Fn_7100A321D0");  // 0x7100A321D0
TypedEntry Gen008() __asm__("Fn_7100A322D0");  // 0x7100A322D0
TypedEntry Gen009() __asm__("Fn_7100A323D0");  // 0x7100A323D0
TypedEntry Gen010() __asm__("Fn_7100A324D0");  // 0x7100A324D0
TypedEntry Gen011() __asm__("Fn_7100A325D0");  // 0x7100A325D0
TypedEntry Gen012() __asm__("Fn_7100A326D0");  // 0x7100A326D0
TypedEntry Gen013() __asm__("Fn_7100A327D0");  // 0x7100A327D0
TypedEntry Gen014() __asm__("Fn_7100A328D0");  // 0x7100A328D0
TypedEntry Gen015() __asm__("Fn_7100A329D0");  // 0x7100A329D0
TypedEntry Gen016() __asm__("Fn_7100A32AD0");  // 0x7100A32AD0
TypedEntry Gen017() __asm__("Fn_7100A32BD0");  // 0x7100A32BD0
TypedEntry Gen018() __asm__("Fn_7100A32CD0");  // 0x7100A32CD0
TypedEntry Gen019() __asm__("Fn_7100A32DD0");  // 0x7100A32DD0
TypedEntry Gen020() __asm__("Fn_7100A32ED0");  // 0x7100A32ED0
TypedEntry Gen021() __asm__("Fn_7100A32FD0");  // 0x7100A32FD0
TypedEntry Gen022() __asm__("Fn_7100A330D0");  // 0x7100A330D0
TypedEntry Gen023() __asm__("Fn_7100A331D0");  // 0x7100A331D0
TypedEntry Gen024() __asm__("Fn_7100A332D0");  // 0x7100A332D0
TypedEntry Gen025() __asm__("Fn_7100A333D0");  // 0x7100A333D0
TypedEntry Gen026() __asm__("Fn_7100A334D0");  // 0x7100A334D0
TypedEntry Gen027() __asm__("Fn_7100A335D0");  // 0x7100A335D0
TypedEntry Gen028() __asm__("_Z10InitA2E720P9ObjA2E720");  // 0x7100A2E720
TypedEntry Gen029() __asm__("_Z10InitA2E890P9ObjA2E890");  // 0x7100A2E890
TypedEntry Gen030() __asm__("_Z10InitA2EA00P9ObjA2EA00");  // 0x7100A2EA00
TypedEntry Gen031() __asm__("_Z10InitA2EB70P9ObjA2EB70");  // 0x7100A2EB70
TypedEntry Gen032() __asm__("_Z10InitA2ECE0P9ObjA2ECE0");  // 0x7100A2ECE0
TypedEntry Gen033() __asm__("_Z10InitA2EE50P9ObjA2EE50");  // 0x7100A2EE50
TypedEntry Gen034() __asm__("_Z10InitA2EFC0P9ObjA2EFC0");  // 0x7100A2EFC0
TypedEntry Gen035() __asm__("_Z10InitA2F130P9ObjA2F130");  // 0x7100A2F130
TypedEntry Gen036() __asm__("_Z10InitA2F2A0P9ObjA2F2A0");  // 0x7100A2F2A0
TypedEntry Gen037() __asm__("_Z10InitA2F410P9ObjA2F410");  // 0x7100A2F410
TypedEntry Gen038() __asm__("_Z10InitA2F580P9ObjA2F580");  // 0x7100A2F580
TypedEntry Gen039() __asm__("_Z10InitA2F6F0P9ObjA2F6F0");  // 0x7100A2F6F0
TypedEntry Gen040() __asm__("_Z10InitA2F860P9ObjA2F860");  // 0x7100A2F860
TypedEntry Gen041() __asm__("_Z10InitA2F9D0P9ObjA2F9D0");  // 0x7100A2F9D0
TypedEntry Gen042() __asm__("_Z10InitA2FB40P9ObjA2FB40");  // 0x7100A2FB40
TypedEntry Gen043() __asm__("_Z10InitA2FCB0P9ObjA2FCB0");  // 0x7100A2FCB0
TypedEntry Gen044() __asm__("_Z10InitA2FE20P9ObjA2FE20");  // 0x7100A2FE20
TypedEntry Gen045() __asm__("_Z10InitA2FF90P9ObjA2FF90");  // 0x7100A2FF90
TypedEntry Gen046() __asm__("_Z10InitA30100P9ObjA30100");  // 0x7100A30100
TypedEntry Gen047() __asm__("_Z10InitA30270P9ObjA30270");  // 0x7100A30270
TypedEntry Gen048() __asm__("_Z10InitA303E0P9ObjA303E0");  // 0x7100A303E0
TypedEntry Gen049() __asm__("_Z10InitA30550P9ObjA30550");  // 0x7100A30550
TypedEntry Gen050() __asm__("_Z10InitA306C0P9ObjA306C0");  // 0x7100A306C0
TypedEntry Gen051() __asm__("_Z10InitA30830P9ObjA30830");  // 0x7100A30830
TypedEntry Gen052() __asm__("_Z10InitA309A0P9ObjA309A0");  // 0x7100A309A0
TypedEntry Gen053() __asm__("_Z10InitA30B10P9ObjA30B10");  // 0x7100A30B10
TypedEntry Gen054() __asm__("_Z10InitA30C80P9ObjA30C80");  // 0x7100A30C80
TypedEntry Gen055() __asm__("_Z10InitA30DF0P9ObjA30DF0");  // 0x7100A30DF0
TypedEntry Gen056() __asm__("_Z10InitA30F50P9ObjA30F50");  // 0x7100A30F50
TypedEntry Gen057() __asm__("_Z10InitA310C0P9ObjA310C0");  // 0x7100A310C0
TypedEntry Gen058() __asm__("_Z10InitA31230P9ObjA31230");  // 0x7100A31230
TypedEntry Gen059() __asm__("_Z10InitA313A0P9ObjA313A0");  // 0x7100A313A0
TypedEntry Gen060() __asm__("_Z10InitA31510P9ObjA31510");  // 0x7100A31510
TypedEntry Gen061() __asm__("_Z10InitA31680P9ObjA31680");  // 0x7100A31680
TypedEntry Gen062() __asm__("_Z10InitA317F0P9ObjA317F0");  // 0x7100A317F0
TypedEntry Gen063() __asm__("Fn_7100A336D0");  // 0x7100A336D0
TypedEntry Gen064() __asm__("Fn_7100A337D0");  // 0x7100A337D0
TypedEntry Gen065() __asm__("Fn_7100A338D0");  // 0x7100A338D0
TypedEntry Gen066() __asm__("Fn_7100A339D0");  // 0x7100A339D0
TypedEntry Gen067() __asm__("Fn_7100A33AD0");  // 0x7100A33AD0
TypedEntry Gen068() __asm__("Fn_7100A33BD0");  // 0x7100A33BD0
TypedEntry Gen069() __asm__("Fn_7100A33CD0");  // 0x7100A33CD0
TypedEntry Gen070() __asm__("Fn_7100A33DD0");  // 0x7100A33DD0
TypedEntry Gen071() __asm__("Fn_7100A33ED0");  // 0x7100A33ED0
TypedEntry Gen072() __asm__("Fn_7100A33FD0");  // 0x7100A33FD0
TypedEntry Gen073() __asm__("Fn_7100A340D0");  // 0x7100A340D0
TypedEntry Gen074() __asm__("Fn_7100A341D0");  // 0x7100A341D0
TypedEntry Gen075() __asm__("Fn_7100A342D0");  // 0x7100A342D0
TypedEntry Gen076() __asm__("Fn_7100A343D0");  // 0x7100A343D0
TypedEntry Gen077() __asm__("Fn_7100A344D0");  // 0x7100A344D0
TypedEntry Gen078() __asm__("Fn_7100A345D0");  // 0x7100A345D0
TypedEntry Gen079() __asm__("Fn_7100A346D0");  // 0x7100A346D0
TypedEntry Gen080() __asm__("Fn_7100A347D0");  // 0x7100A347D0
TypedEntry Gen081() __asm__("Fn_7100A348D0");  // 0x7100A348D0
TypedEntry Gen082() __asm__("Fn_7100A349D0");  // 0x7100A349D0
TypedEntry Gen083() __asm__("Fn_7100A34AD0");  // 0x7100A34AD0
TypedEntry Gen084() __asm__("Fn_7100A34BD0");  // 0x7100A34BD0
TypedEntry Gen085() __asm__("Fn_7100A34CD0");  // 0x7100A34CD0
TypedEntry Gen086() __asm__("Fn_7100A34DD0");  // 0x7100A34DD0
TypedEntry Gen087() __asm__("Fn_7100A34ED0");  // 0x7100A34ED0
TypedEntry Gen088() __asm__("Fn_7100A34FD0");  // 0x7100A34FD0
TypedEntry Gen089() __asm__("Fn_7100A350D0");  // 0x7100A350D0
TypedEntry Gen090() __asm__("Fn_7100A351D0");  // 0x7100A351D0
TypedEntry Gen091() __asm__("Fn_7100A352D0");  // 0x7100A352D0
TypedEntry Gen092() __asm__("Fn_7100A353D0");  // 0x7100A353D0
TypedEntry Gen093() __asm__("Fn_7100A354D0");  // 0x7100A354D0
TypedEntry Gen094() __asm__("Fn_7100A355D0");  // 0x7100A355D0
TypedEntry Gen095() __asm__("Fn_7100A356D0");  // 0x7100A356D0
TypedEntry Gen096() __asm__("Fn_7100A357D0");  // 0x7100A357D0
TypedEntry Gen097() __asm__("Fn_7100A358D0");  // 0x7100A358D0
TypedEntry Gen098() __asm__("Fn_7100A359D0");  // 0x7100A359D0
TypedEntry Gen099() __asm__("Fn_7100A35AD0");  // 0x7100A35AD0
TypedEntry Gen100() __asm__("Fn_7100A35BD0");  // 0x7100A35BD0
TypedEntry Gen101() __asm__("Fn_7100A35CD0");  // 0x7100A35CD0
TypedEntry Gen102() __asm__("Fn_7100A35DD0");  // 0x7100A35DD0
TypedEntry Gen103() __asm__("Fn_7100A35ED0");  // 0x7100A35ED0
TypedEntry Gen104() __asm__("Fn_7100A35FD0");  // 0x7100A35FD0
TypedEntry Gen105() __asm__("Fn_7100A360D0");  // 0x7100A360D0
TypedEntry Gen106() __asm__("Fn_7100A361D0");  // 0x7100A361D0
TypedEntry Gen107() __asm__("Fn_7100A362D0");  // 0x7100A362D0
TypedEntry Gen108() __asm__("Fn_7100A363D0");  // 0x7100A363D0
TypedEntry Gen109() __asm__("Fn_7100A364D0");  // 0x7100A364D0
TypedEntry Gen110() __asm__("Fn_7100A365D0");  // 0x7100A365D0
TypedEntry Gen111() __asm__("Fn_7100A366D0");  // 0x7100A366D0
TypedEntry Gen112() __asm__("Fn_7100A367D0");  // 0x7100A367D0
TypedEntry Gen113() __asm__("Fn_7100A368D0");  // 0x7100A368D0
TypedEntry Gen114() __asm__("Fn_7100A369D0");  // 0x7100A369D0
TypedEntry Gen115() __asm__("Fn_7100A36AD0");  // 0x7100A36AD0
TypedEntry Gen116() __asm__("Fn_7100A36BD0");  // 0x7100A36BD0
TypedEntry Gen117() __asm__("Fn_7100A36CD0");  // 0x7100A36CD0
TypedEntry Gen118() __asm__("Fn_7100A36DD0");  // 0x7100A36DD0
TypedEntry Gen119() __asm__("Fn_7100A36ED0");  // 0x7100A36ED0
TypedEntry Gen120() __asm__("Fn_7100A36FD0");  // 0x7100A36FD0
TypedEntry Gen121() __asm__("Fn_7100A370D0");  // 0x7100A370D0
TypedEntry Gen122() __asm__("Fn_7100A371D0");  // 0x7100A371D0
TypedEntry Gen123() __asm__("Fn_7100A372D0");  // 0x7100A372D0
TypedEntry Gen124() __asm__("Fn_7100A373D0");  // 0x7100A373D0
TypedEntry Gen125() __asm__("Fn_7100A374D0");  // 0x7100A374D0
TypedEntry Gen126() __asm__("Fn_7100A375D0");  // 0x7100A375D0
TypedEntry Gen127() __asm__("Fn_7100A376D0");  // 0x7100A376D0
TypedEntry Gen128() __asm__("Fn_7100A377D0");  // 0x7100A377D0
TypedEntry Gen129() __asm__("Fn_7100A378D0");  // 0x7100A378D0
TypedEntry Gen130() __asm__("Fn_7100A379D0");  // 0x7100A379D0
TypedEntry Gen131() __asm__("Fn_7100A37AD0");  // 0x7100A37AD0
TypedEntry Gen132() __asm__("Fn_7100A37BD0");  // 0x7100A37BD0
TypedEntry Gen133() __asm__("Fn_7100A37CD0");  // 0x7100A37CD0
TypedEntry Gen134() __asm__("Fn_7100A37DD0");  // 0x7100A37DD0
TypedEntry Gen135() __asm__("Fn_7100A37ED0");  // 0x7100A37ED0
TypedEntry Gen136() __asm__("Fn_7100A37FD0");  // 0x7100A37FD0
TypedEntry Gen137() __asm__("Fn_7100A380D0");  // 0x7100A380D0
TypedEntry Gen138() __asm__("Fn_7100A381D0");  // 0x7100A381D0
TypedEntry Gen139() __asm__("Fn_7100A382D0");  // 0x7100A382D0
TypedEntry Gen140() __asm__("Fn_7100A383D0");  // 0x7100A383D0
TypedEntry Gen141() __asm__("Fn_7100A384D0");  // 0x7100A384D0
TypedEntry Gen142() __asm__("Fn_7100A385D0");  // 0x7100A385D0
TypedEntry Gen143() __asm__("Fn_7100A386D0");  // 0x7100A386D0
TypedEntry Gen144() __asm__("Fn_7100A387D0");  // 0x7100A387D0
TypedEntry Gen145() __asm__("Fn_7100A388D0");  // 0x7100A388D0
TypedEntry Gen146() __asm__("Fn_7100A389D0");  // 0x7100A389D0
TypedEntry Gen147() __asm__("Fn_7100A38AD0");  // 0x7100A38AD0
TypedEntry Gen148() __asm__("Fn_7100A38BD0");  // 0x7100A38BD0
TypedEntry Gen149() __asm__("Fn_7100A38CD0");  // 0x7100A38CD0
TypedEntry Gen150() __asm__("Fn_7100A38DD0");  // 0x7100A38DD0
TypedEntry Gen151() __asm__("Fn_7100A38ED0");  // 0x7100A38ED0
TypedEntry Gen152() __asm__("Fn_7100A38FD0");  // 0x7100A38FD0
TypedEntry Gen153() __asm__("Fn_7100A390D0");  // 0x7100A390D0
TypedEntry Gen154() __asm__("Fn_7100A391D0");  // 0x7100A391D0
TypedEntry Gen155() __asm__("Fn_7100A392D0");  // 0x7100A392D0
TypedEntry Gen156() __asm__("Fn_7100A393D0");  // 0x7100A393D0
TypedEntry Gen157() __asm__("Fn_7100A394D0");  // 0x7100A394D0
TypedEntry Gen158() __asm__("Fn_7100A395D0");  // 0x7100A395D0
TypedEntry Gen159() __asm__("Fn_7100A396D0");  // 0x7100A396D0
TypedEntry Gen160() __asm__("Fn_7100A397D0");  // 0x7100A397D0
TypedEntry Gen161() __asm__("Fn_7100A398D0");  // 0x7100A398D0
TypedEntry Gen162() __asm__("Fn_7100A399D0");  // 0x7100A399D0
TypedEntry Gen163() __asm__("Fn_7100A39AD0");  // 0x7100A39AD0
TypedEntry Gen164() __asm__("Fn_7100A39BD0");  // 0x7100A39BD0
TypedEntry Gen165() __asm__("Fn_7100A39CD0");  // 0x7100A39CD0
TypedEntry Gen166() __asm__("Fn_7100A39DD0");  // 0x7100A39DD0
TypedEntry Gen167() __asm__("Fn_7100A39ED0");  // 0x7100A39ED0
TypedEntry Gen168() __asm__("Fn_7100A39FD0");  // 0x7100A39FD0
TypedEntry Gen169() __asm__("Fn_7100A3A0D0");  // 0x7100A3A0D0
TypedEntry Gen170() __asm__("Fn_7100A3A1D0");  // 0x7100A3A1D0
TypedEntry Gen171() __asm__("Fn_7100A3A2D0");  // 0x7100A3A2D0
TypedEntry Gen172() __asm__("Fn_7100A3A3D0");  // 0x7100A3A3D0
TypedEntry Gen173() __asm__("Fn_7100A3A4D0");  // 0x7100A3A4D0
TypedEntry Gen174() __asm__("Fn_7100A3A5D0");  // 0x7100A3A5D0
TypedEntry Gen175() __asm__("Fn_7100A3A6D0");  // 0x7100A3A6D0
TypedEntry Gen176() __asm__("Fn_7100A3A7D0");  // 0x7100A3A7D0
TypedEntry Gen177() __asm__("Fn_7100A3A8D0");  // 0x7100A3A8D0
TypedEntry Gen178() __asm__("Fn_7100A3A9D0");  // 0x7100A3A9D0
TypedEntry Gen179() __asm__("Fn_7100A3AAD0");  // 0x7100A3AAD0
TypedEntry Gen180() __asm__("Fn_7100A3ABD0");  // 0x7100A3ABD0
TypedEntry Gen181() __asm__("Fn_7100A3ACD0");  // 0x7100A3ACD0
TypedEntry Gen182() __asm__("Fn_7100A3ADD0");  // 0x7100A3ADD0
TypedEntry Gen183() __asm__("Fn_7100A3AED0");  // 0x7100A3AED0
TypedEntry Gen184() __asm__("Fn_7100A3AFD0");  // 0x7100A3AFD0
TypedEntry Gen185() __asm__("Fn_7100A3B0D0");  // 0x7100A3B0D0
TypedEntry Gen186() __asm__("Fn_7100A3B1D0");  // 0x7100A3B1D0
TypedEntry Gen187() __asm__("Fn_7100A3B2D0");  // 0x7100A3B2D0
TypedEntry Gen188() __asm__("Fn_7100A3B3D0");  // 0x7100A3B3D0
TypedEntry Gen189() __asm__("Fn_7100A3B4D0");  // 0x7100A3B4D0
TypedEntry Gen190() __asm__("Fn_7100A3B5D0");  // 0x7100A3B5D0
TypedEntry Gen191() __asm__("Fn_7100A3B6D0");  // 0x7100A3B6D0
TypedEntry Gen192() __asm__("Fn_7100A3B7D0");  // 0x7100A3B7D0
TypedEntry Gen193() __asm__("Fn_7100A3B8D0");  // 0x7100A3B8D0
TypedEntry Gen194() __asm__("Fn_7100A3B9D0");  // 0x7100A3B9D0
TypedEntry Gen195() __asm__("Fn_7100A3BAD0");  // 0x7100A3BAD0
TypedEntry Gen196() __asm__("Fn_7100A3BBD0");  // 0x7100A3BBD0
TypedEntry Gen197() __asm__("Fn_7100A3BCD0");  // 0x7100A3BCD0
TypedEntry Gen198() __asm__("Fn_7100A3BDD0");  // 0x7100A3BDD0
TypedEntry Gen199() __asm__("Fn_7100A3BED0");  // 0x7100A3BED0
TypedEntry Gen200() __asm__("Fn_7100A3BFD0");  // 0x7100A3BFD0
TypedEntry Gen201() __asm__("Fn_7100A3C0D0");  // 0x7100A3C0D0
TypedEntry Gen202() __asm__("Fn_7100A3C1D0");  // 0x7100A3C1D0
TypedEntry Gen203() __asm__("Fn_7100A3C2D0");  // 0x7100A3C2D0
TypedEntry Gen204() __asm__("Fn_7100A3C3D0");  // 0x7100A3C3D0
TypedEntry Gen205() __asm__("Fn_7100A3C4D0");  // 0x7100A3C4D0
TypedEntry Gen206() __asm__("Fn_7100A3C5D0");  // 0x7100A3C5D0
TypedEntry Gen207() __asm__("Fn_7100A3C6D0");  // 0x7100A3C6D0
TypedEntry Gen208() __asm__("Fn_7100A3C7D0");  // 0x7100A3C7D0
TypedEntry Gen209() __asm__("Fn_7100A3C8D0");  // 0x7100A3C8D0
TypedEntry Gen210() __asm__("Fn_7100A3C9D0");  // 0x7100A3C9D0
TypedEntry Gen211() __asm__("Fn_7100A3CAD0");  // 0x7100A3CAD0
TypedEntry Gen212() __asm__("Fn_7100A3CBD0");  // 0x7100A3CBD0
TypedEntry Gen213() __asm__("Fn_7100A3CCD0");  // 0x7100A3CCD0
TypedEntry Gen214() __asm__("Fn_7100A3CDD0");  // 0x7100A3CDD0
TypedEntry Gen215() __asm__("Fn_7100A3CED0");  // 0x7100A3CED0
TypedEntry Gen216() __asm__("Fn_7100A3CFD0");  // 0x7100A3CFD0
TypedEntry Gen217() __asm__("Fn_7100A3D0D0");  // 0x7100A3D0D0
TypedEntry Gen218() __asm__("Fn_7100A3D1D0");  // 0x7100A3D1D0
TypedEntry Gen219() __asm__("Fn_7100A3D2D0");  // 0x7100A3D2D0
TypedEntry Gen220() __asm__("Fn_7100A3D3D0");  // 0x7100A3D3D0
TypedEntry Gen221() __asm__("Fn_7100A3D4D0");  // 0x7100A3D4D0
TypedEntry Gen222() __asm__("Fn_7100A3D5D0");  // 0x7100A3D5D0
TypedEntry Gen223() __asm__("Fn_7100A3D6D0");  // 0x7100A3D6D0
TypedEntry Gen224() __asm__("Fn_7100A3D7D0");  // 0x7100A3D7D0
TypedEntry Gen225() __asm__("Fn_7100A3D8D0");  // 0x7100A3D8D0
TypedEntry Gen226() __asm__("Fn_7100A3D9D0");  // 0x7100A3D9D0
TypedEntry Gen227() __asm__("Fn_7100A3DAD0");  // 0x7100A3DAD0
TypedEntry Gen228() __asm__("Fn_7100A3DBD0");  // 0x7100A3DBD0
TypedEntry Gen229() __asm__("Fn_7100A3DCD0");  // 0x7100A3DCD0
TypedEntry Gen230() __asm__("Fn_7100A3DDD0");  // 0x7100A3DDD0
TypedEntry Gen231() __asm__("Fn_7100A3DED0");  // 0x7100A3DED0
TypedEntry Gen232() __asm__("Fn_7100A3DFD0");  // 0x7100A3DFD0
TypedEntry Gen233() __asm__("Fn_7100A3E0D0");  // 0x7100A3E0D0
TypedEntry Gen234() __asm__("Fn_7100A3E1D0");  // 0x7100A3E1D0
TypedEntry Gen235() __asm__("Fn_7100A3E2D0");  // 0x7100A3E2D0
TypedEntry Gen236() __asm__("Fn_7100A3E3D0");  // 0x7100A3E3D0
TypedEntry Gen237() __asm__("Fn_7100A3E4D0");  // 0x7100A3E4D0
TypedEntry Gen238() __asm__("Fn_7100A3E5D0");  // 0x7100A3E5D0
TypedEntry Gen239() __asm__("Fn_7100A3E6D0");  // 0x7100A3E6D0
TypedEntry Gen240() __asm__("Fn_7100A3E7D0");  // 0x7100A3E7D0
TypedEntry Gen241() __asm__("Fn_7100A3E8D0");  // 0x7100A3E8D0
TypedEntry Gen242() __asm__("Fn_7100A3E9D0");  // 0x7100A3E9D0
TypedEntry Gen243() __asm__("Fn_7100A3EAD0");  // 0x7100A3EAD0
TypedEntry Gen244() __asm__("Fn_7100A3EBD0");  // 0x7100A3EBD0
TypedEntry Gen245() __asm__("Fn_7100A3ECD0");  // 0x7100A3ECD0
TypedEntry Gen246() __asm__("Fn_7100A3EDD0");  // 0x7100A3EDD0
TypedEntry Gen247() __asm__("Fn_7100A3EED0");  // 0x7100A3EED0
TypedEntry Gen248() __asm__("Fn_7100A3EFD0");  // 0x7100A3EFD0
TypedEntry Gen249() __asm__("Fn_7100A3F0D0");  // 0x7100A3F0D0
TypedEntry Gen250() __asm__("Fn_7100A3F1D0");  // 0x7100A3F1D0
TypedEntry Gen251() __asm__("Fn_7100A3F2D0");  // 0x7100A3F2D0
TypedEntry Gen252() __asm__("Fn_7100A3F3D0");  // 0x7100A3F3D0
TypedEntry Gen253() __asm__("Fn_7100A3F4D0");  // 0x7100A3F4D0
TypedEntry Gen254() __asm__("Fn_7100A3F5D0");  // 0x7100A3F5D0
TypedEntry Gen255() __asm__("Fn_7100A3F6D0");  // 0x7100A3F6D0
TypedEntry Gen256() __asm__("Fn_7100A3F7D0");  // 0x7100A3F7D0
TypedEntry Gen257() __asm__("Fn_7100A3F8D0");  // 0x7100A3F8D0
TypedEntry Gen258() __asm__("Fn_7100A3F9D0");  // 0x7100A3F9D0
TypedEntry Gen259() __asm__("Fn_7100A3FAD0");  // 0x7100A3FAD0
TypedEntry Gen260() __asm__("Fn_7100A3FBD0");  // 0x7100A3FBD0
TypedEntry Gen261() __asm__("Fn_7100A3FCD0");  // 0x7100A3FCD0
TypedEntry Gen262() __asm__("Fn_7100A3FDD0");  // 0x7100A3FDD0
TypedEntry Gen263() __asm__("Fn_7100A3FED0");  // 0x7100A3FED0
TypedEntry Gen264() __asm__("Fn_7100A3FFD0");  // 0x7100A3FFD0
TypedEntry Gen265() __asm__("Fn_7100A400D0");  // 0x7100A400D0
TypedEntry Gen266() __asm__("Fn_7100A401D0");  // 0x7100A401D0
TypedEntry Gen267() __asm__("_Z10InitA31960P9ObjA31960");  // 0x7100A31960
TypedEntry Gen268() __asm__("Fn_7100A402D0");  // 0x7100A402D0
TypedEntry Gen269() __asm__("Fn_7100A403D0");  // 0x7100A403D0
TypedEntry Gen270() __asm__("Fn_7100A404D0");  // 0x7100A404D0

void RegisterTypes(TypedVector* self) __asm__("fn_7100A2DB30");

// 0x7100A2DB30
void RegisterTypes(TypedVector* self) {  // hot
    TypedEntry entries[271] = {
        Gen000(),
        Gen001(),
        Gen002(),
        Gen003(),
        Gen004(),
        Gen005(),
        Gen006(),
        Gen007(),
        Gen008(),
        Gen009(),
        Gen010(),
        Gen011(),
        Gen012(),
        Gen013(),
        Gen014(),
        Gen015(),
        Gen016(),
        Gen017(),
        Gen018(),
        Gen019(),
        Gen020(),
        Gen021(),
        Gen022(),
        Gen023(),
        Gen024(),
        Gen025(),
        Gen026(),
        Gen027(),
        Gen028(),
        Gen029(),
        Gen030(),
        Gen031(),
        Gen032(),
        Gen033(),
        Gen034(),
        Gen035(),
        Gen036(),
        Gen037(),
        Gen038(),
        Gen039(),
        Gen040(),
        Gen041(),
        Gen042(),
        Gen043(),
        Gen044(),
        Gen045(),
        Gen046(),
        Gen047(),
        Gen048(),
        Gen049(),
        Gen050(),
        Gen051(),
        Gen052(),
        Gen053(),
        Gen054(),
        Gen055(),
        Gen056(),
        Gen057(),
        Gen058(),
        Gen059(),
        Gen060(),
        Gen061(),
        Gen062(),
        Gen063(),
        Gen064(),
        Gen065(),
        Gen066(),
        Gen067(),
        Gen068(),
        Gen069(),
        Gen070(),
        Gen071(),
        Gen072(),
        Gen073(),
        Gen074(),
        Gen075(),
        Gen076(),
        Gen077(),
        Gen078(),
        Gen079(),
        Gen080(),
        Gen081(),
        Gen082(),
        Gen083(),
        Gen084(),
        Gen085(),
        Gen086(),
        Gen087(),
        Gen088(),
        Gen089(),
        Gen090(),
        Gen091(),
        Gen092(),
        Gen093(),
        Gen094(),
        Gen095(),
        Gen096(),
        Gen097(),
        Gen098(),
        Gen099(),
        Gen100(),
        Gen101(),
        Gen102(),
        Gen103(),
        Gen104(),
        Gen105(),
        Gen106(),
        Gen107(),
        Gen108(),
        Gen109(),
        Gen110(),
        Gen111(),
        Gen112(),
        Gen113(),
        Gen114(),
        Gen115(),
        Gen116(),
        Gen117(),
        Gen118(),
        Gen119(),
        Gen120(),
        Gen121(),
        Gen122(),
        Gen123(),
        Gen124(),
        Gen125(),
        Gen126(),
        Gen127(),
        Gen128(),
        Gen129(),
        Gen130(),
        Gen131(),
        Gen132(),
        Gen133(),
        Gen134(),
        Gen135(),
        Gen136(),
        Gen137(),
        Gen138(),
        Gen139(),
        Gen140(),
        Gen141(),
        Gen142(),
        Gen143(),
        Gen144(),
        Gen145(),
        Gen146(),
        Gen147(),
        Gen148(),
        Gen149(),
        Gen150(),
        Gen151(),
        Gen152(),
        Gen153(),
        Gen154(),
        Gen155(),
        Gen156(),
        Gen157(),
        Gen158(),
        Gen159(),
        Gen160(),
        Gen161(),
        Gen162(),
        Gen163(),
        Gen164(),
        Gen165(),
        Gen166(),
        Gen167(),
        Gen168(),
        Gen169(),
        Gen170(),
        Gen171(),
        Gen172(),
        Gen173(),
        Gen174(),
        Gen175(),
        Gen176(),
        Gen177(),
        Gen178(),
        Gen179(),
        Gen180(),
        Gen181(),
        Gen182(),
        Gen183(),
        Gen184(),
        Gen185(),
        Gen186(),
        Gen187(),
        Gen188(),
        Gen189(),
        Gen190(),
        Gen191(),
        Gen192(),
        Gen193(),
        Gen194(),
        Gen195(),
        Gen196(),
        Gen197(),
        Gen198(),
        Gen199(),
        Gen200(),
        Gen201(),
        Gen202(),
        Gen203(),
        Gen204(),
        Gen205(),
        Gen206(),
        Gen207(),
        Gen208(),
        Gen209(),
        Gen210(),
        Gen211(),
        Gen212(),
        Gen213(),
        Gen214(),
        Gen215(),
        Gen216(),
        Gen217(),
        Gen218(),
        Gen219(),
        Gen220(),
        Gen221(),
        Gen222(),
        Gen223(),
        Gen224(),
        Gen225(),
        Gen226(),
        Gen227(),
        Gen228(),
        Gen229(),
        Gen230(),
        Gen231(),
        Gen232(),
        Gen233(),
        Gen234(),
        Gen235(),
        Gen236(),
        Gen237(),
        Gen238(),
        Gen239(),
        Gen240(),
        Gen241(),
        Gen242(),
        Gen243(),
        Gen244(),
        Gen245(),
        Gen246(),
        Gen247(),
        Gen248(),
        Gen249(),
        Gen250(),
        Gen251(),
        Gen252(),
        Gen253(),
        Gen254(),
        Gen255(),
        Gen256(),
        Gen257(),
        Gen258(),
        Gen259(),
        Gen260(),
        Gen261(),
        Gen262(),
        Gen263(),
        Gen264(),
        Gen265(),
        Gen266(),
        Gen267(),
        Gen268(),
        Gen269(),
        Gen270(),
    };
    self->Append(entries, 271);
}  // inline ~TRef
