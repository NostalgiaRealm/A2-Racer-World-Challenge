
/* ==== FUN_00498220 @ 00498220 ==== 
 * signature: undefined FUN_00498220(void)
 * body: 00498220-004982e9
 */

undefined4 __fastcall FUN_00498220(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0x14;
  local_10 = 0x10;
  local_8 = 1;
  puStack_20 = (undefined4 *)0x49824e;
  uVar1 = __ftol();
  puStack_20 = &local_14;
  local_c = 0;
  local_4 = uVar1;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))(*(int **)(param_1 + 0x3c),5);
  if (-1 < iVar2) {
    local_10 = uVar1;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))
                      (*(int **)(param_1 + 0x3c),5,&puStack_20);
    if (iVar2 < 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xf8) = local_14;
    return 1;
  }
  iVar3 = 0;
  do {
    if ((&DAT_00632eb8)[iVar3 * 2] == iVar2) {
      pcVar4 = *(char **)(iVar3 * 8 + 0x632ebc);
      goto LAB_00498286;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1f);
  pcVar4 = s_Unknown_DI_error_occured__00633af8;
LAB_00498286:
  FUN_00475d20(pcVar4);
  FUN_00475e70();
  return 0;
}


