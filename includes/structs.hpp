#pragma once
#include "pch.hpp"

typedef struct s_stats
{
	int32_t		health;
	int32_t		max_health;
	float		regeneration;
	float		speed;
	float		crit_damage; // A ENLEVER
	float		crit_chance; //a enlever
	int16_t		armor;
	int16_t		armor_pen; // a enlever
	int16_t		power;
	int8_t		luck;
	uint8_t		level;
}				t_stats;

typedef enum e_entity_type
{
	PLAYER,
	ENEMY,
	NPC,
	ITEM
}				t_entity_type;

typedef struct s_entity
{
	char			name[32];
	uint16_t		id;
	Vector2			position;
	bool			visible;
	bool			harmful;
	t_stats			stats;
	t_entity_type	entity_type;
}				t_entity;
