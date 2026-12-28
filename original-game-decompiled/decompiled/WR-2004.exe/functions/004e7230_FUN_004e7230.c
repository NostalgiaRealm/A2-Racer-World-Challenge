
/* ==== FUN_004e7230 @ 004e7230 ==== 
 * signature: undefined FUN_004e7230(void)
 * body: 004e7230-004e742f
 */

int * __thiscall FUN_004e7230(int *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar3 = FUN_004774d0(s_Effect_00638620);
  if ((iVar3 != 0) && (cVar2 = FUN_00478510(s_NewRandomSeed_00638610,0), cVar2 != '\0')) {
    FUN_0049ed10();
  }
  iVar3 = *param_1;
  uVar4 = FUN_00475330(&local_4,s_EffectAnimatedCorona_d_00638bf8,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_00475e70();
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,param_3);
  iVar3 = FUN_004774d0(s_CoronaEnableAnimation_00638be0);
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
    if (piVar5[0x26] != 0) {
      piVar1 = (int *)(piVar5[0x26] + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
    piVar5[0x26] = iVar6;
    FUN_0049efe0(iVar3,unaff_EBX);
  }
  FUN_00475d20(s_Corona_0063423c);
  iVar3 = FUN_0049b400(&local_4);
  FUN_00475e70();
  if (iVar3 != 0) {
    uVar4 = extraout_ECX;
    FUN_004bf620(&stack0xfffffff8);
    iVar3 = FUN_004a4820(uVar4,param_3,unaff_retaddr,param_2);
    if (iVar3 != 0) {
      uVar4 = FUN_00479ca0(&stack0x00000000);
      FUN_004bf620(uVar4);
      FUN_0053eb80();
      FUN_0041b330(local_4);
      if (local_4 != (int *)0x0) {
        FUN_00401e10();
      }
      FUN_0049e4c0(*(undefined4 *)(iVar3 + 0x88),piVar5[0x24]);
      FUN_0049ea00(iVar3);
      cVar2 = FUN_004bfd70();
      if (((cVar2 == '\0') && (*(int *)(*(int *)(piVar5[0x27] + 8) + 0x88) != 0)) &&
         (piVar5[0x26] != 0)) {
        fVar7 = (float10)FUN_004f7320(piVar5[0x26] + 0xc);
        *(bool *)(*(int *)(*(int *)(piVar5[0x27] + 8) + 0x88) + 0x170) = (float10)0.45 < fVar7;
      }
    }
  }
  uVar4 = (**(code **)(*piVar5 + 0x4c))();
  FUN_0049e830(uVar4);
  if ((unaff_EBX != (undefined4 *)0x0) &&
     (iVar3 = unaff_EBX[1], unaff_EBX[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*unaff_EBX)(1);
  }
  return piVar5;
}


