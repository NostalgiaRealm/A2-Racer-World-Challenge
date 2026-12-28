
/* ==== FUN_00524b75 @ 00524b75 ==== 
 * signature: undefined FUN_00524b75(void)
 * body: 00524b75-00525088
 */

void __thiscall FUN_00524b75(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  float10 fVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 local_5c [8];
  undefined1 local_54 [40];
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  thunk_FUN_004825b0();
  local_c = FUN_00539930();
  local_8 = 0;
  if (param_2 != param_1[0x3c]) {
    param_1[0x3c] = param_2;
    switch(param_2) {
    case 0:
      FUN_0053dbd0(0);
      FUN_005049d0(param_2);
      break;
    case 1:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 2:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_00;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 3:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_01;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 4:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_02;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 5:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_03;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 6:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_04;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 7:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_05;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 8:
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_06;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 9:
      uVar6 = 1;
      FUN_00539c50(1);
      local_8 = FUN_0050ad60(uVar6);
      if (local_8 == 0) {
        FUN_00524b75(10);
      }
      else {
        fVar4 = (float10)FUN_0053a240();
        local_18 = (float)fVar4;
        FUN_00539c50();
        uVar6 = FUN_0053a260();
        local_14 = uVar6;
        FUN_00539c50(uVar6);
        FUN_0053a280(uVar6);
        uVar6 = FUN_0053a400();
        local_1c = uVar6;
        FUN_0053bd70(uVar6);
        FUN_00538d40();
        local_10 = FUN_0050bc90(uVar6);
        cVar1 = FUN_0050b750(local_18);
        if (cVar1 == '\0') {
          FUN_00524b75(10);
        }
        else {
          FUN_00524b75(0xb);
        }
      }
      break;
    case 10:
      uVar6 = 2;
      FUN_00539c50(2);
      local_8 = FUN_0050ad60(uVar6);
      if (local_8 == 0) {
        FUN_00524b75(0xd);
      }
      else {
        fVar4 = (float10)FUN_0053a240();
        local_28 = (float)fVar4;
        FUN_00539c50();
        uVar6 = FUN_0053a260();
        local_24 = uVar6;
        FUN_00539c50(uVar6);
        FUN_0053a280(uVar6);
        uVar6 = FUN_0053a400();
        local_2c = uVar6;
        FUN_0053bd70(uVar6);
        FUN_00538d40();
        local_20 = FUN_0050bc90(uVar6);
        cVar1 = FUN_0050b750(local_28);
        if (cVar1 == '\0') {
          FUN_00524b75(0xd);
        }
        else {
          FUN_00524b75(0xc);
        }
      }
      break;
    case 0xb:
      FUN_00539c50();
      iVar2 = FUN_0053d870();
      if (iVar2 == 1) {
        FUN_0053d5f0(0xbef);
        uVar6 = FUN_0053a2a0();
        FUN_0051bd96(uVar6);
        FUN_0053bd70();
        uVar6 = FUN_0053a200();
        FUN_0053d5f0(uVar6);
        FUN_0053a2e0(uVar6);
        uVar6 = 0;
        FUN_0053d5f0(0);
        FUN_0053a2c0(uVar6);
      }
      else {
        FUN_0053d5f0(0xbee);
        uVar6 = FUN_0053a2a0();
        FUN_0051bd96(uVar6);
        FUN_0053bd70();
        uVar6 = FUN_0053a200();
        FUN_0053d5f0(uVar6);
        FUN_0053a2e0(uVar6);
        uVar6 = 0xffffffff;
        FUN_0053d5f0(0xffffffff);
        FUN_0053a2c0(uVar6);
      }
      FUN_00477f50(s_LapRecord_0064bd3c);
      puVar5 = local_54;
      FUN_00539f70(puVar5);
      FUN_00506ed0(puVar5);
      FUN_004780a0();
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_07;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 0xc:
      FUN_0053d5f0(0xbf0);
      uVar6 = FUN_0053a2a0();
      FUN_0051bd96(uVar6);
      FUN_0053bd70();
      uVar6 = FUN_0053a220();
      FUN_0053d5f0(uVar6);
      FUN_0053a2e0(uVar6);
      uVar6 = 1;
      FUN_0053d5f0(1);
      FUN_0053a2c0(uVar6);
      FUN_00477f50(s_LapRecord_0064bd48);
      puVar5 = local_5c;
      FUN_00539f70(puVar5);
      FUN_00506ed0(puVar5);
      FUN_004780a0();
      uVar3 = FUN_0053d5f0();
      uVar6 = extraout_ECX_08;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 0xd:
      uVar6 = 3;
      FUN_0053d5f0(3);
      FUN_005398b0(uVar6);
      uVar3 = FUN_004e1fc0();
      uVar6 = extraout_ECX_09;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar6);
      break;
    case 0xe:
      FUN_0053dbd0(0);
      FUN_005049d0(param_2);
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


