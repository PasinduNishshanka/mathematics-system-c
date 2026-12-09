#include<stdio.h>
#include<windows.h>
int main()
{
    int ms_c;


    for(int l=1;l>0;l++)
    {
        printf("\n");
        printf("\n");
        printf("\n\t \t \t \t===================================\n \t \t \t \t WELCOME TO THE MATHEMATICS SYSTEM \n \t \t \t \t===================================\n");

        printf("\n");
        printf("\n\t \t \t \t%c SIMPLE CALCULATOR  : Press [1]\n",240);
        printf("\n\t \t \t \t%c GPA CALCULATOR     : Press [2]\n",240);
        printf("\n\t \t \t \t%c MONEY CONVERTOR    : Press [3]\n",240);
        printf("\n\t \t \t \t%c SHAPES CALCULATOR  : Press [4]\n",240);
        printf("\n\t \t \t \t%c SOLIDS CALCULATOR  : Press [5]\n",240);
        printf("\n");
        printf("\n\t \t \t \t Select the Option(1-5) :    ");
        scanf("%d",&ms_c);

        switch(ms_c)
        {
        case 1:
            {
                printf("\n\t====================\n \t SIMPLE  CALCULATOR \n \t====================\n");

                for(int a=1;a>0;a++)
                {
                   float num1;
                   printf("\n");
                   printf("\nEnter the Number : ");
                   scanf("%f",&num1);

                   char op;
                   printf("\n");
                   printf("Available( + , - , * , / )\n\nEnter the Operator : ");
                   scanf(" %c",&op);

                  float num2;
                  printf("\n");
                  printf("Enter the Number : ");
                  scanf("%f",&num2);

                  float sum = 0;
                  char c_exit;
                  switch(op)
                  {
                  case '+':
                     {
                         sum = num1 + num2;
                         printf("\nThe Sum is : %.2f",sum);
                         printf("\n\n");
                         break;
                     }

                  case '-':
                     {
                         sum = num1 - num2;
                         printf("\nThe Sum is : %.2f",sum);
                         printf("\n\n");
                         break;
                     }

                  case '*':
                     {
                        sum = num1 * num2;
                        printf("\nThe Sum is : %.2f",sum);
                        printf("\n\n");
                        break;
                     }

                  case '/':
                     {
                        sum = num1 / num2;
                        printf("\nThe Sum is : %.2f",sum);
                        printf("\n\n");
                        break;
                     }

                  default:
                     {
                        printf("\nYou Entered Invalid Operator !");
                        printf("\n\n");
                     }

                  }
                  printf("\n\tContinue : Press Any Key          Return to Main Menu : '!'          Exit : Press '#' ");
                  scanf(" %c",&c_exit);

                  if(c_exit == '!')
                  {
                     goto c_end;
                  }
                  else if(c_exit == '#')
                  {
                      goto a_end;
                  }
              }

            }
            c_end:
                  printf("\n---------------------------------\nThanks For Using Our Calculator\n---------------------------------\n");
             break;

                  case 2:
                    {
                        int subj_count;
                        char gp_exit;


                        printf("\n\t \t \t \t=================\n \t \t \t \t GPA  CALCULATOR \n \t \t \t \t=================\n");

                        for(int z=1;z>0;z++)
                        {
                            float gr_po,cre,sum_cre=0,sum_gr_po=0,ca_gr_po=0,gpa;

                            printf("\n \n");
                            printf("Enter the Count Of Subjects : ");
                            scanf("%d",&subj_count);
                            printf("\n");

                            for(int g=1;g<=subj_count;g++)
                            {
                               printf("\n \n");
                               printf("Enter the Subject %d Credits : ",g);
                               scanf("%f",&cre);
                               sum_cre += cre;

                               printf("\n");
                               printf("Enter the Subject %d Grade Point : ",g);
                               scanf("%f",&gr_po);
                               ca_gr_po = gr_po * cre;
                               sum_gr_po += ca_gr_po;

                            }

                            gpa = sum_gr_po / sum_cre;
                            printf("\n");
                            printf("\n \tThe GPA is : %.2f",gpa);


                            printf("\n");
                            printf("\n");
                            printf("\n\tContinue : Press Any Key          Return to Main Menu : '!'          Exit : Press '#' ");
                            scanf(" %c",&gp_exit);

                            if(gp_exit == '!')
                            {
                                goto so_end;
                            }
                            else if(gp_exit == '#')
                            {
                                goto b_end;
                            }
                            printf("\n");
                       }

                }
                so_end:
                         printf("\n \t \t \t------------------------------------\n \t \t \tThanks For Using Our GPA CALCULATOR\n \t \t \t------------------------------------\n");
                break;


                  case 3:
                    {
                         float money,con_money,rate;
                         int check_money;
                         char m_exit;

                         printf("\n\t \t \t \t====================\n \t \t \t \t MONEY  CONVERTOR \n \t \t \t \t====================\n");

                         for(int b=1;b>0;b++)
                         {
                            printf("\n-------------------------------                        -------------------------------\n");
                            printf("ANY Currency To LKR : Press '1'                        LKR To ANY Currency : Press '2'");
                            printf("\n-------------------------------                        -------------------------------\n");
                            printf("\n \t \t \t \tSelect The Option : ");
                            scanf("%d",&check_money);

                            switch(check_money)
                            {
                           case 1:
                             {
                                 printf("\nEnter the Today Your Currency Rate : ");
                                 scanf("%f",&rate);
                                 printf("\nEnter the Amount : ");
                                 scanf("%f",&money);
                                 con_money = rate * money;
                                 printf("\nAmount iS : LKR.%.2f\n",con_money);
                                 break;
                             }

                         case 2:
                             {
                                printf("\n \t \t \t \t \t \t \tEnter the Today Your Currency Rate : ");
                                scanf("%f",&rate);
                                printf("\n \t \t \t \t \t \t \tEnter the LKR Amount : ");
                                scanf("%f",&money);
                                con_money = money / rate;
                                printf("\n \t \t \t \t \t \t \tAmount iS : %.2f\n",con_money);
                                break;
                             }

                         default:
                             {
                                printf("\nYou Entered Invalid Option !");
                                printf("\n\n");
                             }

                           }
                    printf("\n\t \t Continue : Press Any Key          Return to Main Menu : '!'          Exit : Press '#' ");
                    scanf(" %c",&m_exit);

                    if(m_exit == '!')
                    {
                         goto m_end;
                    }
                    else if(m_exit == '#')
                    {
                        goto f_end;
                    }
                  }
              }
                m_end:
                printf("\n\t \t \t------------------------------------\n\t \t \tThanks For Using Our MONEY CONVERTOR\n\t \t \t------------------------------------\n");
                break;

            case 4:
                {
                    float sh_length,sh_width,sh_height,sh_area,sh_perimeter;
                    char sh_exit;
                    int ar_or_perm;

                    printf("\n\t \t \t \t====================\n \t \t \t \t SHAPES  CALCULATOR \n \t \t \t \t====================\n");

                    for(int c=1;c>0;c++)
                    {
                        printf("\n");
                        printf("\n-------------------------------                      -------------------------------\n");
                        printf(" Calculate Perimeter : Press'1'                        Calculate Area : Press '2'");
                        printf("\n-------------------------------                      -------------------------------\n");
                        printf("\n \t \t \t \tSelect The Option(1 or 2) : ");
                        scanf("%d",&ar_or_perm);

                        switch(ar_or_perm)
                        {
                        case 1:
                          {
                             printf("\n");
                             printf("\n\t \t \t \t%c Square    : Press [1]\n",240);
                             printf("\n\t \t \t \t%c Triangle  : Press [2]\n",240);
                             printf("\n\t \t \t \t%c Rectangle : Press [3]\n",240);
                             printf("\n\t \t \t \t%c Circle    : Press [4]\n",240);
                             printf("\n");
                             printf("\n\t \t \t \tSelect the Option(1-4) : ");
                             scanf("%d",&ar_or_perm);

                             switch(ar_or_perm)
                            {
                          case 1:
                              {
                                printf("\nEnter the Length (cm) : ");
                                scanf("%f",&sh_length);
                                sh_perimeter = sh_length * 4;
                                printf("\nThe Square Perimeter is : %.2f cm",sh_perimeter);
                                break;
                              }
                          case 2:
                              {
                                printf("\nEnter the Length (cm) : ");
                                scanf("%f",&sh_length);
                                printf("\nEnter the Length (cm) : ");
                                scanf("%f",&sh_width);
                                printf("\nEnter the Length (cm) : ");
                                scanf("%f",&sh_height);
                                sh_perimeter = sh_length + sh_width + sh_height;
                                printf("\nThe Triangle Perimeter is : %.2f cm",sh_perimeter);
                                break;
                              }
                          case 3:
                              {
                                printf("\nEnter the Length (cm) : ");
                                scanf("%f",&sh_length);
                                printf("\nEnter the Width (cm) : ");
                                scanf("%f",&sh_width);
                                sh_perimeter = (sh_length * 2) + (sh_width * 2);
                                printf("\nThe Rectangle Perimeter is : %.2f cm",sh_perimeter);
                                break;
                              }
                          case 4:
                              {
                                printf("\nEnter the Radius (cm) : ");
                                scanf("%f",&sh_length);
                                sh_perimeter = 2 * 3.142857142857143 * sh_length;
                                printf("\nThe Circle Perimeter is : %.2f cm",sh_perimeter);
                                break;
                              }
                         default:
                              {
                                printf("\nYou Entered Invalid Option !");
                                printf("\n\n");
                              }
                           }

                    printf("\n");
                    printf("\n");
                    printf("\n\tContinue : Press Any Key          Return to Main Menu : '!'          Exit : Press '#' ");
                    scanf(" %c",&sh_exit);

                    if(sh_exit == '!')
                    {
                       goto sh_end;
                    }
                    else if(sh_exit == '#')
                    {
                        goto d_end;
                    }
                    printf("\n");
                    break;
                 }
                case 2:
                 {
                    printf("\n");
                    printf("\n\t \t \t \t%c Square    : Press [1]\n",240);
                    printf("\n\t \t \t \t%c Triangle  : Press [2]\n",240);
                    printf("\n\t \t \t \t%c Rectangle : Press [3]\n",240);
                    printf("\n\t \t \t \t%c Circle    : Press [4]\n",240);
                    printf("\n");
                    printf("\n\t \t \t \tSelect the Option(1-4) : ");
                    scanf("%d",&ar_or_perm);

                    switch(ar_or_perm)
                      {
                      case 1:
                         {
                            printf("\n \t \t \t \t \t \t \tEnter the Length (cm) : ");
                            scanf("%f",&sh_length);
                            sh_area = sh_length * sh_length ;
                            printf("\n \t \t \t \t \t \t \tThe Square Area is : %.2f cm%c",sh_area,253);
                            break;
                         }
                      case 2:
                         {
                            printf("\n \t \t \t \t \t \t \tEnter the Length (cm) : ");
                            scanf("%f",&sh_length);
                            printf("\n \t \t \t \t \t \t \tEnter the Height (cm) : ");
                            scanf("%f",&sh_height);
                            sh_area = (sh_length * sh_height) / 2 ;
                            printf("\n \t \t \t \t \t \t \tThe Triangle Area is : %.2f cm%c",sh_area,253);
                            break;
                         }
                      case 3:
                         {
                           printf("\n \t \t \t \t \t \t \tEnter the Length (cm) : ");
                           scanf("%f",&sh_length);
                           printf("\n \t \t \t \t \t \t \tEnter the Width (cm) : ");
                           scanf("%f",&sh_width);
                           sh_area = sh_length * sh_width;
                           printf("\n \t \t \t \t \t \t \tThe Rectangle Area is : %.2f cm%c",sh_area,253);
                           break;
                         }
                     case 4:
                         {
                           printf("\n \t \t \t \t \t \t \tEnter the Radius (cm) : ");
                           scanf("%f",&sh_length);
                           sh_area = 3.142857142857143 * sh_length * sh_length ;
                           printf("\n \t \t \t \t \t \t \tThe Circle Area is : %.2f cm%c",sh_area,253);
                           break;
                         }
                    default:
                         {
                           printf("\nYou Entered Invalid Option !");
                           printf("\n\n");
                         }
                    }

                  printf("\n");
                  printf("\n");
                  printf("\n\tContinue : Press Any Key          Return to Main Menu : '!'          Exit : Press '#' ");
                  scanf(" %c",&sh_exit);

                  if(sh_exit == '!')
                  {
                       goto sh_end;
                  }
                  else if(sh_exit == '#')
                  {
                      goto dd_end;
                  }
                }

              }
            }

        }
          sh_end:
              printf("\n \t \t \t----------------------------------------\n \t \t \tThanks For Using Our SHAPES  CALCULATOR\n \t \t \t----------------------------------------\n");
          break;

       case 5:
        {
           float so_length,so_width,so_height,so_area,so_capacity=125;
           int so_ar_or_capa;
           char so_exit;
           SetConsoleOutputCP(65001);

           printf("\n\t \t \t \t====================\n \t \t \t \t SOLIDS  CALCULATOR \n \t \t \t \t====================\n");

           for(int d=1;d>0;d++)
           {
             printf("\n");
             printf("\n\t-------------------------                      --------------------------------\n");
             printf("\t Calculate Area : Press'1'                        Calculate Capacity : Press '2'");
             printf("\n\t-------------------------                      --------------------------------\n");
             printf("\n \t \t \t \tSelect The Option(1 or 2) : ");
             scanf("%d",&so_ar_or_capa);

             switch(so_ar_or_capa)
             {
             case 1:
              {
                printf("\n");
                printf("\n\t \t \t \t%c Cube      : Press [1]\n",240);
                printf("\n\t \t \t \t%c Cuboid    : Press [2]\n",240);
                printf("\n\t \t \t \t%c Sphere    : Press [3]\n",240);
                printf("\n\t \t \t \t%c Cylinder  : Press [4]\n",240);
                printf("\n\t \t \t \t%c Cone      : Press [5]\n",240);
                printf("\n");
                printf("\n\t \t \t \tSelect the Option(1-5) : ");
                scanf("%d",&so_ar_or_capa);

                switch(so_ar_or_capa)
                {
                case 1:
                    {
                        printf("\nEnter the Length (cm) : ");
                        scanf("%f",&so_length);
                        so_area = 6 * (so_length * so_length);
                        printf("\nThe Cube Area is : %.2f cm%c",so_area,253);
                        break;
                    }
                case 2:
                    {
                        printf("\nEnter the Length (cm) : ");
                        scanf("%f",&so_length);
                        printf("\nEnter the Width (cm) : ");
                        scanf("%f",&so_width);
                        printf("\nEnter the Height (cm) : ");
                        scanf("%f",&so_height);
                        so_area = 2 * ((so_length*so_width)+(so_length*so_height)+(so_width*so_height));
                        printf("\nThe Cuboid Area is : %.2f cm%c",so_area,253);
                        break;
                    }
                case 3:
                    {
                        printf("\nEnter the Radius (cm) : ");
                        scanf("%f",&so_length);
                        so_area = 4 * 3.142857142857143 * (so_length * so_length);
                        printf("\nThe Sphere Area is : %.2f cm%c",so_area,253);
                        break;
                    }
                case 4:
                    {
                        printf("\nEnter the Radius (cm) : ");
                        scanf("%f",&so_length);
                        printf("\nEnter the Height (cm) : ");
                        scanf("%f",&so_height);
                        so_area = 2 * 3.142857142857143 * so_length * (so_length + so_height);
                        printf("\nThe Cylinder Area is : %.2f cm%c",so_area,253);
                        break;
                    }
                case 5:
                    {
                        printf("\nEnter the Radius (cm) : ");
                        scanf("%f",&so_length);
                        printf("\nEnter the Slant Height (cm) : ");
                        scanf("%f",&so_height);
                        so_area = 3.142857142857143 * so_length * (so_length + so_height);
                        printf("\nThe Cone Area is : %.2f cm%c",so_area,253);
                        break;
                    }
                default:
                    {
                        printf("\nYou Entered Invalid Option !");
                        printf("\n\n");
                    }

                }

                printf("\n");
                printf("\n");
                printf("\n\tContinue : Press Any Key          Return to Main Menu : '!'          Exit : Press '#' ");
                scanf(" %c",&so_exit);

                if(so_exit == '!')
                {
                     goto so_end;
                }
                else if(so_exit == '#')
                {
                    goto e_end;
                }
                printf("\n");

                break;
            }
       case 2:
            {
                printf("\n");
                printf("\n\t \t \t \t%c Cube      : Press [1]\n",240);
                printf("\n\t \t \t \t%c Cuboid    : Press [2]\n",240);
                printf("\n\t \t \t \t%c Sphere    : Press [3]\n",240);
                printf("\n\t \t \t \t%c Cylinder  : Press [4]\n",240);
                printf("\n\t \t \t \t%c Cone      : Press [5]\n",240);
                printf("\n");
                printf("\n\t \t \t \tSelect the Option(1-5) : ");
                scanf("%d",&so_ar_or_capa);

                switch(so_ar_or_capa)
                {
                case 1:
                    {
                        printf("\n \t \t \t \t \t \t \tEnter the Length (cm) : ");
                        scanf("%f",&so_length);
                        so_capacity = so_length * so_length * so_length;
                        printf("\n \t \t \t \t \t \t \tThe Cube Capacity is : %.2f cm\xC2\xB3",so_capacity);
                        break;
                    }
                case 2:
                    {
                        printf("\n \t \t \t \t \t \t \tEnter the Length (cm) : ");
                        scanf("%f",&so_length);
                        printf("\n \t \t \t \t \t \t \tEnter the Width (cm) : ");
                        scanf("%f",&so_width);
                        printf("\n \t \t \t \t \t \t \tEnter the Height (cm) : ");
                        scanf("%f",&so_height);
                        so_capacity = so_length * so_height * so_width;
                        printf("\n \t \t \t \t \t \t \tThe Cuboid Capacity is : %.2f cm\xC2\xB3",so_capacity);
                        break;
                    }
                case 3:
                    {
                        printf("\n \t \t \t \t \t \t \tEnter the Radius (cm) : ");
                        scanf("%f",&so_length);
                        so_capacity = 4.0f / 3.0f * (3.142857142857143 * (so_length * so_length * so_length));
                        printf("\n \t \t \t \t \t \t \tThe Sphere Capacity is : %.2f cm\xC2\xB3",so_capacity);
                        break;
                    }
                case 4:
                    {
                        printf("\n \t \t \t \t \t \t \tEnter the Radius (cm) : ");
                        scanf("%f",&so_length);
                        printf("\n \t \t \t \t \t \t \tEnter the Height (cm) : ");
                        scanf("%f",&so_height);
                        so_capacity = 3.142857142857143 * (so_length * so_length) * so_height;
                        printf("\n \t \t \t \t \t \t \tThe Cylinder Capacity is : %.2f cm\xC2\xB3",so_capacity);
                        break;
                    }
                case 5:
                    {
                        printf("\n \t \t \t \t \t \t \tEnter the Radius (cm) : ");
                        scanf("%f",&so_length);
                        printf("\n \t \t \t \t \t \t \tEnter the Height (cm) : ");
                        scanf("%f",&so_height);
                        so_capacity = (3.142857142857143 * (so_length * so_length) * so_height) / 3;
                        printf("\n \t \t \t \t \t \t \tThe Cone Capacity is : %.2f cm\xC2\xB3",so_capacity);
                        break;
                    }
                default:
                    {
                        printf("\nYou Entered Invalid Option !");
                        printf("\n\n");
                    }
                }

                printf("\n");
                printf("\n");
                printf("\n\tContinue : Press Any Key          Return to Main Menu : '!'          Exit : Press '#' ");
                scanf(" %c",&so_exit);

                if(so_exit == '!')
                {
                     goto yo_end;
                }
                else if(so_exit == '#')
                {
                    goto ee_end;
                }
                printf("\n");

                break;
              }
            }

           }
        }
        yo_end:
        printf("\n \t \t \t----------------------------------------\n \t \t \tThanks For Using Our SOLIDS  CALCULATOR\n \t \t \t----------------------------------------\n");
        break;

        default:
              {
                 printf("\nYou Entered Invalid Option !");
                 printf("\n\n");
              }
      }
    }

    a_end:
    b_end:
    f_end:
    d_end:
    dd_end:
    e_end:
    ee_end:

     printf("\n\t \t \t \t============================================\n \t \t \t \t THANKS FOR USING THE MATHEMATICS SYSTEM \n \t \t \t \t============================================\n");
    getchar();
    return 0;
}
