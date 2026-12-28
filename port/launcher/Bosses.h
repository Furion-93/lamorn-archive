#pragma once
// The bosses of the story, for BossRush.cpp and Achievements.inc
#include <cstdint>

struct BossPlace {
    const uint8_t *room = nullptr, *next = nullptr;  // GUIDs: where he is; where the fight goes on, may be all 0
    const uint8_t* leaves = nullptr;                 // where the way leads when he is beaten, only without a variable
    const uint8_t* beaten = nullptr;                 // the variable of the save, null: none
    int value = 0;                                   // it has then, or more
    bool roams = false;                              // no room of his own
};
BossPlace mp4x_boss_place(int n);  // in the order of the story: port/Achievements.h
