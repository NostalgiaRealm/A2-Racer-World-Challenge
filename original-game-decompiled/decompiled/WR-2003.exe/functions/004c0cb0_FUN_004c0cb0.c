
/* ==== FUN_004c0cb0 @ 004c0cb0 ==== 
 * signature: undefined FUN_004c0cb0(void)
 * body: 004c0cb0-004c0eca
 */

void __thiscall FUN_004c0cb0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_EBX;
  uint unaff_EBP;
  uint uVar5;
  int iVar6;
  int iStack_24;
  int local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  int iStack_4;
  
  local_1c = param_1;
  FUN_0056d1c0(param_2);
  iVar6 = *(int *)(param_1 + 0xe4);
  piVar1 = (int *)(param_1 + 0xe4);
  iVar2 = iVar6 + (uint)*(ushort *)(param_1 + 0xe8) * 0x18;
  for (; iVar6 != iVar2; iVar6 = iVar6 + 0x18) {
    FUN_004c3120(0);
  }
  FUN_0047bb80(*piVar1,(uint)*(ushort *)(param_1 + 0xea) * 0x18);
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
  iVar2 = param_1;
  if ((int)(uint)*(ushort *)(param_1 + 0xea) < (int)unaff_EBP) {
    iVar2 = FUN_0047baf0(unaff_EBP * 0x18,&stack0xffffffd8);
    uVar5 = unaff_EBP;
    if ((iVar2 != 0) && (unaff_EBX != unaff_EBP * 0x18)) {
      uVar5 = unaff_EBX / 0x18;
    }
    FUN_004c31a0(*piVar1,*piVar1 + (uint)*(ushort *)(param_1 + 0xe8) * 0x18,iVar2);
    FUN_0047bb80(*piVar1,(uint)*(ushort *)(param_1 + 0xea) * 0x18);
    *piVar1 = iVar2;
    *(short *)(param_1 + 0xea) = (short)uVar5;
    param_2 = iStack_4;
    iVar2 = iStack_24;
  }
  iStack_4 = 0;
  if (0 < (int)unaff_EBP) {
    do {
      local_1c = DAT_00666fb8;
      local_20 = iStack_4;
      uStack_18 = DAT_00666fbc;
      uStack_14 = DAT_00666fc0;
      uStack_10 = 0xffffffff;
      puStack_c = (undefined4 *)0x0;
      FUN_004c0860(param_2,*(undefined4 *)(iVar2 + 0xec));
      uVar5 = (uint)*(ushort *)(param_1 + 0xe8);
      if ((uint)*(ushort *)(param_1 + 0xea) < uVar5 + 1) {
        uVar3 = uVar5;
        if (*(ushort *)(param_1 + 0xe8) < 2) {
          uVar3 = 1;
        }
        uVar4 = uVar3 + uVar5;
        if ((uint)DAT_0063fdc4 < uVar3 + uVar5) {
          uVar4 = (uint)DAT_0063fdc4;
        }
        FUN_004c2e70(uVar4);
      }
      if (*piVar1 + (uint)*(ushort *)(param_1 + 0xe8) * 0x18 != 0) {
        FUN_004c0ed0(&local_20);
      }
      *(short *)(param_1 + 0xe8) = *(short *)(param_1 + 0xe8) + 1;
      if (puStack_c != (undefined4 *)0x0) {
        iVar6 = puStack_c[1];
        puStack_c[1] = iVar6 + -1;
        if ((iVar6 + -1 == 0) && (puStack_c[1] = -1, puStack_c != (undefined4 *)0x0)) {
          (**(code **)*puStack_c)(1);
        }
      }
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < (int)unaff_EBP);
  }
  return;
}


