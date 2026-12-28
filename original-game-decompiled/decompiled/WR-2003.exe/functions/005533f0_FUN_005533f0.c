
/* ==== FUN_005533f0 @ 005533f0 ==== 
 * signature: undefined FUN_005533f0(void)
 * body: 005533f0-00553a15
 */

void __thiscall FUN_005533f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float unaff_EBX;
  float unaff_EBP;
  int iVar10;
  undefined4 uVar11;
  float fVar12;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_14 [8];
  int iStack_c;
  float fStack_4;
  
  if (((*(char *)(param_1 + 0x35) != '\0') && (*(char *)(param_1 + 0x36) == '\0')) &&
     (*(char *)(param_1 + 0x37) == '\0')) {
    piVar1 = (int *)(param_1 + 0x18);
    iVar2 = *(int *)(param_4 + 8);
    if ((*(int *)(param_1 + 0x18) != 0) || (cVar6 = FUN_005519b0(param_2,param_4), cVar6 != '\0')) {
      *(undefined4 *)(*(int *)(*piVar1 + 8) + 0x250) = 0x3eb33333;
      iVar7 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x48) + 8);
      }
      if ((*(uint *)(iVar7 + 8) >> 3 & 1) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x6c);
      }
      fVar12 = *(float *)(iVar7 + 100);
      local_50 = *(undefined4 *)(iVar7 + 0x70);
      local_4c = *(int *)(iVar7 + 0x7c);
      local_48 = *(float *)(iVar7 + 0x68);
      local_44 = *(float *)(iVar7 + 0x74);
      local_40 = *(float *)(iVar7 + 0x80);
      fVar3 = *(float *)(iVar7 + 0x84);
      fVar4 = *(float *)(iVar7 + 0x88);
      fVar5 = *(float *)(iVar7 + 0x8c);
      FUN_0040e7d0(local_48 * 15.0,local_44 * 15.0,local_40 * 15.0);
      fVar3 = local_30 + fVar3;
      iVar7 = *(int *)(*piVar1 + 8);
      *(float *)(iVar7 + 0x50) = fVar3;
      fVar5 = fVar5 + local_28;
      *(float *)(iVar7 + 0x54) = fVar4 + local_2c;
      *(float *)(iVar7 + 0x58) = fVar5;
      (**(code **)(**(int **)(*piVar1 + 8) + 0x60))(0xbf800000,1);
      FUN_0040e7d0(fStack_5c * -100.0,fStack_58 * -100.0,fVar12 * -100.0);
      FUN_0040e7d0(0,0,0);
      FUN_0040e7d0(fStack_38 + unaff_EBP,unaff_EBX + fStack_34,fVar3 + local_30);
      FUN_0040e7d0(local_2c + fStack_20,local_28 + fStack_1c,fStack_24 + fStack_18);
      FUN_00572f20(auStack_14,&local_50);
      (**(code **)(**(int **)(*piVar1 + 8) + 0x60))(0xbf800000,1);
      iVar7 = *(int *)(param_1 + 0x30);
      if (iVar7 != 0) {
        fStack_4 = (fVar5 * DAT_00666c68 + fStack_60 * DAT_00666c6c + fStack_5c * DAT_00666c70) -
                   -1.0;
        if (0.0 < fStack_4) {
          if (fStack_4 < 2.0) {
            fVar12 = (fStack_4 * 0.5 + 1.0) * 0.2;
          }
          else {
            fVar12 = 0.4;
          }
        }
        else {
          fVar12 = 0.2;
        }
        *(float *)(iVar7 + 0x50) = fVar12;
        *(int *)(iVar7 + 0x54) = *(int *)(iVar7 + 0x54) + 1;
      }
      FUN_0041b740(*(undefined4 *)(iVar2 + 0x1b4));
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0041b740(*(undefined4 *)(iVar2 + 0x1b4));
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0041b740(*(undefined4 *)(iVar2 + 0x1b4));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0041b740(*(undefined4 *)(iVar2 + 0x1b4));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0041b740(*(undefined4 *)(iVar2 + 0x1b4));
      }
      FUN_0041b740(*(undefined4 *)(iVar2 + 0x180));
      FUN_005517d0(*(undefined4 *)(*(int *)(*(int *)(iStack_c + 0xc) + 0x5c) + 8));
      FUN_00551860(0x3f000000);
      if (((*(float *)(param_1 + 0x4c) == DAT_00666b40) &&
          (*(float *)(param_1 + 0x50) == DAT_00666b44)) &&
         ((*(float *)(param_1 + 0x54) == DAT_00666b48 && (local_4c == 0)))) {
        local_50 = 0x3f666666;
      }
      if (*(char *)(param_1 + 0x34) == '\0') {
        FUN_00572140(1);
        local_28 = 0.0;
        fStack_24 = 0.0;
        fStack_20 = 0.0;
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&local_28);
        FUN_00571960(5);
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&stack0xffffff8c);
        FUN_00571960(1);
        iVar7 = **(int **)(iVar2 + 0x1b4);
      }
      else {
        local_28 = 0.0;
        fStack_24 = 0.0;
        fStack_20 = 0.0;
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&local_28);
        FUN_00571960(5);
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x3c))(*(undefined4 *)(param_1 + 0x2c));
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&stack0xffffff88);
        FUN_00571960(5);
        iVar7 = **(int **)(iVar2 + 0x1b4);
      }
      local_2c = 0.0;
      local_30 = 0.0;
      fStack_34 = 0.0;
      (**(code **)(iVar7 + 0x6c))(&fStack_34);
      iVar7 = *(int *)(param_1 + 0x48);
      iVar10 = 0;
      if (((iVar7 != 0) && (*(int *)(iVar7 + 8) != 0)) &&
         (*(char *)(*(int *)(iVar7 + 8) + 0x266) != '\0')) {
        iVar10 = 0;
        if (iVar7 != 0) {
          iVar10 = *(int *)(iVar7 + 8);
        }
        FUN_004d3d40(0);
      }
      uVar11 = *(undefined4 *)(param_1 + 0x14);
      fVar12 = fStack_1c;
      FUN_004e1fc0(uVar11,fStack_1c);
      uVar8 = FUN_00404790();
      uVar9 = extraout_ECX;
      FUN_004fbce0(uVar8);
      FUN_0049f9b0(uVar9,uVar11,fVar12);
      fVar12 = fStack_1c;
      FUN_004e1fc0(fStack_1c);
      uVar9 = FUN_00404790();
      uVar11 = extraout_ECX_00;
      FUN_004fbce0(uVar9);
      FUN_0049fa10(uVar11,fVar12);
      fVar12 = fStack_1c;
      FUN_004e1fc0(fStack_1c);
      uVar9 = FUN_00404790();
      uVar11 = extraout_ECX_01;
      FUN_004fbce0(uVar9);
      FUN_0049fa60(uVar11,fVar12);
      if (iVar10 != 0) {
        FUN_004d3d40(1);
      }
      FUN_005518c0();
      if (*(int **)(param_1 + 0x40) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(fStack_1c,fStack_18,*piVar1);
      }
      (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x3c))(0);
      if (*(char *)(param_1 + 0x34) != '\0') {
        FUN_00571990();
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_00571990();
      }
      FUN_00571990();
      FUN_005517f0();
    }
  }
  return;
}


