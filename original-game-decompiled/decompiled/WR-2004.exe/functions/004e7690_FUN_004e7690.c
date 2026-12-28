
/* ==== FUN_004e7690 @ 004e7690 ==== 
 * signature: undefined FUN_004e7690(void)
 * body: 004e7690-004e78a7
 */

int * __thiscall FUN_004e7690(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_EBX;
  float10 fVar8;
  undefined4 *unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  iVar3 = FUN_004774d0(s_Effect_00638620);
  if (iVar3 != 0) {
    cVar2 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar2 != '\0') {
      FUN_0049ed10();
    }
  }
  iVar3 = *param_1;
  uVar4 = FUN_00475330(&local_4,s_EffectAnimatedLight_d_00638d2c,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_00475e70();
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,param_3);
  iVar3 = FUN_004774d0(s_LightEnableAnimation_00638d14);
  if (iVar3 != 0) {
    iVar6 = FUN_004799e0(0x1c);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0049f390();
    }
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    if (piVar5[0x28] != 0) {
      piVar1 = (int *)(piVar5[0x28] + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
    piVar5[0x28] = iVar6;
    FUN_0049efe0(iVar3,unaff_EBX);
    unaff_retaddr = unaff_EBX;
  }
  local_4 = (int *)FUN_004774d0(s_LightDimmerAnimation_00638cfc);
  if (local_4 != (int *)0x0) {
    iVar3 = FUN_004799e0(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0049f390();
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (piVar5[0x29] != 0) {
      piVar1 = (int *)(piVar5[0x29] + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
    piVar5[0x29] = iVar3;
    FUN_0049efe0(local_4,unaff_retaddr);
  }
  FUN_004e82d0(unaff_retaddr);
  iVar3 = FUN_004774d0(s_AffectedNodes_00638cec);
  if (iVar3 != 0) {
    cVar2 = FUN_00478510(s_Clear_00638ce4,0);
    if (cVar2 != '\0') {
      FUN_004e7ed0();
    }
    iVar6 = 0;
    iVar3 = 0;
    do {
      FUN_00475330(&local_4,s_AffectedNode_d_00638cd4,iVar3);
      iVar7 = FUN_00478fb0((int)local_4 + 6);
      if (iVar7 == 0) {
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004e7d90(unaff_EBX,iVar7);
      }
      FUN_00475e70();
      iVar3 = iVar3 + 1;
    } while (iVar6 < 10);
    cVar2 = FUN_00478510(s_AutoUpdate_00638cc8,0);
    if (cVar2 != '\0') {
      *(undefined1 *)(piVar5 + 0x26) = 1;
    }
    fVar8 = (float10)FUN_004785c0(s_AutoUpdateRadius_00638cb4,piVar5[0x27]);
    piVar5[0x27] = (int)(float)fVar8;
    unaff_retaddr = unaff_EBX;
  }
  if ((char)piVar5[0x22] == '\0') {
    (**(code **)(*piVar5 + 0x50))(0);
  }
  uVar4 = (**(code **)(*piVar5 + 0x4c))();
  FUN_0049e830(uVar4);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar5;
}


