const struct AbilityInfo gAbilitiesInfo[ABILITIES_COUNT] =
{
    [ABILITY_NONE] =
    {
        .name = _("-------"),
        .description = COMPOUND_STRING("No special ability."),
        .aiRating = 0,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_STENCH] =
    {
        .name = _("Stench"),
        .description = COMPOUND_STRING("May cause a foe to flinch."),
        .aiRating = 1,
    },

    [ABILITY_DRIZZLE] =
    {
        .name = _("Drizzle"),
        .description = COMPOUND_STRING("Summons rain in battle."),
        .aiRating = 9,
    },

    [ABILITY_SPEED_BOOST] =
    {
        .name = _("Speed Boost"),
        .description = COMPOUND_STRING("Gradually boosts Speed."),
        .aiRating = 9,
    },

    [ABILITY_BATTLE_ARMOR] =
    {
        .name = _("Battle Armor"),
        .description = COMPOUND_STRING("Blocks critical hits."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_STURDY] =
    {
        .name = _("Sturdy"),
        .description = COMPOUND_STRING("Negates 1-hit KO attacks."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_DAMP] =
    {
        .name = _("Damp"),
        .description = COMPOUND_STRING("Prevents self-destruction."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_LIMBER] =
    {
        .name = _("Limber"),
        .description = COMPOUND_STRING("Prevents paralysis."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SAND_VEIL] =
    {
        .name = _("Sand Veil"),
        .description = COMPOUND_STRING("Ups evasion in a sandstorm."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_STATIC] =
    {
        .name = _("Static"),
        .description = COMPOUND_STRING("Paralyzes on contact."),
        .aiRating = 4,
    },

    [ABILITY_VOLT_ABSORB] =
    {
        .name = _("Volt Absorb"),
        .description = COMPOUND_STRING("Turns electricity into HP."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_WATER_ABSORB] =
    {
        .name = _("Water Absorb"),
        .description = COMPOUND_STRING("Changes water into HP."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_OBLIVIOUS] =
    {
        .name = _("Oblivious"),
        .description = COMPOUND_STRING("Prevents attraction."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_CLOUD_NINE] =
    {
        .name = _("Cloud Nine"),
        .description = COMPOUND_STRING("Negates weather effects."),
        .aiRating = 5,
    },

    [ABILITY_COMPOUND_EYES] =
    {
        .name = _("Compound Eyes"),
        .description = COMPOUND_STRING("Raises accuracy."),
        .aiRating = 7,
    },

    [ABILITY_INSOMNIA] =
    {
        .name = _("Insomnia"),
        .description = COMPOUND_STRING("Prevents sleep."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_COLOR_CHANGE] =
    {
        .name = _("Color Change"),
        .description = COMPOUND_STRING("Changes type before\nfoe's attack hits."),
        .aiRating = 2,
    },

    [ABILITY_IMMUNITY] =
    {
        .name = _("Immunity"),
        .description = COMPOUND_STRING("Prevents poisoning."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_FLASH_FIRE] =
    {
        .name = _("Flash Fire"),
        .description = COMPOUND_STRING("Powers up if hit by fire."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SHIELD_DUST] =
    {
        .name = _("Shield Dust"),
        .description = COMPOUND_STRING("Prevents added effects."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_OWN_TEMPO] =
    {
        .name = _("Own Tempo"),
        .description = COMPOUND_STRING("Prevents confusion."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SUCTION_CUPS] =
    {
        .name = _("Suction Cups"),
        .description = COMPOUND_STRING("Firmly anchors the body."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_INTIMIDATE] =
    {
        .name = _("Intimidate"),
        .description = COMPOUND_STRING("Lowers the foe's Attack."),
        .aiRating = 7,
    },

    [ABILITY_SHADOW_TAG] =
    {
        .name = _("Shadow Tag"),
        .description = COMPOUND_STRING("Prevents the foe's escape."),
        .aiRating = 10,
    },

    [ABILITY_ROUGH_SKIN] =
    {
        .name = _("Rough Skin"),
        .description = COMPOUND_STRING("Hurts to touch."),
        .aiRating = 6,
    },

    [ABILITY_WONDER_GUARD] =
    {
        .name = _("Wonder Guard"),
        .description = COMPOUND_STRING("Only “Supereffective” hits."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .breakable = TRUE,
    },

    [ABILITY_LEVITATE] =
    {
        .name = _("Levitate"),
        .description = COMPOUND_STRING("Not hit by Ground attacks."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_EFFECT_SPORE] =
    {
        .name = _("Effect Spore"),
        .description = COMPOUND_STRING("Leaves spores on contact."),
        .aiRating = 4,
    },

    [ABILITY_SYNCHRONIZE] =
    {
        .name = _("Synchronize"),
        .description = COMPOUND_STRING("Passes on status problems."),
        .aiRating = 4,
    },

    [ABILITY_CLEAR_BODY] =
    {
        .name = _("Clear Body"),
        .description = COMPOUND_STRING("Prevents ability reduction."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_NATURAL_CURE] =
    {
        .name = _("Natural Cure"),
        .description = COMPOUND_STRING("Heals upon switching out."),
        .aiRating = 7,
    },

    [ABILITY_LIGHTNING_ROD] =
    {
        .name = _("Lightning Rod"),
        .description = COMPOUND_STRING("Draws electrical moves."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_SERENE_GRACE] =
    {
        .name = _("Serene Grace"),
        .description = COMPOUND_STRING("Promotes added effects."),
        .aiRating = 8,
    },

    [ABILITY_SWIFT_SWIM] =
    {
        .name = _("Swift Swim"),
        .description = COMPOUND_STRING("Raises Speed in rain."),
        .aiRating = 6,
    },

    [ABILITY_CHLOROPHYLL] =
    {
        .name = _("Chlorophyll"),
        .description = COMPOUND_STRING("Raises Speed in sunshine."),
        .aiRating = 6,
    },

    [ABILITY_ILLUMINATE] =
    {
        .name = _("Illuminate"),
        .description = COMPOUND_STRING("Encounter rate increases."),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_TRACE] =
    {
        .name = _("Trace"),
        .description = COMPOUND_STRING("Copies special ability."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_HUGE_POWER] =
    {
        .name = _("Huge Power"),
        .description = COMPOUND_STRING("Raises Attack."),
        .aiRating = 10,
    },

    [ABILITY_POISON_POINT] =
    {
        .name = _("Poison Point"),
        .description = COMPOUND_STRING("Poisons foe on contact."),
        .aiRating = 4,
    },

    [ABILITY_INNER_FOCUS] =
    {
        .name = _("Inner Focus"),
        .description = COMPOUND_STRING("Prevents flinching."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MAGMA_ARMOR] =
    {
        .name = _("Magma Armor"),
        .description = COMPOUND_STRING("Prevents freezing."),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_WATER_VEIL] =
    {
        .name = _("Water Veil"),
        .description = COMPOUND_STRING("Prevents burns."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_MAGNET_PULL] =
    {
        .name = _("Magnet Pull"),
        .description = COMPOUND_STRING("Traps Steel-type Pokémon."),
        .aiRating = 9,
    },

    [ABILITY_SOUNDPROOF] =
    {
        .name = _("Soundproof"),
        .description = COMPOUND_STRING("Avoids sound-based moves."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_RAIN_DISH] =
    {
        .name = _("Rain Dish"),
        .description = COMPOUND_STRING("Slight HP recovery in rain."),
        .aiRating = 3,
    },

    [ABILITY_SAND_STREAM] =
    {
        .name = _("Sand Stream"),
        .description = COMPOUND_STRING("Summons a sandstorm."),
        .aiRating = 9,
    },

    [ABILITY_PRESSURE] =
    {
        .name = _("Pressure"),
        .description = COMPOUND_STRING("Raises foe's PP usage."),
        .aiRating = 5,
    },

    [ABILITY_THICK_FAT] =
    {
        .name = _("Thick Fat"),
        .description = COMPOUND_STRING("Heat-and-cold protection."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_EARLY_BIRD] =
    {
        .name = _("Early Bird"),
        .description = COMPOUND_STRING("Awakens quickly from sleep."),
        .aiRating = 4,
    },

    [ABILITY_FLAME_BODY] =
    {
        .name = _("Flame Body"),
        .description = COMPOUND_STRING("Burns the foe on contact."),
        .aiRating = 4,
    },

    [ABILITY_RUN_AWAY] =
    {
        .name = _("Run Away"),
        .description = COMPOUND_STRING("Makes escaping easier."),
        .aiRating = 0,
    },

    [ABILITY_KEEN_EYE] =
    {
        .name = _("Keen Eye"),
        .description = COMPOUND_STRING("Prevents loss of accuracy."),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_HYPER_CUTTER] =
    {
        .name = _("Hyper Cutter"),
        .description = COMPOUND_STRING("Prevents Attack reduction."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_PICKUP] =
    {
        .name = _("Pickup"),
        .description = COMPOUND_STRING("May pick up items."),
        .aiRating = 1,
    },

    [ABILITY_TRUANT] =
    {
        .name = _("Truant"),
        .description = COMPOUND_STRING("Moves only every two turns."),
        .aiRating = -2,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_HUSTLE] =
    {
        .name = _("Hustle"),
        .description = COMPOUND_STRING("Trades accuracy for power."),
        .aiRating = 7,
    },

    [ABILITY_CUTE_CHARM] =
    {
        .name = _("Cute Charm"),
        .description = COMPOUND_STRING("Infatuates on contact."),
        .aiRating = 2,
    },

    [ABILITY_PLUS] =
    {
        .name = _("Plus"),
        .description = COMPOUND_STRING("Powers up with Minus."),
        .aiRating = 0,
    },

    [ABILITY_MINUS] =
    {
        .name = _("Minus"),
        .description = COMPOUND_STRING("Powers up with Plus."),
        .aiRating = 0,
    },

    [ABILITY_FORECAST] =
    {
        .name = _("Forecast"),
        .description = COMPOUND_STRING("Changes with the weather."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_STICKY_HOLD] =
    {
        .name = _("Sticky Hold"),
        .description = COMPOUND_STRING("Prevents item theft."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SHED_SKIN] =
    {
        .name = _("Shed Skin"),
        .description = COMPOUND_STRING("Heals the body by shedding."),
        .aiRating = 7,
    },

    [ABILITY_GUTS] =
    {
        .name = _("Guts"),
        .description = COMPOUND_STRING("Ups Attack if suffering."),
        .aiRating = 6,
    },

    [ABILITY_MARVEL_SCALE] =
    {
        .name = _("Marvel Scale"),
        .description = COMPOUND_STRING("Ups Defense if suffering."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_LIQUID_OOZE] =
    {
        .name = _("Liquid Ooze"),
        .description = COMPOUND_STRING("Draining causes injury."),
        .aiRating = 3,
    },

    [ABILITY_OVERGROW] =
    {
        .name = _("Overgrow"),
        .description = COMPOUND_STRING("Ups Grass moves in a pinch."),
        .aiRating = 5,
    },

    [ABILITY_BLAZE] =
    {
        .name = _("Blaze"),
        .description = COMPOUND_STRING("Ups Fire moves in a pinch."),
        .aiRating = 5,
    },

    [ABILITY_TORRENT] =
    {
        .name = _("Torrent"),
        .description = COMPOUND_STRING("Ups Water moves in a pinch."),
        .aiRating = 5,
    },

    [ABILITY_SWARM] =
    {
        .name = _("Swarm"),
        .description = COMPOUND_STRING("Ups Bug moves in a pinch."),
        .aiRating = 5,
    },

    [ABILITY_ROCK_HEAD] =
    {
        .name = _("Rock Head"),
        .description = COMPOUND_STRING("Prevents recoil damage."),
        .aiRating = 5,
    },

    [ABILITY_DROUGHT] =
    {
        .name = _("Drought"),
        .description = COMPOUND_STRING("Summons sunlight in battle."),
        .aiRating = 9,
    },

    [ABILITY_ARENA_TRAP] =
    {
        .name = _("Arena Trap"),
        .description = COMPOUND_STRING("Prevents fleeing."),
        .aiRating = 9,
    },

    [ABILITY_VITAL_SPIRIT] =
    {
        .name = _("Vital Spirit"),
        .description = COMPOUND_STRING("Prevents sleep."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_WHITE_SMOKE] =
    {
        .name = _("White Smoke"),
        .description = COMPOUND_STRING("Prevents ability reduction."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_PURE_POWER] =
    {
        .name = _("Pure Power"),
        .description = COMPOUND_STRING("Raises Attack."),
        .aiRating = 10,
    },

    [ABILITY_SHELL_ARMOR] =
    {
        .name = _("Shell Armor"),
        .description = COMPOUND_STRING("Blocks critical hits."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_AIR_LOCK] =
    {
        .name = _("Air Lock"),
        .description = COMPOUND_STRING("Negates weather effects."),
        .aiRating = 5,
    },

    [ABILITY_TANGLED_FEET] =
    {
        .name = _("Tangled Feet"),
        .description = COMPOUND_STRING("Ups evasion if confused."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MOTOR_DRIVE] =
    {
        .name = _("Motor Drive"),
        .description = COMPOUND_STRING("Electricity raises Speed."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_RIVALRY] =
    {
        .name = _("Rivalry"),
        .description = COMPOUND_STRING("Powers up against rivals."),
        .aiRating = 1,
    },

    [ABILITY_STEADFAST] =
    {
        .name = _("Steadfast"),
        .description = COMPOUND_STRING("Flinching raises Speed."),
        .aiRating = 2,
    },

    [ABILITY_SNOW_CLOAK] =
    {
        .name = _("Snow Cloak"),
        .description = COMPOUND_STRING("Ups evasion in Hail or Snow."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_GLUTTONY] =
    {
        .name = _("Gluttony"),
        .description = COMPOUND_STRING("Eats Berries early."),
        .aiRating = 3,
    },

    [ABILITY_ANGER_POINT] =
    {
        .name = _("Anger Point"),
        .description = COMPOUND_STRING("Critical hits raise Attack."),
        .aiRating = 4,
    },

    [ABILITY_UNBURDEN] =
    {
        .name = _("Unburden"),
        .description = COMPOUND_STRING("Using a hold item ups Speed."),
        .aiRating = 7,
    },

    [ABILITY_HEATPROOF] =
    {
        .name = _("Heatproof"),
        .description = COMPOUND_STRING("Heat and burn protection."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SIMPLE] =
    {
        .name = _("Simple"),
        .description = COMPOUND_STRING("Prone to wild stat changes."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_DRY_SKIN] =
    {
        .name = _("Dry Skin"),
        .description = COMPOUND_STRING("Prefers moisture to heat."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_DOWNLOAD] =
    {
        .name = _("Download"),
        .description = COMPOUND_STRING("Adjusts power favorably."),
        .aiRating = 7,
    },

    [ABILITY_IRON_FIST] =
    {
        .name = _("Iron Fist"),
        .description = COMPOUND_STRING("Boosts punching moves."),
        .aiRating = 6,
    },

    [ABILITY_POISON_HEAL] =
    {
        .name = _("Poison Heal"),
        .description = COMPOUND_STRING("Restores HP if poisoned."),
        .aiRating = 8,
    },

    [ABILITY_ADAPTABILITY] =
    {
        .name = _("Adaptability"),
        .description = COMPOUND_STRING("Boosts same type attacks."),
        .aiRating = 8,
    },

    [ABILITY_SKILL_LINK] =
    {
        .name = _("Skill Link"),
        .description = COMPOUND_STRING("Multi-hit moves hit 5 times."),
        .aiRating = 7,
    },

    [ABILITY_HYDRATION] =
    {
        .name = _("Hydration"),
        .description = COMPOUND_STRING("Cures status in rain."),
        .aiRating = 4,
    },

    [ABILITY_SOLAR_POWER] =
    {
        .name = _("Solar Power"),
        .description = COMPOUND_STRING("Powers up in sunshine."),
        .aiRating = 3,
    },

    [ABILITY_QUICK_FEET] =
    {
        .name = _("Quick Feet"),
        .description = COMPOUND_STRING("Ups Speed if suffering."),
        .aiRating = 5,
    },

    [ABILITY_NORMALIZE] =
    {
        .name = _("Normalize"),
        .description = COMPOUND_STRING("Moves become Normal-type."),
        .aiRating = -1,
    },

    [ABILITY_SNIPER] =
    {
        .name = _("Sniper"),
        .description = COMPOUND_STRING("Boosts critical hits."),
        .aiRating = 3,
    },

    [ABILITY_MAGIC_GUARD] =
    {
        .name = _("Magic Guard"),
        .description = COMPOUND_STRING("Only damaged by attacks."),
        .aiRating = 9,
    },

    [ABILITY_NO_GUARD] =
    {
        .name = _("No Guard"),
        .description = COMPOUND_STRING("Ensures that all moves hit."),
        .aiRating = 8,
    },

    [ABILITY_STALL] =
    {
        .name = _("Stall"),
        .description = COMPOUND_STRING("Always moves last."),
        .aiRating = -1,
    },

    [ABILITY_TECHNICIAN] =
    {
        .name = _("Technician"),
        .description = COMPOUND_STRING("Boosts weaker moves."),
        .aiRating = 8,
    },

    [ABILITY_LEAF_GUARD] =
    {
        .name = _("Leaf Guard"),
        .description = COMPOUND_STRING("Blocks status in sunshine."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_KLUTZ] =
    {
        .name = _("Klutz"),
        .description = COMPOUND_STRING("Can't use hold items."),
        .aiRating = -1,
    },

    [ABILITY_MOLD_BREAKER] =
    {
        .name = _("Mold Breaker"),
        .description = COMPOUND_STRING("Moves hit through abilities."),
        .aiRating = 7,
    },

    [ABILITY_SUPER_LUCK] =
    {
        .name = _("Super Luck"),
        .description = COMPOUND_STRING("Critical hits land often."),
        .aiRating = 3,
    },

    [ABILITY_AFTERMATH] =
    {
        .name = _("Aftermath"),
        .description = COMPOUND_STRING("Fainting damages the foe."),
        .aiRating = 5,
    },

    [ABILITY_ANTICIPATION] =
    {
        .name = _("Anticipation"),
        .description = COMPOUND_STRING("Senses dangerous moves."),
        .aiRating = 2,
    },

    [ABILITY_FOREWARN] =
    {
        .name = _("Forewarn"),
        .description = COMPOUND_STRING("Determines a foe's move."),
        .aiRating = 2,
    },

    [ABILITY_UNAWARE] =
    {
        .name = _("Unaware"),
        .description = COMPOUND_STRING("Ignores stat changes."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_TINTED_LENS] =
    {
        .name = _("Tinted Lens"),
        .description = COMPOUND_STRING("Ups “not very effective”."),
        .aiRating = 7,
    },

    [ABILITY_FILTER] =
    {
        .name = _("Filter"),
        .description = COMPOUND_STRING("Weakens “supereffective”."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SLOW_START] =
    {
        .name = _("Slow Start"),
        .description = COMPOUND_STRING("Takes a while to get going."),
        .aiRating = -2,
    },

    [ABILITY_SCRAPPY] =
    {
        .name = _("Scrappy"),
        .description = COMPOUND_STRING("Hits Ghost-type Pokémon."),
        .aiRating = 6,
    },

    [ABILITY_STORM_DRAIN] =
    {
        .name = _("Storm Drain"),
        .description = COMPOUND_STRING("Draws in Water moves."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_ICE_BODY] =
    {
        .name = _("Ice Body"),
        .description = COMPOUND_STRING("HP recovery in Hail or Snow."),
        .aiRating = 3,
    },

    [ABILITY_SOLID_ROCK] =
    {
        .name = _("Solid Rock"),
        .description = COMPOUND_STRING("Weakens “supereffective”."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SNOW_WARNING] =
    {
        .name = _("Snow Warning"),
    #if B_SNOW_WARNING >= GEN_9
        .description = COMPOUND_STRING("Summons snow in battle."),
    #else
        .description = COMPOUND_STRING("Summons hail in battle."),
    #endif
        .aiRating = 8,
    },

    [ABILITY_HONEY_GATHER] =
    {
        .name = _("Honey Gather"),
        .description = COMPOUND_STRING("May gather Honey."),
        .aiRating = 0,
    },

    [ABILITY_FRISK] =
    {
        .name = _("Frisk"),
        .description = COMPOUND_STRING("Checks a foe's item."),
        .aiRating = 3,
    },

    [ABILITY_RECKLESS] =
    {
        .name = _("Reckless"),
        .description = COMPOUND_STRING("Boosts moves with recoil."),
        .aiRating = 6,
    },

    [ABILITY_MULTITYPE] =
    {
        .name = _("Multitype"),
        .description = COMPOUND_STRING("Changes type to its Plate."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_FLOWER_GIFT] =
    {
        .name = _("Flower Gift"),
        .description = COMPOUND_STRING("Allies power up in sunshine."),
        .aiRating = 4,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
        .breakable = TRUE,
    },

    [ABILITY_BAD_DREAMS] =
    {
        .name = _("Bad Dreams"),
        .description = COMPOUND_STRING("Damages sleeping Pokémon."),
        .aiRating = 4,
    },

    [ABILITY_PICKPOCKET] =
    {
        .name = _("Pickpocket"),
        .description = COMPOUND_STRING("Steals the foe's held item."),
        .aiRating = 3,
    },

    [ABILITY_SHEER_FORCE] =
    {
        .name = _("Sheer Force"),
        .description = COMPOUND_STRING("Trades effects for power."),
        .aiRating = 8,
    },

    [ABILITY_CONTRARY] =
    {
        .name = _("Contrary"),
        .description = COMPOUND_STRING("Inverts stat changes."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_UNNERVE] =
    {
        .name = _("Unnerve"),
        .description = COMPOUND_STRING("Foes can't eat Berries."),
        .aiRating = 3,
    },

    [ABILITY_DEFIANT] =
    {
        .name = _("Defiant"),
        .description = COMPOUND_STRING("Lowered stats up Attack."),
        .aiRating = 5,
    },

    [ABILITY_DEFEATIST] =
    {
        .name = _("Defeatist"),
        .description = COMPOUND_STRING("Gives up at half HP."),
        .aiRating = -1,
    },

    [ABILITY_CURSED_BODY] =
    {
        .name = _("Cursed Body"),
        .description = COMPOUND_STRING("Disables moves on contact."),
        .aiRating = 4,
    },

    [ABILITY_HEALER] =
    {
        .name = _("Healer"),
        .description = COMPOUND_STRING("Heals partner Pokémon."),
        .aiRating = 0,
    },

    [ABILITY_FRIEND_GUARD] =
    {
        .name = _("Friend Guard"),
        .description = COMPOUND_STRING("Lowers damage to partner."),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_WEAK_ARMOR] =
    {
        .name = _("Weak Armor"),
        .description = COMPOUND_STRING("Its stats change when hit."),
        .aiRating = 2,
    },

    [ABILITY_HEAVY_METAL] =
    {
        .name = _("Heavy Metal"),
        .description = COMPOUND_STRING("Doubles weight."),
        .aiRating = -1,
        .breakable = TRUE,
    },

    [ABILITY_LIGHT_METAL] =
    {
        .name = _("Light Metal"),
        .description = COMPOUND_STRING("Halves weight."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MULTISCALE] =
    {
        .name = _("Multiscale"),
        .description = COMPOUND_STRING("Halves damage at full HP."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_TOXIC_BOOST] =
    {
        .name = _("Toxic Boost"),
        .description = COMPOUND_STRING("Ups Attack if poisoned."),
        .aiRating = 6,
    },

    [ABILITY_FLARE_BOOST] =
    {
        .name = _("Flare Boost"),
        .description = COMPOUND_STRING("Ups Sp. Atk if burned."),
        .aiRating = 5,
    },

    [ABILITY_HARVEST] =
    {
        .name = _("Harvest"),
        .description = COMPOUND_STRING("May recycle a used Berry."),
        .aiRating = 5,
    },

    [ABILITY_TELEPATHY] =
    {
        .name = _("Telepathy"),
        .description = COMPOUND_STRING("Can't be damaged by an ally."),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_MOODY] =
    {
        .name = _("Moody"),
        .description = COMPOUND_STRING("Stats change gradually."),
        .aiRating = 10,
    },

    [ABILITY_OVERCOAT] =
    {
        .name = _("Overcoat"),
        .description = COMPOUND_STRING("Blocks weather and powder."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_POISON_TOUCH] =
    {
        .name = _("Poison Touch"),
        .description = COMPOUND_STRING("Poisons foe on contact."),
        .aiRating = 4,
    },

    [ABILITY_REGENERATOR] =
    {
        .name = _("Regenerator"),
        .description = COMPOUND_STRING("Heals upon switching out."),
        .aiRating = 8,
    },

    [ABILITY_BIG_PECKS] =
    {
        .name = _("Big Pecks"),
        .description = COMPOUND_STRING("Prevents Defense loss."),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_SAND_RUSH] =
    {
        .name = _("Sand Rush"),
        .description = COMPOUND_STRING("Ups Speed in a sandstorm."),
        .aiRating = 6,
    },

    [ABILITY_WONDER_SKIN] =
    {
        .name = _("Wonder Skin"),
        .description = COMPOUND_STRING("May avoid status problems."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_ANALYTIC] =
    {
        .name = _("Analytic"),
        .description = COMPOUND_STRING("Moving last boosts power."),
        .aiRating = 5,
    },

    [ABILITY_ILLUSION] =
    {
        .name = _("Illusion"),
        .description = COMPOUND_STRING("Appears as a partner."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_IMPOSTER] =
    {
        .name = _("Imposter"),
        .description = COMPOUND_STRING("Transforms into the foe."),
        .aiRating = 9,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_INFILTRATOR] =
    {
        .name = _("Infiltrator"),
        .description = COMPOUND_STRING("Passes through barriers."),
        .aiRating = 6,
    },

    [ABILITY_MUMMY] =
    {
        .name = _("Mummy"),
        .description = COMPOUND_STRING("Spreads with contact."),
        .aiRating = 5,
    },

    [ABILITY_MOXIE] =
    {
        .name = _("Moxie"),
        .description = COMPOUND_STRING("KOs raise Attack."),
        .aiRating = 7,
    },

    [ABILITY_JUSTIFIED] =
    {
        .name = _("Justified"),
        .description = COMPOUND_STRING("Dark hits raise Attack."),
        .aiRating = 4,
    },

    [ABILITY_RATTLED] =
    {
        .name = _("Rattled"),
        .description = COMPOUND_STRING("Raises Speed when scared."),
        .aiRating = 3,
    },

    [ABILITY_MAGIC_BOUNCE] =
    {
        .name = _("Magic Bounce"),
        .description = COMPOUND_STRING("Reflects status moves."),
        .aiRating = 9,
        .breakable = TRUE,
    },

    [ABILITY_SAP_SIPPER] =
    {
        .name = _("Sap Sipper"),
        .description = COMPOUND_STRING("Grass increases Attack."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_PRANKSTER] =
    {
        .name = _("Prankster"),
        .description = COMPOUND_STRING("Status moves go first."),
        .aiRating = 8,
    },

    [ABILITY_SAND_FORCE] =
    {
        .name = _("Sand Force"),
        .description = COMPOUND_STRING("Powers up in a sandstorm."),
        .aiRating = 4,
    },

    [ABILITY_IRON_BARBS] =
    {
        .name = _("Iron Barbs"),
        .description = COMPOUND_STRING("Hurts to touch."),
        .aiRating = 6,
    },

    [ABILITY_ZEN_MODE] =
    {
        .name = _("Zen Mode"),
        .description = COMPOUND_STRING("Transforms at half HP."),
        .aiRating = -1,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = B_UPDATED_ABILITY_DATA >= GEN_7,
    },

    [ABILITY_VICTORY_STAR] =
    {
        .name = _("Victory Star"),
        .description = COMPOUND_STRING("Raises party accuracy."),
        .aiRating = 6,
    },

    [ABILITY_TURBOBLAZE] =
    {
        .name = _("Turboblaze"),
        .description = COMPOUND_STRING("Moves hit through abilities."),
        .aiRating = 7,
    },

    [ABILITY_TERAVOLT] =
    {
        .name = _("Teravolt"),
        .description = COMPOUND_STRING("Moves hit through abilities."),
        .aiRating = 7,
    },

    [ABILITY_AROMA_VEIL] =
    {
        .name = _("Aroma Veil"),
        .description = COMPOUND_STRING("Prevents limiting of moves."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_FLOWER_VEIL] =
    {
        .name = _("Flower Veil"),
        .description = COMPOUND_STRING("Protects Grass-types."),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_CHEEK_POUCH] =
    {
        .name = _("Cheek Pouch"),
        .description = COMPOUND_STRING("Eating Berries restores HP."),
        .aiRating = 4,
    },

    [ABILITY_PROTEAN] =
    {
        .name = _("Protean"),
        .description = COMPOUND_STRING("Changes type to used move."),
        .aiRating = 8,
    },

    [ABILITY_FUR_COAT] =
    {
        .name = _("Fur Coat"),
        .description = COMPOUND_STRING("Raises Defense."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_MAGICIAN] =
    {
        .name = _("Magician"),
        .description = COMPOUND_STRING("Steals the foe's held item."),
        .aiRating = 3,
    },

    [ABILITY_BULLETPROOF] =
    {
        .name = _("Bulletproof"),
        .description = COMPOUND_STRING("Avoids some projectiles."),
        .breakable = TRUE,
        .aiRating = 7,
    },

    [ABILITY_COMPETITIVE] =
    {
        .name = _("Competitive"),
        .description = COMPOUND_STRING("Lowered stats up Sp. Atk."),
        .aiRating = 5,
    },

    [ABILITY_STRONG_JAW] =
    {
        .name = _("Strong Jaw"),
        .description = COMPOUND_STRING("Boosts biting moves."),
        .aiRating = 6,
    },

    [ABILITY_REFRIGERATE] =
    {
        .name = _("Refrigerate"),
        .description = COMPOUND_STRING("Normal moves become Ice."),
        .aiRating = 8,
    },

    [ABILITY_SWEET_VEIL] =
    {
        .name = _("Sweet Veil"),
        .description = COMPOUND_STRING("Prevents party from sleep."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_STANCE_CHANGE] =
    {
        .name = _("Stance Change"),
        .description = COMPOUND_STRING("Transforms as it battles."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_GALE_WINGS] =
    {
        .name = _("Gale Wings"),
        .description = COMPOUND_STRING("Flying moves go first."),
        .aiRating = 6,
    },

    [ABILITY_MEGA_LAUNCHER] =
    {
        .name = _("Mega Launcher"),
        .description = COMPOUND_STRING("Boosts pulse moves."),
        .aiRating = 7,
    },

    [ABILITY_GRASS_PELT] =
    {
        .name = _("Grass Pelt"),
        .description = COMPOUND_STRING("Ups Defense in grass."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_SYMBIOSIS] =
    {
        .name = _("Symbiosis"),
        .description = COMPOUND_STRING("Passes its item to an ally."),
        .aiRating = 0,
    },

    [ABILITY_TOUGH_CLAWS] =
    {
        .name = _("Tough Claws"),
        .description = COMPOUND_STRING("Boosts contact moves."),
        .aiRating = 7,
    },

    [ABILITY_PIXILATE] =
    {
        .name = _("Pixilate"),
        .description = COMPOUND_STRING("Normal moves become Fairy."),
        .aiRating = 8,
    },

    [ABILITY_GOOEY] =
    {
        .name = _("Gooey"),
        .description = COMPOUND_STRING("Lowers Speed on contact."),
        .aiRating = 5,
    },

    [ABILITY_AERILATE] =
    {
        .name = _("Aerilate"),
        .description = COMPOUND_STRING("Normal moves become Flying."),
        .aiRating = 8,
    },

    [ABILITY_PARENTAL_BOND] =
    {
        .name = _("Parental Bond"),
        .description = COMPOUND_STRING("Moves hit twice."),
        .aiRating = 10,
    },

    [ABILITY_DARK_AURA] =
    {
        .name = _("Dark Aura"),
        .description = COMPOUND_STRING("Boosts Dark moves."),
        .aiRating = 6,
    },

    [ABILITY_FAIRY_AURA] =
    {
        .name = _("Fairy Aura"),
        .description = COMPOUND_STRING("Boosts Fairy moves."),
        .aiRating = 6,
    },

    [ABILITY_AURA_BREAK] =
    {
        .name = _("Aura Break"),
        .description = COMPOUND_STRING("Reverse aura abilities."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_PRIMORDIAL_SEA] =
    {
        .name = _("Primordial Sea"),
        .description = COMPOUND_STRING("Summons heavy rain."),
        .aiRating = 10,
    },

    [ABILITY_DESOLATE_LAND] =
    {
        .name = _("Desolate Land"),
        .description = COMPOUND_STRING("Summons intense sunlight."),
        .aiRating = 10,
    },

    [ABILITY_DELTA_STREAM] =
    {
        .name = _("Delta Stream"),
        .description = COMPOUND_STRING("Summons strong winds."),
        .aiRating = 10,
    },

    [ABILITY_STAMINA] =
    {
        .name = _("Stamina"),
        .description = COMPOUND_STRING("Boosts Defense when hit."),
        .aiRating = 6,
    },

    [ABILITY_WIMP_OUT] =
    {
        .name = _("Wimp Out"),
        .description = COMPOUND_STRING("Flees at half HP."),
        .aiRating = 3,
    },

    [ABILITY_EMERGENCY_EXIT] =
    {
        .name = _("Emergency Exit"),
        .description = COMPOUND_STRING("Flees at half HP."),
        .aiRating = 3,
    },

    [ABILITY_WATER_COMPACTION] =
    {
        .name = _("Water Compaction"),
        .description = COMPOUND_STRING("Water boosts Defense."),
        .aiRating = 4,
    },

    [ABILITY_MERCILESS] =
    {
        .name = _("Merciless"),
        .description = COMPOUND_STRING("Criticals poisoned foes."),
        .aiRating = 4,
    },

    [ABILITY_SHIELDS_DOWN] =
    {
        .name = _("Shields Down"),
        .description = COMPOUND_STRING("Shell breaks at half HP."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_STAKEOUT] =
    {
        .name = _("Stakeout"),
        .description = COMPOUND_STRING("Stronger as foes switch in."),
        .aiRating = 6,
    },

    [ABILITY_WATER_BUBBLE] =
    {
        .name = _("Water Bubble"),
        .description = COMPOUND_STRING("Guards from fire and burns."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_STEELWORKER] =
    {
        .name = _("Steelworker"),
        .description = COMPOUND_STRING("Powers up Steel moves."),
        .aiRating = 6,
    },

    [ABILITY_BERSERK] =
    {
        .name = _("Berserk"),
        .description = COMPOUND_STRING("Boosts Sp. Atk at low HP."),
        .aiRating = 5,
    },

    [ABILITY_SLUSH_RUSH] =
    {
        .name = _("Slush Rush"),
        .description = COMPOUND_STRING("Raises Speed in Hail/Snow."),
        .aiRating = 5,
    },

    [ABILITY_LONG_REACH] =
    {
        .name = _("Long Reach"),
        .description = COMPOUND_STRING("Never makes contact."),
        .aiRating = 3,
    },

    [ABILITY_LIQUID_VOICE] =
    {
        .name = _("Liquid Voice"),
        .description = COMPOUND_STRING("Makes sound moves Water."),
        .aiRating = 5,
    },

    [ABILITY_TRIAGE] =
    {
        .name = _("Triage"),
        .description = COMPOUND_STRING("Healing moves go first."),
        .aiRating = 7,
    },

    [ABILITY_GALVANIZE] =
    {
        .name = _("Galvanize"),
        .description = COMPOUND_STRING("Normal moves turn Electric."),
        .aiRating = 8,
    },

    [ABILITY_SURGE_SURFER] =
    {
        .name = _("Surge Surfer"),
        .description = COMPOUND_STRING("Faster on electricity."),
        .aiRating = 4,
    },

    [ABILITY_SCHOOLING] =
    {
        .name = _("Schooling"),
        .description = COMPOUND_STRING("Forms a school when strong."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_DISGUISE] =
    {
        .name = _("Disguise"),
        .description = COMPOUND_STRING("Decoy protects it once."),
        .aiRating = 8,
        .breakable = TRUE,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_BATTLE_BOND] =
    {
        .name = _("Battle Bond"),
        .description = COMPOUND_STRING("Changes form after a KO."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_POWER_CONSTRUCT] =
    {
        .name = _("Power Construct"),
        .description = COMPOUND_STRING("Cells aid it when weakened."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_CORROSION] =
    {
        .name = _("Corrosion"),
        .description = COMPOUND_STRING("Poisons any type."),
        .aiRating = 5,
    },

    [ABILITY_COMATOSE] =
    {
        .name = _("Comatose"),
        .description = COMPOUND_STRING("Always drowsing."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_QUEENLY_MAJESTY] =
    {
        .name = _("Queenly Majesty"),
        .description = COMPOUND_STRING("Protects from priority."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_INNARDS_OUT] =
    {
        .name = _("Innards Out"),
        .description = COMPOUND_STRING("Hurts foe when defeated."),
        .aiRating = 5,
    },

    [ABILITY_DANCER] =
    {
        .name = _("Dancer"),
        .description = COMPOUND_STRING("Dances along with others."),
        .aiRating = 5,
    },

    [ABILITY_BATTERY] =
    {
        .name = _("Battery"),
        .description = COMPOUND_STRING("Boosts ally's Sp. Atk."),
        .aiRating = 0,
    },

    [ABILITY_FLUFFY] =
    {
        .name = _("Fluffy"),
        .description = COMPOUND_STRING("Tougher but flammable."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_DAZZLING] =
    {
        .name = _("Dazzling"),
        .description = COMPOUND_STRING("Protects from priority."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SOUL_HEART] =
    {
        .name = _("Soul-Heart"),
        .description = COMPOUND_STRING("KOs raise Sp. Atk."),
        .aiRating = 7,
    },

    [ABILITY_TANGLING_HAIR] =
    {
        .name = _("Tangling Hair"),
        .description = COMPOUND_STRING("Lowers Speed on contact."),
        .aiRating = 5,
    },

    [ABILITY_RECEIVER] =
    {
        .name = _("Receiver"),
        .description = COMPOUND_STRING("Copies ally's ability."),
        .aiRating = 0,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_POWER_OF_ALCHEMY] =
    {
        .name = _("Power Of Alchemy"),
        .description = COMPOUND_STRING("Copies ally's ability."),
        .aiRating = 0,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_BEAST_BOOST] =
    {
        .name = _("Beast Boost"),
        .description = COMPOUND_STRING("KOs boost best stat."),
        .aiRating = 7,
    },

    [ABILITY_RKS_SYSTEM] =
    {
        .name = _("RKS System"),
        .description = COMPOUND_STRING("Memories change its type."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_ELECTRIC_SURGE] =
    {
        .name = _("Electric Surge"),
        .description = COMPOUND_STRING("Field becomes Electric."),
        .aiRating = 8,
    },

    [ABILITY_PSYCHIC_SURGE] =
    {
        .name = _("Psychic Surge"),
        .description = COMPOUND_STRING("Field becomes weird."),
        .aiRating = 8,
    },

    [ABILITY_MISTY_SURGE] =
    {
        .name = _("Misty Surge"),
        .description = COMPOUND_STRING("Field becomes misty."),
        .aiRating = 8,
    },

    [ABILITY_GRASSY_SURGE] =
    {
        .name = _("Grassy Surge"),
        .description = COMPOUND_STRING("Field becomes grassy."),
        .aiRating = 8,
    },

    [ABILITY_FULL_METAL_BODY] =
    {
        .name = _("Full Metal Body"),
        .description = COMPOUND_STRING("Prevents stat reduction."),
        .aiRating = 4,
    },

    [ABILITY_SHADOW_SHIELD] =
    {
        .name = _("Shadow Shield"),
        .description = COMPOUND_STRING("Halves damage at full HP."),
        .aiRating = 8,
    },

    [ABILITY_PRISM_ARMOR] =
    {
        .name = _("Prism Armor"),
        .description = COMPOUND_STRING("Weakens “supereffective”."),
        .aiRating = 6,
    },

    [ABILITY_NEUROFORCE] =
    {
        .name = _("Neuroforce"),
        .description = COMPOUND_STRING("Ups “supereffective”."),
        .aiRating = 6,
    },

    [ABILITY_INTREPID_SWORD] =
    {
        .name = _("Intrepid Sword"),
        .description = COMPOUND_STRING("Ups Attack on entry."),
        .aiRating = 3,
    },

    [ABILITY_DAUNTLESS_SHIELD] =
    {
        .name = _("Dauntless Shield"),
        .description = COMPOUND_STRING("Ups Defense on entry."),
        .aiRating = 3,
    },

    [ABILITY_LIBERO] =
    {
        .name = _("Libero"),
        .description = COMPOUND_STRING("Changes type to move's."),
    },

    [ABILITY_BALL_FETCH] =
    {
        .name = _("Ball Fetch"),
        .description = COMPOUND_STRING("Fetches failed Poké Ball."),
        .aiRating = 0,
    },

    [ABILITY_COTTON_DOWN] =
    {
        .name = _("Cotton Down"),
        .description = COMPOUND_STRING("Lower Speed of all when hit."),
        .aiRating = 3,
    },

    [ABILITY_PROPELLER_TAIL] =
    {
        .name = _("Propeller Tail"),
        .description = COMPOUND_STRING("Ignores foe's redirection."),
        .aiRating = 2,
    },

    [ABILITY_MIRROR_ARMOR] =
    {
        .name = _("Mirror Armor"),
        .description = COMPOUND_STRING("Reflect stat decreases."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_GULP_MISSILE] =
    {
        .name = _("Gulp Missile"),
        .description = COMPOUND_STRING("If hit, spits prey from sea."),
        .aiRating = 3,
        .cantBeCopied = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_STALWART] =
    {
        .name = _("Stalwart"),
        .description = COMPOUND_STRING("Ignores foe's redirection."),
        .aiRating = 2,
    },

    [ABILITY_STEAM_ENGINE] =
    {
        .name = _("Steam Engine"),
        .description = COMPOUND_STRING("Fire or Water hits up Speed."),
        .aiRating = 3,
    },

    [ABILITY_PUNK_ROCK] =
    {
        .name = _("Punk Rock"),
        .description = COMPOUND_STRING("Ups and resists sound."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_SAND_SPIT] =
    {
        .name = _("Sand Spit"),
        .description = COMPOUND_STRING("Creates a sandstorm if hit."),
        .aiRating = 5,
    },

    [ABILITY_ICE_SCALES] =
    {
        .name = _("Ice Scales"),
        .description = COMPOUND_STRING("Halves special damage."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_RIPEN] =
    {
        .name = _("Ripen"),
        .description = COMPOUND_STRING("Doubles effect of Berries."),
        .aiRating = 4,
    },

    [ABILITY_ICE_FACE] =
    {
        .name = _("Ice Face"),
        .description = COMPOUND_STRING("Hail or Snow renew free hit."),
        .aiRating = 4,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .breakable = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_POWER_SPOT] =
    {
        .name = _("Power Spot"),
        .description = COMPOUND_STRING("Powers up ally moves."),
        .aiRating = 2,
    },

    [ABILITY_MIMICRY] =
    {
        .name = _("Mimicry"),
        .description = COMPOUND_STRING("Changes type on terrain."),
        .aiRating = 2,
    },

    [ABILITY_SCREEN_CLEANER] =
    {
        .name = _("Screen Cleaner"),
        .description = COMPOUND_STRING("Removes walls of light."),
        .aiRating = 3,
    },

    [ABILITY_STEELY_SPIRIT] =
    {
        .name = _("Steely Spirit"),
        .description = COMPOUND_STRING("Boosts ally's Steel moves."),
        .aiRating = 2,
    },

    [ABILITY_PERISH_BODY] =
    {
        .name = _("Perish Body"),
        .description = COMPOUND_STRING("Foe faints in 3 turns if hit."),
        .aiRating = -1,
    },

    [ABILITY_WANDERING_SPIRIT] =
    {
        .name = _("Wandering Spirit"),
        .description = COMPOUND_STRING("Trade abilities on contact."),
        .aiRating = 2,
    },

    [ABILITY_GORILLA_TACTICS] =
    {
        .name = _("Gorilla Tactics"),
        .description = COMPOUND_STRING("Ups Attack and locks move."),
        .aiRating = 4,
    },

    [ABILITY_NEUTRALIZING_GAS] =
    {
        .name = _("Neutralizing Gas"),
        .description = COMPOUND_STRING("All Abilities are nullified."),
        .aiRating = 5,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_PASTEL_VEIL] =
    {
        .name = _("Pastel Veil"),
        .description = COMPOUND_STRING("Protects team from poison."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_HUNGER_SWITCH] =
    {
        .name = _("Hunger Switch"),
        .description = COMPOUND_STRING("Changes form each turn."),
        .aiRating = 2,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_QUICK_DRAW] =
    {
        .name = _("Quick Draw"),
        .description = COMPOUND_STRING("Moves first occasionally."),
        .aiRating = 4,
    },

    [ABILITY_UNSEEN_FIST] =
    {
        .name = _("Unseen Fist"),
        .description = COMPOUND_STRING("Contact evades protection."),
        .aiRating = 6,
    },

    [ABILITY_CURIOUS_MEDICINE] =
    {
        .name = _("Curious Medicine"),
        .description = COMPOUND_STRING("Remove ally's stat changes."),
        .aiRating = 3,
    },

    [ABILITY_TRANSISTOR] =
    {
        .name = _("Transistor"),
        .description = COMPOUND_STRING("Ups Electric-type moves."),
        .aiRating = 6,
    },

    [ABILITY_DRAGONS_MAW] =
    {
        .name = _("Dragon's Maw"),
        .description = COMPOUND_STRING("Ups Dragon-type moves."),
        .aiRating = 6,
    },

    [ABILITY_CHILLING_NEIGH] =
    {
        .name = _("Chilling Neigh"),
        .description = COMPOUND_STRING("KOs boost Attack stat."),
        .aiRating = 7,
    },

    [ABILITY_GRIM_NEIGH] =
    {
        .name = _("Grim Neigh"),
        .description = COMPOUND_STRING("KOs boost Sp. Atk stat."),
        .aiRating = 7,
    },

    [ABILITY_AS_ONE_ICE_RIDER] =
    {
        .name = _("As One"),
        .description = COMPOUND_STRING("Unnerve and Chilling Neigh."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_AS_ONE_SHADOW_RIDER] =
    {
        .name = _("As One"),
        .description = COMPOUND_STRING("Unnerve and Grim Neigh."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_LINGERING_AROMA] =
    {
        .name = _("Lingering Aroma"),
        .description = COMPOUND_STRING("Spreads with contact."),
        .aiRating = 5,
    },

    [ABILITY_SEED_SOWER] =
    {
        .name = _("Seed Sower"),
        .description = COMPOUND_STRING("Affects terrain when hit."),
        .aiRating = 5,
    },

    [ABILITY_THERMAL_EXCHANGE] =
    {
        .name = _("Thermal Exchange"),
        .description = COMPOUND_STRING("Fire hits up Attack."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_ANGER_SHELL] =
    {
        .name = _("Anger Shell"),
        .description = COMPOUND_STRING("Gets angry at half HP."),
        .aiRating = 3,
    },

    [ABILITY_PURIFYING_SALT] =
    {
        .name = _("Purifying Salt"),
        .description = COMPOUND_STRING("Protected by pure salts."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_WELL_BAKED_BODY] =
    {
        .name = _("Well-Baked Body"),
        .description = COMPOUND_STRING("Strengthened by Fire."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_WIND_RIDER] =
    {
        .name = _("Wind Rider"),
        .description = COMPOUND_STRING("Ups Attack if hit by wind."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_GUARD_DOG] =
    {
        .name = _("Guard Dog"),
        .description = COMPOUND_STRING("Cannot be intimidated."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_ROCKY_PAYLOAD] =
    {
        .name = _("Rocky Payload"),
        .description = COMPOUND_STRING("Powers up Rock moves."),
        .aiRating = 6,
    },

    [ABILITY_WIND_POWER] =
    {
        .name = _("Wind Power"),
        .description = COMPOUND_STRING("Gets charged by wind."),
        .aiRating = 4,
    },

    [ABILITY_ZERO_TO_HERO] =
    {
        .name = _("Zero to Hero"),
        .description = COMPOUND_STRING("Changes form on switch out."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_COMMANDER] =
    {
        .name = _("Commander"),
        .description = COMPOUND_STRING("Commands from Dondozo."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_ELECTROMORPHOSIS] =
    {
        .name = _("Electromorphosis"),
        .description = COMPOUND_STRING("Gets Charged when hit."),
        .aiRating = 5,
    },

    [ABILITY_PROTOSYNTHESIS] =
    {
        .name = _("Protosynthesis"),
        .description = COMPOUND_STRING("Sun boosts best stat."),
        .aiRating = 7,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_QUARK_DRIVE] =
    {
        .name = _("Quark Drive"),
        .description = COMPOUND_STRING("Elec. field ups best stat."),
        .aiRating = 7,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_GOOD_AS_GOLD] =
    {
        .name = _("Good as Gold"),
        .description = COMPOUND_STRING("Avoids status moves."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_VESSEL_OF_RUIN] =
    {
        .name = _("Vessel of Ruin"),
        .description = COMPOUND_STRING("Lowers foes' sp. damage."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SWORD_OF_RUIN] =
    {
        .name = _("Sword of Ruin"),
        .description = COMPOUND_STRING("Lowers foes' Defense."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_TABLETS_OF_RUIN] =
    {
        .name = _("Tablets of Ruin"),
        .description = COMPOUND_STRING("Lowers foes' damage."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_BEADS_OF_RUIN] =
    {
        .name = _("Beads of Ruin"),
        .description = COMPOUND_STRING("Lowers foes' Sp. Defense."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_ORICHALCUM_PULSE] =
    {
        .name = _("Orichalcum Pulse"),
        .description = COMPOUND_STRING("Summons sunlight in battle."),
        .aiRating = 8,
    },

    [ABILITY_HADRON_ENGINE] =
    {
        .name = _("Hadron Engine"),
        .description = COMPOUND_STRING("Field becomes Electric."),
        .aiRating = 8,
    },

    [ABILITY_OPPORTUNIST] =
    {
        .name = _("Opportunist"),
        .description = COMPOUND_STRING("Copies foe's stat change."),
        .aiRating = 5,
    },

    [ABILITY_CUD_CHEW] =
    {
        .name = _("Cud Chew"),
        .description = COMPOUND_STRING("Eats a used berry again."),
        .aiRating = 4,
    },

    [ABILITY_SHARPNESS] =
    {
        .name = _("Sharpness"),
        .description = COMPOUND_STRING("Strengthens slicing moves."),
        .aiRating = 7,
    },

    [ABILITY_SUPREME_OVERLORD] =
    {
        .name = _("Supreme Overlord"),
        .description = COMPOUND_STRING("Inherits fallen's strength."),
        .aiRating = 6,
    },

    [ABILITY_COSTAR] =
    {
        .name = _("Costar"),
        .description = COMPOUND_STRING("Copies ally's stat changes."),
        .aiRating = 5,
    },

    [ABILITY_TOXIC_DEBRIS] =
    {
        .name = _("Toxic Debris"),
        .description = COMPOUND_STRING("Throws poison spikes if hit."),
        .aiRating = 4,
    },

    [ABILITY_ARMOR_TAIL] =
    {
        .name = _("Armor Tail"),
        .description = COMPOUND_STRING("Protects from priority."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_EARTH_EATER] =
    {
        .name = _("Earth Eater"),
        .description = COMPOUND_STRING("Eats ground to heal HP."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_MYCELIUM_MIGHT] =
    {
        .name = _("Mycelium Might"),
        .description = COMPOUND_STRING("Status moves never fail."),
        .aiRating = 2,
    },

    [ABILITY_HOSPITALITY] =
    {
        .name = _("Hospitality"),
        .description = COMPOUND_STRING("Restores ally's HP."),
        .aiRating = 5,
    },

    [ABILITY_MINDS_EYE] =
    {
        .name = _("Mind's Eye"),
        .description = COMPOUND_STRING("Keen Eye and Scrappy."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_TEAL_MASK] =
    {
        .name = _("Embody Aspect"),
        .description = COMPOUND_STRING("Raises Speed."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_HEARTHFLAME_MASK] =
    {
        .name = _("Embody Aspect"),
        .description = COMPOUND_STRING("Raises Attack."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_WELLSPRING_MASK] =
    {
        .name = _("Embody Aspect"),
        .description = COMPOUND_STRING("Raises Sp. Def."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_CORNERSTONE_MASK] =
    {
        .name = _("Embody Aspect"),
        .description = COMPOUND_STRING("Raises Defense."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_TOXIC_CHAIN] =
    {
        .name = _("Toxic Chain"),
        .description = COMPOUND_STRING("Moves can poison."),
        .aiRating = 8,
    },

    [ABILITY_SUPERSWEET_SYRUP] =
    {
        .name = _("Supersweet Syrup"),
        .description = COMPOUND_STRING("Lowers the foe's Evasion."),
        .aiRating = 5,
    },

    [ABILITY_TERA_SHIFT] =
    {
        .name = _("Tera Shift"),
        .description = COMPOUND_STRING("Terastallizes upon entry."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_TERA_SHELL] =
    {
        .name = _("Tera Shell"),
        .description = COMPOUND_STRING("Resists all at full HP."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .breakable = TRUE,
    },

    [ABILITY_TERAFORM_ZERO] =
    {
        .name = _("Teraform Zero"),
        .description = COMPOUND_STRING("Zeroes weather and terrain."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_POISON_PUPPETEER] =
    {
        .name = _("Poison Puppeteer"),
        .description = COMPOUND_STRING("Confuses poisoned foes."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_ASONEICE] =
    {
        .name = _("As One"),
        .description = COMPOUND_STRING("Unnerve and Chilling Neigh."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_ASONESHADOW] =
    {
        .name = _("As One"),
        .description = COMPOUND_STRING("Unnerve and Grim Neigh."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_BADCOMPANY] =
    {
        .name = _("Bad Company"),
        .description = COMPOUND_STRING("No self-inflicted stat\ndrops or move recoil."),
        .aiRating = 6,
    },

    [ABILITY_BLUBBERDEFENSE] =
    {
        .name = _("Blubber Defense"),
        .description = COMPOUND_STRING("Halves damage at full HP."),
        .aiRating = 6,
    },

    [ABILITY_BONEZONE] =
    {
        .name = _("Bone Zone"),
        .description = COMPOUND_STRING("Bone moves ignore\nresists & immunities."),
        .aiRating = 6,
    },

    [ABILITY_BULLRUSH] =
    {
        .name = _("Bull Rush"),
        .description = COMPOUND_STRING("Boosts Speed and power\non its first turn."),
        .aiRating = 5,
    },

    [ABILITY_CACOPHONY] =
    {
        .name = _("Cacophony"),
        .description = COMPOUND_STRING("Immune to sound moves."),
        .aiRating = 5,
    },

    [ABILITY_CASHSPLASH] =
    {
        .name = _("Cash Splash"),
        .description = COMPOUND_STRING("Doubles Water power;\nhalves Fire damage."),
        .aiRating = 7,
    },

    [ABILITY_FELINEPOWER] =
    {
        .name = _("Feline Power"),
        .description = COMPOUND_STRING("Doubles Sp. Atk."),
        .aiRating = 8,
    },

    [ABILITY_FLAMINGSOUL] =
    {
        .name = _("Flaming Soul"),
        .description = COMPOUND_STRING("Fire moves gain priority\nat full HP."),
        .aiRating = 6,
    },

    [ABILITY_LETHALPRECISION] =
    {
        .name = _("Lethal Precision"),
        .description = COMPOUND_STRING("Super-effective moves\nnever miss."),
        .aiRating = 7,
    },

    [ABILITY_MOUNTAINEER] =
    {
        .name = _("Mountaineer"),
        .description = COMPOUND_STRING("Blocks Rock moves\nand Stealth Rock."),
        .aiRating = 6,
    },

    [ABILITY_NAMELENGTH] =
    {
        .name = _("Name Length"),
        .description = COMPOUND_STRING("No effect."),
        .aiRating = 1,
    },

    [ABILITY_PARASITICGOO] =
    {
        .name = _("Parasitic Waste"),
        .description = COMPOUND_STRING("Poisoning hits also\nrestore HP."),
        .aiRating = 5,
    },

    [ABILITY_PHOENIXDOWN] =
    {
        .name = _("Phoenix Down"),
        .description = COMPOUND_STRING("Revives once at half HP."),
        .aiRating = 7,
    },

    [ABILITY_PRIMALARMOR] =
    {
        .name = _("Primal Armor"),
        .description = COMPOUND_STRING("Halves super-effective\nattack damage."),
        .aiRating = 7,
    },

    [ABILITY_QUILLRUSH] =
    {
        .name = _("Quill Rush"),
        .description = COMPOUND_STRING("Boosts Speed and power\non its first turn."),
        .aiRating = 5,
    },

    [ABILITY_RAGINGBOXER] =
    {
        .name = _("Raging Boxer"),
        .description = COMPOUND_STRING("Punching moves hit twice."),
        .aiRating = 7,
    },

    [ABILITY_SAGEPOWER] =
    {
        .name = _("Sage Power"),
        .description = COMPOUND_STRING("Boosts Sp. Atk but\nlocks it into one move."),
        .aiRating = 6,
    },

    [ABILITY_SELFSUFFICIENT] =
    {
        .name = _("Self Sufficient"),
        .description = COMPOUND_STRING("Restores HP each turn."),
        .aiRating = 5,
    },

    [ABILITY_STRIKER] =
    {
        .name = _("Striker"),
        .description = COMPOUND_STRING("Boosts kicking moves."),
        .aiRating = 5,
    },

    [ABILITY_HUBRIS] =
    {
        .name = _("Hubris"),
        .description = COMPOUND_STRING("Raises Sp. Atk after\nknocking out a foe."),
        .aiRating = 6,
    },

    [ABILITY_PSYCHIC_NOISE] =
    {
        .name = _("Psychic Noise"),
        .description = COMPOUND_STRING("Hurts foes with psychic\nsound each turn."),
        .aiRating = 5,
    },

    [ABILITY_GALLOP] =
    {
        .name = _("Gallop"),
        .description = COMPOUND_STRING("Adds 30 power when\nmoving first."),
        .aiRating = 5,
    },

    [ABILITY_HEAD_COLLECTOR] =
    {
        .name = _("Head Collector"),
        .description = COMPOUND_STRING("KOs raise Atk/Sp. Atk\nup to three times."),
        .aiRating = 7,
    },

    [ABILITY_FROSTBITE_ABILITY] =
    {
        .name = _("Frostbite"),
        .description = COMPOUND_STRING("Attacks have a 30%\nchance to freeze."),
        .aiRating = 5,
    },

    [ABILITY_DREAD] =
    {
        .name = _("Dread"),
        .description = COMPOUND_STRING("Blocks all healing.\nBoosts stats on KOs."),
        .aiRating = 7,
    },

    [ABILITY_DEATHS_DESCENT] =
    {
        .name = _("Death's Descent"),
        .description = COMPOUND_STRING("Summons Ghostly Wind\non entering battle."),
        .aiRating = 8,
    },

    [ABILITY_VIRTUELESS] =
    {
        .name = _("Virtueless"),
        .description = COMPOUND_STRING("Blocks Fairy moves and\nraises an attack stat."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_NATURAL_BANE] =
    {
        .name = _("Natural Bane"),
        .description = COMPOUND_STRING("Removes all type-based\nimmunities."),
        .aiRating = 6,
    },

    [ABILITY_RAID_LEADER] =
    {
        .name = _("Raid Leader"),
        .description = COMPOUND_STRING("Hail or snow boosts\nAttack and Defense."),
        .aiRating = 6,
    },

    [ABILITY_LONGSHIP] =
    {
        .name = _("Longship"),
        .description = COMPOUND_STRING("Contact moves ignore\nfoes' Defense boosts."),
        .aiRating = 5,
    },

    [ABILITY_HONEY_FUR] =
    {
        .name = _("Honey Fur"),
        .description = COMPOUND_STRING("Contact attackers\nlose Speed."),
        .aiRating = 4,
    },

    [ABILITY_PETRIFYING_GAZE] =
    {
        .name = _("Petrifying Gaze"),
        .description = COMPOUND_STRING("May paralyze attackers\nthat make contact."),
        .aiRating = 5,
    },

    [ABILITY_STONE_SENTINEL] =
    {
        .name = _("Stone Sentinel"),
        .description = COMPOUND_STRING("Raises both defenses\nuntil it attacks."),
        .aiRating = 6,
    },

    [ABILITY_PRIMEVAL_WARD] =
    {
        .name = _("Primeval Ward"),
        .description = COMPOUND_STRING("Cuts super-effective hits\nand bounces status moves."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_HEMOPHAGE] =
    {
        .name = _("Hemophage"),
        .description = COMPOUND_STRING("Bites drain HP; bite KOs\nrestore extra HP."),
        .aiRating = 7,
    },

    [ABILITY_ICE_BOOST] =
    {
        .name = _("Ice Boost"),
        .description = COMPOUND_STRING("Hail or snow boosts\nAttack."),
        .aiRating = 5,
    },

    [ABILITY_EXPLOSIVE] =
    {
        .name = _("Explosive"),
        .description = COMPOUND_STRING("Hits twice; the second\nhit uses Attack."),
        .aiRating = 5,
    },

    [ABILITY_SHED_SPIKES] =
    {
        .name = _("Shed Spikes"),
        .description = COMPOUND_STRING("Sets Spikes when\nhit by contact."),
        .aiRating = 5,
    },

    [ABILITY_TROLL_TOLL] =
    {
        .name = _("Troll Toll"),
        .description = COMPOUND_STRING("Hurts foes that switch in.\nBoosts Pursuit."),
        .aiRating = 5,
    },

    [ABILITY_VAMPIRIC] =
    {
        .name = _("Vampiric"),
        .description = COMPOUND_STRING("Restores HP after\nhurting a foe."),
        .aiRating = 5,
    },

    [ABILITY_SILK_WINGS] =
    {
        .name = _("Silk Wings"),
        .description = COMPOUND_STRING("Halves the first\nsuper-effective hit."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_CYCLOPS] =
    {
        .name = _("Cyclops"),
        .description = COMPOUND_STRING("Punches hit twice;\nsecond hit is half power."),
        .aiRating = 6,
    },

    [ABILITY_PARASITIC_WASTE] =
    {
        .name = _("Parasitic Waste"),
        .description = COMPOUND_STRING("Drains HP on\ncontact."),
        .aiRating = 5,
    },

    [ABILITY_TOXIC] =
    {
        .name = _("Toxic"),
        .description = COMPOUND_STRING("Spreads poison and heals\nfrom poison damage."),
        .aiRating = 8,
    },

    [ABILITY_REJUVENATION] =
    {
        .name = _("Rejuvenation"),
        .description = COMPOUND_STRING("Heals 1/16 HP\neach turn."),
        .aiRating = 5,
    },

    [ABILITY_SPOOKY] =
    {
        .name = _("Spooky"),
        .description = COMPOUND_STRING("Normal moves turn Ghost\nand gain 20 power."),
        .aiRating = 5,
    },

    [ABILITY_HAUNTING] =
    {
        .name = _("Haunting"),
        .description = COMPOUND_STRING("Lowers foes' Speed\nat the end of each turn."),
        .aiRating = 5,
    },

    [ABILITY_ICE_POWER] =
    {
        .name = _("Ice Power"),
        .description = COMPOUND_STRING("Boosts Sp. Atk in\nhail or snow."),
        .aiRating = 5,
    },

    [ABILITY_LANDMINE] =
    {
        .name = _("Landmine"),
        .description = COMPOUND_STRING("Contact costs attackers\n1/6 of their max HP."),
        .aiRating = 4,
    },

    [ABILITY_TURRET] =
    {
        .name = _("Turret"),
        .description = COMPOUND_STRING("Attacks hit twice."),
        .aiRating = 7,
    },

    [ABILITY_TWIN_GUN] =
    {
        .name = _("Twin Gun"),
        .description = COMPOUND_STRING("Attacks hit again\nat quarter power."),
        .aiRating = 5,
    },

    [ABILITY_LAST_SPORE] =
    {
        .name = _("Last Spore"),
        .description = COMPOUND_STRING("Fainting heals allies\nby 25% and cures status."),
        .aiRating = 5,
    },

    [ABILITY_SOUL_WARDEN] =
    {
        .name = _("Soul Warden"),
        .description = COMPOUND_STRING("Traps foes and hurts\nthem each turn."),
        .aiRating = 7,
    },

    [ABILITY_DRAGON_RUSH] =
    {
        .name = _("Dragon Rush"),
        .description = COMPOUND_STRING("First turn: 30% stronger.\nKOs raise Speed."),
        .aiRating = 7,
    },

    [ABILITY_SERENE_HEALING] =
    {
        .name = _("Serene Healing"),
        .description = COMPOUND_STRING("Stat drops restore HP."),
        .aiRating = 5,
    },

    [ABILITY_STOMPED] =
    {
        .name = _("Stomped"),
        .description = COMPOUND_STRING("Physical attackers\nlose 1/8 max HP."),
        .aiRating = 6,
    },

    [ABILITY_TORPEDO] =
    {
        .name = _("Torpedo"),
        .description = COMPOUND_STRING("Turns Normal moves into\nWater, with +20 power."),
        .aiRating = 7,
    },

    [ABILITY_PANTRY_GUARD] =
    {
        .name = _("Pantry Guard"),
        .description = COMPOUND_STRING("Protects berries from\nbeing stolen or eaten."),
        .aiRating = 6,
    },

    [ABILITY_HARVEST_GUARD] =
    {
        .name = _("Harvest Guard"),
        .description = COMPOUND_STRING("Lowers foes' Sp. Atk\non entering battle."),
        .aiRating = 7,
    },

    [ABILITY_WINTER_FIELD] =
    {
        .name = _("Winter Field"),
        .description = COMPOUND_STRING("Sets Icy Field on entry."),
        .aiRating = 8,
    },

    [ABILITY_ROCKY_RUINS] =
    {
        .name = _("Rocky Ruins"),
        .description = COMPOUND_STRING("Sets Rocky Terrain\non entering battle."),
        .aiRating = 8,
    },

    [ABILITY_TREASURE_FINDER] =
    {
        .name = _("Treasure Finder"),
        .description = COMPOUND_STRING("10% chance to find\na held Nugget."),
        .aiRating = 5,
    },

    [ABILITY_ANCHORWEIGHT] =
    {
        .name = _("Anchorweight"),
        .description = COMPOUND_STRING("Blocks forced switches;\nboosts Water moves."),
        .aiRating = 7,
    },

    [ABILITY_BEEP] =
    {
        .name = _("Beep"),
        .description = COMPOUND_STRING("Turns Normal moves into\nSteel, with +20 power."),
        .aiRating = 7,
    },

    [ABILITY_IGNITE] =
    {
        .name = _("Ignite"),
        .description = COMPOUND_STRING("At low HP, attacks\nhit 25% harder."),
        .aiRating = 7,
    },

    [ABILITY_KCORP] =
    {
        .name = _("KCorp"),
        .description = COMPOUND_STRING("KOs raise Defense\nand Sp. Def."),
        .aiRating = 7,
    },

    [ABILITY_FLASH] =
    {
        .name = _("Flash"),
        .description = COMPOUND_STRING("At low HP, attacks\ngain +1 priority."),
        .aiRating = 6,
    },

    [ABILITY_SPIRIT_CALL] =
    {
        .name = _("Spirit Call"),
        .description = COMPOUND_STRING("Boosts Ghost moves by\n50% at low HP."),
        .aiRating = 7,
    },

    [ABILITY_SHADOW_CALL] =
    {
        .name = _("Shadow Call"),
        .description = COMPOUND_STRING("Boosts Dark moves by\n50% at low HP."),
        .aiRating = 7,
    },

    [ABILITY_SHADOW_DANCE] =
    {
        .name = _("Shadow Dance"),
        .description = COMPOUND_STRING("Darkness and Dark Crystal\nCavern double Speed."),
        .aiRating = 7,
    },

    [ABILITY_TURTLE_SHELL] =
    {
        .name = _("Turtle Shell"),
        .description = COMPOUND_STRING("Blocks crits. Physical\nhits boost Defense."),
        .aiRating = 7,
    },

    [ABILITY_NOCTURNE] =
    {
        .name = _("Nocturne"),
        .description = COMPOUND_STRING("Sets Darkness weather."),
        .aiRating = 7,
    },

    [ABILITY_ROLLERCOASTER] =
    {
        .name = _("Rollercoaster"),
        .description = COMPOUND_STRING("High HP halves Attack;\nlow HP doubles it."),
        .aiRating = 6,
    },

    [ABILITY_FROSTFLASH] =
    {
        .name = _("Frost Flash"),
        .description = COMPOUND_STRING("Ice and Electric hits\nmay lower foes' Speed."),
        .aiRating = 6,
    },

    [ABILITY_KT] =
    {
        .name = _("KT"),
        .description = COMPOUND_STRING("KOs may raise or\nlower Attack."),
        .aiRating = 4,
    },

    [ABILITY_FAIRYLANDS] =
    {
        .name = _("Fairylands"),
        .description = COMPOUND_STRING("Sets Fairy Tale Field\non entering battle."),
        .aiRating = 7,
    },

    [ABILITY_WIND_FORCE] =
    {
        .name = _("Wind Force"),
        .description = COMPOUND_STRING("Flying hits received\nraise its Speed."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_SWIFT_WINGS] =
    {
        .name = _("Swift Wings"),
        .description = COMPOUND_STRING("Flying moves gain\n+1 priority."),
        .aiRating = 6,
    },

    [ABILITY_SUFFOCATION] =
    {
        .name = _("Suffocation"),
        .description = COMPOUND_STRING("Hurts foes each turn,\nexcept Ground/Flying."),
        .aiRating = 7,
    },

    [ABILITY_NOCTURNE_NIGHT] =
    {
        .name = _("Nocturne Night"),
        .description = COMPOUND_STRING("Heals in Darkness or\nDark Crystal Cavern."),
        .aiRating = 7,
    },

    [ABILITY_BLAZE_BOOST] =
    {
        .name = _("Blaze Boost"),
        .description = COMPOUND_STRING("Fire moves change form;\nAtk, Sp. Atk, Speed rise."),
        .aiRating = 8,
    },

    [ABILITY_SPIDER_BITE] =
    {
        .name = _("Spider Bite"),
        .description = COMPOUND_STRING("Physical moves may\ncause a random status."),
        .aiRating = 6,
    },

    [ABILITY_CRAB_TRAP] =
    {
        .name = _("Crab Trap"),
        .description = COMPOUND_STRING("Physical attackers\nlose Defense."),
        .aiRating = 6,
    },

    [ABILITY_SERPENT_STARE] =
    {
        .name = _("Serpent Stare"),
        .description = COMPOUND_STRING("Lowers foes' Speed\non entering battle."),
        .aiRating = 7,
    },

    [ABILITY_FATAL_PRECISION] =
    {
        .name = _("Fatal Precision"),
        .description = COMPOUND_STRING("Super-effective moves\nnever miss."),
        .aiRating = 7,
    },

    [ABILITY_DECAYING_DREAM] =
    {
        .name = _("Decaying Dream"),
        .description = COMPOUND_STRING("Disables a foe's move\non entering battle."),
        .aiRating = 7,
    },

    [ABILITY_CHLOROFURY] =
    {
        .name = _("Chlorofury"),
        .description = COMPOUND_STRING("Fainted allies boost\nSp. Atk and Speed."),
        .aiRating = 7,
    },

    [ABILITY_ENRAGE] =
    {
        .name = _("Enrage"),
        .description = COMPOUND_STRING("Raises Attack at low HP."),
        .aiRating = 5,
    },

    [ABILITY_PERSISTENT] =
    {
        .name = _("Persistent"),
        .description = COMPOUND_STRING("Extends certain effects\nby two turns."),
        .aiRating = 3,
    },

    [ABILITY_QUEEN_BEE] =
    {
        .name = _("Queen Bee"),
        .description = COMPOUND_STRING("Attacks hit twice and\nmay poison the target."),
        .aiRating = 10,
    },

    [ABILITY_WARM_SCALES] =
    {
        .name = _("Warm Scales"),
        .description = COMPOUND_STRING("Sun raises both defenses\nand heals HP each turn."),
        .aiRating = 7,
    },

    [ABILITY_BUZZY_FLY] =
    {
        .name = _("Buzzy Fly"),
        .description = COMPOUND_STRING("Gains same-type power\nfor Bug moves."),
        .aiRating = 7,
    },

    [ABILITY_RAVENOUS_DREAMS] =
    {
        .name = _("Ravenous Dreams"),
        .description = COMPOUND_STRING("90% Hypnosis. Drains\nsleeping foes; heals half."),
        .aiRating = 7,
    },

    [ABILITY_LANDSLIDE] =
    {
        .name = _("Landslide"),
        .description = COMPOUND_STRING("Triples Speed during\nrain."),
        .aiRating = 8,
    },
    [ABILITY_MONOLITHIC] =
    {
        .name = _("Monolithic"),
        .description = COMPOUND_STRING("Prevents stat drops\nand status conditions."),
        .aiRating = 8,
    },
    [ABILITY_BONE_ARMOR] =
    {
        .name = _("Bone Armor"),
        .description = COMPOUND_STRING("Blocks Ghost moves;\nhurts physical attackers."),
        .aiRating = 8,
        .breakable = TRUE,
    },
    [ABILITY_PRICKLY] =
    {
        .name = _("Prickly"),
        .description = COMPOUND_STRING("Scatters Spikes on foes'\nside when hit."),
        .aiRating = 8,
    },
    [ABILITY_SINGER] =
    {
        .name = _("Singer"),
        .description = COMPOUND_STRING("Boosts sound moves\nby 30%."),
        .aiRating = 7,
    },
    [ABILITY_METRONOME] =
    {
        .name = _("Metronome"),
        .description = COMPOUND_STRING("Repeating a move raises\nits power, up to double."),
        .aiRating = 7,
    },
    [ABILITY_SUPER_SHELL] =
    {
        .name = _("Super Shell"),
        .description = COMPOUND_STRING("Halves special damage."),
        .aiRating = 7,
        .breakable = TRUE,
    },
    [ABILITY_STEADY] =
    {
        .name = _("Steady"),
        .description = COMPOUND_STRING("Stronger vs. faster foes;\nweaker vs. slower foes."),
        .aiRating = 7,
    },
    [ABILITY_PLANT_TRAP] =
    {
        .name = _("Plant Trap"),
        .description = COMPOUND_STRING("Reverses foes' boosts\nand saps their HP."),
        .aiRating = 9,
    },
    [ABILITY_STAB] =
    {
        .name = _("Stab"),
        .description = COMPOUND_STRING("Physical hits may\ncause bleeding (25%)."),
        .aiRating = 7,
    },
    [ABILITY_SKITTER] =
    {
        .name = _("Skitter"),
        .description = COMPOUND_STRING("First attack deals at\nmost 5 HP per battle."),
        .aiRating = 9,
        .breakable = TRUE,
    },
    [ABILITY_VISION] =
    {
        .name = _("Vision"),
        .description = COMPOUND_STRING("Bypasses guards and\nvanishing moves."),
        .aiRating = 8,
    },
    [ABILITY_TEARFUL] =
    {
        .name = _("Tearful"),
        .description = COMPOUND_STRING("Dark pulse hits foes\non entering battle."),
        .aiRating = 8,
    },
    [ABILITY_EXCITER] = { .name = _("Exciter"), .description = COMPOUND_STRING("Electric hits on sleeping\nfoes are super effective."), .aiRating = 8, },
    [ABILITY_HELLRAISER] = { .breakable = TRUE, .name = _("Hellraiser"), .description = COMPOUND_STRING("Blocks sleep; ups Attack\nand Sp. Atk if foes try."), .aiRating = 8, },
    [ABILITY_SOUNDWAVES] = { .name = _("Soundwaves"), .description = COMPOUND_STRING("Sound moves hit Psychic\ntypes super effectively."), .aiRating = 8, },
    [ABILITY_GUILD_MASTER] =
    {
        .name = _("Guild Master"),
        .description = COMPOUND_STRING("Doubles Attack."),
        .aiRating = 10,
    },
    [ABILITY_INFERNO] =
    {
        .name = _("Inferno"),
        .description = COMPOUND_STRING("Powers up Fire moves."),
        .aiRating = 8,
    },
    [ABILITY_SIZZLING_SLEEP] = {
        .name = _("Sizzling Sleep"),
        .description = COMPOUND_STRING("Hurts statused foes. Fire\nhits them harder."),
        .aiRating = 8,
    },
    [ABILITY_TORCHSONG] = {
        .name = _("Torchsong"),
        .description = COMPOUND_STRING("Using or taking Fire\nmoves heals its side."),
        .aiRating = 9,
    },

    [ABILITY_MULTI_FIST] = {
        .name = _("Multi-Fist"),
        .description = COMPOUND_STRING("Punches hit again\nat quarter power."),
        .aiRating = 9,
    },

    [ABILITY_BARK_BARK] = {
        .name = _("Bark Bark"),
        .description = COMPOUND_STRING("Reflects incoming\nsound moves."),
        .aiRating = 9,
        .breakable = TRUE,
    },

    [ABILITY_SHARP_TAIL] =
    {
        .name = _("Sharp Tail"),
        .description = COMPOUND_STRING("Boosts tail attacks.\nThey may cause bleed."),
        .aiRating = 8,
    },

    [ABILITY_PIERCING_DRILL] = {
        .name = _("Piercing Drill"),
        .description = COMPOUND_STRING("Contact moves pierce\nProtect and Detect."),
        .aiRating = 8,
    },

    [ABILITY_GREY_SMOKE] = {
        .name = _("Grey Smoke"),
        .description = COMPOUND_STRING("Lowers everyone's\naccuracy on entry."),
        .aiRating = 8,
    },

    [ABILITY_SOLAR_RAYS] = {
        .name = _("Solar Rays"),
        .description = COMPOUND_STRING("Boosts Electric moves\nand Fire-type STAB."),
        .aiRating = 8,
    },

    [ABILITY_ROCKET_LAUNCH] = {
        .name = _("Rocket Launch"),
        .description = COMPOUND_STRING("Opens with Speed;\nthen must recharge."),
        .aiRating = 8,
    },

    [ABILITY_SOLAR_CHARGE] = {
        .name = _("Solar Charge"),
        .description = COMPOUND_STRING("Sun boosts Speed\nand Electric moves."),
        .aiRating = 8,
    },

    [ABILITY_THUNDERSTORM] = {
        .name = _("Thunderstorm"),
        .description = COMPOUND_STRING("Starts rain and\nElectric Terrain."),
        .aiRating = 9,
    },
    [ABILITY_CLOUDY] = {
        .name = _("Cloudy"),
        .description = COMPOUND_STRING("Halves contact hits.\nDoubles wind damage."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_MOONLIGHT] = {
        .name = _("Moonlight"),
        .description = COMPOUND_STRING("Boosts light moves\nand Moonlight healing."),
        .aiRating = 8,
    },
    [ABILITY_MOLTEN_BLOOD] = {
        .name = _("Molten Blood"),
        .description = COMPOUND_STRING("Status turns chip to\nHP and boosts Fire."),
        .aiRating = 9,
    },
    [ABILITY_IMMOLATION] = {
        .name = _("Immolation"),
        .description = COMPOUND_STRING("Stronger physical\nFire moves may burn."),
        .aiRating = 9,
    },

    [ABILITY_HEAVENLY_FOCUS] = {
        .name = _("Heavenly Focus"),
        .description = COMPOUND_STRING("First status move\nraises Speed once."), .aiRating = 8,
    },
    [ABILITY_TRANCE] = {
        .name = _("Trance"),
        .description = COMPOUND_STRING("Boosts physical moves\nwhile free of status."), .aiRating = 8,
    },
    [ABILITY_PULSAR] = {
        .name = _("Pulsar"),
        .description = COMPOUND_STRING("Every third attack\nhits harder."), .aiRating = 8,
    },
    [ABILITY_GRAVITY_WELL] = {
        .name = _("Gravity Well"),
        .description = COMPOUND_STRING("Starts five turns\nof Gravity on entry."), .aiRating = 8,
    },
    [ABILITY_ROCKY_ORBIT] = {
        .name = _("Rocky Orbit"),
        .description = COMPOUND_STRING("Orbiting rocks hurt\nfoes that touch it."), .aiRating = 8,
    },

    [ABILITY_CERBERUS] = {
        .name = _("Cerberus"),
        .description = COMPOUND_STRING("Bites gain power and\nmay burn or paralyze."), .aiRating = 9,
    },
    [ABILITY_HUNTERS_MARK] = {
        .name = _("Hunter's Mark"),
        .description = COMPOUND_STRING("Strikes foes before\nthey can switch out."), .aiRating = 9,
    },

    [ABILITY_KELPIE] = { .name = _("Kelpie"), .description = COMPOUND_STRING("Gives Water moves +1\npriority at full HP."), .aiRating = 8, },

    [ABILITY_SYMBIOSIS_AZ] = {
        .name = _("Symbiosis"),
        .description = COMPOUND_STRING("Indirect damage\nrestores HP instead."), .aiRating = 9,
    },

    [ABILITY_RECOMPILE] = {
        .name = _("Recompile"),
        .description = COMPOUND_STRING("New attack types\nhit 30% harder."), .aiRating = 8,
    },
    [ABILITY_COUNTERSTRIKE] = {
        .name = _("Counterstrike"),
        .description = COMPOUND_STRING("Late attacks gain\nSTAB and drain HP."), .aiRating = 9,
    },

    [ABILITY_TUNNELER] = { .name = _("Tunneler"), .description = COMPOUND_STRING("Vanish: +30, +1, instant.\n1/3 recoil; attacks only."), .aiRating = 8, },
    [ABILITY_APPLE_TIME] = { .name = _("Apple Time"), .description = COMPOUND_STRING("Sun boosts Attack\nand Sp. Def by 20%."), .aiRating = 8, },
    [ABILITY_CASTLING] = { .name = _("Castling"), .description = COMPOUND_STRING("Defense rises on entry.\nAlways acts last."), .aiRating = 8, },
    [ABILITY_ICBM_GAMBIT] = { .name = _("ICBM Gambit"), .description = COMPOUND_STRING("Attack rises each turn;\ndefenses fall."), .aiRating = 8, },
    [ABILITY_CHECKMATE] = { .name = _("Checkmate"), .description = COMPOUND_STRING("Chess attacks hit\n50% harder."), .aiRating = 8, },
    [ABILITY_SUBZERO_ENGINE] = { .name = _("Subzero Engine"), .description = COMPOUND_STRING("Ice moves raise\nits Speed."), .aiRating = 8, },

    [ABILITY_FROSTY_FUEL] = { .name = _("Frosty Fuel"), .description = COMPOUND_STRING("Snow boosts Attack\nand Speed by 30%."), .aiRating = 8, },

    [ABILITY_GLACIAL_STEEL] = { .name = _("Glacial Steel"), .description = COMPOUND_STRING("Steel moves boost\nthe next Ice move."), .aiRating = 8, },

    [ABILITY_FRIGHTENING] = { .name = _("Frightening"), .description = COMPOUND_STRING("Foe Attack falls sharply\nor rises on entry."), .aiRating = 4, },

    [ABILITY_GRAVE_COLLECTOR] = { .name = _("Grave Collector"), .description = COMPOUND_STRING("Heals when an opposing\nPokemon faints."), .aiRating = 8, },
    [ABILITY_BURIAL] = { .name = _("Burial"), .description = COMPOUND_STRING("Hits finish foes left\nwith 10% HP or less."), .aiRating = 9, },
    [ABILITY_PSYCHIC_SENSE] = { .name = _("Psychic Sense"), .description = COMPOUND_STRING("First hit deals only\n5% damage in battle."), .aiRating = 9, .breakable = TRUE, },

    [ABILITY_FANGS] = { .name = _("Fangs"), .description = COMPOUND_STRING("Bites hit 50% harder;\nmay cause bleeding."), .aiRating = 8, },

    [ABILITY_PUMPKIN_PYRE] = { .name = _("Pumpkin Pyre"), .description = COMPOUND_STRING("Grass attacks may\nburn the target."), .aiRating = 7, },
    [ABILITY_WITCHFIRE] = { .name = _("Witchfire"), .description = COMPOUND_STRING("Fire attacks may\nplant Leech Seed."), .aiRating = 8, },
    [ABILITY_HOLLOW_HARVEST] = { .name = _("Hollow Harvest"), .description = COMPOUND_STRING("Burning a foe heals\none quarter of HP."), .aiRating = 8, },
    [ABILITY_WITCHS_BREW] = { .name = _("Witch's Brew"), .description = COMPOUND_STRING("Poisoning or burning\na foe raises Sp. Atk."), .aiRating = 8, },
    [ABILITY_STONE_OCEAN] =
    {
        .name = _("Stone Ocean"),
        .description = COMPOUND_STRING("Water heals HP and status."),
        .aiRating = 7,
        .breakable = TRUE,
    },
    [ABILITY_GARGOYLE] =
    {
        .name = _("Gargoyle"),
        .description = COMPOUND_STRING("Rock/Dark punish status."),
        .aiRating = 7,
    },
    [ABILITY_CAULDRON_STEAM] = { .name = _("Cauldron Steam"), .description = COMPOUND_STRING("Water attacks heal\none quarter of HP."), .aiRating = 7, .breakable = TRUE, },
    [ABILITY_GARBAGE_FEAST] = { .name = _("Garbage Feast"), .description = COMPOUND_STRING("Eats hazards to raise\nAttack by one stage."), .aiRating = 8, },
    [ABILITY_TOXIC_BREATH] = { .name = _("Toxic Breath"), .description = COMPOUND_STRING("Poison moves may\nbadly poison foes."), .aiRating = 7, },
    [ABILITY_POISON_GULP] = { .name = _("Poison Gulp"), .description = COMPOUND_STRING("Boosts bites; may poison.\nPoison bites strike first."), .aiRating = 8, },
    [ABILITY_GRAVEBLOOM] = {
        .name = _("Gravebloom"),
        .description = COMPOUND_STRING("Foes' poison damage\nrestores HP once a turn."),
        .aiRating = 8,
    },
    [ABILITY_COBALT_STINGERS] = {
        .name = _("Cobalt Stingers"),
        .description = COMPOUND_STRING("Steel moves may lower\nthe target's Defense."),
        .aiRating = 7,
    },
    [ABILITY_TWIN_STINGERS] = {
        .name = _("Twin Stingers"),
        .description = COMPOUND_STRING("Even hits in multi-hit\nmoves deal more damage."),
        .aiRating = 8,
    },
    [ABILITY_SLUMBERING_RELIC] = {
        .name = _("Slumbering Relic"),
        .description = COMPOUND_STRING("Prevents sleep and\nheals HP each turn."),
        .aiRating = 8, .breakable = TRUE,
    },
    [ABILITY_CURSED_CUDDLES] = {
        .name = _("Cursed Cuddles"),
        .description = COMPOUND_STRING("Contact may cut Attack\nand disable the move."),
        .aiRating = 8,
    },
    [ABILITY_BLOODRINKER] = {
        .name = _("Bloodrinker"),
        .description = COMPOUND_STRING("Bites may cause bleeding.\nHits bleeding foes harder."),
        .aiRating = 8,
    },
    [ABILITY_SHARP_SCALES] = {
        .name = _("Sharp Scales"),
        .description = COMPOUND_STRING("Contact hurts attackers\nand makes them bleed."),
        .aiRating = 8,
    },
    [ABILITY_JUSTICE] = {
        .name = _("Justice"),
        .description = COMPOUND_STRING("Fallen allies power\nup its attacks."),
        .aiRating = 8,
    },
    [ABILITY_GHOSTLY_TOXIN] = {
        .name = _("Ghostly Toxin"),
        .description = COMPOUND_STRING("Ghost hits gain 25%\npower and may poison."),
        .aiRating = 8,
    },
    [ABILITY_EMPEROR] = {
        .name = _("Emperor"),
        .description = COMPOUND_STRING("Caps first attack at\n1/8 HP. All-type STAB."),
        .aiRating = 10,
        .breakable = TRUE,
    },

    [ABILITY_FAE_SHOCK] =
    {
        .name = _("Fae Shock"),
        .description = COMPOUND_STRING("Special hits have a\n10% paralysis chance."),
        .aiRating = 6,
    },
    [ABILITY_ABYSSAL_AMBUSH] = {
        .name = _("Abyssal Ambush"),
        .description = COMPOUND_STRING("Hits 30% harder on\nits first turn out."),
        .aiRating = 7,
    },
    [ABILITY_SHARP_SPINES] = {
        .name = _("Sharp Spines"),
        .description = COMPOUND_STRING("Contact hurts and\nmay poison the foe."),
        .aiRating = 7,
    },
    [ABILITY_LAVA_LAMP] = {
        .name = _("Lava Lamp"),
        .description = COMPOUND_STRING("Fire/Poison hits may burn\nor poison. Hits them harder."),
        .aiRating = 8,
    },
    [ABILITY_BLACKOUT] = {
        .name = _("Blackout"),
        .description = COMPOUND_STRING("Dark/Electric hits ignore\nfoes' raised defenses."),
        .aiRating = 7,
    },
    [ABILITY_REBOUND] = {
        .name = _("Rebound"),
        .description = COMPOUND_STRING("Reflects status moves\non switching in."),
        .aiRating = 6,
        .breakable = TRUE,
    },
    [ABILITY_SIRENS_SONG] = {
        .name = _("Siren's Song"),
        .description = COMPOUND_STRING("May charm foes of any\nsex after each turn."),
        .aiRating = 8,
    },
    [ABILITY_GHOSTLY_LULL] = {
        .name = _("Ghostly Lull"),
        .description = COMPOUND_STRING("Clears status and stat\nchanges once on entry."),
        .aiRating = 7,
    },
    [ABILITY_BLOOM] = {
        .name = _("Bloom"),
        .description = COMPOUND_STRING("Rain raises both defenses\nand heals 1/8 HP a turn."),
        .aiRating = 9,
    },
    [ABILITY_CHIA_GROWTH] = {
        .name = _("Chia Growth"),
        .description = COMPOUND_STRING("Sun doubles Speed\nand raises Sp. Atk."),
        .aiRating = 8,
    },
    [ABILITY_SNO_ESCAPE] = {
        .name = _("SnoEscape"),
        .description = COMPOUND_STRING("Snow/hail traps non-Ice.\nUps Sp. Atk and Sp. Def."),
        .aiRating = 9,
    },
    [ABILITY_SWEET_DREAMS] = {
        .name = _("Sweet Dreams"),
        .description = COMPOUND_STRING("Prolongs sleep. Sleepers\ntake double damage."),
        .aiRating = 9,
    },
    [ABILITY_GULP] = {
        .name = _("Gulp"),
        .description = COMPOUND_STRING("Gulps an item on debut.\nBites hit 20% harder."),
        .aiRating = 8,
    },
    [ABILITY_BROILER_PRESSURE] = {
        .name = _("Broiler Pressure"),
        .description = COMPOUND_STRING("Pay HP to boost the next\nsound attack by 50%."),
        .aiRating = 7,
    },
    [ABILITY_ELECTRIC_GLARE] = {
        .name = _("Electric Glare"),
        .description = COMPOUND_STRING("Drops Atk on entry. If\nalready down, paralyzes."),
        .aiRating = 8,
    },
    [ABILITY_FLOWERY_WIND] = {
        .name = _("Flowery Wind"),
        .description = COMPOUND_STRING("Tailwind speeds up\nflower moves."),
        .aiRating = 7,
    },
    [ABILITY_SHADOW_MAGE] = {
        .name = _("Shadow Mage"),
        .description = COMPOUND_STRING("In darkness, attacks hit\ntwice and cost no PP."),
        .aiRating = 9,
    },
    [ABILITY_LIZARDRY] = {
        .name = _("Lizardry"),
        .description = COMPOUND_STRING("Remaining PP boosts\nthe power of attacks."),
        .aiRating = 9,
    },
    [ABILITY_CONDUCTIVITY] = {
        .name = _("Conductivity"),
        .description = COMPOUND_STRING("Electric hits Ground and\nhits Steel harder."),
        .aiRating = 8,
    },
    [ABILITY_CRYSTALINE_SHARDS] = {
        .name = _("Crystaline Shards"),
        .description = COMPOUND_STRING("Contact sets spikes.\nWeak to Fighting."),
        .aiRating = 7,
    },
    [ABILITY_RHINESTONE_EYES] = {
        .name = _("Rhinestone Eyes"),
        .description = COMPOUND_STRING("Boosts Rock & Fairy.\nMay charm any gender."),
        .aiRating = 9,
    },
    [ABILITY_BEJEWELED] = {
        .name = _("Bejeweled"),
        .description = COMPOUND_STRING("Halves damage from\nSteel-type moves."),
        .aiRating = 7,
    },
    [ABILITY_SURGE_BREAKER] = {
        .name = _("Surge Breaker"),
        .description = COMPOUND_STRING("Attacks gain priority\nagainst Steel types."),
        .aiRating = 8,
    },
    [ABILITY_WEATHER_TIME] = {
        .name = _("Weather Time"),
        .description = COMPOUND_STRING("Starts random weather\non entering battle."),
        .aiRating = 6,
    },
    [ABILITY_SPELLCASTER] = {
        .name = _("Spellcaster"),
        .description = COMPOUND_STRING("Sets Future Sight on\nits first entry."),
        .aiRating = 8,
    },
    [ABILITY_SHADOW_REFRACTION] = {
        .name = _("Shadow Refract."),
        .description = COMPOUND_STRING("Turns Psychic moves\nDark, boosting power."),
        .aiRating = 7,
    },
};
