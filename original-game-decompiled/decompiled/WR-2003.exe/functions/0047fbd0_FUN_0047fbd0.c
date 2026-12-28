
/* ==== FUN_0047fbd0 @ 0047fbd0 ==== 
 * signature: undefined FUN_0047fbd0(void)
 * body: 0047fbd0-0047fc03
 */

int __thiscall FUN_0047fbd0(int *param_1,int param_2)

{
  int iVar1;
  
  param_2 = param_2 + -1;
  if (param_2 < *param_1) {
    do {
      iVar1 = *(int *)(param_1[1] + param_2 * 4);
      if ((iVar1 != 0) && (iVar1 = FUN_0047fe10(iVar1), iVar1 != 0)) {
        return iVar1;
      }
      param_2 = param_2 + 1;
    } while (param_2 < *param_1);
  }
  return 0;
}


