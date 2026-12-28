
/* ==== FUN_005f6f40 @ 005f6f40 ==== 
 * signature: undefined FUN_005f6f40(void)
 * body: 005f6f40-005f6f5f
 */

int FUN_005f6f40(int *param_1,int *param_2)

{
  return (*(uint *)(*param_1 + 0x50) & 0x1ff) - (*(uint *)(*param_2 + 0x50) & 0x1ff);
}


