// SNA_IsAttackPositionCenter: the attack position of a nanite arm (-1: none): its place in the formation of its attack
// group, of which there are five. Which number is which position is not known. Names are guesses, except that of the
// script function.
#include "ai/NaniteArms.h"
#include "util/Opaque.h"

s32 GetFormation(AttackGroup* group, EntityWorld* world,
                 s32 unused) __asm__("_ZN11Owner93DC404CallEPvS0_");  // counts from 1

// pointer + count; the constructor is not constexpr, so the table below is built on first use
struct Positions {
    const s32* mData;
    u64 mCount;

    Positions(const s32* data, u64 count) : mData(data), mCount(count) {}
};

static const s32 kFormation1[] = {6};
static const s32 kFormation2[] = {3, 4};
static const s32 kFormation3[] = {6, 2, -1, -1, 1};
static const s32 kFormation4[] = {3, 4, 2, -1, 1};
static const s32 kFormation5[] = {6, 3, 4, 2, 1};

// 0x710093DB48
s32 NaniteArm::GetAttackPosition(EntityWorld* world) {
    [[gnu::used]] static Positions sFormations[] = {
        Positions(kFormation1, 1), Positions(kFormation2, 2), Positions(kFormation3, 5),
        Positions(kFormation4, 5), Positions(kFormation5, 5),
    };
    if (!mAttackGroup)
        return -1;  // cold
    s64 formation = (s64)GetFormation(mAttackGroup, world, 0) - 1;
    if ((u32)formation > 4)
        return -1;  // cold
    s64 slot = mAttackSlot;
    if (sFormations[formation].mCount <= (u64)slot)
        return -1;  // cold
    return sFormations[Opaque(formation)].mData[slot];
}
