
/* ==== FUN_00506b70 @ 00506b70 ==== 
 * signature: undefined FUN_00506b70(void)
 * body: 00506b70-00506c32
 */

void __thiscall FUN_00506b70(int param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_5;
  undefined4 local_4;
  
  iVar3 = thunk_FUN_00479a60(0xc);
  if (iVar3 == 0) {
    local_4 = 0;
  }
  else {
    uVar6 = extraout_ECX;
    uVar7 = param_2;
    FUN_00475e60(&stack0x00000008);
    local_4 = FUN_005069d0(uVar6,uVar7);
  }
  piVar1 = (int *)(param_1 + 4);
  iVar3 = FUN_0050afa0(&param_2,&local_5);
  if ((*(char *)(param_1 + 0x14) == '\0') || (local_5 == '\0')) {
    FUN_0050b2a0(*piVar1 + iVar3 * 4,1,&local_4);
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
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
  }
  FUN_00475e70();
  return;
}


