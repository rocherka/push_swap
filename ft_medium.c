#include "push_swap.h"

static int    ft_sqrt(int nbr)
{
    int    i;

    i = 0;
    while (i * i <= nbr)
    {
        if (i * i == nbr)
            return (i);
        i++;
    }
    return (i);
}

void    ft_medium(t_stack *a, t_stack *b, t_ops ops)
{
    int    max;
    int    chunks;
    int    x;
    int    y;
    t_content *tmp;
    int     loop1;
    int     loop2;

    max = ft_rank(a);
    chunks = (max + 1) / ft_sqrt(max + 1);
    x = 0;
    int to_add = (max / chunks) + 1;
    y = to_add;
    loop1 = max + 1;
    int i = 0;
    while (loop1 && a->top)
    {
        printf(" \n y = %d\n", y);
        i++;
        printf ("\nloop n%d\n", i);
        loop2 = max + 1;
		while (loop2 && a->top)
		{
            tmp = a->top;
			if (tmp -> rank >= x && tmp -> rank <= y)
				ft_pb(a, b, ops);
			else
				ft_ra(a, ops);
            loop2--;
		}
		x += to_add;
		y += to_add;
        loop1--;
    }
    int to_reduce = (max / chunks) + 1;
    y = max;
    x = y - to_reduce;
    tmp = b -> top;
    loop1 = max + 1;
    loop2 = loop1;
    printf ("\n sort \n");
    while (loop1 && tmp)
    {
        int mv = 0;
        int r_mv = 0;
        loop2 = loop1;
        while (loop2 && tmp)
        {
            if (tmp -> rank == y)
            {
                while (mv)
                {
                    ft_rb(b, ops);
                    mv--;
                }
                ft_pa(a, b, ops);
                while (r_mv && b -> top != b -> bottom)
                {
                    ft_rrb(b, ops);
                    r_mv --;
                }
                y--;
                tmp = b -> top;
            }
            else
            {
                tmp = tmp -> next;
                mv++;
                r_mv++;
            }
        }
        loop1 --;
    }
}

// #include "push_swap.h"

// static int    ft_sqrt(int nbr)
// {
//     int    i;

//     i = 0;
//     while (i * i <= nbr)
//     {
//         if (i * i == nbr)
//             return (i);
//         i++;
//     }
//     return (i);
// }
// static void ft_help(t_stack *a, t_stack *b, t_ops ops, int x, int y)
// {
//     t_content    *tmp;
//     int        chunks;
//     int        add;
//     int        max;

//     tmp = a->top;
//     max = ft_rank(a);
//     chunks = (max + 1) / ft_sqrt(max + 1);
//     add = chunks;
//     while (tmp && max > 0)
//     {
//         if (tmp->rank >= x && tmp->rank < y)
//             ft_pb(a,b,ops);
//         else
//             ft_ra(a,ops);
//         tmp = a->top;
//         max--;
//         }
// }
// void    ft_medium(t_stack *a, t_stack *b,t_ops ops)
// {
//     int        max;
//     int        chunks;
//     int        x;
//     int        y;
// 	t_content *tmp;

    
//     max = ft_rank(a);
//     chunks = (max + 1) / ft_sqrt(max + 1);
// 	tmp = a -> top;
//     x = 0;
//     y = chunks;
//     while (tmp)
//     {
//         ft_help(a, b, ops, x, y);
//         x += chunks;
//         y += chunks;
// 		tmp = a -> top;
//     }
// }


