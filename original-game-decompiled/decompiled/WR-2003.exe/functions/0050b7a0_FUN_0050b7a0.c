
/* ==== FUN_0050b7a0 @ 0050b7a0 ==== 
 * signature: undefined FUN_0050b7a0(void)
 * body: 0050b7a0-0050b87b
 */

void __thiscall FUN_0050b7a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_9;
  undefined4 local_8;
  int iStack_4;
  
  iVar3 = FUN_00423d90(0xc);
  if (iVar3 == 0) {
    local_8 = 0;
  }
  else {
    uVar6 = extraout_ECX;
    uVar7 = param_2;
    FUN_00478090(&stack0x00000008);
    local_8 = FUN_0050b5f0(uVar6,uVar7);
  }
  piVar1 = (int *)(param_1 + 4);
  iVar3 = FUN_0050fc60(&param_2,&local_9);
  if ((*(char *)(param_1 + 0x14) == '\0') || (local_9 == '\0')) {
    FUN_0050ff80(*piVar1 + iVar3 * 4,1,&local_8);
  }
  if (5 < *(ushort *)(param_1 + 8)) {
    if (*(undefined4 **)(*piVar1 + 0x14) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(*piVar1 + 0x14))(1);
    }
    iVar3 = *piVar1;
    uVar2 = *(ushort *)(param_1 + 8);
    puVar5 = (undefined4 *)(iVar3 + 0x14);
    for (puVar4 = (undefined4 *)(iVar3 + 0x18); puVar4 != (undefined4 *)(iVar3 + (uint)uVar2 * 4);
        puVar4 = puVar4 + 1) {
      *puVar5 = *puVar4;
      puVar5 = puVar5 + 1;
    }
    iStack_4 = *piVar1 + (uint)*(ushort *)(param_1 + 8) * 4 + -4;
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) - 1;
  }
  FUN_004780a0();
  return;
}


