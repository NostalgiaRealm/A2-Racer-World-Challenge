
/* ==== FUN_0051fef4 @ 0051fef4 ==== 
 * signature: undefined FUN_0051fef4(void)
 * body: 0051fef4-00520407
 */

void __thiscall FUN_0051fef4(int *param_1,int param_2)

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
  
  thunk_FUN_00480530();
  local_c = FUN_00534bc0();
  local_8 = 0;
  if (param_2 != param_1[0x3c]) {
    param_1[0x3c] = param_2;
    switch(param_2) {
    case 0:
      FUN_00538a60(0);
      FUN_004fff00(param_2);
      break;
    case 1:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 2:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_00;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 3:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_01;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 4:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_02;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 5:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_03;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 6:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_04;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 7:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_05;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 8:
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_06;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 9:
      uVar6 = 1;
      FUN_00534e80(1);
      local_8 = FUN_00506140(uVar6);
      if (local_8 == 0) {
        FUN_0051fef4(10);
      }
      else {
        fVar4 = (float10)FUN_00535440();
        local_18 = (float)fVar4;
        FUN_00534e80();
        uVar6 = FUN_00534f20();
        local_14 = uVar6;
        FUN_00534e80(uVar6);
        FUN_00535460(uVar6);
        uVar6 = FUN_00536620();
        local_1c = uVar6;
        FUN_00534be0(uVar6);
        FUN_00534010();
        local_10 = FUN_00507030(uVar6);
        cVar1 = FUN_00506b20(local_18);
        if (cVar1 == '\0') {
          FUN_0051fef4(10);
        }
        else {
          FUN_0051fef4(0xb);
        }
      }
      break;
    case 10:
      uVar6 = 2;
      FUN_00534e80(2);
      local_8 = FUN_00506140(uVar6);
      if (local_8 == 0) {
        FUN_0051fef4(0xd);
      }
      else {
        fVar4 = (float10)FUN_00535440();
        local_28 = (float)fVar4;
        FUN_00534e80();
        uVar6 = FUN_00534f20();
        local_24 = uVar6;
        FUN_00534e80(uVar6);
        FUN_00535460(uVar6);
        uVar6 = FUN_00536620();
        local_2c = uVar6;
        FUN_00534be0(uVar6);
        FUN_00534010();
        local_20 = FUN_00507030(uVar6);
        cVar1 = FUN_00506b20(local_28);
        if (cVar1 == '\0') {
          FUN_0051fef4(0xd);
        }
        else {
          FUN_0051fef4(0xc);
        }
      }
      break;
    case 0xb:
      FUN_00534e80();
      iVar2 = FUN_00537f40();
      if (iVar2 == 1) {
        FUN_00538910(0xbef);
        uVar6 = FUN_00535480();
        FUN_00517103(uVar6);
        FUN_00534be0();
        uVar6 = FUN_00535400();
        FUN_00538910(uVar6);
        FUN_005354c0(uVar6);
        uVar6 = 0;
        FUN_00538910(0);
        FUN_005354a0(uVar6);
      }
      else {
        FUN_00538910(0xbee);
        uVar6 = FUN_00535480();
        FUN_00517103(uVar6);
        FUN_00534be0();
        uVar6 = FUN_00535400();
        FUN_00538910(uVar6);
        FUN_005354c0(uVar6);
        uVar6 = 0xffffffff;
        FUN_00538910(0xffffffff);
        FUN_005354a0(uVar6);
      }
      FUN_00475d20(s_LapRecord_0063d7c8);
      puVar5 = local_54;
      FUN_005351e0(puVar5);
      FUN_00502320(puVar5);
      FUN_00475e70();
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_07;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 0xc:
      FUN_00538910(0xbf0);
      uVar6 = FUN_00535480();
      FUN_00517103(uVar6);
      FUN_00534be0();
      uVar6 = FUN_00535420();
      FUN_00538910(uVar6);
      FUN_005354c0(uVar6);
      uVar6 = 1;
      FUN_00538910(1);
      FUN_005354a0(uVar6);
      FUN_00475d20(s_LapRecord_0063d7d4);
      puVar5 = local_5c;
      FUN_005351e0(puVar5);
      FUN_00502320(puVar5);
      FUN_00475e70();
      uVar3 = FUN_00538910();
      uVar6 = extraout_ECX_08;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 0xd:
      uVar6 = 3;
      FUN_00538910(3);
      FUN_00534b00(uVar6);
      uVar3 = FUN_0048b790();
      uVar6 = extraout_ECX_09;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar6);
      break;
    case 0xe:
      FUN_00538a60(0);
      FUN_004fff00(param_2);
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


