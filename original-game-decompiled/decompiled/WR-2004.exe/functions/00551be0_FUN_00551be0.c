
/* ==== FUN_00551be0 @ 00551be0 ==== 
 * signature: undefined FUN_00551be0(void)
 * body: 00551be0-00551c3a
 */

int __thiscall FUN_00551be0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (param_2 != iVar1) {
    iVar1 = (uint)(param_2 != iVar1 && -1 < param_2 - iVar1) * 2 + -1;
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


