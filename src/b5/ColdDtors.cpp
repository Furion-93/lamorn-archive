// Destructors of objects whose members clean up after themselves: heap blocks, references, strings and arrays. What the
// objects are is not known, only which members they have where. Names are guesses.
#include "b5/OwnedMembers.h"

namespace b5 {

struct Dtor30ECA4 {
    u8 _00[0x10];
    OwnedString mUnk10;  // 0x10
    OwnedString mUnk28;  // 0x28

    ~Dtor30ECA4();  // 0x710030ECA4
};
OFFSET_ASSERT(Dtor30ECA4, mUnk28, 0x28);

// 0x710030ECA4
Dtor30ECA4::~Dtor30ECA4() {  // hot
}

struct Dtor3120BC {
    u8 _00[0x30];
    OwnedString mUnk30;  // 0x30
    u8 _48[0x8];
    RareHeapPtr mUnk50;  // 0x50

    ~Dtor3120BC();  // 0x71003120BC
};
OFFSET_ASSERT(Dtor3120BC, mUnk50, 0x50);

// 0x71003120BC
Dtor3120BC::~Dtor3120BC() {  // hot
}

struct Dtor361CEC {
    u8 _00[0x8];
    HeapPtr mUnk08;  // 0x08
    u8 _10[0x8];
    HeapPtr mUnk18;       // 0x18
    RareRefArray mUnk20;  // 0x20

    ~Dtor361CEC();  // 0x7100361CEC
};
OFFSET_ASSERT(Dtor361CEC, mUnk20, 0x20);

// 0x7100361CEC
Dtor361CEC::~Dtor361CEC() {  // hot
}

struct Dtor36B6E4 {
    u8 _00[0x18];
    HeapPtr mUnk18;  // 0x18
    u8 _20[0x8];
    HeapPtr mUnk28;  // 0x28
    u8 _30[0x8];
    HeapPtr mUnk38;        // 0x38
    UniqueHeapPtr mUnk40;  // 0x40
    u8 _48[0x10];
    HeapPtr mUnk58;  // 0x58
    u8 _60[0x8];
    HeapPtr mUnk68;  // 0x68
    u8 _70[0x58];
    HeapPtr mUnkC8;  // 0xC8
    u8 _D0[0x38];
    RefArray mUnk108;  // 0x108
    RefArray mUnk118;  // 0x118

    ~Dtor36B6E4();  // 0x710036B6E4
};
OFFSET_ASSERT(Dtor36B6E4, mUnk118, 0x118);

// 0x710036B6E4
Dtor36B6E4::~Dtor36B6E4() {  // hot
}

struct Dtor3BABBC {
    u8 _00[0x78];
    OftenReleasedRef mUnk78;  // 0x78
    u8 _80[0x8];
    OftenReleasedRef mUnk88;  // 0x88
    u8 _90[0x8];
    OftenReleasedRef mUnk98;  // 0x98
    u8 _A0[0x8];
    OftenReleasedRef mUnkA8;  // 0xA8
    u8 _B0[0x8];
    OftenReleasedRef mUnkB8;  // 0xB8
    u8 _C0[0x8];
    OftenReleasedRef mUnkC8;  // 0xC8

    ~Dtor3BABBC();  // 0x71003BABBC
};
OFFSET_ASSERT(Dtor3BABBC, mUnkC8, 0xC8);

// 0x71003BABBC
Dtor3BABBC::~Dtor3BABBC() {  // hot 1000000
}

struct Dtor3C4094 {
    u8 _00[0x10];
    HeapPtr mUnk10;  // 0x10
    u8 _18[0x8];
    HeapPtr mUnk20;  // 0x20
    u8 _28[0x8];
    HeapPtr mUnk30;  // 0x30

    ~Dtor3C4094();  // 0x71003C4094
};
OFFSET_ASSERT(Dtor3C4094, mUnk30, 0x30);

// 0x71003C4094
Dtor3C4094::~Dtor3C4094() {  // hot
}

struct Dtor3D5058 {
    u8 _00[0x10];
    HeapPtr mUnk10;  // 0x10
    u8 _18[0x8];
    HeapPtr mUnk20;  // 0x20
    u8 _28[0x8];
    HeapPtr mUnk30;  // 0x30

    ~Dtor3D5058();  // 0x71003D5058
};
OFFSET_ASSERT(Dtor3D5058, mUnk30, 0x30);

// 0x71003D5058
Dtor3D5058::~Dtor3D5058() {  // hot
}

struct Dtor3D57D0 {
    u8 _00[0x10];
    HeapPtr mUnk10;  // 0x10
    u8 _18[0x8];
    HeapPtr mUnk20;  // 0x20

