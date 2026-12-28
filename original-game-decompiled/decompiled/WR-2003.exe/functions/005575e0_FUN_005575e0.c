
/* ==== FUN_005575e0 @ 005575e0 ==== 
 * signature: undefined FUN_005575e0(void)
 * body: 005575e0-0055763b
 */

int __thiscall FUN_005575e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xd0);
  if (param_2 != iVar2) {
    iVar1 = ((param_2 == iVar2 || param_2 - iVar2 < 0) - 1 & 2) - 1;
    iVar2 = __ftol();
    if ((0 < iVar1) && (param_2 < iVar2)) {
      iVar2 = param_2;
    }
    if (-1 < iVar1) {
      return iVar2;
    }
    if (param_2 <= iVar2) {
      return iVar2;
    }
  }
  return param_2;
}


