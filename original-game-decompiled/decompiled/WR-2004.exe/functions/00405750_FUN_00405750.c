
/* ==== FUN_00405750 @ 00405750 ==== 
 * signature: undefined FUN_00405750(void)
 * body: 00405750-00405ae2
 */

void __fastcall FUN_00405750(int param_1)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *unaff_EBP;
  int iVar12;
  int *local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  undefined4 uStack_30;
  undefined1 local_2c [4];
  undefined1 auStack_28 [4];
  int iStack_24;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int local_10 [2];
  uint uStack_8;
  undefined4 local_4;
  
  iVar12 = 0;
  local_4 = 0;
  local_20 = param_1;
  FUN_004af770();
  local_34 = *(int *)(param_1 + 0x10);
  local_3c = 0;
  local_10[0] = thunk_FUN_00480530();
  local_10[0] = local_10[0] + 0x3ec;
  local_40 = (int *)FUN_00502f40();
  (**(code **)(*local_40 + 8))();
  cVar4 = (**(code **)(*local_40 + 4))();
  while (cVar4 == '\0') {
    iVar12 = iVar12 + 1;
    (**(code **)(*local_40 + 0xc))();
    cVar4 = (**(code **)(*local_40 + 4))();
  }
  iStack_14 = (1 < iVar12) + 1;
  uStack_30 = 0;
  (**(code **)(*local_40 + 8))();
  cVar4 = (**(code **)(*local_40 + 4))();
  while (cVar4 == '\0') {
    piVar5 = (int *)(**(code **)*local_40)(&uStack_18);
    if (*piVar5 != 0) {
      piVar1 = (int *)(*piVar5 + 4);
      *piVar1 = *piVar1 + 1;
    }
    if ((local_40 != (int *)0x0) &&
       (iVar12 = local_40[1], local_40[1] = iVar12 + -1, iVar12 + -1 == 0)) {
      FUN_00401e00();
    }
    local_40 = (int *)*piVar5;
    if ((iStack_1c != 0) &&
       (iVar12 = *(int *)(iStack_1c + 4) + -1, *(int *)(iStack_1c + 4) = iVar12, iVar12 == 0)) {
      FUN_00401e00();
    }
    if (local_34 < 1) {
      puVar6 = (undefined4 *)FUN_004af780(0);
    }
    else {
      if (DAT_0065724c == 0) {
        FUN_004acff0();
      }
      puVar6 = (undefined4 *)FUN_004ae270(local_10);
    }
    uStack_30 = *puVar6;
    puVar6 = &uStack_30;
    iVar12 = local_40[5];
    uVar7 = FUN_0053a520(local_40[4]);
    uVar9 = uStack_18;
    uVar8 = FUN_00505e70(iVar12,uStack_18,uVar7,puVar6);
    uVar9 = FUN_00405fd0(uVar8,iVar12,uVar9,uVar7,puVar6);
    piVar5 = local_40;
    FUN_00475d20(s_VehicleDriverType_0062bd44);
    uVar7 = FUN_0049b400(local_2c);
    FUN_00475e70();
    iVar12 = FUN_00479a60(0x174);
    if (iVar12 == 0) {
      iVar12 = 0;
    }
    else {
      FUN_00475d20(s_VehicleDriverType_0062bd44);
      uStack_8 = uStack_8 | 1;
      iVar12 = FUN_0053bab0(piVar5[2],auStack_28,uVar7);
    }
    if ((uStack_8 & 1) != 0) {
      uStack_8 = uStack_8 & 0xfffffffe;
      FUN_00475e70();
    }
    iVar3 = iStack_24;
    FUN_004062a0(uVar9,iVar12);
    FUN_004063c0(uVar9,local_40);
    uVar10 = *(ushort *)(iVar3 + 0x68) + 1;
    if (*(ushort *)(iVar3 + 0x6a) < uVar10) {
      uVar7 = FUN_0050ae50(uVar10);
      FUN_0050b060(uVar7);
    }
    puVar6 = (undefined4 *)(*(int *)(iVar3 + 100) + (uint)*(ushort *)(iVar3 + 0x68) * 4);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar9;
    }
    *(short *)(iVar3 + 0x68) = *(short *)(iVar3 + 0x68) + 1;
    if (iVar12 == 0) {
      uVar9 = 0;
    }
    else {
      FUN_00479c40();
      uVar9 = *(undefined4 *)(iVar12 + 4);
    }
    FUN_0041b5b0(uVar9);
    iVar3 = iStack_38;
    piVar5 = (int *)(iStack_38 + 0x78);
    uVar10 = *(ushort *)(iStack_38 + 0x7c) + 1;
    if (*(ushort *)(iStack_38 + 0x7e) < uVar10) {
      uVar9 = FUN_0050ae50(uVar10);
      FUN_005499b0(uVar9);
    }
    if (*piVar5 + (uint)*(ushort *)(iVar3 + 0x7c) * 4 != 0) {
      FUN_004bf620(&local_3c);
    }
    psVar2 = (short *)(iVar3 + 0x7c);
    *psVar2 = *psVar2 + 1;
    if (((local_3c != 0) && (iVar3 = *(int *)(local_3c + 8), iVar3 != 0)) &&
       (iVar11 = FUN_004020f0(), iVar11 == 1)) {
      FUN_004020d0(iVar3);
    }
    FUN_0041b5d0();
    if (iVar12 == 0) {
      uVar9 = 0;
    }
    else {
      FUN_00479c40();
      uVar9 = *(undefined4 *)(iVar12 + 4);
    }
    FUN_0041b5b0(uVar9);
    iVar3 = iStack_38;
    piVar5 = (int *)(iStack_38 + 0x80);
    uVar10 = *(ushort *)(iStack_38 + 0x84) + 1;
    if (*(ushort *)(iStack_38 + 0x86) < uVar10) {
      uVar9 = FUN_0050ae50(uVar10);
      FUN_005499b0(uVar9);
    }
    if (*piVar5 + (uint)*(ushort *)(iVar3 + 0x84) * 4 != 0) {
      FUN_004bf620(&local_20);
    }
    psVar2 = (short *)(iVar3 + 0x84);
    *psVar2 = *psVar2 + 1;
    FUN_0053eb80();
    FUN_0049b750(iVar12);
    local_34 = local_34 + 1;
    (**(code **)(*unaff_EBP + 0xc))();
    cVar4 = (**(code **)(*unaff_EBP + 4))();
  }
  FUN_00502fc0(&local_40);
  FUN_0041b5d0();
  return;
}


