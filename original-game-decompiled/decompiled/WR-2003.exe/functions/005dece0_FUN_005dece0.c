
/* ==== FUN_005dece0 @ 005dece0 ==== 
 * signature: undefined FUN_005dece0(void)
 * body: 005dece0-005ded2a
 */

void FUN_005dece0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4 + param_4 * 4);
  if (iVar1 != 0) {
    while (iVar1 != param_1) {
      param_4 = (param_3 <= (int)(param_4 + 1)) - 1 & param_4 + 1;
      iVar1 = *(int *)(param_2 + 4 + param_4 * 4);
      if (iVar1 == 0) {
        *(int *)(param_2 + 4 + param_4 * 4) = param_1;
        return;
      }
    }
    if (iVar1 != 0) {
      return;
    }
  }
  *(int *)(param_2 + 4 + param_4 * 4) = param_1;
  return;
}


