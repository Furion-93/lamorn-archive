// Binds the animation nodes of an actor's model to its 7 x 4 x 5 attachment slots: the model's record
// table 0x9B5B6527 lists, per row, the wanted variant (column 3, -2 = any), kind 3 / -2 (column 1), 1 / -2
// (column 6), the slot key (column 4, matched against the self's slot keys), the third and second index
// (columns 2 and 5, through lookup tables; -2 = all) and the node set (column 0: 0, 1 or 3). Every node
// the model accepts stores its position and rotation in the slot of its set (set 0 also tracks the
// longest position, set 1 the node's time); a wildcard row never overwrites a slot already set.
// Afterwards the positions of sets 1 and 3 are rotated by set 0's rotation (set 3 by set 0 * set 1).
// The optional root name (config +0x160) is looked up first. Names are guesses.
// Status M: block layout and stack slots differ. equiv --max-insns 400000 --max-calls 3000: EQUAL 99 %/98 %;
// a swapped quaternion product and a wrong row filter show up as differences (INCONCLUSIVE).
#include "types.h"

struct QuatW {
    f32 w, x, y, z;
};
struct QVec3 {
    f32 x, y, z;
};
QuatW QuatMul(const QuatW& a, const QuatW& b);     // 0x7100277CE4
QVec3 QuatRotate(const QuatW& q, const QVec3& v);  // 0x71001FC7D0

struct AudioVec3;
f32 Vec3Length(const AudioVec3* v);  // 0x7100482E10

struct HashedCStr1110AA0 {
    u8 mString[0x18];  // 0x00, a String (destroyed by the out-of-line destructor)
    u32 mHash;         // 0x18

    ~HashedCStr1110AA0();
};
void DestroyHashed1110AA0(HashedCStr1110AA0* s) __asm__("Fn_710041D920");
inline HashedCStr1110AA0::~HashedCStr1110AA0() {
    DestroyHashed1110AA0(this);
}
HashedCStr1110AA0 MakeHashed1110AA0(const char* str) __asm__("_Z20MakeHashedCStr6D7B60PKc");  // 0x71006D7B60

struct Ctx1110AA0;
s32 LookupKind1110AA0(const Ctx1110AA0* ctx, const HashedCStr1110AA0* item, s32 kind)
    __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");  // 0x710064DB7C
f32 NodeSeconds1110AA0(Ctx1110AA0* ctx, s32 index) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");  // 0x71005E8868

// a node as the model hands it out
struct BindNode1110AA0 {
    QuatW mRot;   // 0x00
    QVec3 mPos;   // 0x10
    u8 _1C[0x20 - 0x1C];
};
void* Accepted1110AA0(Ctx1110AA0* ctx, s32 index, void* obj, void* unused)
    __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");  // 0x710072669C

// returned through x8 (it has a user-provided copy constructor)
struct Cell1110AA0 {
    u32 data;
    u32 type;
    Cell1110AA0(const Cell1110AA0& other);
};
s32 ReadInt1110AA0(const Cell1110AA0* v) __asm__("Fn_710054FF1C");
u32 ReadWord1110AA0(const Cell1110AA0* v) __asm__("Fn_71005212E0");

struct Row1110AA0 {
    u32 mId;
};
struct Records1110AA0 {
    u8 _00[0x18];
    u32 mCount;  // 0x18
};
Cell1110AA0 GetCell1110AA0(const Records1110AA0* rec, u32 row, u32 column) __asm__("Fn_71003EDD98");
Row1110AA0* GetRow1110AA0(const Records1110AA0* rec, u32 row) __asm__("Fn_71004D083C");

struct Table4D084C {
    Records1110AA0* Find(s32 key) __asm__("_ZN11Table4D084C4FindEi");  // 0x71004D084C
};
struct Tables1110AA0 {
    u8 _00[0x60];
    Table4D084C* mRecords;  // 0x60
};
struct Ctx1110AA0 {
    u8 _00[0x14];
    u16 mTablesOffset;  // 0x14, from the start of the context

    Tables1110AA0* Tables() { return (Tables1110AA0*)((u8*)this + mTablesOffset); }
};
struct Holder1110AA0 {
    u8 _00[8];
    Ctx1110AA0* mCtx;  // 0x08
};

struct HashVal1110AA0 {
    u32 mHash;
};
inline bool operator==(const HashVal1110AA0& a, const HashVal1110AA0& b) {
    return a.mHash == b.mHash;
}
const HashVal1110AA0* DefaultHash1110AA0() __asm__("Fn_71001CFE90");

extern const u32 kThirdIndex1110AA0[] __asm__("g_71013D454C");
extern const u32 kSecondIndex1110AA0[] __asm__("g_71013BE1D0");

struct Config1110AA0 {
    u8 _000[0x138];
    s32 mVariant;  // 0x138
    u8 _13C[0x160 - 0x13C];
    const char* mRootName;  // 0x160
    u8 _168[0x190 - 0x168];
    bool mHasRoot;  // 0x190
};

struct World1110AA0;
struct Self1110AA0 {
    u8 _0000[8];
    Config1110AA0* mConfig;  // 0x0008
    u8 _0010[0x98 - 0x10];
    QVec3 mPos0[7][4][5];    // 0x0098
    QVec3 mPos1[7][4][5];    // 0x0728
    QVec3 mPos3[7][4][5];    // 0x0DB8
    f32 mMaxLength;          // 0x1448
    QuatW mRot0[7][4][5];    // 0x144C
    QuatW mRot1[7][4][5];    // 0x1D0C
    QuatW mRot3[7][4][5];    // 0x25CC
    f32 mSeconds[7][4][5];   // 0x2E8C
    u8 _30BC[0x312C - 0x30BC];
    s32 mRootIndex;          // 0x312C
};
static_assert(__builtin_offsetof(Self1110AA0, mRootIndex) == 0x312C);

