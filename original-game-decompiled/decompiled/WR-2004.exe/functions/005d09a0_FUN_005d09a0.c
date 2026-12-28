
/* ==== FUN_005d09a0 @ 005d09a0 ==== 
 * signature: undefined FUN_005d09a0(void)
 * body: 005d09a0-005d09ca
 */

undefined4 FUN_005d09a0(int param_1,int param_2)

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


