
/* ==== FUN_0049a7e0 @ 0049a7e0 ==== 
 * signature: undefined FUN_0049a7e0(void)
 * body: 0049a7e0-0049a8af
 */

undefined4 __fastcall FUN_0049a7e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0x14;
  local_10 = 0x10;
  local_8 = 1;
  puStack_20 = (undefined4 *)0x49a80e;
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
  iVar4 = 0;
  piVar3 = &DAT_006411e8;
  do {
    if (*piVar3 == iVar2) {
      pcVar5 = *(char **)(iVar4 * 8 + 0x6411ec);
      goto LAB_0049a84c;
    }
    piVar3 = piVar3 + 2;
    iVar4 = iVar4 + 1;
  } while ((int)piVar3 < 0x6412e0);
  pcVar5 = s_Unknown_DI_error_occured__00641de0;
LAB_0049a84c:
  FUN_00477f50(pcVar5);
  FUN_004780a0();
  return 0;
}


