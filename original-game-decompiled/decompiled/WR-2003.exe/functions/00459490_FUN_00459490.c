
/* ==== FUN_00459490 @ 00459490 ==== 
 * signature: undefined FUN_00459490(void)
 * body: 00459490-004594f3
 */

undefined4 * __thiscall FUN_00459490(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[6];
  *param_1 = &PTR_FUN_00615d44;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -4);
    if (-1 < iVar3 + -1) {
      iVar4 = iVar2 + iVar3 * 8 + 4;
      do {
        piVar1 = (int *)(iVar4 + -8);
        iVar4 = iVar4 + -8;
        if (*piVar1 != 0) {
          FUN_00423dd0(*piVar1);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_00423dd0(iVar2 + -4);
  }
  FUN_0057c140();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


