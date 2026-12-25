#pragma once
// The controllers as the nn::hid functions see them (Hid.cpp).
#include <cstdint>

namespace port {
constexpr int kPadCount = 4;
int PadOfNpadId(uint32_t id);                   // -1: no controller belongs to the id in this mode
void RumblePad(int pad, float low, float high);  // 0..1
}  // namespace port
