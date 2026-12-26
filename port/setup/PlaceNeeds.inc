// What the places of the randomizer need: an item is its key, "+" and, "|" or, "-" nothing, PB a power bomb, @<t> the story got to
// point t of g_logic (launcher/rando_core.inc), Z<t> the same for a whole zone, L<key> the usual place of that item was reached.
// From guides of players, on the careful side where they are not clear. Order and form as in randomizer_places.txt.

constexpr Need kNeeds[] = {
    // Chrono Tower
    {"eb3bf0bdddbe4a0586072d79117d0173", "c1ef8dfa+76c90c76+e8b101dd+9dd86c1f+03f5c010"},  // Control Beam, Morph Ball bomb, Spider Ball, psychic bomb, psychic glove
    // Fury Green
    {"00348cc189cbfd03170edbff55872d21", "PB"},  // Power Bomb
    {"74f82c1bdbbf4a030304abb8d46dc8a5", "85d8c2f7"},  // Fire Shot
    {"a0837c0fca98cd06a606ca46af6199a7", "357f91cb+2afe2ea8+03f5c010"},  // Space Jump, psychic boots, psychic glove
    {"85af2b9c334b490ab4091595854a0f77", "03f5c010"},  // psychic glove
    {"9596f6c7e1092906ac07dd21fbaf5fdf", "03f5c010"},  // psychic glove
    {"338de3fe114bc6090e04e3389687bd4f", "85d8c2f7+03f5c010"},  // Fire Shot, psychic glove
    {"6c88a31628e68e0da100eec9ef904653", "76c90c76+9dd86c1f+2afe2ea8+03f5c010"},  // Morph Ball bomb, psychic bomb, psychic boots, psychic glove
    {"254965613f3ae70cad0d6e3b29b36531", "bc340ba0+03f5c010"},  // Super Missile, psychic glove
    {"00a29cb2054b2a06b30a1fdf6156fb00", "76c90c76+9dd86c1f+03f5c010"},  // Morph Ball bomb, psychic bomb, psychic glove
    {"3c7e69d90c8a54023709ac599c0d679c", "85d8c2f7+03f5c010"},  // Fire Shot, psychic glove
    {"b2bd8c4223c5ca0e370832352843ab31", "8a59534f+03f5c010"},  // Thunder Shot, psychic glove
    {"6376ae2c5efb3301ab06930fb424763b", "357f91cb+2afe2ea8+03f5c010"},  // Space Jump, psychic boots, psychic glove
    {"e4ad46730b9990052c05bf31a5c82df8", "85d8c2f7+03f5c010"},  // Fire Shot, psychic glove
    {"4ab66c006c846f07a202c19591cf312a", "85d8c2f7+2b036471+8a59534f+03f5c010"},  // Fire Shot, Ice Shot, Thunder Shot, psychic glove
    {"7bb9fd679dfa6f010e0605b1683f0c89", "85d8c2f7+2b036471+03f5c010"},  // Fire Shot, Ice Shot, psychic glove
    {"f8593c0177bb000a370d0efcd1d91e40", "85d8c2f7+8a59534f+03f5c010"},  // Fire Shot, Thunder Shot, psychic glove
    // Gal Fed
    {"973643dd5c183406ae032bd9a03ac299", "-"},  // nothing
    // Volt Forge
    {"b9b175a45af27708870dd66bdb7c2d2c", "c1ef8dfa+76c90c76+357f91cb+9dd86c1f+03f5c010+Z6"},  // Control Beam, Morph Ball bomb, Space Jump, psychic bomb, psychic glove, zone story 6
    {"5edf2d1c5076ef04bb05d10e825e7ae3", "d93bdce5+c1ef8dfa+76c90c76+d0754857+9dd86c1f+03f5c010+Z6"},  // Boost Ball, Control Beam, Morph Ball bomb, psychic Boost Ball, psychic bomb, psychic glove, zone story 6
    {"0ce7760a4ac5b1059904a7e887a8a1bf", "d93bdce5+c1ef8dfa+76c90c76+d0754857+9dd86c1f+03f5c010+Z6"},  // Boost Ball, Control Beam, Morph Ball bomb, psychic Boost Ball, psychic bomb, psychic glove, zone story 6
    {"8c70bbc5ddc65d033e070528677fdd2e", "c1ef8dfa+76c90c76+e8b101dd+9dd86c1f+03f5c010+Z6"},  // Control Beam, Morph Ball bomb, Spider Ball, psychic bomb, psychic glove, zone story 6
    {"376f64560d590e033b05ce6ed113c38a", "c1ef8dfa+76c90c76+bc4e562d+9dd86c1f+03f5c010+8c517f84+Z6"},  // Control Beam, Morph Ball bomb, grapple beam, psychic bomb, psychic glove, psychic grapple, zone story 6
    {"c15eef9cfae39c02160239ce85f77fdd", "c1ef8dfa+76c90c76+bc4e562d+9dd86c1f+03f5c010+8c517f84+f9039ccb+Z6"},  // Control Beam, Morph Ball bomb, grapple beam, psychic bomb, psychic glove, psychic grapple, psychic lasso, zone story 6
    {"d0cdc7b85f9241088d098c3c45ddcb1f", "c1ef8dfa+76c90c76+bc4e562d+9dd86c1f+03f5c010+8c517f84+Z6"},  // Control Beam, Morph Ball bomb, grapple beam, psychic bomb, psychic glove, psychic grapple, zone story 6
    {"efb86a006e5e0f0885070787d217db3e", "c1ef8dfa+76c90c76+ed100ad6+744f5299+9dd86c1f+03f5c010+Z6"},  // Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, zone story 6
    {"d68a6270a31e53039701e3c7dd9fcb0c", "d93bdce5+c1ef8dfa+76c90c76+ed100ad6+744f5299+d0754857+9dd86c1f+03f5c010+Z6"},  // Boost Ball, Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic Boost Ball, psychic bomb, psychic glove, zone story 6
    {"fae3e3bd6ca7230837007b72fc8ee4bd", "c1ef8dfa+76c90c76+ed100ad6+744f5299+bc4e562d+9dd86c1f+03f5c010+8c517f84+Z6"},  // Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, grapple beam, psychic bomb, psychic glove, psychic grapple, zone story 6
    {"3b1b71d3cedbb5060a0ac5d12f2ec6b1", "c1ef8dfa+76c90c76+ed100ad6+744f5299+9dd86c1f+03f5c010+f9039ccb+Z6"},  // Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, psychic lasso, zone story 6
    {"d5ee9f49867b95061f01f6017f527e71", "c1ef8dfa+76c90c76+ed100ad6+744f5299+9dd86c1f+03f5c010+f9039ccb+Z6"},  // Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, psychic lasso, zone story 6
    {"54ebe52ce1c2b30ca80d9ea211bec4ee", "c1ef8dfa+76c90c76+ed100ad6+744f5299+9dd86c1f+03f5c010+Z6"},  // Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, zone story 6
    {"595e325e5ea9a1081007c89648b5d066", "c1ef8dfa+76c90c76+e8b101dd+ed100ad6+744f5299+bc4e562d+9dd86c1f+03f5c010+8c517f84+Z6"},  // Control Beam, Morph Ball bomb, Spider Ball, Vi-O-La, Vi-O-La suit, grapple beam, psychic bomb, psychic glove, psychic grapple, zone story 6
    {"0f1dbce97155f3048603c7039479a82b", "c1ef8dfa+76c90c76+ed100ad6+744f5299+9dd86c1f+03f5c010+Z6"},  // Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, zone story 6
    {"dd4a93d47468670f80018bbd68b22bc9", "c1ef8dfa+76c90c76+8a59534f+ed100ad6+744f5299+9dd86c1f+03f5c010+f9039ccb+Z6"},  // Control Beam, Morph Ball bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, psychic lasso, zone story 6
    {"c7bf166912cb650b930ac5e8f8287f44", "c1ef8dfa+76c90c76+357f91cb+ed100ad6+744f5299+9dd86c1f+03f5c010+Z6"},  // Control Beam, Morph Ball bomb, Space Jump, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, zone story 6
    // Flare Pool
    {"a2ec5e4a4ade0b029d03040dd20f002d", "ed100ad6+2afe2ea8+Z7"},  // Vi-O-La, psychic boots, zone story 7
    {"d35cb8fb0c21b90586039f0d24b8e4a6", "2b036471+ed100ad6+Z7"},  // Ice Shot, Vi-O-La, zone story 7
    {"c60e9927186a820d3d0693e832917730", "e8b101dd+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+Z7"},  // Spider Ball, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, zone story 7
    {"059c8b47befb760a320cf6bda032b4f1", "e8b101dd+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+Z7"},  // Spider Ball, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, zone story 7
    {"f01319ac1c11a20b250a6cbcecc4fe12", "PB+e8b101dd+ed100ad6+Z7"},  // Power Bomb, Spider Ball, Vi-O-La, zone story 7
    {"0eaebb2c38435602210440f985b72acc", "2b036471+76c90c76+e8b101dd+bc340ba0+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+8c517f84+Z7"},  // Ice Shot, Morph Ball bomb, Spider Ball, Super Missile, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic grapple, zone story 7
    {"c131d0d7b917fc012a0ffae34a5dedf4", "85d8c2f7+ed100ad6+5fc32ed3+L5fc32ed3+f9039ccb+Z7"},  // Fire Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic lasso, zone story 7
    {"8baa2aa12214ea09ba08b38074611447", "85d8c2f7+e8b101dd+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+Z7"},  // Fire Shot, Spider Ball, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, zone story 7
    {"7780ca260fe75b080e07d6b860166169", "85d8c2f7+76c90c76+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+Z7"},  // Fire Shot, Morph Ball bomb, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, zone story 7
    {"d9b64d4fe080710f130361b60b921845", "85d8c2f7+2b036471+8a59534f+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+f9039ccb+Z7"},  // Fire Shot, Ice Shot, Thunder Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic lasso, zone story 7
    {"908038f431a3140d9201f848a9f75fde", "85d8c2f7+2b036471+8a59534f+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+f9039ccb+Z7"},  // Fire Shot, Ice Shot, Thunder Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic lasso, zone story 7
    {"c6b5ef8c24844201b90ff24d278bfdca", "85d8c2f7+8a59534f+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+Z7"},  // Fire Shot, Thunder Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, zone story 7
    {"e7a0fcd5aac93507af044e47d46e626f", "85d8c2f7+2b036471+76c90c76+e8b101dd+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+Z7"},  // Fire Shot, Ice Shot, Morph Ball bomb, Spider Ball, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, zone story 7
    {"80de5c6d8e97750f3106da3d2ff7b7ec", "c1ef8dfa+85d8c2f7+2b036471+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+8c517f84+Z7"},  // Control Beam, Fire Shot, Ice Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic grapple, zone story 7
    {"c79c923f5be4980e320c841513d9eaf4", "c1ef8dfa+85d8c2f7+2b036471+8a59534f+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+Z7"},  // Control Beam, Fire Shot, Ice Shot, Thunder Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, zone story 7
    {"f42ec0ab11ac8c009e0ee023317f1aa3", "c1ef8dfa+85d8c2f7+2b036471+76c90c76+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+9dd86c1f+03f5c010+f9039ccb+Z7"},  // Control Beam, Fire Shot, Ice Shot, Morph Ball bomb, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic bomb, psychic glove, psychic lasso, zone story 7
    {"8a80abd8729d4c089e05e78fd2b02e25", "c1ef8dfa+85d8c2f7+2b036471+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+03f5c010+Z7"},  // Control Beam, Fire Shot, Ice Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic glove, zone story 7
    {"3bcf132d825b36018209a877830a6f34", "c1ef8dfa+85d8c2f7+2b036471+76c90c76+8a59534f+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+f9039ccb+Z7"},  // Control Beam, Fire Shot, Ice Shot, Morph Ball bomb, Thunder Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic lasso, zone story 7
    {"df119525fd7a8f0939031c131c923638", "c1ef8dfa+85d8c2f7+2b036471+76c90c76+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+9dd86c1f+f9039ccb+Z7"},  // Control Beam, Fire Shot, Ice Shot, Morph Ball bomb, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic bomb, psychic lasso, zone story 7
    {"d887d8803af0e6019e0a64dabc4f37de", "c1ef8dfa+85d8c2f7+2b036471+76c90c76+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+9dd86c1f+f9039ccb+Z7"},  // Control Beam, Fire Shot, Ice Shot, Morph Ball bomb, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic bomb, psychic lasso, zone story 7
    {"d315144309f6790b82091a84246c9f7f", "c1ef8dfa+85d8c2f7+2b036471+76c90c76+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+9dd86c1f+f9039ccb+Z7"},  // Control Beam, Fire Shot, Ice Shot, Morph Ball bomb, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic bomb, psychic lasso, zone story 7
    {"766a6c7ae67f5c03880375093bb3f35d", "c1ef8dfa+85d8c2f7+2b036471+76c90c76+8a59534f+ed100ad6+5fc32ed3+L5fc32ed3+d0754857+9dd86c1f+8c517f84+f9039ccb+Z7"},  // Control Beam, Fire Shot, Ice Shot, Morph Ball bomb, Thunder Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, psychic Boost Ball, psychic bomb, psychic grapple, psychic lasso, zone story 7
    // Ice Belt
    {"b3f82c4500786209800898e02fd881ba", "85d8c2f7+76c90c76+ed100ad6+Z9"},  // Fire Shot, Morph Ball bomb, Vi-O-La, zone story 9
    {"30aa881241946104110bf195f7697040", "85d8c2f7+ed100ad6+Z9"},  // Fire Shot, Vi-O-La, zone story 9
    {"13be2ce153e38a01030cbfb18ce3f074", "85d8c2f7+e8b101dd+ed100ad6+f9039ccb+Z9"},  // Fire Shot, Spider Ball, Vi-O-La, psychic lasso, zone story 9
    {"c0d1da26451eaa04b10d14d5b931c928", "85d8c2f7+8a59534f+ed100ad6+8c517f84+f9039ccb+Z9"},  // Fire Shot, Thunder Shot, Vi-O-La, psychic grapple, psychic lasso, zone story 9
    {"0a104c09e9da53001801558b7800d7e4", "85d8c2f7+76c90c76+ed100ad6+f9039ccb+Z9"},  // Fire Shot, Morph Ball bomb, Vi-O-La, psychic lasso, zone story 9
    {"fb142ef97399150fa202124e43f5677a", "85d8c2f7+ed100ad6+f9039ccb+Z9"},  // Fire Shot, Vi-O-La, psychic lasso, zone story 9
    {"59cdd524de550b0d840da3ea2fa1f025", "85d8c2f7+76c90c76+e8b101dd+ed100ad6+f9039ccb+Z9"},  // Fire Shot, Morph Ball bomb, Spider Ball, Vi-O-La, psychic lasso, zone story 9
    {"f352c0f9ce12c40bbc0f31b5a37582d6", "c1ef8dfa+85d8c2f7+76c90c76+ed100ad6+f9039ccb+Z9"},  // Control Beam, Fire Shot, Morph Ball bomb, Vi-O-La, psychic lasso, zone story 9
    {"e9c1f92ed10ee30789090d6fd74a507b", "85d8c2f7+76c90c76+ed100ad6+f9039ccb+Z9"},  // Fire Shot, Morph Ball bomb, Vi-O-La, psychic lasso, zone story 9
    {"a7dc3ceaea0b9a08870f12710e47a0e5", "85d8c2f7+76c90c76+e8b101dd+ed100ad6+f9039ccb+Z9"},  // Fire Shot, Morph Ball bomb, Spider Ball, Vi-O-La, psychic lasso, zone story 9
    {"97fb5ec6f34c32018108853125c93b6d", "85d8c2f7+ed100ad6+8c517f84+f9039ccb+Z9"},  // Fire Shot, Vi-O-La, psychic grapple, psychic lasso, zone story 9
    {"aa8d67381f64bd0813069068f8249437", "85d8c2f7+76c90c76+e8b101dd+ed100ad6+d0754857+f9039ccb+Z9"},  // Fire Shot, Morph Ball bomb, Spider Ball, Vi-O-La, psychic Boost Ball, psychic lasso, zone story 9
    {"f4af770c51a708010a01cf7910b7e4ec", "c1ef8dfa+85d8c2f7+76c90c76+ed100ad6+9dd86c1f+f9039ccb+Z9"},  // Control Beam, Fire Shot, Morph Ball bomb, Vi-O-La, psychic bomb, psychic lasso, zone story 9
    {"f2dc43dfe4ef6d0533026cf77173547c", "c1ef8dfa+85d8c2f7+e8b101dd+ed100ad6+d0754857+f9039ccb+Z9"},  // Control Beam, Fire Shot, Spider Ball, Vi-O-La, psychic Boost Ball, psychic lasso, zone story 9
    {"551dc045850c930cb10f5accc7b584e8", "c1ef8dfa+85d8c2f7+76c90c76+ed100ad6+f9039ccb+Z9"},  // Control Beam, Fire Shot, Morph Ball bomb, Vi-O-La, psychic lasso, zone story 9
    {"29287034d2a9c006810e42d3912f0e44", "c1ef8dfa+85d8c2f7+8a59534f+ed100ad6+f9039ccb+Z9"},  // Control Beam, Fire Shot, Thunder Shot, Vi-O-La, psychic lasso, zone story 9
    {"dbfd86014a8c800e22078be9639dca0a", "c1ef8dfa+85d8c2f7+76c90c76+ed100ad6+f9039ccb+Z9"},  // Control Beam, Fire Shot, Morph Ball bomb, Vi-O-La, psychic lasso, zone story 9
    // Great Mine
    {"4881da41b23d1807ad05880bd7926535", "e8b101dd+8a59534f+ed100ad6+744f5299+Z20"},  // Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"b29c6b47caaab5032b0482eceeb4dcd5", "e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+f9039ccb+Z20"},  // Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic lasso, zone story 20
    {"41ba4f7988da10069901b8299ed80ef7", "e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+Z20"},  // Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"43a8c69c4a86d10b380e1272c10fcf78", "PB+e8b101dd+8a59534f+ed100ad6+744f5299+Z20"},  // Power Bomb, Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"6c40857938f54501be068a99f88a3cd3", "e8b101dd+8a59534f+ed100ad6+744f5299+bc4e562d+8c517f84+f9039ccb+Z20"},  // Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, grapple beam, psychic grapple, psychic lasso, zone story 20
    {"45ffb33781391d01bb02b3894ba4a597", "e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+Z20"},  // Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"44cce9ce26d256011e02cdd3986fcadb", "e8b101dd+8a59534f+ed100ad6+744f5299+bc4e562d+d0754857+8c517f84+Z20"},  // Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, grapple beam, psychic Boost Ball, psychic grapple, zone story 20
    {"aa250ce4eadf5b0b9d099ea12e0301ba", "e8b101dd+8a59534f+ed100ad6+744f5299+2afe2ea8+Z20"},  // Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic boots, zone story 20
    {"ffbc385cb2a1da021f046e97f9cbc1e2", "76c90c76+e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+Z20"},  // Morph Ball bomb, Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"2264c922ef104c0787051f4587426582", "PB+e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+Z20"},  // Power Bomb, Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"112188155ceee209a80759ca254a0bb6", "e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+Z20"},  // Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"4bea0c2fb34edb073402dcd458e533ac", "e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+bc4e562d+8c517f84+Z20"},  // Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, grapple beam, psychic grapple, zone story 20
    {"fe0576e8f0df170f3f0e83fb92c02716", "85d8c2f7+76c90c76+PB+e8b101dd+8a59534f+ed100ad6+744f5299+Z20"},  // Fire Shot, Morph Ball bomb, Power Bomb, Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"6bf93cb3c455750db50a8a067978f3d4", "d93bdce5+85d8c2f7+76c90c76+PB+e8b101dd+8a59534f+ed100ad6+744f5299+Z20"},  // Boost Ball, Fire Shot, Morph Ball bomb, Power Bomb, Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"d4afaca7740c100e060127402c188c44", "c1ef8dfa+PB+e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+Z20"},  // Control Beam, Power Bomb, Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"453ebfbcbef24b0d9d054ec13a86928a", "e8b101dd+bc340ba0+8a59534f+ed100ad6+744f5299+f9039ccb+Z20"},  // Spider Ball, Super Missile, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic lasso, zone story 20
    // Sol Valley
    {"c4bff32c58966505b80775a5f2af4934", "ed100ad6+744f5299+Z7"},  // Vi-O-La, Vi-O-La suit, zone story 7
    {"bd1e612fe0d149013a037a881f9bf46a", "85d8c2f7+ed100ad6+744f5299+Z7"},  // Fire Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"e9ca41a96d9c6601360b47c4d9540bcb", "8a59534f+ed100ad6+744f5299+Z7"},  // Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"24977d54fd07cc0e3204f776d79161bf", "85d8c2f7+ed100ad6+744f5299+Z7"},  // Fire Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"7a5f3aafe110d200b30e62c2582dab4b", "8a59534f+ed100ad6+744f5299+Z7"},  // Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"b2159597b3204f08120c060fee0e5442", "d93bdce5+ed100ad6+744f5299+Z7"},  // Boost Ball, Vi-O-La, Vi-O-La suit, zone story 7
    {"5a15b411f428f40b9e000b9cb04da4b3", "ed100ad6+744f5299+bc4e562d+d0754857+8c517f84+Z7"},  // Vi-O-La, Vi-O-La suit, grapple beam, psychic Boost Ball, psychic grapple, zone story 7
    {"b17e735c06d5f20c110567a2bc8d935d", "ed100ad6+744f5299+bc4e562d+8c517f84+Z7"},  // Vi-O-La, Vi-O-La suit, grapple beam, psychic grapple, zone story 7
    {"721228e847b9e703350221597b11b679", "bc340ba0+ed100ad6+744f5299+bc4e562d+8c517f84+Z7"},  // Super Missile, Vi-O-La, Vi-O-La suit, grapple beam, psychic grapple, zone story 7
    {"9cf9574765d41801af07502f435b124d", "76c90c76+8a59534f+ed100ad6+744f5299+Z7"},  // Morph Ball bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"cdba6553b870f50bad00aa911851c8cb", "c1ef8dfa+ed100ad6+744f5299+bc4e562d+8c517f84+Z7"},  // Control Beam, Vi-O-La, Vi-O-La suit, grapple beam, psychic grapple, zone story 7
    {"20fcc0304f1a3a05830a1e348ff6dd54", "8a59534f+ed100ad6+744f5299+Z7"},  // Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"799e762d4feaf7030c010f940126f795", "PB+ed100ad6+744f5299+bc4e562d+8c517f84+Z7"},  // Power Bomb, Vi-O-La, Vi-O-La suit, grapple beam, psychic grapple, zone story 7
    {"8db7fb0c0f05f3053e086c47bab1e85b", "2b036471+ed100ad6+744f5299+Z7"},  // Ice Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"e1c6ea4ea784110f2502a43b219aa6af", "2b036471+76c90c76+8a59534f+ed100ad6+744f5299+03f5c010+Z7"},  // Ice Shot, Morph Ball bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"11516e2bc732570f2305ad95d4b9417c", "c1ef8dfa+2b036471+76c90c76+ed100ad6+744f5299+03f5c010+Z7"},  // Control Beam, Ice Shot, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"0ebcc8ca9678d6009807588d435eed1e", "2b036471+76c90c76+ed100ad6+744f5299+Z7"},  // Ice Shot, Morph Ball bomb, Vi-O-La, Vi-O-La suit, zone story 7
    {"d41e8d92f2ea3004850bb7b41fc9ec88", "85d8c2f7+76c90c76+ed100ad6+744f5299+03f5c010+Z7"},  // Fire Shot, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"4732d9e344749c0b3301482bccacb647", "d93bdce5+76c90c76+8a59534f+ed100ad6+744f5299+Z7"},  // Boost Ball, Morph Ball bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 7
    {"84b68b49a79a3c0db10eccef52992a32", "8a59534f+ed100ad6+744f5299+f9039ccb+Z7"},  // Thunder Shot, Vi-O-La, Vi-O-La suit, psychic lasso, zone story 7
    {"90c668ee61444105920768c0a28d62ab", "PB+8a59534f+ed100ad6+744f5299+f9039ccb+@24"},  // Power Bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic lasso, story 24
    {"476b309222d17e030f097b5d1ea13c1b", "PB+8a59534f+ed100ad6+744f5299+f9039ccb+@24"},  // Power Bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic lasso, story 24
    {"7f15a27a48c6ef08340a95403f1c4683", "PB+8a59534f+ed100ad6+744f5299+f9039ccb+@24"},  // Power Bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic lasso, story 24
    {"8713f1786f766e0c3e0aa2a8017458f1", "ed100ad6+744f5299+f9039ccb+Z7"},  // Vi-O-La, Vi-O-La suit, psychic lasso, zone story 7
    {"57968e8a258db2060f042bccd94c5e18", "ed100ad6+744f5299+f9039ccb+Z7"},  // Vi-O-La, Vi-O-La suit, psychic lasso, zone story 7
    {"17838cc454b65d092b0ded0dafe4f64c", "ed100ad6+744f5299+f9039ccb+Z7"},  // Vi-O-La, Vi-O-La suit, psychic lasso, zone story 7
};

