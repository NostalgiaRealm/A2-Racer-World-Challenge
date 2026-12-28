
/* ==== FUN_00462620 @ 00462620 ==== 
 * signature: undefined FUN_00462620(void)
 * body: 00462620-00462724
 */

undefined4 __fastcall FUN_00462620(int param_1)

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
      FUN_004f4230();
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
    iVar5 = FUN_00423d90(0x2c);
    if (iVar5 == 0) {
      iVar6 = 0;
    }
    else {
      FUN_00477f50(&DAT_006633a4);
      local_4 = 1;
      iVar6 = FUN_0045f6d0(local_c,iVar6 * iVar2,iVar3 * iVar2,local_8);
    }
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    *(int *)(param_1 + 0x20) = iVar6;
    if ((local_4 & 1) != 0) {
      FUN_004780a0();
    }
  }
  return *(undefined4 *)(param_1 + 0x20);
}


