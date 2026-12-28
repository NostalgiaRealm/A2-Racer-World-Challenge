
/* ==== FUN_004bd5b0 @ 004bd5b0 ==== 
 * signature: undefined FUN_004bd5b0(void)
 * body: 004bd5b0-004bd7a9
 */

void __thiscall FUN_004bd5b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_EBX;
  uint unaff_EBP;
  uint uVar6;
  int iVar7;
  int iStack_24;
  int local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  int iStack_4;
  
  local_1c = param_1;
  FUN_00567b00(param_2);
  iVar7 = *(int *)(param_1 + 0xe4);
  piVar1 = (int *)(param_1 + 0xe4);
  iVar3 = iVar7 + (uint)*(ushort *)(param_1 + 0xe8) * 0x18;
  for (; iVar7 != iVar3; iVar7 = iVar7 + 0x18) {
    FUN_004bf7a0(0);
  }
  FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0xea) * 0x18);
  *(undefined2 *)(param_1 + 0xe8) = 0;
  *(undefined2 *)(param_1 + 0xea) = 0;
  *piVar1 = 0;
  local_20 = -1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&local_20,4);
  if ((int)unaff_EBX < 0) {
    *(uint *)(param_1 + 0xec) = unaff_EBX;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffd4,4);
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
    unaff_EBP = unaff_EBX;
  }
  iVar3 = param_1;
  if ((int)(uint)*(ushort *)(param_1 + 0xea) < (int)unaff_EBP) {
    iVar3 = FUN_00479990(unaff_EBP * 0x18,&stack0xffffffd8);
    uVar6 = unaff_EBP;
    if ((iVar3 != 0) && (unaff_EBX != unaff_EBP * 0x18)) {
      uVar6 = unaff_EBX / 0x18;
    }
    FUN_004bf7e0(*piVar1,*piVar1 + (uint)*(ushort *)(param_1 + 0xe8) * 0x18,iVar3);
    FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0xea) * 0x18);
    *(short *)(param_1 + 0xea) = (short)uVar6;
    *piVar1 = iVar3;
    iVar3 = iStack_24;
    param_2 = iStack_4;
  }
  iVar7 = 0;
  if (0 < (int)unaff_EBP) {
    do {
      local_1c = DAT_00658938;
      uStack_14 = DAT_00658940;
      uStack_18 = DAT_0065893c;
      uStack_10 = 0xffffffff;
      puStack_c = (undefined4 *)0x0;
      local_20 = iVar7;
      FUN_004bd180(param_2,*(undefined4 *)(iVar3 + 0xec));
      uVar6 = (uint)*(ushort *)(param_1 + 0xe8);
      if ((uint)*(ushort *)(param_1 + 0xea) < uVar6 + 1) {
        uVar5 = uVar6;
        if (uVar6 < 2) {
          uVar5 = 1;
        }
        uVar4 = uVar6 + uVar5;
        if ((uint)DAT_00631b00 < uVar6 + uVar5) {
          uVar4 = (uint)DAT_00631b00;
        }
        FUN_004bf520(uVar4);
      }
      if (*piVar1 + (uint)*(ushort *)(param_1 + 0xe8) * 0x18 != 0) {
        FUN_004bd7b0(&local_20);
      }
      *(short *)(param_1 + 0xe8) = *(short *)(param_1 + 0xe8) + 1;
      if (puStack_c != (undefined4 *)0x0) {
        iVar2 = puStack_c[1];
        puStack_c[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          puStack_c[1] = -1;
          (**(code **)*puStack_c)(1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)unaff_EBP);
  }
  return;
}


