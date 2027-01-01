#ifndef DLLBATTLE_BATTLEPOKEMON_H
#define DLLBATTLE_BATTLEPOKEMON_H

#include "types.h"

// A Pokemon while it is in a battle: the object that the server (who decides) and every client (who shows it) keep for
// each Pokemon of each team. It is not the Pokemon in the save data (`savedPokemon` points to that one), not the 3D
// model and not the entry in a menu.
//
// The offsets are the game's. The names are ours: each says what moves, abilities, items or commands do with the
// field. A name with "guess" in its comment is not proven; a field still called unk_ is not understood.

struct Unk_Rules;

// how long a condition lasts, packed in a word. A struct: the functions that make one return it by value, and
// a request's is stored before the fields after it.
struct Unk_Condition {
    union {
        u32 raw;
        struct {
            u32 kind : 3;  // 0 is none
            u32 turns : 6;
            u32 value : 16;
            u32 rest : 7;
        };
    };
};

// What a Pokemon can suffer from; the place in BattlePokemon::conditions. Numbers without a name here are not proven.
enum BattleCondition {
    CONDITION_NONE = 0,
    CONDITION_PARALYSIS = 1,          // Limber
    CONDITION_SLEEP = 2,              // Insomnia
    CONDITION_FREEZE = 3,             // Magma Armor
    CONDITION_BURN = 4,               // Water Veil, Flame Orb
    CONDITION_POISON = 5,             // Immunity, Toxic Orb
    CONDITION_CONFUSION = 6,          // Own Tempo, Tangled Feet
    CONDITION_ATTRACTION = 7,         // Oblivious, Destiny Knot
    CONDITION_TAUNT = 11,             // Taunt
    CONDITION_TORMENT = 12,           // Torment
    CONDITION_DISABLE = 13,           // Disable, Cursed Body
    CONDITION_DROWSY = 14,            // Yawn: the other one Insomnia and Sweet Veil stop
    CONDITION_HEAL_BLOCK = 15,        // Rest and the healing berries fail
    CONDITION_NO_ABILITY = 16,        // the ability reads as 0 (Gastro Acid)
    CONDITION_IDENTIFIED = 17,        // raised evasion does not count (Foresight)
    CONDITION_EMBARGO = 19,           // the held item does not work
    CONDITION_CANNOT_ESCAPE = 22,     // Mean Look, Block
    CONDITION_ENCORE = 23,            // Encore
    CONDITION_ROOST = 24,             // not of the flying type for now
    CONDITION_LOCKED_INTO_MOVE = 25,  // Outrage, Rollout, Bide
    CONDITION_CHOICE_ITEM = 27,       // Choice Band
    CONDITION_LOCK_ON = 29,           // Lock-On, Mind Reader
    CONDITION_MAGNET_RISE = 30,       // Magnet Rise
    CONDITION_SMACK_DOWN = 31,        // Smack Down: it stands on the ground
    CONDITION_TELEKINESIS = 32,       // Telekinesis: it floats and every move hits it
    CONDITION_MICLE_BERRY = 34,       // Micle Berry
    CONDITION_ELECTRIFY = 36,         // Electrify
    CONDITION_POWDER = 37,            // Powder
    CONDITION_COUNT = 38
};

// What f_DllBattle_0007A934 can be asked about a Pokemon. f_DllBattle_0007A8BC answers 8 to 12 without the stages.
enum BattleValue {
    VALUE_ATTACK_STAGE = 1,
    VALUE_DEFENSE_STAGE = 2,
    VALUE_SPECIAL_ATTACK_STAGE = 3,
    VALUE_SPECIAL_DEFENSE_STAGE = 4,
    VALUE_SPEED_STAGE = 5,
    VALUE_ACCURACY_STAGE = 6,
    VALUE_EVASION_STAGE = 7,
    VALUE_ATTACK = 8,
    VALUE_DEFENSE = 9,
    VALUE_SPECIAL_ATTACK = 10,
    VALUE_SPECIAL_DEFENSE = 11,
    VALUE_SPEED = 12,
    VALUE_HEALTH = 13,
    VALUE_MAX_HEALTH = 14,
    VALUE_LEVEL = 15,
    VALUE_ABILITY = 16,
    VALUE_WORKING_ABILITY = 17,  // 0 while CONDITION_NO_ABILITY holds
    VALUE_GENDER = 18,
    VALUE_EXPERIENCE = 19
};

// The place in BattlePokemon::stages. A stage goes from 0 to 12; 6 is unchanged.
enum BattleStage {
    STAGE_ATTACK = 0,
    STAGE_DEFENSE = 1,
    STAGE_SPECIAL_ATTACK = 2,
    STAGE_SPECIAL_DEFENSE = 3,
    STAGE_SPEED = 4,
    STAGE_ACCURACY = 5,
    STAGE_EVASION = 6,
    STAGE_UNCHANGED = 6
};

// Bits of BattlePokemon::turnFlags (f_DllBattle_00050754 tests one).
enum BattleTurnFlag {
    TURN_FLAG_ACTED = 1,   // Payback, Zoom Lens
    TURN_FLAG_DAMAGED = 2  // Assurance
};

