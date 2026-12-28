
/* ==== FUN_00417600 @ 00417600 ==== 
 * signature: undefined FUN_00417600(void)
 * body: 00417600-00417b14
 */

void __thiscall FUN_00417600(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *puVar3;
  undefined2 extraout_var_00;
  int iVar4;
  float10 fVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_4;
  
  iVar4 = 0;
  local_4 = 0;
  if (param_2 != param_1[0x3c]) {
    param_1[0x3c] = param_2;
    switch(param_2) {
    case 0:
      FUN_005049d0(0);
      return;
    case 1:
      iVar4 = thunk_FUN_004825b0();
      uVar9 = 0;
      pcVar7 = s_Language_0063b1ec;
      pcVar6 = s_general_0063b1e4;
      thunk_FUN_004825b0(s_general_0063b1e4,s_Language_0063b1ec,0);
      FUN_00481f60();
      uVar9 = FUN_00479d10(pcVar6,pcVar7,uVar9);
      switch(uVar9) {
      case 0:
        uVar9 = 0;
        break;
      case 1:
        uVar9 = 1;
        *(undefined4 *)(iVar4 + 0x112c) = 1;
        break;
      case 2:
        uVar9 = 2;
        break;
      case 3:
        uVar9 = 3;
        break;
      default:
        uVar9 = 1;
      }
      *(undefined4 *)(iVar4 + 0x1114) = uVar9;
      FUN_0050ec80();
      FUN_00417b90();
      return;
    case 2:
      FUN_005049d0(0);
      uVar9 = 0;
      pcVar7 = s_DisableIntro_0063b1d4;
      pcVar6 = s_General_0063a020;
      thunk_FUN_004825b0(s_General_0063a020,s_DisableIntro_0063b1d4,0);
      FUN_00481f60();
      cVar1 = FUN_00479b30(pcVar6,pcVar7,uVar9);
      if (cVar1 != '\0') goto LAB_004178ad;
      iVar4 = FUN_0047bbc0(0x2c);
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_00477f50(s_Data_Video_DAVILEAD_avi_0063b1bc);
        iVar2 = FUN_00537c00(&param_2);
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      FUN_005049d0(iVar2);
      if (iVar4 != 0) {
        FUN_004780a0();
        return;
      }
      break;
    case 3:
      FUN_005049d0(0);
      thunk_FUN_004825b0();
      cVar1 = FUN_00499440(CONCAT22(extraout_var_00,1),0);
      if (cVar1 != '\0') {
        thunk_FUN_004825b0();
        FUN_00499490(CONCAT22(extraout_var,1),0);
        fVar5 = (float10)FUN_004989a0(0x29);
        if ((fVar5 == (float10)1.0) && (fVar5 = (float10)FUN_004989a0(0x35), fVar5 == (float10)1.0))
        {
          iVar4 = thunk_FUN_004825b0();
          *(undefined4 *)(iVar4 + 0x4d0) = 5;
          iVar4 = thunk_FUN_004825b0();
          *(undefined4 *)(iVar4 + 0x4d4) = 0;
        }
      }
      iVar4 = thunk_FUN_004825b0();
      if (*(char *)(iVar4 + 0x113e) == '\0') {
        iVar4 = thunk_FUN_004825b0();
        FUN_00417b50(iVar4 + 0x370);
        FUN_00478130(&DAT_006633a4);
        iVar4 = thunk_FUN_004825b0();
        local_10 = *(undefined4 *)(iVar4 + 0x4d0);
        iVar4 = thunk_FUN_004825b0();
        local_c = *(undefined4 *)(iVar4 + 0x4d4);
        puVar8 = local_14;
        local_8 = 1;
        local_7 = 1;
        thunk_FUN_004825b0(puVar8);
        iVar4 = FUN_00483350(puVar8);
        if (iVar4 < 2) {
          puVar8 = local_14;
          thunk_FUN_004825b0(puVar8);
          FUN_00482e40(puVar8);
        }
        FUN_004780a0();
      }
LAB_004178ad:
      FUN_00417b90();
      return;
    case 4:
      FUN_005049d0(0);
      uVar9 = 0;
      pcVar7 = s_DisableIntro_0063b1d4;
      pcVar6 = s_General_0063a020;
      thunk_FUN_004825b0(s_General_0063a020,s_DisableIntro_0063b1d4,0);
      FUN_00481f60();
      cVar1 = FUN_00479b30(pcVar6,pcVar7,uVar9);
      if (cVar1 != '\0') goto LAB_004178ad;
      iVar4 = FUN_0047bbc0(0x2c);
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_00477f50(s_Data_Video_Intro_avi_0063b1a4);
        iVar2 = FUN_00537c00(local_18);
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      FUN_005049d0(iVar2);
      if (iVar4 != 0) {
        FUN_004780a0();
        return;
      }
      break;
    case 5:
      FUN_005049d0(0);
      *(undefined4 *)(param_1[0x3d] + 0x98) = 0;
      iVar4 = FUN_004e1fc0(param_1 + 0x3d);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      FUN_005049d0(iVar4);
      return;
    case 6:
      FUN_005049d0(0);
      FUN_00418060();
      uVar9 = extraout_ECX;
      if (param_1[0x3f] == 0) {
        iVar2 = FUN_0047bbc0(0xb0);
        if (iVar2 != 0) {
          iVar4 = FUN_00535271(param_1);
        }
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        puVar3 = (undefined4 *)param_1[0x3f];
        if (((puVar3 != (undefined4 *)0x0) &&
            (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
           (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
        param_1[0x3f] = iVar4;
        FUN_0051e23f();
        uVar9 = extraout_ECX_00;
      }
      iVar4 = FUN_004e1fc0(uVar9);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      FUN_005049d0(iVar4);
      return;
    case 7:
      FUN_005049d0(0);
      thunk_FUN_004825b0();
      FUN_00507500();
      if (param_1[0x40] == 0) {
        iVar4 = FUN_0047bbc0(0xfc);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_005303d2(param_1);
        }
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        puVar3 = (undefined4 *)param_1[0x40];
        if (((puVar3 != (undefined4 *)0x0) &&
            (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
           (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
        param_1[0x40] = iVar4;
        FUN_0051e23f();
      }
      thunk_FUN_004825b0();
      FUN_0050f4d0();
      puVar3 = extraout_ECX_01;
      if (param_1[0x41] == 0) {
        iVar4 = FUN_0047bbc0(0x38);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00418560(0);
        }
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        puVar3 = (undefined4 *)param_1[0x41];
        if (((puVar3 != (undefined4 *)0x0) &&
            (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
           (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
          puVar3 = extraout_ECX_02;
        }
        param_1[0x41] = iVar4;
      }
      *(undefined1 *)(param_1 + 0x42) = 0;
      iVar4 = FUN_004e1fc0(puVar3);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      FUN_005049d0(iVar4);
      return;
    case 8:
      FUN_005049d0(0);
      param_1[5] = 1;
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


