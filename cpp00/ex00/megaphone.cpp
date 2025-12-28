/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:36:24 by hmeltaha          #+#    #+#             */
/*   Updated: 2025/11/10 18:49:16 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int argc , char **argv)
{
	int i;
	int j;
	if(argc < 2)
	{
		std::cout <<"* LOUD AND UNBEARABLE FEEDBACK NOISE *"<<std::endl;
		return(0);
	}
	i = 1;
	while(argv[i])
	{
		j = 0;
		while(argv[i][j])
		{
			std::cout<< (char) toupper(argv[i][j]);
			j++;
		}		
		i++;
	}
	std::cout << std::endl;
	return(0);
}