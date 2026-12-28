
/* ==== FUN_005b0bb0 @ 005b0bb0 ==== 
 * signature: undefined FUN_005b0bb0(void)
 * body: 005b0bb0-005b0c2b
 */

void __thiscall FUN_005b0bb0(int param_1,uint param_2,int *param_3,int *param_4,int *param_5)

{
  if (*(int *)(param_1 + 0xf4) != 0) {
    *param_3 = *(int *)(param_1 + 0xf4) + (param_2 & 0xffff) * 0xc;
    *param_4 = *(int *)(param_1 + 0xf4) + (param_2 + 1 & 0xffff) * 0xc;
    *param_5 = *(int *)(param_1 + 0xf4) + (param_2 + 2 & 0xffff) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