    ~Dtor3D57D0();  // 0x71003D57D0
};
OFFSET_ASSERT(Dtor3D57D0, mUnk20, 0x20);

// 0x71003D57D0
Dtor3D57D0::~Dtor3D57D0() {  // hot
}

struct Dtor3E2064 {
    u8 _00[0x8];
    HeapPtr mUnk08;  // 0x08

    ~Dtor3E2064();  // 0x71003E2064
};
OFFSET_ASSERT(Dtor3E2064, mUnk08, 0x08);

// 0x71003E2064
Dtor3E2064::~Dtor3E2064() {  // hot
}

struct Dtor3E2440 {
    OwnedString mUnk00;  // 0x00
    u8 _18[0x8];
    RareHeapPtr mUnk20;  // 0x20

    ~Dtor3E2440();  // 0x71003E2440
};
OFFSET_ASSERT(Dtor3E2440, mUnk20, 0x20);

// 0x71003E2440
Dtor3E2440::~Dtor3E2440() {  // hot
}

struct Dtor3E27C8 {
    OwnedString mUnk00;  // 0x00
    OwnedString mUnk18;  // 0x18

    ~Dtor3E27C8();  // 0x71003E27C8
};
OFFSET_ASSERT(Dtor3E27C8, mUnk18, 0x18);

// 0x71003E27C8
Dtor3E27C8::~Dtor3E27C8() {  // hot
}

struct Dtor3E6864 {
    u8 _00[0xC0];
    RareHeapPtr mUnkC0;  // 0xC0
    u8 _C8[0x40];
    RareHeapPtr mUnk108;  // 0x108
    u8 _110[0x20];
    OwnedArray mUnk130;  // 0x130
    u8 _150[0x28];
    LocalRefArray mUnk178;  // 0x178

    ~Dtor3E6864();  // 0x71003E6864
};
OFFSET_ASSERT(Dtor3E6864, mUnk178, 0x178);

// 0x71003E6864
Dtor3E6864::~Dtor3E6864() {  // hot
}

struct Dtor42866C {
    u8 _00[0x8];
    OftenReleasedRef mUnk08;  // 0x08
    u8 _10[0x8];
    OftenReleasedRef mUnk18;  // 0x18
    u8 _20[0x8];
    OftenReleasedRef mUnk28;  // 0x28
    u8 _30[0x8];
    OftenReleasedRef mUnk38;  // 0x38
    u8 _40[0x8];
    OftenReleasedRef mUnk48;  // 0x48
    u8 _50[0x8];
    OftenReleasedRef mUnk58;  // 0x58

    ~Dtor42866C();  // 0x710042866C
};
OFFSET_ASSERT(Dtor42866C, mUnk58, 0x58);

// 0x710042866C
Dtor42866C::~Dtor42866C() {  // hot 1000000
}

struct Dtor43C478 {
    u8 _00[0x20];
    HeapPtr mUnk20;  // 0x20

    ~Dtor43C478();  // 0x710043C478
};
OFFSET_ASSERT(Dtor43C478, mUnk20, 0x20);

// 0x710043C478
Dtor43C478::~Dtor43C478() {  // hot
}

struct Dtor44A3EC {
    u8 _00[0x8];
    OwnedRef mUnk08;  // 0x08
    u8 _10[0x8];
    OwnedRef mUnk18;  // 0x18
    u8 _20[0x8];
    OwnedRef mUnk28;       // 0x28
    LocalRefArray mUnk30;  // 0x30
    LocalRefArray mUnk50;  // 0x50

    ~Dtor44A3EC();  // 0x710044A3EC
};
OFFSET_ASSERT(Dtor44A3EC, mUnk50, 0x50);

// 0x710044A3EC
Dtor44A3EC::~Dtor44A3EC() {  // hot
}

struct Dtor451268 {
    u8 _00[0x10];
    HeapPtr mUnk10;   // 0x10
    RefArray mUnk18;  // 0x18

    ~Dtor451268();  // 0x7100451268
};
OFFSET_ASSERT(Dtor451268, mUnk18, 0x18);

// 0x7100451268
Dtor451268::~Dtor451268() {  // hot
}

struct Dtor48CC78 {
    u8 _00[0x8];
    HeapPtr mUnk08;  // 0x08

