
/* ==== FUN_0051bf1c @ 0051bf1c ==== 
 * signature: undefined FUN_0051bf1c(void)
 * body: 0051bf1c-0051c133
 */

void __fastcall FUN_0051bf1c(int param_1)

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
  
  local_8 = thunk_FUN_00480530();
  local_c = thunk_FUN_00479a60(0x10);
  if (local_c == 0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00483130();
  }
  FUN_00538d20(local_58);
  uVar1 = FUN_00480540(local_10,param_1 + 0x48);
  FUN_00472b80(uVar1);
  FUN_0049a1e0();
  local_14 = thunk_FUN_00479a60(0x90);
  bVar7 = local_14 == 0;
  if (bVar7) {
    local_5c = 0;
  }
  else {
    FUN_00475d20(&DAT_00657e7e);
    local_5c = FUN_0051b037(local_18);
  }
  FUN_00538d20(local_5c);
  if (!bVar7) {
    FUN_00475e70();
  }
  iVar2 = param_1 + 0x30;
  iVar6 = param_1 + 0x44;
  FUN_00538910(iVar6,iVar2);
  FUN_0051b5af(iVar6,iVar2);
  FUN_00538a90(param_1 + 0x20);
  thunk_FUN_00480530();
  fVar8 = (float10)FUN_00534a20();
  *(float *)(param_1 + 0x10c) = (float)fVar8;
  FUN_00475d20(s_Bitmaps_0063d194);
  puVar3 = (undefined4 *)CRect::CRect(local_28,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  uVar1 = *puVar3;
  uVar11 = puVar3[1];
  uVar12 = puVar3[2];
  uVar13 = puVar3[3];
  uVar4 = FUN_00538080(0,0x3f800000,0x3f800000,0);
  puVar10 = local_3c;
  iVar2 = param_1 + 0x4c;
  puVar9 = local_40;
  thunk_FUN_00480530(puVar9,iVar2,puVar10,uVar4,uVar1,uVar11,uVar12,uVar13);
  uVar5 = FUN_004804f0(puVar9,iVar2,puVar10);
  puVar10 = local_44;
  thunk_FUN_00480530(puVar10,uVar5);
  FUN_00534a00();
  uVar1 = FUN_00487350(puVar10,uVar5,uVar4,uVar1,uVar11,uVar12,uVar13);
  FUN_00538a90(uVar1);
  FUN_00538d00();
  FUN_00475e70();
  FUN_00475e70();
  iVar2 = thunk_FUN_00479a60(0x34);
  if (iVar2 == 0) {
    local_60 = 0;
    uVar1 = extraout_ECX;
  }
  else {
    local_60 = FUN_005197f8(param_1);
    uVar1 = extraout_ECX_00;
  }
  FUN_00538a60(local_60);
  FUN_004fff90(uVar1);
  return;
}


