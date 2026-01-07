#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

//int main()
//{
//	int energy = 100;
//	int key = 0;
//	//初始体力值
//	while (1)
//	{
//		printf("请输入1休息，2干活，3退出\n");
//		scanf("%d", &key);
//		//输入1表示休息
//		//输入2表示干活
//		//输入3退出
//		switch (key)
//		{
//		case 1:
//			energy += 10;
//			if (energy > 100)
//			{
//				energy = 100;
//			}
//			break;
//		case 2:
//			if (energy < 20)
//				break;
//
//			energy -= 20;
//				break;
//
//			break;
//		case 3:
//			return 0;
//
//		default:
//			printf("无效指令\n");
//
//
//		}
//		
//		printf("当前体力:%d\n", energy);
//
//		if (energy == 0)
//			printf("体力耗尽");
//	}
//	
//}

//int main()
//{
//	int energy = 100;
//	//初始体力值
//	int key = 0;
//
//	printf("请输入1休息，2跑步，0退出\n");
//
//	while (1)
//	{
//		scanf("%d", &key);
//
//		switch (key)
//		{
//		case 1:
//			energy += 10;
//			if (energy > 100)
//				energy = 100;
//			printf("体力正在恢复中加十\n");
//			printf("%d\n", energy);
//			break;
//		case 2:
//			if (energy < 20) 
//			{
//				printf("体力不足清尽快休息\n");
//				break;
//			}
//				
//
//			energy -= 20;
//			printf("正在跑步体力减二十\n");
//			printf("%d\n", energy);
//			break;
//
//		case 3:
//			return 0;
//
//		default:
//			break;
//
//		}
//		printf("请进行下一步操作\n");
//		if (energy == 0)
//		{
//			printf("体力耗尽，请尽快休息\n");
//		}
//	}
//
//}

//int main()
//{
//	int behavior = 0;
//	int state = 0;
//
//	
//	while (1)
//	{
//		printf("请输入你的行为1站着，2坐着，0退出");
//		scanf("%d", &behavior);
//
//
//		switch (behavior)
//		{
//
//		case 1:
//			if (state == 1)
//			{
//				printf("你现在已经站着了\n");
//				break;
//			}	
//			printf("你现在站着了\n");
//			state = behavior;
//			
//			break;
//
//		case 2:
//			if (state == 2)
//			{
//				printf("你现在已经坐着了\n");
//				break;
//			}
//			printf("你现在坐着了\n");
//			state = behavior;
//			break;
//
//		case 0:
//			return 0;
//
//		default:
//			break;
//		}
//	}
//} 

//int main()
//{
//	int beavior = 0;//本轮想做的行为
//	int state = 1;//当前状态:1=站着，2=坐着（初始为站着）
//	int cooled = 0;//冷却标记：0=没动过，1=刚刚成功动过
//
//	while (1)
//	{
//		printf("请输入你的行为，1站起来，2坐下，0退出\n");
//		scanf("%d", &beavior);
//
//		switch (beavior)
//		{
//		case 1:
//			if (state == 1)
//				printf("你已经是站着的\n");
//
//			cooled = 0;
//			//行为失败，不记录
//			break;
//
//			if (cooled == 1)
//			{
//				printf("刚刚动过，先缓一回合\n");
//				cooled = 0;
//				break;
//			}
//
//			state = 1;
//			printf("你站起来\n");
//			cooled = 1;
//			//刚刚成功动过记录
//			break;
//
//		case 2:
//			if (state == 2)
//			{
//				printf("你已经是坐着的\n");
//				cooled = 0;
//				break;
//
//			}
//			if (cooled == 1)
//			{
//				printf("刚刚动过，先缓一回合");
//				cooled = 0;
//				break;
//
//			}
//			state = 2;
//			printf("你坐下了\n");
//			cooled = 1;
//			break;
//			
//		case 0:
//			return 0;
//
//		default:
//			printf("无效输入\n");
//			cooled = 0;
//			break;
//		}
//	}
//}


//int main()
//{
//	
//	for (int a = 1; a<=20; a++)
//	{
//
//		if (a % 3 == 0)
//		{
//			continue;
//		}
//		printf("%d\n", a);
//	}
//
//	return 0;
//}

//int main()
//{
//	int energy = 100;
//	for (int time = 1; time < 11; time++)
//	{
//		//time行动次数
//		
//		//每行动一次消耗15点体力
//		if (energy < 30)
//		{
//			
//			continue;
//		}
//		energy -= 15;
//		printf("剩余体力值：%d\n", energy);
//	}
//}

//int main()
//{
//	int energy = 100;//初始体力值
//	for (int time = 1; time <= 15; time++)
//	{
//		if (energy < 20)
//		{
//			break;
//		}
//
//
//		if (time % 3 == 0 )
//		{
//			if (energy < 30)
//			{
//				printf("体力不足跳过\n");
//				continue;
//			}
//			
//
//			energy -= 25;
//			printf("第%d次行动，重体力行动，剩余体力%d\n",time,energy);
//			continue;
//		}
//		
//		
//		energy -= 10;
//		printf("第%d次行动，普通行动，剩余体力%d\n", time, energy);
//
//	}
//}

