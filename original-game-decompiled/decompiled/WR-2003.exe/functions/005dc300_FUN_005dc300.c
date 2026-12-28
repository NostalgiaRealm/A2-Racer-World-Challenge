
/* ==== FUN_005dc300 @ 005dc300 ==== 
 * signature: undefined FUN_005dc300(void)
 * body: 005dc300-005dc32d
 */

undefined4 FUN_005dc300(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 4);
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if (iVar1 == param_2) {
        return 1;
      }
      iVar1 = *piVar2;
    }
  }
  return 0;
}


