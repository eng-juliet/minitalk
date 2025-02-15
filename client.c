/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhaddadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 11:36:59 by jhaddadi          #+#    #+#             */
/*   Updated: 2025/02/15 11:16:13 by jhaddadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	loop_str(char *str, int pid)
{
	int				i;
	int				j;
	unsigned char	bit;

	i = 0;
	while (str[i])
	{
		j = 8;
		while (j--)
		{
			bit = (str[i] >> j & 1);
			if (bit == 1)
				kill(pid, SIGUSR1);
			else
				kill(pid, SIGUSR2);
			usleep(3000);
		}
		i++;
	}
	j = 8;
	while (j--)
	{
		kill(pid, SIGUSR2);
		usleep(3000);
	}
}

int	main(int argc, char *argv[])
{
	pid_t			pid;
	char			*str;

	if (argc != 3 || !ft_strlen(argv[2]))
		return (1);
	pid = ft_atoi(argv[1]);
	str = argv[2];
	loop_str(str, pid);
	return (0);
}
