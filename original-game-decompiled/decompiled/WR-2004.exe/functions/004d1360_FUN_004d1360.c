
/* ==== FUN_004d1360 @ 004d1360 ==== 
 * signature: undefined FUN_004d1360(void)
 * body: 004d1360-004d156d
 */

void __thiscall FUN_004d1360(int *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*param_1 + 0x5c))();
  FUN_004ddab0(0);
  FUN_004ddab0(0);
  FUN_00479c40();
  iStack_14 = param_1[1];
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  iStack_10 = param_1[0x8a];
  FUN_004dc700(0);
  FUN_004ddc20(&iStack_14);
  FUN_004dc700(iStack_10);
  FUN_00474550();
  uStack_8 = 0;
  uStack_4 = 0;
  iStack_14 = 0;
  if (0 < param_2) {
    do {
      if ((uint)*(ushort *)((int)param_1 + 0x232) < *(ushort *)(param_1 + 0x8c) + 1) {
        uVar2 = FUN_004bf5f0(*(ushort *)(param_1 + 0x8c) + 1);
        FUN_004de0f0(uVar2);
      }
      if (param_1[0x8b] + (uint)*(ushort *)(param_1 + 0x8c) * 8 != 0) {
        FUN_004ddd70(&uStack_8);
      }
      *(short *)(param_1 + 0x8c) = (short)param_1[0x8c] + 1;
      FUN_00479c40();
      iStack_10 = param_1[1];
      if (iStack_10 != 0) {
        *(int *)(iStack_10 + 4) = *(int *)(iStack_10 + 4) + 1;
      }
      iVar3 = FUN_004b42c0(iStack_14);
      uStack_c = *(undefined4 *)(iVar3 + 4);
      FUN_004dc700(0);
      FUN_004ddc20(&iStack_10);
      FUN_004dc700(uStack_c);
      FUN_00474550();
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < param_2);
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      if ((uint)*(ushort *)((int)param_1 + 0x23a) < *(ushort *)(param_1 + 0x8e) + 1) {
        uVar2 = FUN_004bf5f0(*(ushort *)(param_1 + 0x8e) + 1);
        FUN_004de0f0(uVar2);
      }
      if (param_1[0x8d] + (uint)*(ushort *)(param_1 + 0x8e) * 8 != 0) {
        FUN_004ddd70(&uStack_8);
      }
      *(short *)(param_1 + 0x8e) = (short)param_1[0x8e] + 1;
      FUN_00479c40();
      FUN_0041b5b0(param_1[1]);
      iVar4 = FUN_004b42c0(iVar3);
      uStack_c = *(undefined4 *)(iVar4 + 4);
      FUN_004dc700(0);
      FUN_004ddc20(&param_2);
      FUN_004dc700(uStack_c);
      FUN_00474550();
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  cVar1 = FUN_004bfd70();
  if (cVar1 == '\0') {
    FUN_004ddb60(0);
    FUN_004dc700(0);
  }
  FUN_00474550();
  return;
}


