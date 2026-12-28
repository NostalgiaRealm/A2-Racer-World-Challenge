
/* ==== FUN_0046bc50 @ 0046bc50 ==== 
 * signature: undefined FUN_0046bc50(void)
 * body: 0046bc50-0046bd12
 */

undefined4 __fastcall FUN_0046bc50(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 local_4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar3 = FUN_00423d90(0x2c);
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_00477f50(&DAT_006633a4);
      uStack_8 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x390);
      iVar4 = FUN_0045f6d0(auStack_c,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
                           ,uStack_8);
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0x20) = iVar4;
    if (iVar3 != 0) {
      FUN_004780a0();
    }
  }
  return *(undefined4 *)(param_1 + 0x20);
}


