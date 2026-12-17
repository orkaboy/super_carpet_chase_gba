#ifndef GAME_STATE_H
#define GAME_STATE_H

#include <tonc.h>
#include "wizard.h"

#define PLAYER_X_MIN        int2fx(16)
#define PLAYER_X_MAX        int2fx(SCREEN_WIDTH - 16)
#define PLAYER_X_SPEED      float2fx(4.0)
#define PLAYER_Y_PLANE      int2fx(SCREEN_HEIGHT - 16)
#define PLAYER_JUMP_VEL     float2fx(-4.5)
#define PLAYER_JUMP_GRAVITY float2fx(0.2)

#define BOSS_Y_PLANE        int2fx(64)

#define PLAYER_SPELL_COOLDOWN   10
#define PLAYER_COLL_W           16
#define PLAYER_COLL_H           16
#define SPELL_COLL_W            8
#define SPELL_COLL_H            8


void game_state_on_entry(void);
int game_state_update(void);
void game_state_on_exit(void);

extern wizard_t player;
extern wizard_t boss;

#endif