// Where the game itself gives an item: what it takes to get there (free order)
constexpr Need kSlotNeeds[] = {
    {"03f5c010", "-"},  // psychic glove: nothing
    {"04a56607", "PB+ed100ad6+744f5299+@24"},  // Control Beam boost: Power Bomb, Vi-O-La, Vi-O-La suit, story 24
    {"13e8a6bd", "d93bdce5+76c90c76+e8b101dd+8a59534f+ed100ad6+744f5299+03f5c010+Z7"},  // Super Thunder Shot: Boost Ball, Morph Ball bomb, Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"27b44297", "2b036471+ed100ad6+744f5299+Z7|2b036471+8a59534f+ed100ad6+744f5299+03f5c010+Z7"},  // charged Ice Shot: Ice Shot, Vi-O-La, Vi-O-La suit, zone story 7 | Ice Shot, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"2afe2ea8", "c1ef8dfa+76c90c76+ed100ad6+744f5299+9dd86c1f+03f5c010+Z6"},  // psychic boots: Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, zone story 6
    {"2b036471", "d93bdce5+c1ef8dfa+85d8c2f7+76c90c76+357f91cb+ed100ad6+f9039ccb+Z9"},  // Ice Shot: Boost Ball, Control Beam, Fire Shot, Morph Ball bomb, Space Jump, Vi-O-La, psychic lasso, zone story 9
    {"357f91cb", "c1ef8dfa+76c90c76+ed100ad6+744f5299+9dd86c1f+03f5c010+Z6"},  // Space Jump: Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic bomb, psychic glove, zone story 6
    {"5fc32ed3", "d93bdce5+c1ef8dfa+76c90c76+ed100ad6+744f5299+d0754857+9dd86c1f+03f5c010+Z6"},  // Vi-O-La IC suit: Boost Ball, Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, psychic Boost Ball, psychic bomb, psychic glove, zone story 6
    {"744f5299", "c1ef8dfa+76c90c76+9dd86c1f+03f5c010+Z6"},  // Vi-O-La suit: Control Beam, Morph Ball bomb, psychic bomb, psychic glove, zone story 6
    {"76c90c76", "c1ef8dfa+03f5c010"},  // Morph Ball bomb: Control Beam, psychic glove
    {"85d8c2f7", "76c90c76+357f91cb+ed100ad6+2afe2ea8+Z7"},  // Fire Shot: Morph Ball bomb, Space Jump, Vi-O-La, psychic boots, zone story 7
    {"8a59534f", "d93bdce5+c1ef8dfa+76c90c76+ed100ad6+744f5299+bc4e562d+9dd86c1f+03f5c010+8c517f84+f9039ccb+Z6"},  // Thunder Shot: Boost Ball, Control Beam, Morph Ball bomb, Vi-O-La, Vi-O-La suit, grapple beam, psychic bomb, psychic glove, psychic grapple, psychic lasso, zone story 6
    {"8c517f84", "c1ef8dfa+2b036471+ed100ad6+5fc32ed3+L5fc32ed3+Z7"},  // psychic grapple: Control Beam, Ice Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, zone story 7
    {"9dd86c1f", "c1ef8dfa+03f5c010"},  // psychic bomb: Control Beam, psychic glove
    {"b0d89471", "8a59534f+ed100ad6+744f5299+03f5c010+Z7|d93bdce5+76c90c76+e8b101dd+8a59534f+ed100ad6+744f5299+03f5c010+Z7"},  // charged Thunder Shot: Thunder Shot, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7 | Boost Ball, Morph Ball bomb, Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"b594015b", "ed100ad6+744f5299+@12"},  // Control Beam upgrade: Vi-O-La, Vi-O-La suit, story 12
    {"bc340ba0", "d93bdce5+e8b101dd+8a59534f+ed100ad6+744f5299+Z20"},  // Super Missile: Boost Ball, Spider Ball, Thunder Shot, Vi-O-La, Vi-O-La suit, zone story 20
    {"bc4e562d", "c1ef8dfa+2b036471+ed100ad6+5fc32ed3+L5fc32ed3+Z7"},  // grapple beam: Control Beam, Ice Shot, Vi-O-La, Vi-O-La IC suit, place of Vi-O-La IC suit, zone story 7
    {"bfdc4176", "2b036471+PB+8a59534f+ed100ad6+744f5299+@24"},  // Legacy suit: Ice Shot, Power Bomb, Thunder Shot, Vi-O-La, Vi-O-La suit, story 24
    {"c1ef8dfa", "03f5c010"},  // Control Beam: psychic glove
    {"c7b3e474", "c1ef8dfa+2b036471+ed100ad6+744f5299+03f5c010+Z7"},  // Super Fire Shot: Control Beam, Ice Shot, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"cf2cac34", "2b036471+8a59534f+ed100ad6+744f5299+03f5c010+Z7"},  // Super Ice Shot: Ice Shot, Thunder Shot, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"d0754857", "85d8c2f7+76c90c76+357f91cb+ed100ad6+03f5c010+f9039ccb+Z9"},  // psychic Boost Ball: Fire Shot, Morph Ball bomb, Space Jump, Vi-O-La, psychic glove, psychic lasso, zone story 9
    {"d93bdce5", "85d8c2f7+76c90c76+357f91cb+ed100ad6+03f5c010+f9039ccb+Z9"},  // Boost Ball: Fire Shot, Morph Ball bomb, Space Jump, Vi-O-La, psychic glove, psychic lasso, zone story 9
    {"dc796cf2", "85d8c2f7+357f91cb+ed100ad6+744f5299+03f5c010+Z7"},  // charged Fire Shot: Fire Shot, Space Jump, Vi-O-La, Vi-O-La suit, psychic glove, zone story 7
    {"e8b101dd", "85d8c2f7+8a59534f+ed100ad6+bc4e562d+03f5c010+8c517f84+Z9"},  // Spider Ball: Fire Shot, Thunder Shot, Vi-O-La, grapple beam, psychic glove, psychic grapple, zone story 9
    {"ed100ad6", "c1ef8dfa+76c90c76+9dd86c1f+03f5c010+Z6"},  // Vi-O-La: Control Beam, Morph Ball bomb, psychic bomb, psychic glove, zone story 6
    {"f9039ccb", "85d8c2f7+76c90c76+357f91cb+ed100ad6+03f5c010+Z9"},  // psychic lasso: Fire Shot, Morph Ball bomb, Space Jump, Vi-O-La, psychic glove, zone story 9
};
