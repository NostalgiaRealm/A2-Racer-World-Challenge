
/* ==== FUN_004172a0 @ 004172a0 ==== 
 * signature: undefined FUN_004172a0(void)
 * body: 004172a0-0041779b
 */

void __thiscall FUN_004172a0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *puVar4;
  undefined2 extraout_var_00;
  int iVar5;
  float10 fVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (param_2 != param_1[0x3c]) {
    param_1[0x3c] = param_2;
    switch(param_2) {
    case 0:
      FUN_004fff00(0);
      return;
    case 1:
      iVar5 = thunk_FUN_00480530();
      uVar10 = 0;
      pcVar8 = s_Language_0062d10c;
      pcVar7 = s_general_0062d104;
      thunk_FUN_00480530(s_general_0062d104,s_Language_0062d10c,0);
      FUN_0047ff00();
      uVar10 = FUN_00477a00(pcVar7,pcVar8,uVar10);
      switch(uVar10) {
      case 0:
        uVar10 = 0;
        break;
      case 1:
        uVar10 = 1;
        *(undefined4 *)(iVar5 + 0x100c) = 1;
        break;
      case 2:
        uVar10 = 2;
        break;
      case 3:
        uVar10 = 3;
        break;
      default:
        uVar10 = 1;
      }
      *(undefined4 *)(iVar5 + 0xff4) = uVar10;
      FUN_0050a040();
      FUN_00417810();
      return;
    case 2:
      FUN_004fff00(0);
      uVar10 = 0;
      pcVar8 = s_DisableIntro_0062d0f4;
      pcVar7 = s_General_0062bfa8;
      thunk_FUN_00480530(s_General_0062bfa8,s_DisableIntro_0062d0f4,0);
      FUN_0047ff00();
      cVar2 = FUN_00477820(pcVar7,pcVar8,uVar10);
      if (cVar2 != '\0') goto LAB_00417549;
      iVar5 = FUN_00479a60(0x2c);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        FUN_00475d20(s_Data_Video_DAVILEAD_avi_0062d0dc);
        iVar3 = FUN_00532f70(&param_2);
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      FUN_004fff00(iVar3);
      if (iVar5 != 0) {
        FUN_00475e70();
        return;
      }
      break;
    case 3:
      FUN_004fff00(0);
      thunk_FUN_00480530();
      cVar2 = FUN_00497020(CONCAT22(extraout_var_00,1),0);
      if (cVar2 != '\0') {
        thunk_FUN_00480530();
        FUN_00497070(CONCAT22(extraout_var,1),0);
        fVar6 = (float10)FUN_00496610(0x29);
        if ((fVar6 == (float10)1.0) && (fVar6 = (float10)FUN_00496610(0x35), fVar6 == (float10)1.0))
        {
          iVar5 = thunk_FUN_00480530();
          *(undefined4 *)(iVar5 + 0x4d0) = 5;
          iVar5 = thunk_FUN_00480530();
          *(undefined4 *)(iVar5 + 0x4d4) = 0;
        }
      }
      iVar5 = thunk_FUN_00480530();
      if (*(char *)(iVar5 + 0x101e) == '\0') {
        iVar5 = thunk_FUN_00480530();
        FUN_004177d0(iVar5 + 0x370);
        FUN_00475f00(&DAT_00654ebc);
        iVar5 = thunk_FUN_00480530();
        local_10 = *(undefined4 *)(iVar5 + 0x4d0);
        iVar5 = thunk_FUN_00480530();
        local_c = *(undefined4 *)(iVar5 + 0x4d4);
        puVar9 = local_14;
        local_8 = 1;
        local_7 = 1;
        thunk_FUN_00480530(puVar9);
        iVar5 = FUN_004812b0(puVar9);
        if (iVar5 < 2) {
          puVar9 = local_14;
          thunk_FUN_00480530(puVar9);
          FUN_00480da0(puVar9);
        }
        FUN_00475e70();
      }
LAB_00417549:
      FUN_00417810();
      return;
    case 4:
      FUN_004fff00(0);
      uVar10 = 0;
      pcVar8 = s_DisableIntro_0062d0f4;
      pcVar7 = s_General_0062bfa8;
      thunk_FUN_00480530(s_General_0062bfa8,s_DisableIntro_0062d0f4,0);
      FUN_0047ff00();
      cVar2 = FUN_00477820(pcVar7,pcVar8,uVar10);
      if (cVar2 != '\0') goto LAB_00417549;
      iVar5 = FUN_00479a60(0x2c);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        FUN_00475d20(s_Data_Video_Intro_avi_0062d0c4);
        iVar3 = FUN_00532f70(local_18);
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      FUN_004fff00(iVar3);
      if (iVar5 != 0) {
        FUN_00475e70();
        return;
      }
      break;
    case 5:
      FUN_004fff00(0);
      *(undefined4 *)(param_1[0x3d] + 0x98) = 0;
      iVar5 = FUN_0048b790(param_1 + 0x3d);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      FUN_004fff00(iVar5);
      return;
    case 6:
      FUN_004fff00(0);
      FUN_00417cc0();
      uVar10 = extraout_ECX;
      if (param_1[0x3f] == 0) {
        iVar3 = FUN_00479a60(0xb0);
        if (iVar3 != 0) {
          iVar5 = FUN_005305e7(param_1);
        }
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        puVar4 = (undefined4 *)param_1[0x3f];
        if ((puVar4 != (undefined4 *)0x0) &&
           (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          puVar4[1] = 0xffffffff;
          (**(code **)*puVar4)(1);
        }
        param_1[0x3f] = iVar5;
        FUN_005195ac();
        uVar10 = extraout_ECX_00;
      }
      iVar5 = FUN_0048b790(uVar10);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      FUN_004fff00(iVar5);
      return;
    case 7:
      FUN_004fff00(0);
      thunk_FUN_00480530();
      FUN_00502950();
      if (param_1[0x40] == 0) {
        iVar3 = FUN_00479a60(0xfc);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0052b755(param_1);
        }
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        puVar4 = (undefined4 *)param_1[0x40];
        if ((puVar4 != (undefined4 *)0x0) &&
           (iVar1 = puVar4[1], puVar4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
          puVar4[1] = 0xffffffff;
          (**(code **)*puVar4)(1);
        }
        param_1[0x40] = iVar3;
        FUN_005195ac();
      }
      thunk_FUN_00480530();
      FUN_0050a870();
      puVar4 = extraout_ECX_01;
      if (param_1[0x41] == 0) {
        iVar3 = FUN_00479a60(0x38);
        if (iVar3 != 0) {
          iVar5 = FUN_004181a0(0);
        }
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        puVar4 = (undefined4 *)param_1[0x41];
        if ((puVar4 != (undefined4 *)0x0) &&
           (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          puVar4[1] = 0xffffffff;
          (**(code **)*puVar4)(1);
          puVar4 = extraout_ECX_02;
        }
        param_1[0x41] = iVar5;
      }
      *(undefined1 *)(param_1 + 0x42) = 0;
      iVar5 = FUN_0048b790(puVar4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      FUN_004fff00(iVar5);
      return;
    case 8:
      FUN_004fff00(0);
      param_1[5] = 1;
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


