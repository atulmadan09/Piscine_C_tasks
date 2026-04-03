// #include "ft_point.h"
// void set_point(t_point *point)
// {
// point->x = 42;
// point->y = 21;
// }
// int main(void)
// {
// t_point point;
// set_point(&point);
// return (0);
// }

#ifndef ft_point_H
#define ft_point_H

struct s_point
{
    int x;
    int y;
};

typedef struct s_point t_point;

#endif