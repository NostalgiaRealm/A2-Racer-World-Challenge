
/* ==== FUN_0040f260 @ 0040f260 ==== 
 * signature: undefined FUN_0040f260(void)
 * body: 0040f260-0040f4a1
 */

void __thiscall FUN_0040f260(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int iVar4;
  float10 fVar5;
  char *pcVar6;
  undefined4 uVar7;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x14);
  local_4 = param_1;
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(DAT_00665798 + 0x38);
  thunk_FUN_004825b0();
  fVar5 = (float10)FUN_005073f0(3);
  *(float *)(param_1 + 0x100) = (float)fVar5;
  FUN_005073a0(2,0);
  iVar4 = extraout_ECX;
  if (*(int *)(param_1 + 0xf4) == 0) {
    iVar4 = extraout_ECX;
    FUN_004b23a0(0);
    uVar7 = 0;
    piVar2 = &local_4;
    pcVar6 = s_Wind_1_0063aa00;
    FUN_0040f4b0(piVar2,s_Wind_1_0063aa00,0,iVar4);
    piVar2 = (int *)FUN_004b00e0(piVar2,pcVar6,uVar7,iVar4);
    if (*piVar2 != 0) {
      piVar1 = (int *)(*piVar2 + 4);
      *piVar1 = *piVar1 + 1;
    }
    iVar4 = *(int *)(param_1 + 0xf4);
    if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0))
    {
      FUN_004f4230();
      iVar4 = extraout_ECX_00;
    }
    *(int *)(param_1 + 0xf4) = *piVar2;
    if ((local_4 != 0) &&
       (iVar3 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar3, iVar4 = local_4,
       iVar3 == 0)) {
      FUN_004f4230();
      iVar4 = extraout_ECX_01;
    }
  }
  if (*(int *)(param_1 + 0xf8) == 0) {
    FUN_004b23a0(0);
    uVar7 = 0;
    piVar2 = &local_4;
    pcVar6 = s_TurboKickIn_0063a9f4;
    FUN_0040f4b0(piVar2,s_TurboKickIn_0063a9f4,0,iVar4);
    piVar2 = (int *)FUN_004b00e0(piVar2,pcVar6,uVar7,iVar4);
    if (*piVar2 != 0) {
      piVar1 = (int *)(*piVar2 + 4);
      *piVar1 = *piVar1 + 1;
    }
    iVar4 = *(int *)(param_1 + 0xf8);
    if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0))
    {
      FUN_004f4230();
      iVar4 = extraout_ECX_02;
    }
    *(int *)(param_1 + 0xf8) = *piVar2;
    if ((local_4 != 0) &&
       (iVar3 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar3, iVar4 = local_4,
       iVar3 == 0)) {
      FUN_004f4230();
      iVar4 = extraout_ECX_03;
    }
  }
  if (*(int *)(param_1 + 0xfc) == 0) {
    FUN_004b23a0(0);
    uVar7 = 0;
    piVar2 = &local_4;
    pcVar6 = s_TurboKickOut_0063a9e4;
    FUN_0040f4b0(piVar2,s_TurboKickOut_0063a9e4,0,iVar4);
    piVar2 = (int *)FUN_004b00e0(piVar2,pcVar6,uVar7,iVar4);
    if (*piVar2 != 0) {
      piVar1 = (int *)(*piVar2 + 4);
      *piVar1 = *piVar1 + 1;
    }
    iVar4 = *(int *)(param_1 + 0xfc);
    if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0))
    {
      FUN_004f4230();
    }
    *(int *)(param_1 + 0xfc) = *piVar2;
    if ((local_4 != 0) &&
       (iVar4 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar4, iVar4 == 0)) {
      FUN_004f4230();
    }
  }
  FUN_00483580();
  *(undefined4 *)(param_1 + 0xd8) = 0xbf800000;
  if (*(int *)(param_1 + 0xe4) == -0x40800000) {
    fVar5 = (float10)FUN_00483b20();
    *(float *)(param_1 + 0xe4) = (float)fVar5;
  }
  if (*(int *)(param_1 + 0xdc) == -0x40800000) {
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_3 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0590(s_GAMEFX_0063a9dc,0x3f800000);
  return;
}


