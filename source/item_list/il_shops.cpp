#include "item.hpp"

#include "logic.hpp"

#include "s_item.h"

void Item::InitTable_Shops(void) {
    using namespace Logic;

    // Shop Items
    Set(BUY_DEKU_NUT_5, ITEMTYPE_SHOP, GI_NUTS_5, ITEMCLASS_ADVANCEMENT, &Nuts, 15,
        Text({
            .english = "Buy Deku Nut (5)",
            .french  = "Acheter: Noix Mojo (5)",
            .spanish = "Comprar nueces deku (5)",
            .italian = "5 noci Deku in vendita",
            .german  = "Deku-Nüsse (5 Stück)",
        }));
    Set(BUY_ARROWS_30, ITEMTYPE_SHOP, GI_ARROWS_MEDIUM, ITEMCLASS_ADVANCEMENT, &BuyArrow, 60,
        Text({
            .english = "Buy Arrows (30)",
            .french  = "Acheter: Flèches (30)",
            .spanish = "Comprar flechas (30)",
            .italian = "30 frecce in vendita",
            .german  = "Pfeile (30 Stück)",
        }));
    Set(BUY_ARROWS_50, ITEMTYPE_SHOP, GI_ARROWS_LARGE, ITEMCLASS_ADVANCEMENT, &BuyArrow, 90,
        Text({
            .english = "Buy Arrows (50)",
            .french  = "Acheter: Flèches (50)",
            .spanish = "Comprar flechas (50)",
            .italian = "50 frecce in vendita",
            .german  = "Pfeile (50 Stück)",
        }));
    Set(BUY_BOMBS_525, ITEMTYPE_SHOP, GI_BOMBS_5, ITEMCLASS_ADVANCEMENT, &BuyBomb, 25,
        Text({
            .english = "Buy Bombs (5) [25]",
            .french  = "Acheter: Bombes (5) [25]",
            .spanish = "Comprar bombas (5) [25]",
            .italian = "5 bombe in vendita [25]",
            .german  = "Bomben (5 Stück) [25]",
        }));
    Set(BUY_DEKU_NUT_10, ITEMTYPE_SHOP, GI_NUTS_10, ITEMCLASS_ADVANCEMENT, &Nuts, 30,
        Text({
            .english = "Buy Deku Nut (10)",
            .french  = "Acheter: Noix Mojo (10)",
            .spanish = "Comprar Nueces deku (10)",
            .italian = "10 noci Deku in vendita",
            .german  = "Deku-Nüsse (10 Stück)",
        }));
    Set(BUY_DEKU_STICK_1, ITEMTYPE_SHOP, GI_STICKS_1, ITEMCLASS_ADVANCEMENT, &Sticks, 10,
        Text({
            .english = "Buy Deku Stick (1)",
            .french  = "Acheter: Bâton Mojo (1)",
            .spanish = "Comprar palos deku (1)",
            .italian = "1 ramo Deku in vendita",
            .german  = "Deku-Stab (1 Stück)",
        }));
    Set(BUY_BOMBS_10, ITEMTYPE_SHOP, GI_BOMBS_10, ITEMCLASS_ADVANCEMENT, &BuyBomb, 50,
        Text({
            .english = "Buy Bombs (10)",
            .french  = "Acheter: Bombes (10)",
            .spanish = "Comprar Bombas (10)",
            .italian = "10 bombe in vendita",
            .german  = "Bomben (10 Stück)",
        }));
    Set(BUY_FISH, ITEMTYPE_SHOP, GI_BOTTLE_FISH, ITEMCLASS_ADVANCEMENT, &FishAccess, 200,
        Text({
            .english = "Buy Fish",
            .french  = "Acheter: Poisson",
            .spanish = "Comprar pez",
            .italian = "Pesce in vendita",
            .german  = "Fisch",
        }));
    Set(BUY_RED_POTION_30, ITEMTYPE_SHOP, GI_BOTTLE_RED_POTION, ITEMCLASS_NONE, &noVariable, 30,
        Text({
            .english = "Buy Red Potion [30]",
            .french  = "Acheter: Potion rouge [30]",
            .spanish = "Comprar poción roja [30]",
            .italian = "Pozione vita in vendita [30]",
            .german  = "Rotes Elixier [30]",
        }));
    Set(BUY_GREEN_POTION, ITEMTYPE_SHOP, GI_BOTTLE_GREEN_POTION, ITEMCLASS_ADVANCEMENT, &BuyGPotion, 30,
        Text({
            .english = "Buy Green Potion",
            .french  = "Acheter: Potion verte",
            .spanish = "Comprar poción verde",
            .italian = "Pozione magica in vendita",
            .german  = "Grünes Elixier",
        }));
    Set(BUY_BLUE_POTION, ITEMTYPE_SHOP, GI_BOTTLE_BLUE_POTION, ITEMCLASS_ADVANCEMENT, &BuyBPotion, 100,
        Text({
            .english = "Buy Blue Potion",
            .french  = "Acheter: Potion bleue",
            .spanish = "Comprar poción azul",
            .italian = "Pozione curatutto in vendita",
            .german  = "Blaues Elixier",
        }));
    Set(BUY_HYLIAN_SHIELD, ITEMTYPE_SHOP, GI_SHIELD_HYLIAN, ITEMCLASS_ADVANCEMENT, &HylianShield, 80,
        Text({
            .english = "Buy Hylian Shield",
            .french  = "Acheter: Bouclier Hylien",
            .spanish = "Comprar escudo hyliano",
            .italian = "Scudo Hylia in vendita",
            .german  = "Hylia-Schild",
        }));
    Set(BUY_DEKU_SHIELD, ITEMTYPE_SHOP, GI_SHIELD_DEKU, ITEMCLASS_ADVANCEMENT, &DekuShield, 40,
        Text({
            .english = "Buy Deku Shield",
            .french  = "Acheter: Bouclier Mojo",
            .spanish = "Comprar escudo deku",
            .italian = "Scudo Deku in vendita",
            .german  = "Deku-Schild",
        }));
    Set(BUY_GORON_TUNIC, ITEMTYPE_SHOP, GI_TUNIC_GORON, ITEMCLASS_ADVANCEMENT, &GoronTunic, 200,
        Text({
            .english = "Buy Goron Tunic",
            .french  = "Acheter: Tunique Goron",
            .spanish = "Comprar sayo goron",
            .italian = "Veste dei Goron in vendita",
            .german  = "Goronen-Rüstung",
        }));
    Set(BUY_ZORA_TUNIC, ITEMTYPE_SHOP, GI_TUNIC_ZORA, ITEMCLASS_ADVANCEMENT, &ZoraTunic, 300,
        Text({
            .english = "Buy Zora Tunic",
            .french  = "Acheter: Tunique Zora",
            .spanish = "Comprar sayo zora",
            .italian = "Veste degli Zora in vendita",
            .german  = "Zora-Rüstung",
        }));
    Set(BUY_HEART, ITEMTYPE_SHOP, GI_HEART, ITEMCLASS_NONE, &noVariable, 10,
        Text({
            .english = "Buy Heart",
            .french  = "Acheter: Coeur d'énergie",
            .spanish = "Comprar corazón",
            .italian = "Cuore in vendita",
            .german  = "Herz",
        }));
    Set(BUY_BOMBCHU_10, ITEMTYPE_SHOP, GI_BOMBCHUS_10, ITEMCLASS_ADVANCEMENT, &BuyBombchus10, 99,
        Text({
            .english = "Buy Bombchu (10)",
            .french{
                .NA  = "Acheter: Bombchus (10)",
                .EUR = "Acheter: Missiles teigneux (10)",
            },
            .spanish = "Comprar bombchus (10)",
            .italian = "10 radiomine in vendita",
            .german  = "Krabbelminen (10 Stück)",
        }));
    Set(BUY_BOMBCHU_20, ITEMTYPE_SHOP, GI_BOMBCHUS_20, ITEMCLASS_ADVANCEMENT, &BuyBombchus20, 180,
        Text({
            .english = "Buy Bombchu (20)",
            .french{
                .NA  = "Acheter: Bombchus (20)",
                .EUR = "Acheter: Missiles teigneux (20)",
            },
            .spanish = "Comprar bombchus (20)",
            .italian = "20 radiomine in vendita",
            .german  = "Krabbelminen (20 Stück)",
        }));
    Set(BUY_BOMBCHU_5, ITEMTYPE_SHOP, GI_BOMBCHUS_5, ITEMCLASS_ADVANCEMENT, &BuyBombchus5, 60,
        Text({
            .english = "Buy Bombchu (5)",
            .french{
                .NA  = "Acheter: Bombchus (5)",
                .EUR = "Acheter: Missiles teigneux (5)",
            },
            .spanish = "Comprar bombchus (5)",
            .italian = "5 radiomine in vendita",
            .german  = "Krabbelminen (5 Stück)",
        }));
    Set(BUY_DEKU_SEEDS_30, ITEMTYPE_SHOP, GI_SEEDS_30, ITEMCLASS_ADVANCEMENT, &BuySeed, 30,
        Text({
            .english = "Buy Deku Seeds (30)",
            .french  = "Acheter: Graines Mojo (30)",
            .spanish = "Comprar semillas deku (30)",
            .italian = "30 semi Deku in vendita",
            .german  = "Deku-Kerne (30 Stück)",
        }));
    Set(SOLD_OUT, ITEMTYPE_SHOP, GI_INVALID, ITEMCLASS_NONE, &noVariable, 0,
        Text({
            .english = "Sold Out",
            .french  = "Vendu",
            .spanish = "Vendido",
            .italian = "Venduto",
            .german  = "Das haben wir nicht auf Lager.",
        }));
    Set(BUY_BLUE_FIRE, ITEMTYPE_SHOP, GI_BOTTLE_BLUE_FIRE, ITEMCLASS_ADVANCEMENT, &BlueFireAccess, 300,
        Text({
            .english = "Buy Blue Fire",
            .french  = "Acheter: Flamme bleue",
            .spanish = "Comprar fuego azul",
            .italian = "Fuoco blu in vendita",
            .german  = "Blaues Feuer",
        }));
    Set(BUY_BOTTLE_BUG, ITEMTYPE_SHOP, GI_BOTTLE_BUGS, ITEMCLASS_ADVANCEMENT, &BugsAccess, 50,
        Text({
            .english = "Buy Bottle Bug",
            .french  = "Acheter: Insectes en flacon",
            .spanish = "Comprar bichos",
            .italian = "Insetto in vendita",
            .german  = "Käfer",
        }));
    Set(BUY_POE, ITEMTYPE_SHOP, GI_BOTTLE_POE, ITEMCLASS_NONE, &noVariable, 30,
        Text({
            .english = "Buy Poe",
            .french  = "Acheter: Esprit",
            .spanish = "Comprar Poe",
            .italian = "Poo in vendita",
            .german  = "Irrlicht",
        }));
    Set(BUY_FAIRYS_SPIRIT, ITEMTYPE_SHOP, GI_BOTTLE_FAIRY, ITEMCLASS_ADVANCEMENT, &FairyAccess, 50,
        Text({
            .english = "Buy Fairy's Spirit",
            .french  = "Acheter: Fée",
            .spanish = "Comprar hada",
            .italian = "Fata in vendita",
            .german  = "Fee",
        }));
    Set(BUY_ARROWS_10, ITEMTYPE_SHOP, GI_ARROWS_SMALL, ITEMCLASS_ADVANCEMENT, &BuyArrow, 20,
        Text({
            .english = "Buy Arrows (10)",
            .french  = "Acheter: Flèches (10)",
            .spanish = "Comprar flechas (10)",
            .italian = "10 frecce in vendita",
            .german  = "Pfeile (10 Stück)",
        }));
    Set(BUY_BOMBS_20, ITEMTYPE_SHOP, GI_BOMBS_20, ITEMCLASS_ADVANCEMENT, &BuyBomb, 80,
        Text({
            .english = "Buy Bombs (20)",
            .french  = "Acheter: Bombes (20)",
            .spanish = "Comprar bombas (20)",
            .italian = "20 bombe in vendita",
            .german  = "Bomben (20 Stück)",
        }));
    Set(BUY_BOMBS_30, ITEMTYPE_SHOP, GI_BOMBS_30, ITEMCLASS_ADVANCEMENT, &BuyBomb, 120,
        Text({
            .english = "Buy Bombs (30)",
            .french  = "Acheter: Bombes (30)",
            .spanish = "Comprar bombas (30)",
            .italian = "30 bombe in vendita",
            .german  = "Bomben (30 Stück)",
        }));
    Set(BUY_BOMBS_535, ITEMTYPE_SHOP, GI_BOMBS_5, ITEMCLASS_ADVANCEMENT, &BuyBomb, 35,
        Text({
            .english = "Buy Bombs (5) [35]",
            .french  = "Acheter: Bombes (5) [35]",
            .spanish = "Comprar bombas (5) [35]",
            .italian = "5 bombe in vendita [35]",
            .german  = "Bomben (5 Stück) [35]",
        }));
    Set(BUY_RED_POTION_40, ITEMTYPE_SHOP, GI_BOTTLE_RED_POTION, ITEMCLASS_NONE, &noVariable, 40,
        Text({
            .english = "Buy Red Potion [40]",
            .french  = "Acheter: Potion rouge [40]",
            .spanish = "Comprar poción roja [40]",
            .italian = "Pozione vita in vendita [40]",
            .german  = "Rotes Elixier [40]",
        }));
    Set(BUY_RED_POTION_50, ITEMTYPE_SHOP, GI_BOTTLE_RED_POTION, ITEMCLASS_NONE, &noVariable, 50,
        Text({
            .english = "Buy Red Potion [50]",
            .french  = "Acheter: Potion rouge [50]",
            .spanish = "Comprar poción roja [50]",
            .italian = "Pozione vita in vendita [50]",
            .german  = "Rotes Elixier [50]",
        }));
}
