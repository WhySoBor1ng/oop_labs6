#include "NPC.h"
#include <Visitor.h>

NPC::NPC(int x, int y) : x(x), y(y) {}

bool NPC::is_close(const NPC& other, size_t distance) const
{
    return (x - other.x) * (x - other.x) + (y - other.y) * (y - other.y) <= distance * distance;
}

Orc::Orc(int x, int y) : NPC(x, y) {}

void Orc::accept(INPCVisitor& visitor)
{
    visitor.try_to_kill(*this);
}

std::string Orc::get_type() const
{
    return "Orc";
}

Bear::Bear(int x, int y) : NPC(x, y) {}

void Bear::accept(INPCVisitor& visitor)
{
    visitor.try_to_kill(*this);
}

std::string Bear::get_type() const
{
    return "Bear";
}

Knight::Knight(int x, int y) : NPC(x, y) {}

void Knight::accept(INPCVisitor& visitor)
{
    visitor.try_to_kill(*this);
}

std::string Knight::get_type() const
{
    return "Knight";
}