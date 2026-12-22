// V0.1 Beta
#ifndef _WIN32
#define _POSIX_C_SOURCE 200809L
#endif

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#ifdef _WIN32
#include <windows.h>
#else
#define Sleep(ms) do { struct timespec ts = { (ms) / 1000, ((ms) % 1000) * 1000000L }; nanosleep(&ts, NULL); } while (0)
#endif

int main()
{
    char name[20];
    int alive = 1;
    int monster = 1;
    int hp = 100;
    int maxhp = 100;
    int atk = 10;
    int rng;
    int lvl = 1;
    int dfd = 0;
    int crit = 19 + lvl;
    int nomiss = 95;
    char choice;
    char pclass;
    int mhp;
    int mmaxhp;
    int matk;
    int mnomiss;
    int mcrit;
    char dec;
    int turn = 0;
    int defending = 0;
    int bonus1;
    int bonus2;

#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    srand(time(NULL));

    while (1)
    {
        printf("Welcome to MyTextRPG V0.1 Beta\n");
        printf("Please start by typing your username (click enter after typing)\n\n");
        scanf("%19s", name);
        printf("Are you sure you want to use the name \"%s\"? (y/n)\n", name);
        scanf(" %c", &choice);
        if (choice == 'y' || choice == 'Y')
        {
            break;
        }
        else if (choice == 'n' || choice == 'N')
        {
            printf("Please choose another name\n\n");
            continue;
        }
        else
        {
            printf("Invalid input\n\n");
            continue;
        }
    }

    printf("Hello, %s! Nice to meet you!\n", name);
    Sleep(2000);
    printf("Name %s is succesfully saved!\n", name);
    Sleep(2000);
    printf("Command list: a (attack) d (defend) h (heal) e (help) i (info) c (close)\n");
    Sleep(2000);
    printf("Executing \"info\" command for you for the first time... (with extra details)\n");
    Sleep(2000);
    printf("Level: %d\n", lvl);
    printf("HP: %d/%d\n", hp, maxhp);
    printf("ATK: %d\n", atk);
    printf("DFD (chance to block fully upon defend, if you block fully you also heal): %d\n", dfd + 50);
    printf("If you cannot fully block, you get half damage\n");
    printf("MISS_CHANCE: %d%%\n", 100 - nomiss);
    printf("CRIT_CHANCE: %d%%\n", crit);
    printf("heal is same as your level and you heal for that amount after round ends automatically\n");
    printf("Per level, you get 10 hp/max hp, +1 DFD, +1 ATK, +1 CRIT_CHANCE\n");
    printf("c closes the game\n\n");

    printf("Please choose your pclass (1: Tank, 2: Ranger, 3: Healer):\n\n");

    while (1)
    {

        printf("Tank has double starting HP and great for your first journey\n");
        printf("Ranger has double starting crit chance (40%% instead of 20%%) and no miss chance (which is 5%%)\n");
        printf("Healer heals double, (lvl*2)\n");
        printf("Choose your pclass (1: Tank, 2: Ranger, 3: Healer)\n");
        scanf(" %c", &pclass);

        if (pclass == '1')
        {
            printf("Are you sure you want to use the pclass \"Tank\"? (y/n)\n");
            scanf(" %c", &choice);
            if (choice == 'y' || choice == 'Y')
            {
                maxhp = 100 * 2;
                hp = maxhp;
                printf("\nYou became a Tank!\n");
                Sleep(2000);
                break;
            }
            else if (choice == 'n' || choice == 'N')
            {
                printf("Please choose another class\n\n");
                continue;
            }
            else
            {
                printf("Invalid input\n\n");
                continue;
            }
        }

        else if (pclass == '2')
        {
            printf("Are you sure you want to use the pclass \"Ranger\"? (y/n)\n");
            scanf(" %c", &choice);
            if (choice == 'y' || choice == 'Y')
            {
                printf("\nYou became a Ranger!\n");
                Sleep(2000);
                crit = 20 * 2;
                nomiss = 100;
                break;
            }
            else if (choice == 'n' || choice == 'N')
            {
                printf("Please choose another class\n\n");
                continue;
            }
            else
            {
                printf("Invalid input\n");
                continue;
            }
        }

        else if (pclass == '3')
        {
            printf("Are you sure you want to use the pclass \"Healer\"? (y/n)\n");
            scanf(" %c", &choice);
            if (choice == 'y' || choice == 'Y')
            {
                printf("\nYou became a Healer!\n");
                Sleep(2000);
                break;
            }
            else if (choice == 'n' || choice == 'N')
            {
                printf("Please choose another class\n\n");
                continue;
            }
            else
            {
                printf("Invalid input\n");
                continue;
            }
        }
        else
        {
            printf("Invalid input\n");
            continue;
        }
    }
    printf("You are now ready to start your journey, %s!\n", name);
    printf("You decided to embark on a journey to defeat monsters and level up in the forest, before entering the dungeon and facing off the evil dragon!\n");
    for (int i = 1; i <= 4; i++)
    {
        rng = (rand() % 100) + 1;
        if (rng <= 33)
        {
            mhp = 30;
            mmaxhp = 30;
            matk = 5;
            mnomiss = 70;
            mcrit = 1;
            printf("You encountered a Pebble!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }
        else if (rng <= 66)
        {
            mhp = 50;
            mmaxhp = 50;
            matk = 8;
            mnomiss = 80;
            mcrit = 5;
            printf("You encountered a Goblin!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }
        else if (rng <= 99)
        {
            mhp = 65;
            mmaxhp = 65;
            matk = 12;
            mnomiss = 85;
            mcrit = 10;
            printf("You encountered an Ogre!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }
        else if (rng <= 100)
        {
            mhp = 100;
            mmaxhp = 100;
            matk = 12;
            mnomiss = 60;
            mcrit = 95;
            printf("You encountered WITHER_SKELETON (RARE HARD ENCOUNTER)!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }

        while (mhp > 0 && hp > 0)
        {

            while (1)
            {
                printf("Please select your action, to show all simply press \"e\"\n");
                scanf(" %c", &dec);
                switch (dec)
                {
                case 'a':
                case 'A':
                    turn = 1;
                    defending = 0;
                    printf("You are attacking the monster!\n");
                    Sleep(1000);
                    printf("Calculating damage...\n");
                    rng = (rand() % 100) + 1;
                    Sleep(1000);
                    if (rng > nomiss)
                    {
                        printf("You missed!\n");
                        break;
                    }
                    else if (rng <= crit)
                    {
                        printf("You landed a critical hit!\n");
                        mhp -= atk * 2;
                        printf("Monster HP: %d/%d\n", mhp, mmaxhp);
                        break;
                    }
                    else
                    {
                        mhp -= atk;
                        printf("Monster HP: %d/%d\n", mhp, mmaxhp);
                        break;
                    }
                case 'd':
                case 'D':
                    turn = 1;
                    printf("You are defending!\n");
                    defending = 1;
                    break;
                case 'h':
                case 'H':
                    turn = 1;
                    defending = 0;
                    if (pclass == '3')
                    {
                        hp += lvl * 2;
                        printf("You healed for %d HP!\n", lvl * 2);
                        if (hp > maxhp)
                        {
                            hp = maxhp;
                        }
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                    else
                    {
                        hp += lvl;
                        printf("You healed for %d HP!\n", lvl);
                        if (hp > maxhp)
                        {
                            hp = maxhp;
                        }
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                    break;
                case 'e':
                case 'E':
                    printf("Command list: a (attack) d (defend) h (heal) e (help) i (info) c (close)\n");
                    turn = 0;
                    break;
                case 'i':
                case 'I':
                    printf("Level: %d\n", lvl);
                    printf("HP: %d/%d\n", hp, maxhp);
                    printf("ATK: %d\n", atk);
                    printf("DFD (chance to block fully upon defend and heal after it): %d\n", dfd + 50);
                    printf("MISS_CHANCE: %d\n", 100 - nomiss);
                    printf("CRIT_CHANCE: %d\n", crit);
                    turn = 0;
                    break;
                case 'c':
                case 'C':
                    exit(0);
                    break;
                default:
                    printf("Invalid command\n");
                    turn = 0;
                    break;
                }
                if (turn == 0)
                    continue;

                else
                    break;
            }
            if (mhp <= 0)
            {
                break;
            }
            printf("Monster is attacking you!\n");
            rng = (rand() % 100) + 1;
            Sleep(1000);
            if (rng > mnomiss)
            {
                printf("Monster missed!\n");
            }

            else if (rng <= mcrit)
            {
                printf("Monster is shooting a critical hit!\n");
                if (defending == 1)
                {
                    rng = (rand() % 100) + 1;
                    if (rng <= dfd + 50)
                    {
                        printf("You blocked the attack fully!\n");
                        if (pclass == '3')
                        {
                            hp += lvl * 2;
                            printf("You healed for %d HP!\n", lvl * 2);
                            if (hp > maxhp)
                            {
                                hp = maxhp;
                            }
                            printf("Your current HP: %d/%d\n", hp, maxhp);
                        }
                        else
                        {
                            hp += lvl;
                            printf("You healed for %d HP!\n", lvl);
                            if (hp > maxhp)
                            {
                                hp = maxhp;
                            }
                            printf("Your current HP: %d/%d\n", hp, maxhp);
                        }
                    }
                    else
                    {
                        hp -= matk;
                        printf("You took %d damage! Your failed block neutralised critical hit of the monster\n", matk);
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                }
                else if (defending == 0)
                {
                    hp -= matk * 2;
                    printf("You took %d damage! Your current HP: %d/%d\n", matk * 2, hp, maxhp);
                }
            }
            else if (rng > mcrit)
            {
                printf("Monster is shooting!\n");
                {
                    if (defending == 1)
                    {
                        rng = (rand() % 100) + 1;
                        if (rng <= dfd + 50)
                        {
                            printf("You blocked the attack fully!\n");
                            if (pclass == '3')
                            {
                                hp += lvl * 2;
                                printf("You healed for %d HP!\n", lvl * 2);
                                if (hp > maxhp)
                                {
                                    hp = maxhp;
                                }
                                printf("Your current HP: %d/%d\n", hp, maxhp);
                            }
                            else
                            {
                                hp += lvl;
                                printf("You healed for %d HP!\n", lvl);
                                if (hp > maxhp)
                                {
                                    hp = maxhp;
                                }
                                printf("Your current HP: %d/%d\n", hp, maxhp);
                            }
                        }
                        else
                        {
                            hp -= matk / 2;
                            printf("You took %d damage! Your current HP: %d/%d\n", matk / 2, hp, maxhp);
                        }
                    }
                    else if (defending == 0)
                    {
                        hp -= matk;
                        printf("You took %d damage! Your current HP: %d/%d\n", matk, hp, maxhp);
                    }
                }
            }
        }
        if (hp <= 0)
        {
            printf("You have been defeated!\n");
            Sleep(5000);
            exit(0);
        }
        else
        {
            printf("You defeated the monster!\n");
            printf("You level up to level %d and gain new stats\n", ++lvl);
            printf("Auto healing...\n");
            hp = hp + 10;
            maxhp = maxhp + 10;
            hp += lvl;
            dfd = 0 + lvl;
            crit = 19 + lvl;
            if (pclass == '2')
            {
                crit = 39 + lvl;
            }
            atk += 1;
            if (pclass == '3')
            {
                hp += lvl;
            }
            if (hp > maxhp)
            {
                hp = maxhp;
            }
            Sleep(2000);
            printf("Your current stats are:\n");
            printf("HP: %d/%d\n", hp, maxhp);
            printf("ATK: %d\n", atk);
            printf("DEF: %d\n", dfd);
            printf("CRIT: %d\n", crit);
        }
    }
    printf("You have completed the forest journey and are now ready to enter the dungeon!\n");
    Sleep(2000);
    printf("The flickering light of the torches cast eerie shadows on the damp stone walls of the dungeon.\n");
    Sleep(2000);
    printf("After surviving waves of Pebbles and Goblins, you noticed a hidden stone mechanism at the end of the corridor.\n");
    Sleep(2000);
    printf("With a firm push, a secret room ground open.\n");
    Sleep(2000);
    printf("In the center of the room sat a massive, ancient treasure chest covered in glowing runes.\n");
    Sleep(2000);
    printf("As you lifted the heavy wooden lid, a wave of magical purple mist swirled into the air, transforming into three shimmering symbols.\n");
    Sleep(2000);
    printf("A mysterious whisper echoed in your mind.\n");
    Sleep(2000);
    printf("You realized that this chest wouldn't give you random loot—it was granting you the power to magically choose your own destiny.\n");
    Sleep(2000);
    printf("The mist shaped three paths before your eyes:!\n\n");
    Sleep(2000);

    printf("⚔️ Bracelet of the Runebound (+6 ATK):\n");
    printf("A glowing crimson crest. Touch this, and raw power will surge through your veins,\n");
    printf("allowing you to tear through Ogres and Goblins with far fewer strikes.\n\n");
    Sleep(2000);
    printf("📜 Scroll of Lost Wisdom (+2 LVL):\n");
    printf("A golden parchment holding centuries of battle experience. Choosing this grants you\n");
    printf("an immediate surge in level, instantly boosting your status and pclass abilities.\n\n");
    Sleep(2000);
    printf("🛡️ Crystal of Giant\'s Vitality (+50 MAX HP):\n");
    printf("A vibrant green crystal beating with pure life energy. It permanently expands your\n");
    printf("health pool, ensuring that even a rare Wither Skeleton cannot easily bring you down.\n\n");
    Sleep(2000);

    printf("Choose wisely, adventurer. Your choice will shape your journey through the dungeon and beyond.\n");
    printf("Type 1 for the Bracelet of the Runebound, 2 for the Scroll of Lost Wisdom, or 3 for the Crystal of Giant's Vitality:\n");
    Sleep(2000);
    while (1)
    {
        if (scanf("%d", &bonus1) != 1)
        {

            while (getchar() != '\n')
                ;

            printf("Invalid input! Please enter a NUMBER (1, 2, or 3):\n");

            continue;
        }
        if (bonus1 == 1 || bonus1 == 2 || bonus1 == 3)
        {
            break;
        }
        else
        {
            printf("Invalid choice. Please enter 1, 2, or 3:\n");
        }
    }
    switch (bonus1)
    {
    case 1:
        atk += 6;
        printf("You chose the Bracelet of the Runebound! Your ATK has increased by 6!\n");
        break;
    case 2:
        lvl += 2;
        printf("You chose the Scroll of Lost Wisdom! Your LVL has increased by 2!\n");
        hp = hp + 10;
        maxhp = maxhp + 20;
        dfd = 0 + lvl;
        crit = 19 + lvl;
        if (pclass == '2')
        {
            crit = 39 + lvl;
        }
        Sleep(2000);
        break;
    case 3:
        maxhp += 50;
        printf("You chose the Crystal of Giant's Vitality! Your MAX HP has increased by 50!\n");
        break;
    default:
        break;
    }
    printf("Treasure room somewhat blocks monsters from coming in so you decided to rest here for a while and heal up to full HP\n");
    hp = maxhp;
    printf("Your current stats are:\n");
    printf("HP: %d/%d\n", hp, maxhp);
    printf("ATK: %d\n", atk);
    printf("DEF: %d\n", dfd);
    printf("CRIT: %d\n", crit);
    for (int i = 1; i <= 4; i++)
    {
        rng = (rand() % 100) + 1;
        if (rng <= 20)
        {
            mhp = 30;
            mmaxhp = 30;
            matk = 5;
            mnomiss = 70;
            mcrit = 1;
            printf("You encountered a Pebble!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }
        else if (rng <= 40)
        {
            mhp = 50;
            mmaxhp = 50;
            matk = 8;
            mnomiss = 80;
            mcrit = 5;
            printf("You encountered a Goblin!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }
        else if (rng <= 95)
        {
            mhp = 65;
            mmaxhp = 65;
            matk = 12;
            mnomiss = 85;
            mcrit = 10;
            printf("You encountered an Ogre!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }
        else if (rng <= 100)
        {
            mhp = 100;
            mmaxhp = 100;
            matk = 12;
            mnomiss = 60;
            mcrit = 95;
            printf("You encountered WITHER_SKELETON (RARE HARD ENCOUNTER)!\n");
            Sleep(2000);
            printf("monster hp: %d/%d\n", mhp, mmaxhp);
            printf("monster atk: %d\n", matk);
            printf("monster crit chance: %d%%\n", mcrit);
            printf("monster miss chance: %d%%\n", 100 - mnomiss);
        }

        while (mhp > 0 && hp > 0)
        {

            while (1)
            {
                printf("Please select your action, to show all simply press \"e\"\n");
                scanf(" %c", &dec);
                switch (dec)
                {
                case 'a':
                case 'A':
                    turn = 1;
                    defending = 0;
                    printf("You are attacking the monster!\n");
                    Sleep(1000);
                    printf("Calculating damage...\n");
                    rng = (rand() % 100) + 1;
                    Sleep(1000);
                    if (rng > nomiss)
                    {
                        printf("You missed!\n");
                        break;
                    }
                    else if (rng <= crit)
                    {
                        printf("You landed a critical hit!\n");
                        mhp -= atk * 2;
                        printf("Monster HP: %d/%d\n", mhp, mmaxhp);
                        break;
                    }
                    else
                    {
                        mhp -= atk;
                        printf("Monster HP: %d/%d\n", mhp, mmaxhp);
                        break;
                    }
                case 'd':
                case 'D':
                    turn = 1;
                    printf("You are defending!\n");
                    defending = 1;
                    break;
                case 'h':
                case 'H':
                    turn = 1;
                    defending = 0;
                    if (pclass == '3')
                    {
                        hp += lvl * 2;
                        printf("You healed for %d HP!\n", lvl * 2);
                        if (hp > maxhp)
                        {
                            hp = maxhp;
                        }
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                    else
                    {
                        hp += lvl;
                        printf("You healed for %d HP!\n", lvl);
                        if (hp > maxhp)
                        {
                            hp = maxhp;
                        }
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                    break;
                case 'e':
                case 'E':
                    printf("Command list: a (attack) d (defend) h (heal) e (help) i (info) c (close)\n");
                    turn = 0;
                    break;
                case 'i':
                case 'I':
                    printf("Level: %d\n", lvl);
                    printf("HP: %d/%d\n", hp, maxhp);
                    printf("ATK: %d\n", atk);
                    printf("DFD (chance to block fully upon defend and heal afterwards): %d\n", dfd + 50);
                    printf("MISS_CHANCE: %d\n", 100 - nomiss);
                    printf("CRIT_CHANCE: %d\n", crit);
                    turn = 0;
                    break;
                case 'c':
                case 'C':
                    exit(0);
                    break;
                default:
                    printf("Invalid command\n");
                    turn = 0;
                    break;
                }
                if (turn == 0)
                    continue;

                else
                    break;
            }
            if (mhp <= 0)
            {
                break;
            }
            printf("Monster is attacking you!\n");
            rng = (rand() % 100) + 1;
            Sleep(1000);
            if (rng > mnomiss)
            {
                printf("Monster missed!\n");
            }

            else if (rng <= mcrit)
            {
                printf("Monster is shooting a critical hit!\n");
                if (defending == 1)
                {
                    rng = (rand() % 100) + 1;
                    if (rng <= dfd + 50)
                    {
                        printf("You blocked the attack fully!\n");
                        if (pclass == '3')
                        {
                            hp += lvl * 2;
                            printf("You healed for %d HP!\n", lvl * 2);
                            if (hp > maxhp)
                            {
                                hp = maxhp;
                            }
                            printf("Your current HP: %d/%d\n", hp, maxhp);
                        }
                        else
                        {
                            hp += lvl;
                            printf("You healed for %d HP!\n", lvl);
                            if (hp > maxhp)
                            {
                                hp = maxhp;
                            }
                            printf("Your current HP: %d/%d\n", hp, maxhp);
                        }
                    }
                    else
                    {
                        hp -= matk;
                        printf("You took %d damage! Your failed block neutralised critical hit of the monster\n", matk);
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                }
                else if (defending == 0)
                {
                    hp -= matk * 2;
                    printf("You took %d damage! Your current HP: %d/%d\n", matk * 2, hp, maxhp);
                }
            }
            else if (rng > mcrit)
            {
                printf("Monster is shooting!\n");
                {
                    if (defending == 1)
                    {
                        rng = (rand() % 100) + 1;
                        if (rng <= dfd + 50)
                        {
                            printf("You blocked the attack fully!\n");
                            if (pclass == '3')
                            {
                                hp += lvl * 2;
                                printf("You healed for %d HP!\n", lvl * 2);
                                if (hp > maxhp)
                                {
                                    hp = maxhp;
                                }
                                printf("Your current HP: %d/%d\n", hp, maxhp);
                            }
                            else
                            {
                                hp += lvl;
                                printf("You healed for %d HP!\n", lvl);
                                if (hp > maxhp)
                                {
                                    hp = maxhp;
                                }
                                printf("Your current HP: %d/%d\n", hp, maxhp);
                            }
                        }
                        else
                        {
                            hp -= matk / 2;
                            printf("You took %d damage! Your current HP: %d/%d\n", matk / 2, hp, maxhp);
                        }
                    }
                    else if (defending == 0)
                    {
                        hp -= matk;
                        printf("You took %d damage! Your current HP: %d/%d\n", matk, hp, maxhp);
                    }
                }
            }
        }
        if (hp <= 0)
        {
            printf("You have been defeated!\n");
            Sleep(5000);
            exit(0);
        }
        else
        {
            printf("You defeated the monster!\n");
            printf("You level up to level %d and gain new stats\n", ++lvl);
            printf("Auto healing...\n");
            hp = hp + 10;
            maxhp = maxhp + 10;
            hp += lvl;
            dfd = 0 + lvl;
            crit = 19 + lvl;
            if (pclass == '2')
            {
                crit = 39 + lvl;
            }
            atk += 1;
            if (pclass == '3')
            {
                hp += lvl;
            }
            if (hp > maxhp)
            {
                hp = maxhp;
            }
            Sleep(2000);
            printf("Your current stats are:\n");
            printf("HP: %d/%d\n", hp, maxhp);
            printf("ATK: %d\n", atk);
            printf("DEF: %d\n", dfd);
            printf("CRIT: %d\n", crit);
        }
    }
    printf("You have completed the dungeon journey and are now ready to face the evil dragon!\n");
    Sleep(2000);
    printf("The dragon's lair is a cavernous expanse, with molten lava flowing through its veins and the air thick with smoke.\n");
    Sleep(2000);
    printf("Before facing off the dragon you have chance to choose one more bonus from the treasure room, but this time you can only choose one of the two remaining bonuses.\n");
    Sleep(2000);
    if (bonus1 == 1)
    {
        printf("(2)📜 Scroll of Lost Wisdom (+2 LVL):\n");
        printf("A golden parchment holding centuries of battle experience. Choosing this grants you\n");
        printf("an immediate surge in level, instantly boosting your status and pclass abilities.\n\n");
        Sleep(2000);
        printf("(3)🛡️ Crystal of Giant\'s Vitality (+50 MAX HP):\n");
        printf("A vibrant green crystal beating with pure life energy. It permanently expands your\n");
        printf("health pool, ensuring that even a rare Wither Skeleton cannot easily bring you down.\n\n");
        Sleep(2000);
        while (1)
        {
            if (scanf("%d", &bonus2) != 1)
            {

                while (getchar() != '\n')
                    ;

                printf("Invalid input! Please enter a NUMBER (1, 2, or 3):\n");

                continue;
            }
            if (bonus2 == 2 || bonus2 == 3)
            {
                break;
            }
            else
            {
                printf("Invalid choice. Please enter 2 or 3:\n");
            }
        }
    }
    else if (bonus1 == 2)
    {
        printf("(1)⚔️ Bracelet of the Runebound (+6 ATK):\n");
        printf("A glowing crimson crest. Touch this, and raw power will surge through your veins,\n");
        printf("allowing you to tear through Ogres and Goblins with far fewer strikes.\n\n");
        Sleep(2000);
        printf("(3)🛡️ Crystal of Giant\'s Vitality (+50 MAX HP):\n");
        printf("A vibrant green crystal beating with pure life energy. It permanently expands your\n");
        printf("health pool, ensuring that even a rare Wither Skeleton cannot easily bring you down.\n\n");
        Sleep(2000);
        while (1)
        {
            if (scanf("%d", &bonus2) != 1)
            {
                while (getchar() != '\n')
                    ;
                printf("Invalid input! Please enter a NUMBER (1, 2, or 3):\n");
                continue;
            }
            if (bonus2 == 1 || bonus2 == 3)
            {
                break;
            }
            else
            {
                printf("Invalid choice. Please enter 1 or 3:\n");
            }
        }
    }
    else if (bonus1 == 3)
    {
        printf("(1)⚔️ Bracelet of the Runebound (+6 ATK):\n");
        printf("A glowing crimson crest. Touch this, and raw power will surge through your veins,\n");
        printf("allowing you to tear through Ogres and Goblins with far fewer strikes.\n\n");
        Sleep(2000);
        printf("(2)📜 Scroll of Lost Wisdom (+2 LVL):\n");
        printf("A golden parchment holding centuries of battle experience. Choosing this grants you\n");
        printf("an immediate surge in level, instantly boosting your status and pclass abilities.\n\n");
        Sleep(2000);
        while (1)
        {
            if (scanf("%d", &bonus2) != 1)
            {
                while (getchar() != '\n')
                    ;
                printf("Invalid input! Please enter a NUMBER (1, 2, or 3):\n");
                continue;
            }
            if (bonus2 == 1 || bonus2 == 2)
            {
                break;
            }
            else
            {
                printf("Invalid choice. Please enter 1 or 2:\n");
            }
        }
    }
    switch (bonus2)
    {
    case 1:
        atk += 6;
        printf("You chose the Bracelet of the Runebound! Your ATK has increased by 6!\n");
        break;
    case 2:
        lvl += 2;
        printf("You chose the Scroll of Lost Wisdom! Your LVL has increased by 2!\n");
        hp = hp + 10;
        maxhp = maxhp + 20;
        dfd = 0 + lvl;
        crit = 19 + lvl;
        if (pclass == '2')
        {
            crit = 39 + lvl;
        }
        Sleep(2000);
        break;
    case 3:
        maxhp += 50;
        printf("You chose the Crystal of Giant's Vitality! Your MAX HP has increased by 50!\n");
        break;
    default:
        break;
    }
    printf("Treasure room somewhat blocks monsters from coming in so you decided to rest here for a while and heal up to full HP\n");
    hp = maxhp;
    printf("Your current stats are:\n");
    printf("HP: %d/%d\n", hp, maxhp);
    printf("ATK: %d\n", atk);
    printf("DEF: %d\n", dfd);
    printf("CRIT: %d\n", crit);
    Sleep(2000);
    printf("=================================\n");
    printf("  ____   ____   _____ _____ \n");
    printf(" |  _ \\ / __ \\ / ____/ ____|\n");
    printf(" | |_) | |  | | (___| (___  \n");
    printf(" |  _ <| |  | |\\___ \\\\___ \\ \n");
    printf(" | |_) | |__| |____) |___) |\n");
    printf(" |____/ \\____/|_____/_____/ \n");
    printf("=================================\n\n");
    Sleep(2000);
    printf("[Insert boss music here]\n");
    Sleep(2000);

    mhp = 350;
    mmaxhp = 350;
    matk = 31;
    mnomiss = 85;
    mcrit = 0;
    printf("You encountered the evil dragon!\n");
    Sleep(2000);
    printf("monster hp: %d/%d\n", mhp, mmaxhp);
    printf("monster atk: %d\n", matk);
    printf("monster crit chance: %d%%\n", mcrit);
    printf("monster miss chance: %d%%\n", 100 - mnomiss);

    while (mhp > 0 && hp > 0)
    {

        while (1)
        {
            printf("Please select your action, to show all simply press \"e\"\n");
            scanf(" %c", &dec);
            switch (dec)
            {
            case 'a':
            case 'A':
                turn = 1;
                defending = 0;
                printf("You are attacking the monster!\n");
                Sleep(1000);
                printf("Calculating damage...\n");
                rng = (rand() % 100) + 1;
                Sleep(1000);
                if (rng > nomiss)
                {
                    printf("You missed!\n");
                    break;
                }
                else if (rng <= crit)
                {
                    printf("You landed a critical hit!\n");
                    mhp -= atk * 2;
                    printf("Monster HP: %d/%d\n", mhp, mmaxhp);
                    break;
                }
                else
                {
                    mhp -= atk;
                    printf("Monster HP: %d/%d\n", mhp, mmaxhp);
                    break;
                }
            case 'd':
            case 'D':
                turn = 1;
                printf("You are defending!\n");
                defending = 1;
                break;
            case 'h':
            case 'H':
                turn = 1;
                defending = 0;
                if (pclass == '3')
                {
                    hp += lvl * 2;
                    printf("You healed for %d HP!\n", lvl * 2);
                    if (hp > maxhp)
                    {
                        hp = maxhp;
                    }
                    printf("Your current HP: %d/%d\n", hp, maxhp);
                }
                else
                {
                    hp += lvl;
                    printf("You healed for %d HP!\n", lvl);
                    if (hp > maxhp)
                    {
                        hp = maxhp;
                    }
                    printf("Your current HP: %d/%d\n", hp, maxhp);
                }
                break;
            case 'e':
            case 'E':
                printf("Command list: a (attack) d (defend) h (heal) e (help) i (info) c (close)\n");
                turn = 0;
                break;
            case 'i':
            case 'I':
                printf("Level: %d\n", lvl);
                printf("HP: %d/%d\n", hp, maxhp);
                printf("ATK: %d\n", atk);
                printf("DFD (chance to block fully upon defend and heal afterwards): %d\n", dfd + 50);
                printf("MISS_CHANCE: %d\n", 100 - nomiss);
                printf("CRIT_CHANCE: %d\n", crit);
                turn = 0;
                break;
            case 'c':
            case 'C':
                exit(0);
                break;
            default:
                printf("Invalid command\n");
                turn = 0;
                break;
            }
            if (turn == 0)
                continue;

            else
                break;
        }
        if (mhp <= 0)
        {
            break;
        }
        printf("Monster is attacking you!\n");
        rng = (rand() % 100) + 1;
        Sleep(1000);
        if (rng > mnomiss)
        {
            printf("Monster missed!\n");
        }

        else if (rng <= mcrit)
        {
            printf("Monster is shooting a critical hit!\n");
            if (defending == 1)
            {
                rng = (rand() % 100) + 1;
                if (rng <= dfd + 50)
                {
                    printf("You blocked the attack fully!\n");
                    if (pclass == '3')
                    {
                        hp += lvl * 2;
                        printf("You healed for %d HP!\n", lvl * 2);
                        if (hp > maxhp)
                        {
                            hp = maxhp;
                        }
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                    else
                    {
                        hp += lvl;
                        printf("You healed for %d HP!\n", lvl);
                        if (hp > maxhp)
                        {
                            hp = maxhp;
                        }
                        printf("Your current HP: %d/%d\n", hp, maxhp);
                    }
                }
                else
                {
                    hp -= matk;
                    printf("You took %d damage! Your failed block neutralised critical hit of the monster\n", matk);
                    printf("Your current HP: %d/%d\n", hp, maxhp);
                }
            }
            else if (defending == 0)
            {
                hp -= matk * 2;
                printf("You took %d damage! Your current HP: %d/%d\n", matk * 2, hp, maxhp);
            }
        }
        else if (rng > mcrit)
        {
            printf("Monster is shooting!\n");
            {
                if (defending == 1)
                {
                    rng = (rand() % 100) + 1;
                    if (rng <= dfd + 50)
                    {
                        printf("You blocked the attack fully!\n");
                        if (pclass == '3')
                        {
                            hp += lvl * 2;
                            printf("You healed for %d HP!\n", lvl * 2);
                            if (hp > maxhp)
                            {
                                hp = maxhp;
                            }
                            printf("Your current HP: %d/%d\n", hp, maxhp);
                        }
                        else
                        {
                            hp += lvl;
                            printf("You healed for %d HP!\n", lvl);
                            if (hp > maxhp)
                            {
                                hp = maxhp;
                            }
                            printf("Your current HP: %d/%d\n", hp, maxhp);
                        }
                    }
                    else
                    {
                        hp -= matk / 2;
                        printf("You took %d damage! Your current HP: %d/%d\n", matk / 2, hp, maxhp);
                    }
                }
                else if (defending == 0)
                {
                    hp -= matk;
                    printf("You took %d damage! Your current HP: %d/%d\n", matk, hp, maxhp);
                }
            }
        }
    }
    if (hp <= 0)
    {
        printf("You have been defeated!\n");
        Sleep(5000);
        exit(0);
    }
    else
    {
        printf("You defeated the monster!\n");
        printf("You level up to level %d and gain new stats\n", ++lvl);
        printf("Auto healing...\n");
        hp = hp + 10;
        maxhp = maxhp + 10;
        hp += lvl;
        dfd = 0 + lvl;
        crit = 19 + lvl;
        if (pclass == '2')
        {
            crit = 39 + lvl;
        }
        atk += 1;
        if (pclass == '3')
        {
            hp += lvl;
        }
        if (hp > maxhp)
        {
            hp = maxhp;
        }
        Sleep(2000);
        printf("Your current stats are:\n");
        printf("HP: %d/%d\n", hp, maxhp);
        printf("ATK: %d\n", atk);
        printf("DEF: %d\n", dfd);
        printf("CRIT: %d\n", crit);
    }
    printf("YOU HAVE DEFEATED THE EVIL DRAGON AND COMPLETED THE GAME!\n");
    Sleep(2000);
    printf("Thank you for playing MyTextRPG!\n");
    Sleep(10000);

    exit(0);
}