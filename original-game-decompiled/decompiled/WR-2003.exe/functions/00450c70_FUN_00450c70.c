
/* ==== FUN_00450c70 @ 00450c70 ==== 
 * signature: undefined FUN_00450c70(void)
 * body: 00450c70-00450ce4
 */

undefined4 * __thiscall FUN_00450c70(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_00615bd4;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    iVar3 = iVar1 + iVar2 * 0x14;
    if (-1 < iVar2 + -1) {
      do {
        FUN_00423dd0(*(undefined4 *)(iVar3 + -0x14));
        if (*(int *)(iVar3 + -8) != 0) {
          (**(code **)(&DAT_00663d78 + *(int *)(iVar3 + -0xc) * 4))(*(int *)(iVar3 + -8));
        }
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + -0x14;
      } while (iVar2 != 0);
    }
    FUN_00423dd0(iVar1 + -4);
  }
  FUN_0058ef10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