    ~Dtor48CC78();  // 0x710048CC78
};
OFFSET_ASSERT(Dtor48CC78, mUnk08, 0x08);

// 0x710048CC78
Dtor48CC78::~Dtor48CC78() {  // hot
}

struct Dtor495BA8 {
    u8 _00[0x8];
    OwnedRef mUnk08;     // 0x08
    OwnedString mUnk10;  // 0x10

    ~Dtor495BA8();  // 0x7100495BA8
};
OFFSET_ASSERT(Dtor495BA8, mUnk10, 0x10);

// 0x7100495BA8
Dtor495BA8::~Dtor495BA8() {  // hot
}

struct Dtor4C5F40 {
    u8 _00[0x28];
    RareLocalRefArray mUnk28;  // 0x28
    RareLocalRefArray mUnk48;  // 0x48
    RareLocalRefArray mUnk68;  // 0x68
    RareLocalRefArray mUnk88;  // 0x88

    ~Dtor4C5F40();  // 0x71004C5F40
};
OFFSET_ASSERT(Dtor4C5F40, mUnk88, 0x88);

// 0x71004C5F40
Dtor4C5F40::~Dtor4C5F40() {  // hot
}

struct Dtor4C8C64 {
    u8 _00[0x98];
    HeapPtr mUnk98;  // 0x98
    u8 _A0[0x40];
    HeapPtr mUnkE0;  // 0xE0

    ~Dtor4C8C64();  // 0x71004C8C64
};
OFFSET_ASSERT(Dtor4C8C64, mUnkE0, 0xE0);

// 0x71004C8C64
Dtor4C8C64::~Dtor4C8C64() {  // hot
}

struct Dtor4C96B0 {
    String mUnk00;      // 0x00
    OwnedArray mUnk18;  // 0x18
    u8 _38[0x10];
    OwnedArray mUnk48;  // 0x48

    ~Dtor4C96B0();  // 0x71004C96B0
};
OFFSET_ASSERT(Dtor4C96B0, mUnk48, 0x48);

// 0x71004C96B0
Dtor4C96B0::~Dtor4C96B0() {  // hot
}

struct Dtor4E22D8 {
    u8 _00[0x8];
    OftenReleasedRef mUnk08;  // 0x08
    u8 _10[0x8];
    OftenReleasedRef mUnk18;  // 0x18
    u8 _20[0x8];
    OftenReleasedRef mUnk28;  // 0x28
    u8 _30[0x8];
    OftenReleasedRef mUnk38;  // 0x38
    u8 _40[0x8];
    OftenReleasedRef mUnk48;  // 0x48
    u8 _50[0x8];
    OftenReleasedRef mUnk58;  // 0x58

    ~Dtor4E22D8();  // 0x71004E22D8
};
OFFSET_ASSERT(Dtor4E22D8, mUnk58, 0x58);

// 0x71004E22D8
Dtor4E22D8::~Dtor4E22D8() {  // hot 1000000
}

struct Dtor4E323C {
    u8 _00[0x8];
    HeapPtr mUnk08;  // 0x08
    u8 _10[0x8];
    HeapPtr mUnk18;  // 0x18
    u8 _20[0x8];
    HeapPtr mUnk28;  // 0x28
    u8 _30[0x8];
    HeapPtr mUnk38;  // 0x38
    u8 _40[0x8];
    HeapPtr mUnk48;  // 0x48
    u8 _50[0x8];
    HeapPtr mUnk58;  // 0x58
    u8 _60[0x8];
    HeapPtr mUnk68;  // 0x68
    u8 _70[0x8];
    HeapPtr mUnk78;  // 0x78
    u8 _80[0x8];
    HeapPtr mUnk88;  // 0x88
    u8 _90[0x8];
    HeapPtr mUnk98;  // 0x98
    u8 _A0[0x8];
    HeapPtr mUnkA8;  // 0xA8
    u8 _B0[0x8];
    HeapPtr mUnkB8;  // 0xB8

    ~Dtor4E323C();  // 0x71004E323C
};
OFFSET_ASSERT(Dtor4E323C, mUnkB8, 0xB8);

// 0x71004E323C
Dtor4E323C::~Dtor4E323C() {  // hot
}

struct Dtor50E718 {
    u8 _00[0x48];
    OwnedString mUnk48;  // 0x48

    ~Dtor50E718();  // 0x710050E718
};
OFFSET_ASSERT(Dtor50E718, mUnk48, 0x48);

// 0x710050E718
Dtor50E718::~Dtor50E718() {  // hot
}

struct Dtor538BE4 {
    u8 _00[0x10];
    OwnedString mUnk10;  // 0x10
    u8 _28[0x28];
    OwnedRef mUnk50;  // 0x50
    u8 _58[0x8];
    OwnedRef mUnk60;  // 0x60

