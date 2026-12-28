
/* ==== FUN_005213ea @ 005213ea ==== 
 * signature: undefined FUN_005213ea(void)
 * body: 005213ea-00521664
 */

void __thiscall FUN_005213ea(int *param_1,int param_2)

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
      FUN_0053dbd0(0);
      FUN_005049d0(param_2);
      break;
    case 1:
      thunk_FUN_004825b0();
      local_c = FUN_005381e0();
      uVar7 = 0;
      pcVar6 = s_Language_0064b72c;
      pcVar5 = s_general_0064b738;
      thunk_FUN_004825b0(s_general_0064b738,s_Language_0064b72c,0);
      FUN_00481f60();
      uVar7 = FUN_00479d10(pcVar5,pcVar6,uVar7);
      switch(uVar7) {
      case 0:
        local_8 = 1;
        FUN_00539870(1);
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
      FUN_00539850(local_8);
      FUN_0050ec80();
      FUN_0052168d();
      break;
    case 2:
      uVar7 = 0;
      pcVar6 = s_DisableIntro_0064b740;
      pcVar5 = s_General_0064b750;
      thunk_FUN_004825b0(s_General_0064b750,s_DisableIntro_0064b740,0);
      FUN_00481f60();
      cVar1 = FUN_00479b30(pcVar5,pcVar6,uVar7);
      if (cVar1 == '\0') {
        local_18 = FUN_00423d90(0x2c);
        bVar4 = local_18 == 0;
        if (bVar4) {
          local_3c = 0;
          uVar7 = extraout_ECX;
        }
        else {
          FUN_00477f50(s_Data_Video_DAVILEAD_avi_0064b758);
          local_3c = FUN_00537c00(local_1c);
          uVar7 = extraout_ECX_00;
        }
        FUN_0053dbd0(local_3c);
        FUN_005049d0(uVar7);
        if (!bVar4) {
          FUN_004780a0();
        }
      }
      else {
        FUN_0052168d();
      }
      break;
    case 3:
      uVar7 = 0;
      FUN_0053d5f0(0);
      FUN_005398b0(uVar7);
      uVar3 = FUN_004e1fc0();
      uVar7 = extraout_ECX_01;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar7);
      break;
    case 4:
      cVar1 = FUN_0053d590(0);
      if (cVar1 != '\0') {
        iVar2 = FUN_00423d90(0xb0);
        if (iVar2 == 0) {
          local_40 = 0;
        }
        else {
          local_40 = FUN_00535271(param_1);
        }
        FUN_0053ddc0(local_40);
        FUN_0053d5f0();
        FUN_0051e23f();
      }
      uVar3 = FUN_004e1fc0();
      uVar7 = extraout_ECX_02;
      FUN_0053dbd0(uVar3);
      FUN_005049d0(uVar7);
      break;
    case 5:
      FUN_00539890(1);
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


