
/* ==== FUN_0051c769 @ 0051c769 ==== 
 * signature: undefined FUN_0051c769(void)
 * body: 0051c769-0051c9e3
 */

void __thiscall FUN_0051c769(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != param_1[0x3c]) {
    param_1[0x3c] = param_2;
    switch(param_2) {
    case 0:
      FUN_00538a60(0);
      FUN_004fff00(param_2);
      break;
    case 1:
      thunk_FUN_00480530();
      local_c = FUN_005335c0();
      uVar7 = 0;
      pcVar6 = s_Language_0063d1b8;
      pcVar5 = s_general_0063d1c4;
      thunk_FUN_00480530(s_general_0063d1c4,s_Language_0063d1b8,0);
      FUN_0047ff00();
      uVar7 = FUN_00477a00(pcVar5,pcVar6,uVar7);
      switch(uVar7) {
      case 0:
        local_8 = 1;
        FUN_00534ac0(1);
        break;
      case 1:
        local_8 = 2;
        break;
      case 2:
        local_8 = 3;
        break;
      case 3:
        local_8 = 0;
        break;
      default:
        local_8 = 1;
      }
      FUN_00534aa0(local_8);
      FUN_0050a040();
      FUN_0051ca0c();
      break;
    case 2:
      uVar7 = 0;
      pcVar6 = s_DisableIntro_0063d1cc;
      pcVar5 = s_General_0063d1dc;
      thunk_FUN_00480530(s_General_0063d1dc,s_DisableIntro_0063d1cc,0);
      FUN_0047ff00();
      cVar1 = FUN_00477820(pcVar5,pcVar6,uVar7);
      if (cVar1 == '\0') {
        local_18 = thunk_FUN_00479a60(0x2c);
        bVar4 = local_18 == 0;
        if (bVar4) {
          local_3c = 0;
          uVar7 = extraout_ECX;
        }
        else {
          FUN_00475d20(s_Data_Video_DAVILEAD_avi_0063d1e4);
          local_3c = FUN_00532f70(local_1c);
          uVar7 = extraout_ECX_00;
        }
        FUN_00538a60(local_3c);
        FUN_004fff00(uVar7);
        if (!bVar4) {
          FUN_00475e70();
        }
      }
      else {
        FUN_0051ca0c();
      }
      break;
    case 3:
      uVar7 = 0;
      FUN_00538910(0);
      FUN_00534b00(uVar7);
      uVar3 = FUN_0048b790();
      uVar7 = extraout_ECX_01;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar7);
      break;
    case 4:
      cVar1 = FUN_005382c0(0);
      if (cVar1 != '\0') {
        iVar2 = thunk_FUN_00479a60(0xb0);
        if (iVar2 == 0) {
          local_40 = 0;
        }
        else {
          local_40 = FUN_005305e7(param_1);
        }
        FUN_00538d20(local_40);
        FUN_00538910();
        FUN_005195ac();
      }
      uVar3 = FUN_0048b790();
      uVar7 = extraout_ECX_02;
      FUN_00538a60(uVar3);
      FUN_004fff00(uVar7);
      break;
    case 5:
      FUN_00534ae0(1);
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


