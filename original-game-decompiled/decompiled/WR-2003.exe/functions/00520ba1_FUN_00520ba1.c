
/* ==== FUN_00520ba1 @ 00520ba1 ==== 
 * signature: undefined FUN_00520ba1(void)
 * body: 00520ba1-00520db8
 */

void __fastcall FUN_00520ba1(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  bool bVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [20];
  CRect local_28 [16];
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = thunk_FUN_004825b0();
  local_c = FUN_00423d90(0x10);
  if (local_c == 0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00485270();
  }
  FUN_0053ddc0(local_58);
  uVar1 = FUN_004825c0(local_10,param_1 + 0x48);
  FUN_004c3da0(uVar1);
  FUN_004af240();
  local_14 = FUN_00423d90(0x90);
  bVar7 = local_14 == 0;
  if (bVar7) {
    local_5c = 0;
  }
  else {
    FUN_00477f50(&DAT_0066641c);
    local_5c = FUN_0051fcbc(local_18);
  }
  FUN_0053ddc0(local_5c);
  if (!bVar7) {
    FUN_004780a0();
  }
  iVar2 = param_1 + 0x30;
  iVar6 = param_1 + 0x44;
  FUN_0053d5f0(iVar6,iVar2);
  FUN_00520234(iVar6,iVar2);
  FUN_0053def0(param_1 + 0x20);
  thunk_FUN_004825b0();
  fVar8 = (float10)FUN_005397d0();
  *(float *)(param_1 + 0x10c) = (float)fVar8;
  FUN_00477f50(s_Bitmaps_0064b708);
  puVar3 = (undefined4 *)CRect::CRect(local_28,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  uVar1 = *puVar3;
  uVar11 = puVar3[1];
  uVar12 = puVar3[2];
  uVar13 = puVar3[3];
  uVar4 = FUN_0053d2f0(0,0x3f800000,0x3f800000,0);
  puVar10 = local_3c;
  iVar2 = param_1 + 0x4c;
  puVar9 = local_40;
  thunk_FUN_004825b0(puVar9,iVar2,puVar10,uVar4,uVar1,uVar11,uVar12,uVar13);
  uVar5 = FUN_00482570(puVar9,iVar2,puVar10);
  puVar10 = local_44;
  thunk_FUN_004825b0(puVar10,uVar5);
  FUN_005397b0();
  uVar1 = FUN_00489330(puVar10,uVar5,uVar4,uVar1,uVar11,uVar12,uVar13);
  FUN_0053def0(uVar1);
  FUN_0053dbb0();
  FUN_004780a0();
  FUN_004780a0();
  iVar2 = FUN_00423d90(0x34);
  if (iVar2 == 0) {
    local_60 = 0;
    uVar1 = extraout_ECX;
  }
  else {
    local_60 = FUN_0051e48b(param_1);
    uVar1 = extraout_ECX_00;
  }
  FUN_0053dbd0(local_60);
  FUN_00504a70(uVar1);
  return;
}


