// Collects from the animations of a character how far they move and turn it, for 7 names x 4 x 5 cases: the asset's
// table 0x9B5B6527 says in each row for which case an animation stands. Its columns: 0 the part of the movement (0, 1
// or 3), 1 must be 3 or any, 2 the third index, 3 the variant, 4 the name, 5 the second index, 6 must be 1 or any (-2
// stands for any, also for all indices). What an animation moves in total goes to its part; part 0 also finds the
// longest movement and part 1 the time the animation takes. A row for all indices never replaces a case that is known.
// In the end the movements of parts 1 and 3 are turned by the parts before them. The name of a root (config +0x160) is
// looked up first. Names are guesses.
// Status M: block layout and stack slots differ. equiv --max-insns 400000 --max-calls 3000: EQUAL 99 %/98 %; a swapped
// quaternion product and a wrong row filter show up as differences (INCONCLUSIVE).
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

struct HashedName {
    u8 mString[0x18];  // 0x00, a String (destroyed by the out-of-line destructor)
    u32 mHash;         // 0x18

    ~HashedName();
};
void DestroyHashedName(HashedName* s) __asm__("Fn_710041D920");
inline HashedName::~HashedName() { DestroyHashedName(this); }
HashedName MakeHashedName(const char* str) __asm__("_Z20MakeHashedCStr6D7B60PKc");  // 0x71006D7B60

struct AnimationContext;
s32 FindByName(const AnimationContext* ctx, const HashedName* item,
               s32 kind) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");          // 0x710064DB7C
f32 GetSeconds(AnimationContext* ctx, s32 index) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");  // 0x71005E8868

// what an animation moves in total
struct AnimationMotion {
    QuatW mRot;  // 0x00
    QVec3 mPos;  // 0x10
    u8 _1C[0x20 - 0x1C];
};
void* GetMotion(AnimationContext* ctx, s32 index, void* obj,
                void* unused) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");  // 0x710072669C

// returned through x8 (it has a user-provided copy constructor)
struct Cell {
    u32 data;
    u32 type;
    Cell(const Cell& other);
};
s32 ReadInt(const Cell* v) __asm__("Fn_710054FF1C");
u32 ReadWord(const Cell* v) __asm__("Fn_71005212E0");

struct Row {
    u32 mId;
};
struct Rows {
    u8 _00[0x18];
    u32 mCount;  // 0x18
};
Cell GetCell(const Rows* rows, u32 row, u32 column) __asm__("Fn_71003EDD98");
Row* GetRow(const Rows* rows, u32 row) __asm__("Fn_71004D083C");

struct RowTables {
    Rows* Find(s32 name) __asm__("_ZN11Table4D084C4FindEi");  // 0x71004D084C
};
struct ContextTables {
    u8 _00[0x60];
    RowTables* mTables;  // 0x60
};
struct AnimationContext {
    u8 _00[0x14];
    u16 mTablesOffset;  // 0x14, from the start of the context

    ContextTables* Tables() { return (ContextTables*)((u8*)this + mTablesOffset); }
};
struct ContextHolder {
    u8 _00[8];
    AnimationContext* mCtx;  // 0x08
};

struct NameHash {
    u32 mHash;
};
inline bool operator==(const NameHash& a, const NameHash& b) { return a.mHash == b.mHash; }
const NameHash* NoName() __asm__("Fn_71001CFE90");

extern const u32 kThirdIndex[] __asm__("g_71013D454C");
extern const u32 kSecondIndex[] __asm__("g_71013BE1D0");

struct Config {
    u8 _000[0x138];
    s32 mVariant;  // 0x138
    u8 _13C[0x160 - 0x13C];
    const char* mRootName;  // 0x160
    u8 _168[0x190 - 0x168];
    bool mHasRoot;  // 0x190
};

struct World;
struct MotionCollector {
    u8 _0000[8];
    Config* mConfig;  // 0x0008
    u8 _0010[0x98 - 0x10];
    QVec3 mMove0[7][4][5];  // 0x0098
    QVec3 mMove1[7][4][5];  // 0x0728
    QVec3 mMove3[7][4][5];  // 0x0DB8
    f32 mMaxLength;         // 0x1448
    QuatW mTurn0[7][4][5];  // 0x144C
    QuatW mTurn1[7][4][5];  // 0x1D0C
    QuatW mTurn3[7][4][5];  // 0x25CC
    f32 mSeconds[7][4][5];  // 0x2E8C
    u8 _30BC[0x312C - 0x30BC];
    s32 mRootIndex;  // 0x312C
};
static_assert(__builtin_offsetof(MotionCollector, mRootIndex) == 0x312C);

