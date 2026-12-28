
/* ==== FUN_0044d500 @ 0044d500 ==== 
 * signature: undefined FUN_0044d500(void)
 * body: 0044d500-0044d5a6
 */

undefined4 * __thiscall FUN_0044d500(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_00615a78;
  if (iVar1 != 0) {
    if (param_1[4] == 4) {
      piVar3 = (int *)(iVar1 + 0x34);
      iVar2 = 3;
      do {
        if (*piVar3 != 0) {
          (**(code **)(&DAT_00663d78 + piVar3[-4] * 4))(*piVar3);
        }
        *piVar3 = 0;
        piVar3[-7] = 0;
        piVar3[-4] = 0;
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(&DAT_00663da0 + param_1[4] * 4))(iVar1);
  }
  if (param_1[6] != 0) {
    (**(code **)(&DAT_00663d8c + param_1[7] * 4))(param_1[6]);
  }
  if (param_1[9] != 0) {
    (**(code **)(&DAT_00663d78 + param_1[10] * 4))(param_1[9]);
  }
  FUN_0058ef10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


