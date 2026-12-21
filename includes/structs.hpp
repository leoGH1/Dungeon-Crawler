#pragma once
#include "pch.hpp"

struct Stats
{
	std::int32_t	health = 100;
	std::int32_t	max_health = 100;
	float			regeneration = 0.0f;
	float			speed = 0.0f;
	std::int16_t	armor = 0;
	std::int16_t	power = 0;
	std::int8_t		luck = 0;
	std::uint8_t	level = 1;
};

enum class EntityType
{
	Player,
	Enemy,
	Npc,
	Item
};

class Entity
{
	private:
		std::string		name;
		std::uint16_t	id;
		Vector2			position;
		bool			visible;
		bool			harmful;
		Stats			stats;
		EntityType		type;

	public:
		Entity(std::string name, EntityType	type, Vector2 position, Stats stats)
		{
			this->name = name;
			this->type = type;
			this->id = 0;
			this->position = position;
			this->visible = false;
			this->harmful = false;
		}

		bool	isAlive() const
		{
			return stats.health > 0;
		}
};