ContextHolder* FindHolder(MotionCollector* self, World* world) __asm__("Fn_7101114640");
const NameHash* GetName(MotionCollector* self, u32 slot) __asm__("Fn_7101114670");

void CollectMotions(MotionCollector* self,
                    World* world) __asm__("_Z16BindSlots1110AA0P11Self1110AA0P12World1110AA0");  // 0x7101110AA0

// 0x7101110AA0
void CollectMotions(MotionCollector* self, World* world) {
    if (ContextHolder* h = FindHolder(self, world)) {
        if (self->mConfig->mHasRoot) {
            AnimationContext* c = h->mCtx;
            HashedName name = MakeHashedName(self->mConfig->mRootName);
            self->mRootIndex = FindByName(c, &name, 3);
        }
        AnimationContext* ctx = h->mCtx;
        if (RowTables* table = ctx->Tables()->mTables) {
            Rows* rows = table->Find(0x9B5B6527);
            for (u64 i = 0; i < 7; i++) {
                const NameHash* name = GetName(self, i);
                if (*name == *NoName())
                    continue;
                if (rows->mCount == 0)
                    continue;
                s32 variant = self->mConfig->mVariant + 1;
                for (u32 r = 0; r < rows->mCount; r++) {
                    Cell c3 = GetCell(rows, r, 3);
                    s32 v = ReadInt(&c3);
                    if (v != variant && v != -2)
                        continue;
                    Cell c1 = GetCell(rows, r, 1);
                    v = ReadInt(&c1);
                    if (v != 3 && v != -2)
                        continue;
                    Cell c6 = GetCell(rows, r, 6);
                    v = ReadInt(&c6);
                    if (v != 1 && v != -2)
                        continue;
                    Cell c4 = GetCell(rows, r, 4);
                    if (ReadWord(&c4) != name->mHash)
                        continue;
                    Cell c2 = GetCell(rows, r, 2);
                    s32 third = ReadInt(&c2);
                    u32 thirdIndex = kThirdIndex[third];
                    Cell c5 = GetCell(rows, r, 5);
                    s32 second = ReadInt(&c5);
                    u32 secondIndex = kSecondIndex[second];
                    for (u64 j = 0; j < 4; j++) {
                        if (second != -2 && j != secondIndex)
                            continue;
                        for (u64 k = 0; k < 5; k++) {
                            s32 id = GetRow(rows, r)->mId;
                            AnimationMotion motion;
                            AnimationMotion* found = (AnimationMotion*)GetMotion(ctx, id, &motion, nullptr);
                            if (!found || !(third == -2 || k == thirdIndex))
                                continue;
                            Cell c0 = GetCell(rows, r, 0);
                            s32 set = ReadInt(&c0);
                            if (set == 3) {
                                QVec3& p = self->mMove3[i][j][k];
                                bool used = p.x != 0.0f || p.y != 0.0f || p.z != 0.0f;
                                if (third == -2 && used)
                                    continue;
                                p = found->mPos;
                                self->mTurn3[i][j][k] = found->mRot;
                            } else if (set == 1) {
                                QVec3& p = self->mMove1[i][j][k];
                                bool used = p.x != 0.0f || p.y != 0.0f || p.z != 0.0f;
                                if (third == -2 && used)
                                    continue;
                                p = found->mPos;
                                self->mTurn1[i][j][k] = found->mRot;
                                self->mSeconds[i][j][k] = GetSeconds(ctx, id);
                            } else if (set == 0) {
                                QVec3& p = self->mMove0[i][j][k];
                                bool used = p.x != 0.0f || p.y != 0.0f || p.z != 0.0f;
                                if (third == -2 && used)
                                    continue;
                                p = found->mPos;
                                f32 longest = self->mMaxLength;
                                f32 len = Vec3Length((const AudioVec3*)&found->mPos);
                                self->mMaxLength = longest - len >= 0.0f ? longest : len;
                                self->mTurn0[i][j][k] = found->mRot;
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
                QuatW q = self->mTurn0[i][j][k];
                self->mMove1[i][j][k] = QuatRotate(q, self->mMove1[i][j][k]);
                q = QuatMul(q, self->mTurn1[i][j][k]);
                self->mMove3[i][j][k] = QuatRotate(q, self->mMove3[i][j][k]);
            }
        }
    }
}