    ~Dtor538BE4();  // 0x7100538BE4
};
OFFSET_ASSERT(Dtor538BE4, mUnk60, 0x60);

// 0x7100538BE4
Dtor538BE4::~Dtor538BE4() {  // hot
}

struct Dtor54E55C {
    u8 _00[0x18];
    LocalRefArray mUnk18;  // 0x18
    u8 _38[0x8];
    OftenReleasedRef mUnk40;  // 0x40

    ~Dtor54E55C();  // 0x710054E55C
};
OFFSET_ASSERT(Dtor54E55C, mUnk40, 0x40);

// 0x710054E55C
Dtor54E55C::~Dtor54E55C() {  // hot 10000
}

struct Dtor5A274C {
    u8 _00[0x98];
    HeapPtr mUnk98;  // 0x98
    u8 _A0[0x40];
    HeapPtr mUnkE0;  // 0xE0
    u8 _E8[0x20];
    OwnedArray mUnk108;  // 0x108
    u8 _128[0x10];
    OwnedArray mUnk138;  // 0x138

    ~Dtor5A274C();  // 0x71005A274C
};
OFFSET_ASSERT(Dtor5A274C, mUnk138, 0x138);

// 0x71005A274C
Dtor5A274C::~Dtor5A274C() {  // hot
}

struct Dtor5BB218 {
    u8 _00[0x60];
    UniqueHeapPtr mUnk60;  // 0x60
    UniqueHeapPtr mUnk68;  // 0x68
    UniqueHeapPtr mUnk70;  // 0x70

    ~Dtor5BB218();  // 0x71005BB218
};
OFFSET_ASSERT(Dtor5BB218, mUnk70, 0x70);

// 0x71005BB218
Dtor5BB218::~Dtor5BB218() {  // hot
}

struct Dtor5D9350 {
    String mUnk00;  // 0x00
    u8 _18[0x8];
    OwnedRef mUnk20;  // 0x20

    ~Dtor5D9350();  // 0x71005D9350
};
OFFSET_ASSERT(Dtor5D9350, mUnk20, 0x20);

// 0x71005D9350
Dtor5D9350::~Dtor5D9350() {  // hot
}

struct Dtor5E9974 {
    u8 _00[0x570];
    HeapPtr mUnk570;  // 0x570

    ~Dtor5E9974();  // 0x71005E9974
};
OFFSET_ASSERT(Dtor5E9974, mUnk570, 0x570);

// 0x71005E9974
Dtor5E9974::~Dtor5E9974() {  // hot
}

struct Dtor65D7A0 {
    u8 _00[0x418];
    HeapPtr mUnk418;  // 0x418
    u8 _420[0x820];
    HeapPtr mUnkC40;  // 0xC40

    ~Dtor65D7A0();  // 0x710065D7A0
};
OFFSET_ASSERT(Dtor65D7A0, mUnkC40, 0xC40);

// 0x710065D7A0
Dtor65D7A0::~Dtor65D7A0() {  // hot
}

struct Dtor65E148 {
    OwnedString mUnk00;  // 0x00
    OwnedString mUnk18;  // 0x18

    ~Dtor65E148();  // 0x710065E148
};
OFFSET_ASSERT(Dtor65E148, mUnk18, 0x18);

// 0x710065E148
Dtor65E148::~Dtor65E148() {  // hot
}

struct Dtor65F944 {
    u8 _00[0x98];
    HeapPtr mUnk98;  // 0x98
    u8 _A0[0x40];
    HeapPtr mUnkE0;  // 0xE0

    ~Dtor65F944();  // 0x710065F944
};
OFFSET_ASSERT(Dtor65F944, mUnkE0, 0xE0);

// 0x710065F944
Dtor65F944::~Dtor65F944() {  // hot
}

struct Dtor6D5B40 {
    u8 _00[0xA0];
    HeapPtr mUnkA0;  // 0xA0
    u8 _A8[0x40];
    HeapPtr mUnkE8;  // 0xE8

    ~Dtor6D5B40();  // 0x71006D5B40
};
OFFSET_ASSERT(Dtor6D5B40, mUnkE8, 0xE8);

// 0x71006D5B40
Dtor6D5B40::~Dtor6D5B40() {  // hot
}

}  // namespace b5
