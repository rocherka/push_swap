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

// void    ft_push_part(t_stack *a, t_stack *b, t_ops ops, int size)
// {
//     t_content   *tmp;
//     int chunks;
//     int range;
//     int x;
//     int y;

//     tmp = a -> top;
//     chunks = size / ft_sqrt(size);
//     range = size / chunks;
//     x = 0;
//     y = range - 1;
//     while (tmp)
//     {
//         while (tmp && x <= y)
//         {
//             if (tmp -> rank == x)
//             {
//                 if (x > size / 2)
//                 {
//                     while ()
//                 }
//                 x++;
//                 tmp = a -> top;
//             }
//             else
//             {

//             }
//         }
//     }
// }

// void    ft_medium(t_stack *a, t_stack *b, t_ops ops)
// {
//     int size;

//     size = ft_rank(a) + 1;
//     ft_push_part(a, b, ops, size);
// }


















































// //AI CODE//
// // void    ft_medium(t_stack *a, t_stack *b, t_ops ops)
// // {
// //     int         max;
// //     int         chunks;
// //     int         x;
// //     int         y;
// //     int         to_add;
// //     int         size;
// //     int         mv;
// //     int         i;
// //     t_content   *tmp;

// //     max = ft_rank(a);
// //     size = max + 1;
// //     chunks = ft_sqrt(size);
// //     to_add = (size + chunks - 1) / chunks;

// //     x = 0;
// //     y = to_add - 1;

// //     /* PUSHING PHASE */
// //     while (size > 0 && a->top)
// //     {
// //         tmp = a->top;
// //         mv = 0;
// //         while (tmp)
// //         {
// //             if (tmp->rank >= x && tmp->rank <= y)
// //             {
// //                 if (mv > size / 2)
// //                 {
// //                     i = size - mv;
// //                     while (i--)
// //                         ft_rra(a, ops);
// //                 }
// //                 else
// //                 {
// //                     i = mv;
// //                     while (i--)
// //                         ft_ra(a, ops);
// //                 }
// //                 ft_pb(a, b, ops);
// //                 size--;
// //                 tmp = a->top;
// //                 mv = 0;
// //             }
// //             else
// //             {
// //                 tmp = tmp->next;
// //                 mv++;
// //             }
// //         }
// //         x += to_add;
// //         y += to_add;
// //     }

// //     /* SORTING PHASE */
// //     y = max;
// //     size = max + 1;

// //     while (size > 0 && b->top)
// //     {
// //         tmp = b->top;
// //         mv = 0;

// //         while (tmp && tmp->rank != y)
// //         {
// //             tmp = tmp->next;
// //             mv++;
// //         }

// //         if (!tmp)
// //             break;

// //         if (mv == 1)
// //             ft_sb(b, ops);
// //         else if (mv > size / 2)
// //         {
// //             i = size - mv;
// //             while (i--)
// //                 ft_rrb(b, ops);
// //         }
// //         else
// //         {
// //             i = mv;
// //             while (i--)
// //                 ft_rb(b, ops);
// //         }

// //         ft_pa(a, b, ops);
// //         y--;
// //         size--;
// //     }
// // }
// // void    ft_medium(t_stack *a, t_stack *b, t_ops ops)
// // {
// //     int    max;
// //     int    chunks;
// //     int    x;
// //     int    y;
// //     t_content *tmp;
// //     int     loop1;
// //     int     loop2;

// //     max = ft_rank(a);
// //     chunks = (max + 1) / ft_sqrt(max + 1);
// //     x = 0;
// //     int to_add = (max / chunks) + 1;
// //     y = to_add;
// //     loop1 = max + 1;
// //     int i = 0;
// //     int mv;
// //     while (loop1 && a->top)
// //     {
// //         mv = 0;
// //         printf(" \n y = %d\n", y);
// //         i++;
// //         printf ("\nloop n%d\n", i);
// //         loop2 = loop1 + 1;
// //         tmp = a -> top;
// // 		while (loop2 && tmp)
// // 		{
// // 			if (tmp -> rank >= x && tmp -> rank <= y)
// //             {
// //                 if (ft_check_size(loop1 + 1, mv))
// //                 {
// //                     mv = loop1 - mv;
// //                     while (mv)
// //                     {
// //                         ft_rra(a, ops);
// //                         mv --;
// //                     }
// //                 }
// //                 else
// //                 {
// //                     while (mv)
// //                     {
// //                         ft_ra(a, ops);
// //                         mv--;
// //                     }
// //                 }
// //             ft_pb(a, b, ops);
// //             tmp = a -> top;
// //             }
// //             else
// //                 tmp = tmp -> next;
// //             mv ++;
// //             loop2--;
// // 		}
// // 		x += to_add;
// // 		y += to_add;
// //         loop1--;
// //     }
// //     int to_reduce = (max / chunks) + 1;
// //     y = max;
// //     x = y - to_reduce;
// //     tmp = b -> top;
// //     loop1 = max + 1;
// //     loop2 = loop1;
// //     printf ("\n sort \n");
// //     while (loop1 && tmp)
// //     {
// //         mv = 0;
// //         int r_mv = 0;
// //         loop2 = loop1;
// //         while (loop2 && tmp)
// //         {
// //             if (tmp -> rank == y)
// //             {
// //                 if (b -> top -> next == tmp)
// //                 {
// //                     mv = 0;
// //                     r_mv = 0;
// //                     ft_sb(b, ops);
// //                 }
// //                 else if (ft_check_size(y + 1, mv))
// //                 {
// //                     mv = (y + 1) - mv;
// //                     while (mv)
// //                     {
// //                         ft_rrb(b, ops);
// //                         mv--;
// //                     }
// //                 }
// //                 else
// //                 {
// //                     while (mv)
// //                     {
// //                         ft_rb(b,ops);
// //                         mv--;
// //                     }
// //                 }
// //                 ft_pa(a, b, ops);
// //                 y--;
// //                 tmp = b -> top;
// //             }
// //             else
// //             {
// //                 tmp = tmp -> next;
// //                 mv++;
// //                 r_mv++;
// //             }
// //         }
// //         loop1 --;
// //     }
// // }

// // #include "push_swap.h"

// // static int    ft_sqrt(int nbr)
// // {
// //     int    i;

// //     i = 0;
// //     while (i * i <= nbr)
// //     {
// //         if (i * i == nbr)
// //             return (i);
// //         i++;
// //     }
// //     return (i);
// // }
// // static void ft_help(t_stack *a, t_stack *b, t_ops ops, int x, int y)
// // {
// //     t_content    *tmp;
// //     int        chunks;
// //     int        add;
// //     int        max;

// //     tmp = a->top;
// //     max = ft_rank(a);
// //     chunks = (max + 1) / ft_sqrt(max + 1);
// //     add = chunks;
// //     while (tmp && max > 0)
// //     {
// //         if (tmp->rank >= x && tmp->rank < y)
// //             ft_pb(a,b,ops);
// //         else
// //             ft_ra(a,ops);
// //         tmp = a->top;
// //         max--;
// //         }
// // }
// // void    ft_medium(t_stack *a, t_stack *b,t_ops ops)
// // {
// //     int        max;
// //     int        chunks;
// //     int        x;
// //     int        y;
// // 	t_content *tmp;

    
// //     max = ft_rank(a);
// //     chunks = (max + 1) / ft_sqrt(max + 1);
// // 	tmp = a -> top;
// //     x = 0;
// //     y = chunks;
// //     while (tmp)
// //     {
// //         ft_help(a, b, ops, x, y);
// //         x += chunks;
// //         y += chunks;
// // 		tmp = a -> top;
// //     }
// // }


