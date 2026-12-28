
/* ==== FUN_00457bf0 @ 00457bf0 ==== 
 * signature: undefined FUN_00457bf0(void)
 * body: 00457bf0-00457c53
 */

undefined4 * __thiscall FUN_00457bf0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[6];
  *param_1 = &PTR_FUN_00609d40;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -4);
    if (-1 < iVar3 + -1) {
      iVar4 = iVar2 + iVar3 * 8 + 4;
      do {
        piVar1 = (int *)(iVar4 + -8);
        iVar4 = iVar4 + -8;
        if (*piVar1 != 0) {
          thunk_FUN_00479b20(*piVar1);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    thunk_FUN_00479b20(iVar2 + -4);
  }
  FUN_00576910();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