//int main()
//{
//	int energy = 500;
//	int state = 0;//行动状态0为普通，1为重体力
//	int two = 0;//连续重体力为1触发惩罚
//
//	//初始体力值多给一点，可以多看几个结果
//
//	for (int time = 1; time <= 20; time++)
//	{
//		if (energy <= 0)
//			break;
//
//		if (time % 4 == 0)
//		{
//			if (energy < 20)
//			{
//				printf("体力不足，重体力行动跳过");
//				continue;
//			}
//			energy -= 25;
//			printf("第%d行动：重体力行动，剩余体力%d\n", time, energy);
//			two++;
//		}
//		else
//		{
//			energy -= 10;
//			printf("第%d行动：普通行动，剩余体力%d\n", time, energy);
//			two = 0;
//
//		}
//		
//		if (two == 2)
//		{
//			state = 1;
//			two = 0;
//		}
//		if (state==1)
//		{
//			energy -= 5;
//			printf("惩罚-5\n");
//			state = 0;
//		}
//		
//		printf("剩余体力%d\n", energy);
//	}
//
//}

//int main()
//{
//	int playerHP = 100;//玩家生命值
//	int enemyHP = 100;//敌人生命值
//	int playerState = 0;//玩家状态 0=普通 1=防御 2=疲劳
//	int enemyState = 0;//敌人状态 0=普通 1=防御 2疲劳
//	int playerStreak = 0;//连续攻击计数器，用于触发额外效果
//	int enemyStreak = 0;//连续攻击计数器，用于触发额外效果
//	int playerPhysicalPower = 3;//玩家体力
//	int enemyPhysicalPower = 3;//怪物体力
//	

	/*回合控制
		使用 for 循环控制最多 10 回合
		每回合先玩家行动，再敌人行动
		回合内用 switch 判断玩家动作：
		0 = 普通攻击（10伤害）
		1 = 重攻击（20伤害，消耗“体力”，或触发连续计数器）
		2 = 防御（本回合减半伤害）
		敌人动作也用 switch：
		0 = 普通攻击（10伤害）
		1 = 重攻击（20伤害，如果连续被击，触发疲劳减伤）
		特殊效果
		连续计数器玩家连续两次重攻击 → 下一次普通攻击伤害翻倍
		玩家 HP < 20 → 敌人攻击翻倍
		敌人 HP < 20 → 玩家攻击翻倍
		回合输出
		打印本回合玩家 / 敌人行动类型
		打印攻击伤害和剩余 HP
		如果任一生命值 ≤ 0，战斗立即结束(break)*/

	/*for (int Bout = 1; Bout <= 10; Bout++)
	{
		printf("第%d回合", Bout);
		
		switch (playerPhysicalPower>0)
		{
			printf("请输入玩家的操作：0普通攻击，1重攻击，2防御");
		case 0:   
			printf("你使用了普通攻击，体力不消耗");
			printf("对怪物造成10点伤害");
			if (enemyState = 1)
			{
				printf("怪物进行了防御，受到的伤害减半");
				if (enemyHP < 20)
				{
					printf("由于怪物的血量小于20，受到的伤害翻倍");
					enemyHP -=10;
					printf("怪物血量：%d\n", enemyHP);

					if (playerStreak == 2)
					{
						printf("玩家触发了连击效果，怪物再次受到伤害");
						enemyHP -= 10;
						printf("怪物血量：%d\n", enemyHP);
						playerStreak = 0;
						break;
					}
					break;
				}
				enemyHP -= 5;
				enemyState = 0;
				printf("怪物血量：%d\n", enemyHP);

				if (playerStreak == 2)
				{
					printf("玩家触发了连击效果，怪物再次受到伤害");
					enemyHP -= 5;
					printf("怪物血量：%d\n", enemyHP);
					playerStreak = 0;
					break;
				}
				break;
			}
			
			if (enemyHP < 20)
			{
				printf("由于怪物的血量小于20，受到的伤害翻倍");
				enemyHP -=20;
				if (playerStreak == 2)
				{
					printf("玩家触发了连击效果，怪物再次受到伤害");
					enemyHP -=20;
					printf("怪物血量：%d\n", enemyHP);
					playerStreak = 0;
					break;
				}
				break;
			}
			if (playerPhysicalPower < 3)
			{
				playerPhysicalPower++;
				printf("你的体力恢复了一点%d\n", playerPhysicalPower);
			}

			enemyHP -= 10;
			printf("怪物血量：%d\n", enemyHP);
			if (playerStreak == 2)
			{
				printf("玩家触发了连击效果，怪物再次受到伤害");
				enemyHP -= 10;
				printf("怪物血量：%d\n", enemyHP);
				playerStreak = 0;
				break;
			}
			printf("当前体力值%d\n", playerPhysicalPower);
			break;

		case 1:
			printf("你使用了重攻击，体力减1");
			playerStreak++;
			playerPhysicalPower--;
			printf("对怪物造成20点伤害");
			if (enemyState = 1)
			{
				printf("怪物进行了防御，受到的伤害减半");
				if (enemyHP < 20)
				{
					printf("由于怪物的血量小于20，受到的伤害翻倍");
					enemyHP -= 20;
					if (playerStreak == 2)
					{
						printf("玩家触发了连击效果，怪物再次受到伤害");
						enemyHP -= 20;
						printf("怪物血量：%d\n", enemyHP);
						playerStreak = 0;
						break;
					}
					break;
				}
				enemyHP -= 10;
				enemyState = 0;
				printf("怪物血量：%d\n", enemyHP);
				if (playerStreak == 2)
				{
					printf("玩家触发了连击效果，怪物再次受到伤害");
					enemyHP -= 10;
					printf("怪物血量：%d\n", enemyHP);
					playerStreak = 0;
					break;
				}
				break;
			}
			if (enemyHP < 20)
			{
				printf("由于怪物的血量小于20，受到的伤害翻倍");
				enemyHP -= 40;
				if (playerStreak == 2)
				{
					printf("玩家触发了连击效果，怪物再次受到伤害");
					enemyHP -= 40;
					printf("怪物血量：%d\n", enemyHP);
					playerStreak = 0;
					break;
				}
				break;
			}
			enemyHP -= 20;
			printf("怪物血量：%d\n", enemyHP);
			printf("当前体力值%d\n", playerPhysicalPower);
			if (playerStreak == 2)
			{
				printf("玩家触发了连击效果，怪物再次受到伤害");
				enemyHP -= 20;
				printf("怪物血量：%d\n", enemyHP);
				playerStreak = 0;
				break;
			}
			break;

		case 2:
			printf("玩家进行了防御，本回合受到的伤害减半");
			playerState = 1;
			break;
		}

	}
}*/

