
/* ==== FUN_004ebc70 @ 004ebc70 ==== 
 * signature: undefined FUN_004ebc70(void)
 * body: 004ebc70-004ebe86
 */

int * __thiscall FUN_004ebc70(int *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar3 = FUN_004797f0(s_Effect_00646a64);
  if (iVar3 != 0) {
    cVar2 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar2 != '\0') {
      FUN_004a1070();
    }
  }
  iVar3 = *param_1;
  uVar4 = FUN_004774b0(&local_4,s_EffectAnimatedLight_d_00647180,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_004780a0();
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,param_3);
  iVar3 = FUN_004797f0(s_LightEnableAnimation_00647168);
  if (iVar3 != 0) {
    iVar6 = FUN_0047bb40(0x1c);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004a16e0();
    }
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    if (piVar5[0x28] != 0) {
      piVar1 = (int *)(piVar5[0x28] + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
    piVar5[0x28] = iVar6;
    FUN_004a1380(iVar3,unaff_EBX);
    unaff_retaddr = unaff_EBX;
  }
  local_4 = (int *)FUN_004797f0(s_LightDimmerAnimation_00647150);
  if (local_4 != (int *)0x0) {
    iVar3 = FUN_0047bb40(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004a16e0();
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (piVar5[0x29] != 0) {
      piVar1 = (int *)(piVar5[0x29] + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
    piVar5[0x29] = iVar3;
    FUN_004a1380(local_4,unaff_retaddr);
  }
  FUN_004ec8b0(unaff_retaddr);
  iVar3 = FUN_004797f0(s_AffectedNodes_00647140);
  if (iVar3 != 0) {
    cVar2 = FUN_0047a860(s_Clear_00647138,0);
    if (cVar2 != '\0') {
      FUN_004ec4b0();
    }
    iVar6 = 0;
    iVar3 = 0;
    do {
      FUN_004774b0(&local_4,s_AffectedNode_d_00647128,iVar3);
      iVar7 = FUN_0047b310((int)local_4 + 6);
      if (iVar7 == 0) {
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004ec380(unaff_EBX,iVar7);
      }
      FUN_004780a0();
      iVar3 = iVar3 + 1;
    } while (iVar6 < 10);
    cVar2 = FUN_0047a860(s_AutoUpdate_0064711c,0);
    if (cVar2 != '\0') {
      *(undefined1 *)(piVar5 + 0x26) = 1;
    }
    fVar8 = (float10)FUN_0047a910(s_AutoUpdateRadius_00647108,piVar5[0x27]);
    piVar5[0x27] = (int)(float)fVar8;
    unaff_retaddr = unaff_EBX;
  }
  if ((char)piVar5[0x22] == '\0') {
    (**(code **)(*piVar5 + 0x50))(0);
  }
  uVar4 = (**(code **)(*piVar5 + 0x4c))();
  FUN_004a0b50(uVar4);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar5;
}


