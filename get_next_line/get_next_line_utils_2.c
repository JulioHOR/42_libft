/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_2.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juhenriq <dev@juliohenrique.com>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 00:21:13 by juhenriq          #+#    #+#             */
/*   Updated: 2025/11/05 00:32:09 by juhenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

t_fd	*get_head_tfd(t_fd *passed_head_tfd)
{
	static t_fd	*head_tfd;

	if (passed_head_tfd)
		head_tfd = passed_head_tfd;
	return (head_tfd);
}

void	gnl_free(void)
{
	t_fd	*head_tfd;
	t_fd	*i_tfd;
	t_fd	*temp_tfd;

	head_tfd = get_head_tfd(NULL);
	if (!head_tfd)
		return ;
	i_tfd = head_tfd;
	while (i_tfd)
	{
		free(i_tfd->content);
		i_tfd->content = NULL;
		temp_tfd = i_tfd;
		i_tfd = i_tfd->next_tfd;
		temp_tfd->next_tfd = NULL;
		gc_free(temp_tfd);
	}
}
