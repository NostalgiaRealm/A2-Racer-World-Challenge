
/* ==== FUN_00460d30 @ 00460d30 ==== 
 * signature: undefined FUN_00460d30(void)
 * body: 00460d30-00460e30
 */

undefined4 __fastcall FUN_00460d30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 local_c [4];
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar6 = *(int *)(param_1 + 0x24);
  if (iVar6 != 0) {
    if (*(char *)(iVar6 + 1000) != '\0') {
      if ((*(int *)(param_1 + 0x18) == 0) &&
         (*(int *)(param_1 + 0x1c) == *(int *)(iVar6 + 0x3c0) + -1)) {
        *(int *)(param_1 + 0x18) = *(int *)(iVar6 + 0x3c0);
      }
      if ((*(int *)(param_1 + 0x18) == *(int *)(iVar6 + 0x3c0) + -1) &&
         (*(int *)(param_1 + 0x1c) == 0)) {
        *(int *)(param_1 + 0x1c) = *(int *)(iVar6 + 0x3c0);
      }
    }
    iVar2 = *(int *)(iVar6 + 0x390);
    local_8 = *(undefined4 *)(iVar6 + 0x438);
    iVar6 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar5 = thunk_FUN_00479a60(0x2c);
    if (iVar5 == 0) {
      iVar6 = 0;
    }
    else {
      FUN_00475d20(&DAT_00654ebc);
      local_4 = 1;
      iVar6 = FUN_0045dcc0(local_c,iVar6 * iVar2,iVar3 * iVar2,local_8);
    }
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
    }
    *(int *)(param_1 + 0x20) = iVar6;
    if ((local_4 & 1) != 0) {
      FUN_00475e70();
    }
  }
  return *(undefined4 *)(param_1 + 0x20);
}


