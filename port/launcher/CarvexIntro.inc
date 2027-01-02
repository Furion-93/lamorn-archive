// The entrance and the end of Carvex EX, cut out of the story's scenes as that of Sylux EX (SyluxIntro.inc). Part of SyluxEx.inc.
//  - His coming: her way through the room is left out. The bud opens, his aura breaks out with it, she takes aim, and his first vine grows. After a
//    defeat, or when she faces him again, only the vine's last moments.
//  - His end: he writhes, falls and goes up in light, and while all is white the window comes. Behind that the scene leads on into the story.
constexpr V3 kBud{-1345, 65, 1433};  // he stands in the ground there; she comes from 270 degrees
constexpr int kBudShows = 330, kOpens = 372, kOpened = 410, kCarvexCalms = 520;
constexpr int kBoth = 865;  // his second vine is called, so that it stands beside the first when the fight begins
constexpr float kSprouts = 885, kCarvexHeard = 330, kCarvexOver = 940;
constexpr Cut kBudShots[] = {
    {0, 20, Shot::Hidden, 1},
    {20, kCarvexHeard, Shot::Hidden, kAhead},  // from above, and her way to him
    {kCarvexHeard, 520, Shot::Ours, 1, {{262, 25, 1.2f}, {277, 20, 2.4f}}, {{0, 0, 7}, {0, 0, 15}}, {0.95f, 0.85f}, 0.03f},
};
constexpr Cut kBudBrief[] = {
    {0, 20, Shot::Hidden, 1},
    {20, kSprouts, Shot::Hidden, kAhead},
};
constexpr Cut kBudFall[] = {
    {.from = 0, .to = 4, .shot = Shot::Hidden, .pace = 1, .heard = true},
    {.from = 462, .to = 99999, .shot = Shot::Hidden, .pace = 1, .heard = true},
};
constexpr Film kFilmCarvex{"5c81692b8539d60a8704c5bd7be14fed", "9b5687f7a7a555049a0b244cbfd5263e", kBud, kBudShows, kOpens, kOpened, kCarvexCalms, kCarvexHeard, kCarvexOver, kCarvexHeard,
    kBudShots, kBudBrief, kBudFall, "31b069258a2d95049e051500baadba7f", "4114e8b89fe8540a930cef4916c52df4", kNone, "25101a8128c1b149956e34cebc5e6458", kNone, 462, {60, 215}, true};
