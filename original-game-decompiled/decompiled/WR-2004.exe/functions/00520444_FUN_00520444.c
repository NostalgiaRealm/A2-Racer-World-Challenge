
/* ==== FUN_00520444 @ 00520444 ==== 
 * signature: undefined FUN_00520444(void)
 * body: 00520444-00520927
 */

void __fastcall FUN_00520444(int param_1)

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
  
  thunk_FUN_00480530();
  FUN_005335c0();
  local_c = FUN_00534100();
  local_8 = 0;
  thunk_FUN_00480530();
  FUN_005335c0();
  local_10 = FUN_00533630();
  FUN_00475cf0();
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_0051fef4(2);
    break;
  case 2:
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 1) {
      FUN_0051fef4(9);
    }
    else if (iVar3 == 2) {
      FUN_0051fef4(4);
    }
    else if (iVar3 == 3) {
      FUN_0051fef4(5);
    }
    break;
  case 3:
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 1) {
      FUN_005355c0(1);
      FUN_0051fef4(0xe);
    }
    else if (iVar3 == 2) {
      FUN_005355c0(2);
      FUN_0051fef4(0xe);
    }
    break;
  case 4:
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 1) {
      thunk_FUN_00480530();
      FUN_005335c0();
      FUN_0050a270();
      FUN_005355c0(3);
      FUN_0051fef4(9);
    }
    else if (iVar3 == 2) {
      FUN_0051fef4(5);
    }
    break;
  case 5:
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 1) {
      FUN_0051fef4(6);
    }
    else if (iVar3 == 2) {
      FUN_005355c0(4);
      FUN_0051fef4(9);
    }
    else if (iVar3 == 3) {
      FUN_0051fef4(7);
    }
    break;
  case 6:
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 2) {
      FUN_005355c0(4);
      FUN_0051fef4(9);
    }
    else if (iVar3 == 3) {
      FUN_0051fef4(7);
    }
    break;
  case 7:
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 1) {
      FUN_0051fef4(8);
    }
    else if (iVar3 == 2) {
      FUN_005355c0(5);
      FUN_0051fef4(9);
    }
    break;
  case 8:
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 2) {
      FUN_005355c0(5);
      FUN_0051fef4(9);
    }
    break;
  default:
    break;
  case 0xb:
    piVar2 = (int *)FUN_00538910();
    cVar1 = (**(code **)(*piVar2 + 4))();
    if (cVar1 != '\0') {
      uVar5 = 1;
      FUN_00534e80(1);
      local_8 = FUN_00506140(uVar5);
      puVar6 = local_38;
      FUN_00538910(puVar6);
      FUN_00535600();
      uVar5 = FUN_005354e0(puVar6);
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      if (local_8 != 0) {
        FUN_00534e80();
        uVar5 = FUN_00534f20();
        local_1c = uVar5;
        FUN_00534e80(uVar5);
        FUN_00535460(uVar5);
        uVar5 = FUN_00536620();
        local_24 = uVar5;
        FUN_00534be0(uVar5);
        FUN_00534010();
        local_18 = FUN_00507030(uVar5);
        fVar4 = (float10)FUN_00535440();
        local_20 = (float)fVar4;
        uVar5 = extraout_ECX;
        FUN_00475e60(local_14);
        FUN_00506b70(local_20,uVar5);
      }
      puVar6 = local_14;
      FUN_00534be0(puVar6);
      FUN_00535580(puVar6);
      FUN_0051fef4(10);
    }
    break;
  case 0xc:
    piVar2 = (int *)FUN_00538910();
    cVar1 = (**(code **)(*piVar2 + 4))();
    if (cVar1 != '\0') {
      uVar5 = 2;
      FUN_00534e80(2);
      local_8 = FUN_00506140(uVar5);
      puVar6 = local_40;
      FUN_00538910(puVar6);
      FUN_00535600();
      uVar5 = FUN_005354e0(puVar6);
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      if (local_8 != 0) {
        FUN_00534e80();
        uVar5 = FUN_00534f20();
        local_2c = uVar5;
        FUN_00534e80(uVar5);
        FUN_00535460(uVar5);
        uVar5 = FUN_00536620();
        local_34 = uVar5;
        FUN_00534be0(uVar5);
        FUN_00534010();
        local_28 = FUN_00507030(uVar5);
        fVar4 = (float10)FUN_00535440();
        local_30 = (float)fVar4;
        uVar5 = extraout_ECX_00;
        FUN_00475e60(local_14);
        FUN_00506b70(local_30,uVar5);
      }
      puVar6 = local_14;
      FUN_00534be0(puVar6);
      FUN_005355a0(puVar6);
      FUN_0051fef4(0xd);
    }
    break;
  case 0xd:
    iVar3 = FUN_00536620();
    if (iVar3 == 0) {
      FUN_0051fef4(3);
    }
    else {
      FUN_0051fef4(0xe);
    }
  }
  FUN_00475e70();
  return;
}


