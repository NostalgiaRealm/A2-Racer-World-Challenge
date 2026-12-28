
/* ==== FUN_00428491 @ 00428491 ==== 
 * signature: undefined __register FUN_00428491(int * param_1, uint * param_2, undefined4 param_3)
 * body: 00428491-00428493
 */

void FUN_00428491(int *param_1,uint *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  HWND pHVar5;
  HWND pHVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  uint Msg;
  uint wParam;
  uint uVar7;
  int aiStack_124 [2];
  int aiStack_11c [2];
  BYTE aBStack_114 [256];
  uint uStack_14;
  byte bStack_10;
  undefined2 uStack_e;
  uint uStack_c;
  
  uVar7 = *param_2;
  if ((int)uVar7 < 0x85) {
    if (uVar7 == 0x84) {
      FUN_00425a94(param_1,param_2,param_3);
      if (param_2[3] != 0xffffffff) {
        return;
      }
      cVar1 = '\0';
      FUN_00406a34(param_2[2],aiStack_124);
      FUN_004245e0(param_1,aiStack_124,aiStack_11c);
      iVar4 = FUN_0042836c((int)param_1,aiStack_11c,0,cVar1);
      if (iVar4 == 0) {
        return;
      }
      param_2[3] = 1;
      return;
    }
    if (uVar7 == 7) {
      piVar3 = FUN_0043a164(param_1);
      param_3 = extraout_ECX;
      if ((piVar3 != (int *)0x0) &&
         (cVar1 = (**(code **)(*piVar3 + 0xd4))(piVar3,param_1), param_3 = extraout_ECX_00,
         cVar1 == '\0')) {
        return;
      }
      goto LAB_00428662;
    }
    if (uVar7 == 8) {
      if ((*(byte *)(param_1 + 0x11) & 0x20) != 0) {
        return;
      }
      goto LAB_00428662;
    }
    if (uVar7 == 0x1f) {
      pHVar5 = (HWND)FUN_0042aafc(param_1);
      pHVar6 = GetCapture();
      param_3 = extraout_ECX_03;
      if (((pHVar5 == pHVar6) && (DAT_004496d8 != 0)) && (param_1 == *(int **)(DAT_004496d8 + 0x24))
         ) {
        FUN_004259c8(DAT_004496d8,0x1f,0,0);
        param_3 = extraout_ECX_04;
      }
      goto LAB_00428662;
    }
  }
  else {
    if (uVar7 - 0x100 < 9) {
      bVar2 = FUN_00425130((int)param_1);
      param_3 = extraout_ECX_02;
      if (bVar2) {
        return;
      }
      goto LAB_00428662;
    }
    if (uVar7 - 0x200 < 0xb) {
      bVar2 = FUN_00428400(param_1,param_2);
      param_3 = extraout_ECX_01;
      if (bVar2) {
        if (param_2[3] != 0) {
          return;
        }
        uVar7 = param_2[2];
        wParam = param_2[1];
        Msg = *param_2;
        pHVar5 = (HWND)FUN_0042aafc(param_1);
        DefWindowProcA(pHVar5,Msg,wParam,uVar7);
        return;
      }
      goto LAB_00428662;
    }
  }
  if (((*(char *)(DAT_0044a740 + 0x20) != '\0') && (*(int *)(DAT_0044a740 + 0x1c) != 0)) &&
     (*param_2 == *(uint *)(DAT_0044a740 + 0x1c))) {
    GetKeyboardState(aBStack_114);
    uStack_14 = *param_2;
    bStack_10 = FUN_0043a0a8((int)aBStack_114);
    uStack_e = (undefined2)param_2[1];
    uStack_c = param_2[2];
    FUN_00402f3c(param_1,&uStack_14,extraout_ECX_05);
    return;
  }
LAB_00428662:
  FUN_00425a94(param_1,param_2,param_3);
  return;
}


