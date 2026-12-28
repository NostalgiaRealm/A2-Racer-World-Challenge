
/* ==== FUN_004d3690 @ 004d3690 ==== 
 * signature: undefined FUN_004d3690(void)
 * body: 004d3690-004d3977
 */

void __thiscall
FUN_004d3690(int *param_1,char param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_4 [4];
  
  bVar4 = false;
  if (param_1[2] != param_5[3]) {
    param_1[2] = param_5[3];
    FUN_00477f50(s_SkidMarkType_00645144);
    iVar6 = FUN_0049db10(local_4);
    FUN_004780a0();
    if (iVar6 != 0) {
      param_1[1] = iVar6;
    }
  }
  if (param_1[1] == 0) {
    return;
  }
  cVar5 = (**(code **)(*param_3 + 0x14))();
  if ((cVar5 == '\0') && ((char)param_1[0xb] == '\0')) {
    param_2 = '\0';
    bVar4 = true;
  }
  if (((*param_1 == 0) || (*(int *)(*param_1 + 8) == 0)) || (param_2 == '\0')) {
    cVar5 = FUN_004e2000();
    if ((cVar5 != '\0') && (param_2 != '\0')) {
      if ((!bVar4) &&
         (fVar1 = (float)param_5[1], fVar2 = (float)param_1[3], param_1[3] = (int)(fVar1 + fVar2),
         fVar1 + fVar2 < 0.1)) {
        return;
      }
      FUN_004d3980(param_5[3]);
      uVar8 = (**(code **)(*param_3 + 4))();
      if (param_1 + 4 == (int *)0x0) {
        iVar6 = FUN_004ca7a0(uVar8,param_5);
      }
      else {
        iVar6 = FUN_004cbc50(uVar8,param_5,param_1 + 4);
      }
      if (iVar6 == 0) {
        FUN_004af0b0(0);
        param_1[3] = 0;
        return;
      }
      *(undefined4 *)(iVar6 + 0xcc) = *param_4;
      *(undefined4 *)(iVar6 + 0xd0) = param_4[1];
      FUN_004af0b0(iVar6);
      FUN_004cb0e0(param_3,*param_5);
      param_1[3] = 0;
      return;
    }
    iVar6 = *param_1;
    if (iVar6 == 0) {
      return;
    }
    if (*(int *)(iVar6 + 8) == 0) {
      return;
    }
    if (param_2 != '\0') {
      return;
    }
    if ((!bVar4) &&
       (fVar1 = (float)param_5[1], fVar2 = (float)param_1[3], param_1[3] = (int)(fVar1 + fVar2),
       fVar1 + fVar2 < 0.08)) {
      return;
    }
    iVar6 = *(int *)(iVar6 + 8);
    fVar1 = (float)param_1[9];
    iVar7 = *(int *)(*(int *)(iVar6 + 0x88) + 0x108);
    if (0 < iVar7) {
      iVar7 = (iVar7 + 1) * 0x10 + *(int *)(*(int *)(*(int *)(iVar6 + 0x88) + 0xec) + 0x24);
      *(undefined4 *)(iVar7 + 0xc) = 0;
      *(undefined4 *)(iVar7 + -4) = 0;
      *(undefined2 *)(*(int *)(*(int *)(iVar6 + 0x88) + 0xec) + 0x2e) = 0xffff;
      if (fVar1 < 0.0) {
        fVar1 = 15.0;
      }
      *(float *)(iVar6 + 0x94) = fVar1;
      *(undefined4 *)(iVar6 + 0x98) = 0xbf800000;
      *(undefined4 *)(iVar6 + 0x9c) = 0x3f800000;
      *(undefined1 *)(iVar6 + 0xa0) = 1;
      goto LAB_004d3963;
    }
  }
  else {
    cVar5 = FUN_004cb0e0(param_3,*param_5);
    if (cVar5 != '\0') {
      return;
    }
    _param_2 = (float)param_1[9];
    iVar6 = *(int *)(*param_1 + 8);
    iVar7 = *(int *)(iVar6 + 0x88);
    iVar3 = *(int *)(iVar7 + 0x108);
    if (0 < iVar3) {
      iVar7 = (iVar3 + 1) * 0x10 + *(int *)(*(int *)(iVar7 + 0xec) + 0x24);
      *(undefined4 *)(iVar7 + 0xc) = 0;
      *(undefined4 *)(iVar7 + -4) = 0;
      *(undefined2 *)(*(int *)(*(int *)(iVar6 + 0x88) + 0xec) + 0x2e) = 0xffff;
      if (_param_2 < 0.0) {
        _param_2 = 15.0;
      }
      FUN_004024e0(_param_2);
      goto LAB_004d3963;
    }
  }
  FUN_004cba30();
LAB_004d3963:
  FUN_0041bb00(0);
  param_1[3] = 0;
  return;
}


