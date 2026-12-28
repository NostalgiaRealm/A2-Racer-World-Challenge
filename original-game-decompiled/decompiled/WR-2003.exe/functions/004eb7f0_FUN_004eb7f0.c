
/* ==== FUN_004eb7f0 @ 004eb7f0 ==== 
 * signature: undefined FUN_004eb7f0(void)
 * body: 004eb7f0-004eb9f4
 */

int * __thiscall FUN_004eb7f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 *unaff_EBX;
  float10 fVar7;
  undefined4 unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  iVar3 = FUN_004797f0(s_Effect_00646a64);
  if ((iVar3 != 0) && (cVar2 = FUN_0047a860(s_NewRandomSeed_00646a54,0), cVar2 != '\0')) {
    FUN_004a1070();
  }
  iVar3 = *param_1;
  uVar4 = FUN_004774b0(&local_4,s_EffectAnimatedCorona_d_0064704c,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_004780a0();
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,param_3);
  iVar3 = FUN_004797f0(s_CoronaEnableAnimation_00647034);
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
    if (piVar5[0x26] != 0) {
      piVar1 = (int *)(piVar5[0x26] + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
    piVar5[0x26] = iVar6;
    FUN_004a1380(iVar3,unaff_EBX);
  }
  FUN_00477f50(s_Corona_00642558);
  iVar3 = FUN_0049db10(&local_4);
  FUN_004780a0();
  if (iVar3 != 0) {
    uVar4 = extraout_ECX;
    FUN_0050fda0(&stack0xfffffff8);
    iVar3 = FUN_004a6d60(uVar4,param_3,unaff_retaddr,param_2);
    if (iVar3 != 0) {
      uVar4 = FUN_0047be10(&stack0x00000000);
      FUN_0050fda0(uVar4);
      FUN_0041beb0();
      FUN_0041bb00(local_4);
      if (local_4 != (int *)0x0) {
        FUN_00401e50();
      }
      FUN_004a07e0(*(undefined4 *)(iVar3 + 0x88),piVar5[0x24]);
      FUN_004a0d30(iVar3);
      cVar2 = FUN_004e2000();
      if (((cVar2 == '\0') && (*(int *)(*(int *)(piVar5[0x27] + 8) + 0x88) != 0)) &&
         (piVar5[0x26] != 0)) {
        fVar7 = (float10)FUN_004fbd00(piVar5[0x26] + 0xc);
        *(bool *)(*(int *)(*(int *)(piVar5[0x27] + 8) + 0x88) + 0x170) = (float10)0.45 < fVar7;
      }
    }
  }
  uVar4 = (**(code **)(*piVar5 + 0x4c))();
  FUN_004a0b50(uVar4);
  if (((unaff_EBX != (undefined4 *)0x0) &&
      (iVar3 = unaff_EBX[1], unaff_EBX[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (unaff_EBX != (undefined4 *)0x0)) {
    (**(code **)*unaff_EBX)(1);
  }
  return piVar5;
}


