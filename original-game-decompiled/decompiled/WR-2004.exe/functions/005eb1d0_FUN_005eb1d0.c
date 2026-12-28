
/* ==== FUN_005eb1d0 @ 005eb1d0 ==== 
 * signature: undefined FUN_005eb1d0(void)
 * body: 005eb1d0-005eb1ef
 */

int FUN_005eb1d0(int *param_1,int *param_2)

{
  return (*(uint *)(*param_1 + 0x50) & 0x1ff) - (*(uint *)(*param_2 + 0x50) & 0x1ff);
}


