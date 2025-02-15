/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhaddadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 11:38:22 by jhaddadi          #+#    #+#             */
/*   Updated: 2025/02/15 11:21:01 by jhaddadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

char	*add_letter(char *str, char cchar)
{
	char	*new;
	int		i;

	i = 0;
	new = malloc(ft_strlen(str) + 2);
	if (!new)
	{
		free(str);
		return (NULL);
	}
	while (str[i])
	{
		new[i] = str[i];
		i++;
	}
	new[i++] = cchar;
	new[i] = '\0';
	free(str);
	return (new);
}

void	signal_handler(int signum)
{
	static char	cchar;
	static int	count;
	static char	*final;

	if (!final)
		final = ft_strdup("");
	if (signum == SIGUSR1)
		cchar = cchar | (1 << (7 - count));
	count++;
	if (count == 8)
	{
		final = add_letter(final, cchar);
		if (cchar == '\0')
		{
			ft_putstr_fd(final, 1);
			ft_putchar_fd('\n', 1);
			free(final);
			final = NULL;
		}
		cchar = 0;
		count = 0;
	}
}

int	main(void)
{
	struct sigaction	s_sigaction;
	pid_t				pid;

	pid = getpid();
	ft_putnbr_fd(pid, 1);
	ft_putchar_fd('\n', 1);
	s_sigaction.sa_handler = signal_handler;
	s_sigaction.sa_flags = 0;
	sigemptyset(&s_sigaction.sa_mask);
	sigaction(SIGUSR1, &s_sigaction, NULL);
	sigaction(SIGUSR2, &s_sigaction, NULL);
	while (1)
		pause();
	return (0);
}
