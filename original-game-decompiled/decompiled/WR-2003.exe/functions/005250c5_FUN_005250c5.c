
/* ==== FUN_005250c5 @ 005250c5 ==== 
 * signature: undefined FUN_005250c5(void)
 * body: 005250c5-005255a8
 */

void __fastcall FUN_005250c5(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_40 [8];
  undefined1 local_38 [4];
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  thunk_FUN_004825b0();
  FUN_005381e0();
  local_c = FUN_00538e30();
  local_8 = 0;
  thunk_FUN_004825b0();
  FUN_005381e0();
  local_10 = FUN_00538270();
  FUN_00477f20();
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_00524b75(2);
    break;
  case 2:
    FUN_0053d5f0();
    iVar3 = FUN_0053a490();
    if (iVar3 == 1) {
      FUN_00524b75(9);
    }
    else if (iVar3 == 2) {
      FUN_00524b75(4);
    }
    else if (iVar3 == 3) {
      FUN_00524b75(5);
    }
    break;
  case 3:
    FUN_0053d5f0();
    iVar3 = FUN_0053a420();
    if (iVar3 == 1) {
      FUN_0053a3e0(1);
      FUN_00524b75(0xe);
    }
    else if (iVar3 == 2) {
      FUN_0053a3e0(2);
      FUN_00524b75(0xe);
    }
    break;
  case 4:
    FUN_0053d5f0();
    iVar3 = FUN_0053a490();
    if (iVar3 == 1) {
      thunk_FUN_004825b0();
      FUN_005381e0();
      FUN_0050eec0();
      FUN_0053a3e0(3);
      FUN_00524b75(9);
    }
    else if (iVar3 == 2) {
      FUN_00524b75(5);
    }
    break;
  case 5:
    FUN_0053d5f0();
    iVar3 = FUN_0053a490();
    if (iVar3 == 1) {
      FUN_00524b75(6);
    }
    else if (iVar3 == 2) {
      FUN_0053a3e0(4);
      FUN_00524b75(9);
    }
    else if (iVar3 == 3) {
      FUN_00524b75(7);
    }
    break;
  case 6:
    FUN_0053d5f0();
    iVar3 = FUN_0053a490();
    if (iVar3 == 2) {
      FUN_0053a3e0(4);
      FUN_00524b75(9);
    }
    else if (iVar3 == 3) {
      FUN_00524b75(7);
    }
    break;
  case 7:
    FUN_0053d5f0();
    iVar3 = FUN_0053a490();
    if (iVar3 == 1) {
      FUN_00524b75(8);
    }
    else if (iVar3 == 2) {
      FUN_0053a3e0(5);
      FUN_00524b75(9);
    }
    break;
  case 8:
    FUN_0053d5f0();
    iVar3 = FUN_0053a490();
    if (iVar3 == 2) {
      FUN_0053a3e0(5);
      FUN_00524b75(9);
    }
    break;
  default:
    break;
  case 0xb:
    piVar2 = (int *)FUN_0053d5f0();
    cVar1 = (**(code **)(*piVar2 + 4))();
    if (cVar1 != '\0') {
      uVar5 = 1;
      FUN_00539c50(1);
      local_8 = FUN_0050ad60(uVar5);
      puVar6 = local_38;
      FUN_0053d5f0(puVar6);
      FUN_0053a440();
      uVar5 = FUN_0053a300(puVar6);
      FUN_004780e0(uVar5);
      FUN_004780a0();
      if (local_8 != 0) {
        FUN_00539c50();
        uVar5 = FUN_0053a260();
        local_1c = uVar5;
        FUN_00539c50(uVar5);
        FUN_0053a280(uVar5);
        uVar5 = FUN_0053a400();
        local_24 = uVar5;
        FUN_0053bd70(uVar5);
        FUN_00538d40();
        local_18 = FUN_0050bc90(uVar5);
        fVar4 = (float10)FUN_0053a240();
        local_20 = (float)fVar4;
        uVar5 = extraout_ECX;
        FUN_00478090(local_14);
        FUN_0050b7a0(local_20,uVar5);
      }
      puVar6 = local_14;
      FUN_0053bd70(puVar6);
      FUN_0053a3a0(puVar6);
      FUN_00524b75(10);
    }
    break;
  case 0xc:
    piVar2 = (int *)FUN_0053d5f0();
    cVar1 = (**(code **)(*piVar2 + 4))();
    if (cVar1 != '\0') {
      uVar5 = 2;
      FUN_00539c50(2);
      local_8 = FUN_0050ad60(uVar5);
      puVar6 = local_40;
      FUN_0053d5f0(puVar6);
      FUN_0053a440();
      uVar5 = FUN_0053a300(puVar6);
      FUN_004780e0(uVar5);
      FUN_004780a0();
      if (local_8 != 0) {
        FUN_00539c50();
        uVar5 = FUN_0053a260();
        local_2c = uVar5;
        FUN_00539c50(uVar5);
        FUN_0053a280(uVar5);
        uVar5 = FUN_0053a400();
        local_34 = uVar5;
        FUN_0053bd70(uVar5);
        FUN_00538d40();
        local_28 = FUN_0050bc90(uVar5);
        fVar4 = (float10)FUN_0053a240();
        local_30 = (float)fVar4;
        uVar5 = extraout_ECX_00;
        FUN_00478090(local_14);
        FUN_0050b7a0(local_30,uVar5);
      }
      puVar6 = local_14;
      FUN_0053bd70(puVar6);
      FUN_0053a3c0(puVar6);
      FUN_00524b75(0xd);
    }
    break;
  case 0xd:
    iVar3 = FUN_0053a400();
    if (iVar3 == 0) {
      FUN_00524b75(3);
    }
    else {
      FUN_00524b75(0xe);
    }
  }
  FUN_004780a0();
  return;
}