int main()
{
	//变量定义保持不变

	int playerHP = 100;//玩家生命值
	int enemyHP = 100;//敌人生命值
	int playerState = 0;//玩家状态 0=普通 1=防御 2=疲劳
	int enemyState = 0;//敌人状态 0=普通 1=防御 2疲劳
	int playerStreak = 0;//连续攻击计数器，用于触发额外效果
	int enemyStreak = 0;//连续攻击计数器，用于触发额外效果
	int playerPhysicalPower = 3;//玩家体力
	int enemyPhysicalPower = 3;//怪物体力
		

		/*回合控制
			使用 for 循环控制最多 10 回合
			每回合先玩家行动，再敌人行动
			回合内用 switch 判断玩家动作：
			0 = 普通攻击（10伤害）
			1 = 重攻击（20伤害，消耗“体力”，或触发连续计数器）
			2 = 防御（本回合减半伤害）
			敌人动作也用 switch：
			0 = 普通攻击（10伤害）
			1 = 重攻击（20伤害，如果连续被击，触发疲劳减伤）
			特殊效果
			连续计数器玩家连续两次重攻击 → 下一次普通攻击伤害翻倍
			玩家 HP < 20 → 敌人攻击翻倍
			敌人 HP < 20 → 玩家攻击翻倍
			回合输出
			打印本回合玩家 / 敌人行动类型
			打印攻击伤害和剩余 HP
			如果任一生命值 ≤ 0，战斗立即结束(break)*/

	int choice = -1;//初始化为一个不可能的动作值、

	for (int Bout = 0; Bout <= 10; Bout++)
	{
		printf("\n---第%d回合---\n", Bout);

		printf("玩家HP：%d，体力：%d|敌人HP：%d\n", playerHP, playerPhysicalPower, enemyHP);

		//玩家行动输入
		printf("请输入操作(0-普攻，1-重击，2-防御)：");
		scanf("%d", &choice);

		int damage = 0;//初始伤害

		//（处理体力限制）
		if (choice == 1 && playerPhysicalPower <= 0)
		{
			printf("体力不足，被迫改为普攻！\n");

			choice = 0;

		}

		//基础伤害
		switch (choice)
		{
		case 0:
			//普攻 
			damage = 10;
			if (playerPhysicalPower < 3)
				playerPhysicalPower++;//普攻回体力
			break;

		case 1:
			//重击
			damage = 20;
			playerPhysicalPower--;
			playerStreak++;
			break;

		case 2:
			// 防御
			playerState = 1;
				printf("你摆出了防御姿态。\n");
			break;

		default:
			printf("无效操作，跳出回合。\n");
			break;
		}

		//加成以及减伤
		if (damage > 0)
		{
			//连击
			if (playerStreak >= 2)
			{
				damage *= 2;
				playerStreak = 0;
				printf("触发连击，伤害翻倍\n");

			}

			if (enemyHP < 20)
			{
				damage *= 2;
				printf("敌人虚弱，你造成伤害翻倍\n");

			}
			//防御减伤
			if (enemyState == 1)
			{
				damage /= 2;
				enemyState = 0;
				printf("敌人进行了防御伤害减半\n");

			}

			enemyHP -= damage;
			printf("你对怪物造成了%d点伤害\n", damage);
		}
		if (enemyHP <= 0)
		{
			printf("怪物死亡，获胜");
			break;
		}
	}//dksfjkasjf
}