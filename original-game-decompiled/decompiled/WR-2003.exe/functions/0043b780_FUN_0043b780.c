
/* ==== FUN_0043b780 @ 0043b780 ==== 
 * signature: undefined FUN_0043b780(void)
 * body: 0043b780-0043b8e6
 */

void __thiscall FUN_0043b780(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  pbVar1 = *(byte **)(*(int *)(param_5 + 0x10) + 0x98);
  pbVar2 = *(byte **)(*(int *)(param_5 + 0x24) + 0x98);
  param_1[1] = 0;
  param_1[8] = param_3;
  *param_1 = *(int *)(*(int *)(param_4 + 0x28) + 0xc);
  if ((pbVar1 != (byte *)0x0) && ((*pbVar1 & 0xc) == 0)) {
    FUN_0043b8f0(pbVar1,param_4);
  }
  pbVar1 = *(byte **)(param_4 + 0x28);
  if ((*pbVar1 & 0xc) == 0) {
    FUN_0042b550();
    *(byte **)(param_1[5] + (uint)*(ushort *)((int)param_1 + 0x12) * 4) = pbVar1;
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  }
  if ((pbVar2 != (byte *)0x0) && ((*pbVar2 & 0xc) == 0)) {
    FUN_0043b8f0(pbVar2,param_4);
  }
  pbVar1 = *(byte **)(param_4 + 0x2c);
  if ((*pbVar1 & 0xc) == 0) {
    FUN_0042b550();
    *(byte **)(param_1[5] + (uint)*(ushort *)((int)param_1 + 0x12) * 4) = pbVar1;
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  }
  FUN_0042b550();
  *(int *)(param_1[7] + (uint)*(ushort *)((int)param_1 + 0x1a) * 4) = param_4;
  *(short *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + 1;
  uVar3 = (uint)*(ushort *)(param_4 + 2);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    iVar5 = *(int *)(*(int *)(param_4 + 4) + uVar3 * 4);
    if (param_5 != iVar5) {
      FUN_0043da00();
      iVar4 = *(int *)(iVar5 + 0x40);
      FUN_0043b450(iVar4);
      if ((*(uint *)(iVar4 + 0x54) & 0x300) == 0x100) {
        FUN_0043f7d0(iVar5);
      }
    }
  }
  iVar5 = 0;
  iVar4 = FUN_0043b9b0();
  do {
    if (iVar4 != 1) {
LAB_0043b8cd:
      *(int *)(*param_1 + 0x50) = *(int *)(*param_1 + 0x50) + iVar5 + 1;
      FUN_0043bee0();
      return;
    }
    iVar4 = param_1[1];
    iVar5 = iVar5 + 1;
    param_1[1] = iVar4 + 1;
    if (5000 < iVar4 + 1) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0x10))(1);
      }
      goto LAB_0043b8cd;
    }
    iVar4 = FUN_0043b9b0();
  } while( true );
}


