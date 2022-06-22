#include "kind.h"

Kind::Kind()
{
    id++;
}

long Kind::getId() const
{
    return id;
}

void Kind::setId(long value)
{
    id = value;
}