// Bits of BattlePokemon::stateFlags (f_DllBattle_00050988 tests one).
enum BattleStateFlag {
    STATE_FLAG_HAD_A_TURN = 0,     // since it came in: Fake Out fails, Speed Boost starts
    STATE_FLAG_IN_AIR = 3,         // Fly, Bounce
    STATE_FLAG_UNDERWATER = 4,     // Dive
    STATE_FLAG_UNDERGROUND = 5,    // Dig
    STATE_FLAG_VANISHED = 6,       // Phantom Force, Shadow Force
    STATE_FLAG_DEFENSE_CURL = 7,   // Rollout hits harder
    STATE_FLAG_MINIMIZED = 8,      // Stomp hits harder
    STATE_FLAG_FOCUS_ENERGY = 9,   // Focus Energy, Lansat Berry
    STATE_FLAG_FLASH_FIRE = 13     // its fire moves are stronger
};

// The place in BattlePokemon::counters (f_DllBattle_0004FA68 reads one).
enum BattleCounter {
    COUNTER_STOCKPILE = 0,  // Stockpile, Spit Up, Swallow
    COUNTER_PROTECT = 3,    // Protect, Detect and Endure in a row
    COUNTER_SKY_DROP = 4    // the id of the other Pokemon plus 1
};

// a move with its power points (PP)
struct Unk_MoveSlot {
    u16 move;
    u8 points;
    u8 maxPoints;
    u8 pointUps;  // how many times a PP Up was used, 3 at most
    u8 unk_5_0 : 4;  // used since it came in (guess)
    u8 unk_5_4 : 4;  // used at least once, counted in unk_156 (guess)
};

// One of the four moves: its own one, and the one it has at the moment (another one after Mimic, for example).
struct Unk_BattleMove {
    Unk_MoveSlot own;
    Unk_MoveSlot now;
    u8 isOwn;  // `now` is its own move, so what `now` loses `own` loses too
    u8 unk_D;
};

// The points (EVs) it gained by fighting: 252 at most in one, 510 in all.
struct BattleEfforts {
    u16 all;  // the sum
    u8 health;
    u8 attack;
    u8 defense;
    u8 speed;
    u8 specialAttack;
    u8 specialDefense;
    u8 unk_8;
    bool changed;
};

// a hit the Pokemon took
struct BattleHit {
    u16 move;
    u16 damage;
    u8 unk_4;     // the type of the move (guess)
    u8 attacker;  // the id of the Pokemon that hit it
    u8 unk_6;
};

struct BattlePokemon {
    u16 GetSpecies() const;
    u16 GetItem() const;
    u16 GetUsedItem() const;
    u8 GetMoveCount() const;
    u8 GetCriticalStage() const;
    u8 GetLastMoveType() const;
    void* GetSavedPokemon() const;
    u8 Id() const {
        return id;
    }

    void* savedPokemon;     // its lasting data (a pml::pokepara class); changes are written back to it
    void* illusionPokemon;  // the lasting data of the Pokemon it looks like (Illusion)
    u32 experience;
    u16 species;  // its own, also while it is transformed; see currentSpecies
    u16 maxHealth;
    u16 health;
    u16 item;             // the held item
    u16 usedItem;         // the item it used up (Recycle, Harvest)
    u16 originalAbility;  // the ability it goes back to when it leaves
    u8 level;
    u8 id;  // its number in the battle, 0 to 23: six for each of four teams
    u8 unk_1A;
    u8 originalForm : 5;  // its own form: it goes back to it when it leaves
    u8 isTransformed : 1;
    u8 hasIllusion : 1;
    u8 unk_1B_7 : 1;
    Unk_Condition conditions[CONDITION_COUNT];
    u8 unk_B4[CONDITION_COUNT];  // one for each condition, cleared with it
    u8 unk_DA[0x1A];
    u16 currentSpecies;  // the species it is at the moment: the one it copied, after Transform
    u16 stats[5];        // attack, defense, special attack, special defense, speed
    u8 types[3];         // the third is given by a move (Trick-or-Treat, Forest's Curse)
    u8 gender;           // 2 is none
    s8 stages[7];        // see BattleStage
    u8 unk_10B;
    BattleEfforts efforts;
    Unk_BattleMove moves[4];
    u16 ability;
    u16 weight;
    u8 moveCount;
    u8 form;
    u8 unk_154;
    u8 criticalStage;  // 0 to 3, added to the chance of a critical hit; Focus Energy counts 2 more
    u8 unk_156;        // how many different moves it used (guess)
    u8 lastMoveType;   // the type of lastMove, 0x12 is none (Conversion 2)
    u16 unk_158;       // how many turns it is in (guess)
    u16 unk_15A;
    u16 sameMoveCount;  // how often it used lastMove in a row (Fury Cutter)
    u8 unk_15E;
    u8 unk_15F;
    u16 lastMove;    // Mirror Move, Protect
    // The last move as Encore, Disable, Torment, Spite and Leppa Berry look for it. How it differs from lastMove is
    // open, so the name is a guess.
    u16 encoreMove;
    u16 unk_164;
    u8 turnFlags[3];   // see BattleTurnFlag
    u8 stateFlags[3];  // until it leaves; see BattleStateFlag
    u8 unk_16C[1];     // more flags, kept when it leaves
    u8 counters[5];    // see BattleCounter
    BattleHit hits[3][6];  // the last hits it took, six for each of three turns (Counter, Bide)
    u8 hitCounts[3];   // how many hits are in each row
    u8 hitRow;         // the row of this turn
    u8 unk_206[2];
    u16 substituteHealth;  // 0 is no substitute
    u16 unk_20A;
    u8 unk_20C;  // 0x1F is none
    u8 unk_20D[3];
    Unk_Rules* rules;  // the effects on the whole field; Wonder Room swaps the two defenses
};

// The old name, for work that was begun before this file. New code says BattlePokemon.
typedef BattlePokemon Unk_BattlePokemon;

#endif
