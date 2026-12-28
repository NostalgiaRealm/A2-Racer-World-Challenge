
/* ==== FUN_0052acb5 @ 0052acb5 ==== 
 * signature: undefined FUN_0052acb5(void)
 * body: 0052acb5-0052affb
 */

void __fastcall FUN_0052acb5(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_44;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  float local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = FUN_0053a930();
  local_8 = FUN_0050ad60(1);
  iVar2 = FUN_00538740();
  if (iVar2 == 0) {
    FUN_00538e10();
    FUN_00539f30();
    FUN_00539f10();
    local_14 = FUN_00538c00();
    iVar2 = FUN_0053b540();
    local_10 = CONCAT31(local_10._1_3_,iVar2 <= local_14);
  }
  else if (iVar2 == 1) {
    FUN_00538e10();
    FUN_00539f30();
    FUN_00539f10();
    iVar2 = FUN_00538c00();
    local_18 = (float)iVar2;
    fVar4 = (float10)FUN_0053a240();
    if (((float10)local_18 < fVar4) || (iVar2 = FUN_00538c00(), iVar2 == 1)) {
      local_44 = 0;
    }
    else {
      local_44 = 1;
    }
    local_10 = CONCAT31(local_10._1_3_,local_44);
  }
  if ((local_10 & 0xff) == 0) {
    uVar3 = FUN_0053b560(0xbd6);
    FUN_0051bd96(uVar3);
    *(undefined4 *)(param_1 + 0x7c) = 2;
    thunk_FUN_004825b0();
    local_2c = FUN_00539930();
    FUN_00477f50(s_FailedQualify_0064c308);
    puVar6 = local_34;
    FUN_00539f70(puVar6);
    FUN_00506ed0(puVar6);
    FUN_004780a0();
    return;
  }
  uVar3 = FUN_0053b560(0xbd0);
  FUN_0051bd96(uVar3);
  FUN_00538e10();
  local_24 = FUN_0053a260();
  FUN_00538e10();
  FUN_00539f30();
  uVar3 = FUN_0053a400();
  uVar5 = 1;
  iVar2 = local_24;
  local_1c = uVar3;
  FUN_0053a770(local_24,uVar3,1);
  FUN_0053a750();
  FUN_0053b4e0(iVar2,uVar3,uVar5);
  *(undefined4 *)(param_1 + 0x7c) = 2;
  iVar2 = local_24;
  FUN_0053a770(local_24);
  FUN_0053a750();
  iVar2 = FUN_0050b5d0(iVar2);
  if (iVar2 == 4) {
    uVar3 = 1;
    iVar2 = local_24;
    FUN_0053a770(local_24,1);
    FUN_0053a750();
    FUN_0053b4c0(iVar2,uVar3);
    if (local_24 < 5) {
      uVar3 = 0;
      iVar2 = local_24 + 1;
      FUN_0053a770(iVar2,0);
      FUN_0053a750();
      FUN_0053b4a0(iVar2,uVar3);
      iVar2 = local_24 + 1;
      FUN_0053a770(iVar2);
      FUN_0053a750();
      FUN_00539ad0(iVar2);
    }
    *(undefined4 *)(param_1 + 0x7c) = 3;
  }
  thunk_FUN_004825b0();
  local_28 = FUN_00539930();
  FUN_00477f50(s_Congrat6_0064c2fc);
  puVar6 = local_30;
  FUN_00539f70(puVar6);
  FUN_00506ed0(puVar6);
  FUN_004780a0();
  FUN_00538e10();
  FUN_00539f30();
  FUN_00539f10();
  iVar2 = FUN_0053b500();
  local_20 = iVar2;
  if (iVar2 != 0) {
    FUN_0053a770(iVar2);
    cVar1 = FUN_0053a850(iVar2);
    if (cVar1 != '\0') {
      iVar2 = local_20;
      FUN_0053a930(local_20);
      FUN_00539c10(iVar2);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      goto LAB_0052af2d;
    }
  }
  uVar3 = 0;
  FUN_0053a930(0);
  FUN_00539c10(uVar3);
LAB_0052af2d:
  FUN_00538e10();
  FUN_00539f30();
  FUN_00539f10();
  iVar2 = FUN_0053b520();
  local_20 = iVar2;
  if (iVar2 != 0) {
    FUN_0053a770(iVar2);
    cVar1 = FUN_0053a830(iVar2);
    if (cVar1 != '\0') {
      iVar2 = local_20;
      FUN_0053a930(local_20);
      FUN_0053a8d0(iVar2);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      return;
    }
  }
  uVar3 = 0;
  FUN_0053a930(0);
  FUN_0053a8d0(uVar3);
  return;
}


