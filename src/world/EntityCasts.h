#pragma once
// Entities as objects of one type, null for the others. The program has several copies of the function for some types:
// they have numbers behind their names. Names are guesses.
#include "types.h"

struct EntityBase;

EntityBase* AsOwnHealth(EntityBase* e) __asm__("_Z16CastEntity714480P10EntityBase");  // 0x7100714480
EntityBase* AsTypeDE991E1E(EntityBase* e) __asm__("_Z16CastEntity700178P10EntityBase");  // 0x7100700178
EntityBase* AsWallJump2(EntityBase* e) __asm__("_Z16CastEntity6F5680P10EntityBase");  // 0x71006F5680
EntityBase* AsTypeEB55251D(EntityBase* e) __asm__("_Z16CastEntity6EFF98P10EntityBase");  // 0x71006EFF98
EntityBase* AsSnowWolf(EntityBase* e) __asm__("_Z16CastEntity6CDD54P10EntityBase");  // 0x71006CDD54
EntityBase* AsType7A38CC26(EntityBase* e) __asm__("_Z16CastEntity6B23D4P10EntityBase");  // 0x71006B23D4
EntityBase* AsScriptedPath2(EntityBase* e) __asm__("_Z16CastEntity6B0EF8P10EntityBase");  // 0x71006B0EF8
EntityBase* AsTypeC49D730E_2(EntityBase* e) __asm__("_Z16CastEntity6A9588P10EntityBase");  // 0x71006A9588
EntityBase* AsApproach2(EntityBase* e) __asm__("_Z16CastEntity6A0920P10EntityBase");  // 0x71006A0920
EntityBase* AsFlinch(EntityBase* e) __asm__("_Z16CastEntity67E018P10EntityBase");  // 0x710067E018
EntityBase* AsType06E89BE7_2(EntityBase* e) __asm__("_Z16CastEntity679224P10EntityBase");  // 0x7100679224
EntityBase* AsType6922FB25_2(EntityBase* e) __asm__("_Z16CastEntity678A24P10EntityBase");  // 0x7100678A24
EntityBase* AsAberaxWeakPoint2(EntityBase* e) __asm__("_Z16CastEntity65F8ECP10EntityBase");  // 0x710065F8EC
EntityBase* AsTypeB35CAE59(EntityBase* e) __asm__("_Z16CastEntity65B848P10EntityBase");  // 0x710065B848
EntityBase* AsCharacterVariant(EntityBase* e) __asm__("_Z16CastEntity65AC6CP10EntityBase");  // 0x710065AC6C
EntityBase* AsSurfaceAttachment(EntityBase* e) __asm__("_Z16CastEntity6389ACP10EntityBase");  // 0x71006389AC
EntityBase* AsSurfaceAttacher(EntityBase* e) __asm__("_Z16CastEntity6388A8P10EntityBase");  // 0x71006388A8
EntityBase* AsType51422A18(EntityBase* e) __asm__("_Z16CastEntity5EA650P10EntityBase");  // 0x71005EA650
EntityBase* AsLegacyPower2(EntityBase* e) __asm__("_Z16CastEntity5D060CP10EntityBase");  // 0x71005D060C
EntityBase* AsCollider2(EntityBase* e) __asm__("_Z16CastEntity5C2F14P10EntityBase");  // 0x71005C2F14
EntityBase* AsSpawner(EntityBase* e) __asm__("_Z16CastEntity57CB90P10EntityBase");  // 0x710057CB90
EntityBase* AsTargetFinder2(EntityBase* e) __asm__("_Z16CastEntity40438CP10EntityBase");  // 0x710040438C
EntityBase* AsIdRouter(EntityBase* e) __asm__("_Z16CastEntity3EC838P10EntityBase");  // 0x71003EC838
EntityBase* AsType71A1C997(EntityBase* e) __asm__("_Z16CastEntity3DC38CP10EntityBase");  // 0x71003DC38C
