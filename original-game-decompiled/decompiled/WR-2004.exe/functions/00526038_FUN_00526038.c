
/* ==== FUN_00526038 @ 00526038 ==== 
 * signature: undefined FUN_00526038(void)
 * body: 00526038-0052637e
 */

void __fastcall FUN_00526038(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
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
  uint local_d;
  undefined1 uStack_9;
  undefined4 local_8;
  
  uVar2 = FUN_00535ae0();
  local_d._1_3_ = (undefined3)uVar2;
  uStack_9 = (undefined1)((uint)uVar2 >> 0x18);
  local_8 = FUN_00506140(1);
  iVar3 = FUN_00533ac0();
  if (iVar3 == 0) {
    FUN_005340e0();
    FUN_005351c0();
    FUN_005351a0();
    local_14 = FUN_00537490();
    iVar3 = FUN_005364b0();
    local_d = CONCAT31(local_d._1_3_,iVar3 <= local_14);
  }
  else if (iVar3 == 1) {
    FUN_005340e0();
    FUN_005351c0();
    FUN_005351a0();
    iVar3 = FUN_00537490();
    local_18 = (float)iVar3;
    fVar4 = (float10)FUN_00535440();
    if ((fVar4 < (float10)local_18 == (fVar4 == (float10)local_18)) ||
       (iVar3 = FUN_00537490(), iVar3 == 1)) {
      local_44 = 0;
    }
    else {
      local_44 = 1;
    }
    local_d = CONCAT31(local_d._1_3_,local_44);
  }
  if ((local_d & 0xff) == 0) {
    uVar2 = FUN_00536800(0xbd6);
    FUN_00517103(uVar2);
    *(undefined4 *)(param_1 + 0x7c) = 2;
    thunk_FUN_00480530();
    local_2c = FUN_00534bc0();
    FUN_00475d20(s_FailedQualify_0063dd94);
    puVar6 = local_34;
    FUN_005351e0(puVar6);
    FUN_00502320(puVar6);
    FUN_00475e70();
    return;
  }
  uVar2 = FUN_00536800(0xbd0);
  FUN_00517103(uVar2);
  FUN_005340e0();
  local_24 = FUN_00534f20();
  FUN_005340e0();
  FUN_005351c0();
  uVar2 = FUN_00536620();
  uVar5 = 1;
  iVar3 = local_24;
  local_1c = uVar2;
  FUN_00534be0(local_24,uVar2,1);
  FUN_005349b0();
  FUN_00533520(iVar3,uVar2,uVar5);
  *(undefined4 *)(param_1 + 0x7c) = 2;
  iVar3 = local_24;
  FUN_00534be0(local_24);
  FUN_005349b0();
  iVar3 = FUN_005069b0(iVar3);
  if (iVar3 == 4) {
    uVar2 = 1;
    iVar3 = local_24;
    FUN_00534be0(local_24,1);
    FUN_005349b0();
    FUN_00536470(iVar3,uVar2);
    if (local_24 < 5) {
      uVar2 = 0;
      iVar3 = local_24 + 1;
      FUN_00534be0(iVar3,0);
      FUN_005349b0();
      FUN_00533500(iVar3,uVar2);
      iVar3 = local_24 + 1;
      FUN_00534be0(iVar3);
      FUN_005349b0();
      FUN_00536d40(iVar3);
    }
    *(undefined4 *)(param_1 + 0x7c) = 3;
  }
  thunk_FUN_00480530();
  local_28 = FUN_00534bc0();
  FUN_00475d20(s_Congrat6_0063dd88);
  puVar6 = local_30;
  FUN_005351e0(puVar6);
  FUN_00502320(puVar6);
  FUN_00475e70();
  FUN_005340e0();
  FUN_005351c0();
  FUN_005351a0();
  iVar3 = FUN_00536490();
  local_20 = iVar3;
  if (iVar3 != 0) {
    FUN_00534be0(iVar3);
    cVar1 = FUN_005359e0(iVar3);
    if (cVar1 != '\0') {
      iVar3 = local_20;
      FUN_00535ae0(local_20);
      FUN_00535a60(iVar3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      goto LAB_005262b0;
    }
  }
  uVar2 = 0;
  FUN_00535ae0(0);
  FUN_00535a60(uVar2);
LAB_005262b0:
  FUN_005340e0();
  FUN_005351c0();
  FUN_005351a0();
  iVar3 = FUN_00535e10();
  local_20 = iVar3;
  if (iVar3 != 0) {
    FUN_00534be0(iVar3);
    cVar1 = FUN_005359c0(iVar3);
    if (cVar1 != '\0') {
      iVar3 = local_20;
      FUN_00535ae0(local_20);
      FUN_00535a80(iVar3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      return;
    }
  }
  uVar2 = 0;
  FUN_00535ae0(0);
  FUN_00535a80(uVar2);
  return;
}


