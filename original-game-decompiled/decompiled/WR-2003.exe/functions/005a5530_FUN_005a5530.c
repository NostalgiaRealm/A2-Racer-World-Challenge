
/* ==== FUN_005a5530 @ 005a5530 ==== 
 * signature: undefined FUN_005a5530(void)
 * body: 005a5530-005a55ae
 */

void __thiscall FUN_005a5530(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    uVar1 = param_2 * 3;
    *param_3 = *(int *)(param_1 + 0xf4) + (uVar1 & 0xffff) * 0xc;
    *param_4 = *(int *)(param_1 + 0xf4) + (uVar1 + 1 & 0xffff) * 0xc;
    *param_5 = *(int *)(param_1 + 0xf4) + (uVar1 + 2 & 0xffff) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