Holder1110AA0* Holder1110AA0Fn(Self1110AA0* self, World1110AA0* world) __asm__("Fn_7101114640");
const HashVal1110AA0* SlotKey1110AA0(Self1110AA0* self, u32 slot) __asm__("Fn_7101114670");

void BindSlots1110AA0(Self1110AA0* self, World1110AA0* world);  // 0x7101110AA0

// 0x7101110AA0
void BindSlots1110AA0(Self1110AA0* self, World1110AA0* world) {
    if (Holder1110AA0* h = Holder1110AA0Fn(self, world)) {
        if (self->mConfig->mHasRoot) {
            Ctx1110AA0* c = h->mCtx;
            HashedCStr1110AA0 name = MakeHashed1110AA0(self->mConfig->mRootName);
            self->mRootIndex = LookupKind1110AA0(c, &name, 3);
        }
        Ctx1110AA0* ctx = h->mCtx;
        if (Table4D084C* table = ctx->Tables()->mRecords) {
            Records1110AA0* rec = table->Find(0x9B5B6527);
            for (u64 i = 0; i < 7; i++) {
                const HashVal1110AA0* key = SlotKey1110AA0(self, i);
                if (*key == *DefaultHash1110AA0())
                    continue;
                if (rec->mCount == 0)
                    continue;
                s32 variant = self->mConfig->mVariant + 1;
                for (u32 r = 0; r < rec->mCount; r++) {
                    Cell1110AA0 c3 = GetCell1110AA0(rec, r, 3);
                    s32 v = ReadInt1110AA0(&c3);
                    if (v != variant && v != -2)
                        continue;
                    Cell1110AA0 c1 = GetCell1110AA0(rec, r, 1);
                    v = ReadInt1110AA0(&c1);
                    if (v != 3 && v != -2)
                        continue;
                    Cell1110AA0 c6 = GetCell1110AA0(rec, r, 6);
                    v = ReadInt1110AA0(&c6);
                    if (v != 1 && v != -2)
                        continue;
                    Cell1110AA0 c4 = GetCell1110AA0(rec, r, 4);
                    if (ReadWord1110AA0(&c4) != key->mHash)
                        continue;
                    Cell1110AA0 c2 = GetCell1110AA0(rec, r, 2);
                    s32 third = ReadInt1110AA0(&c2);
                    u32 thirdIndex = kThirdIndex1110AA0[third];
                    Cell1110AA0 c5 = GetCell1110AA0(rec, r, 5);
                    s32 second = ReadInt1110AA0(&c5);
                    u32 secondIndex = kSecondIndex1110AA0[second];
                    for (u64 j = 0; j < 4; j++) {
                        if (second != -2 && j != secondIndex)
                            continue;
                        for (u64 k = 0; k < 5; k++) {
                            s32 id = GetRow1110AA0(rec, r)->mId;
                            BindNode1110AA0 buf;
                            BindNode1110AA0* n = (BindNode1110AA0*)Accepted1110AA0(ctx, id, &buf, nullptr);
                            if (!n || !(third == -2 || k == thirdIndex))
                                continue;
                            Cell1110AA0 c0 = GetCell1110AA0(rec, r, 0);
                            s32 set = ReadInt1110AA0(&c0);
                            if (set == 3) {
                                QVec3& p = self->mPos3[i][j][k];
                                bool used = p.x != 0.0f || p.y != 0.0f || p.z != 0.0f;
                                if (third == -2 && used)
                                    continue;
                                p = n->mPos;
                                self->mRot3[i][j][k] = n->mRot;
                            } else if (set == 1) {
                                QVec3& p = self->mPos1[i][j][k];
                                bool used = p.x != 0.0f || p.y != 0.0f || p.z != 0.0f;
                                if (third == -2 && used)
                                    continue;
                                p = n->mPos;
                                self->mRot1[i][j][k] = n->mRot;
                                self->mSeconds[i][j][k] = NodeSeconds1110AA0(ctx, id);
                            } else if (set == 0) {
                                QVec3& p = self->mPos0[i][j][k];
                                bool used = p.x != 0.0f || p.y != 0.0f || p.z != 0.0f;
                                if (third == -2 && used)
                                    continue;
                                p = n->mPos;
                                f32 longest = self->mMaxLength;
                                f32 len = Vec3Length((const AudioVec3*)&n->mPos);
                                self->mMaxLength = longest - len >= 0.0f ? longest : len;
                                self->mRot0[i][j][k] = n->mRot;
                            }
                        }
                    }
                }
            }
        }
    }
    for (u64 i = 0; i < 7; i++) {
        for (u64 j = 0; j < 4; j++) {
            for (u64 k = 0; k < 5; k++) {
                QuatW q = self->mRot0[i][j][k];
                self->mPos1[i][j][k] = QuatRotate(q, self->mPos1[i][j][k]);
                q = QuatMul(q, self->mRot1[i][j][k]);
                self->mPos3[i][j][k] = QuatRotate(q, self->mPos3[i][j][k]);
            }
        }
    }
}
