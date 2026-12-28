
/* ==== FUN_004e8600 @ 004e8600 ==== 
 * signature: undefined FUN_004e8600(void)
 * body: 004e8600-004e879a
 */

int * __thiscall FUN_004e8600(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 extraout_ECX;
  undefined4 *unaff_EBX;
  float10 fVar10;
  undefined4 *unaff_retaddr;
  undefined1 *puVar11;
  undefined4 uVar12;
  int *local_4;
  
  local_4 = param_1;
  iVar5 = FUN_004774d0(s_Effect_00638620);
  if (iVar5 != 0) {
    cVar3 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar3 != '\0') {
      FUN_0049ed10();
    }
  }
  iVar5 = *param_1;
  uVar6 = FUN_00475330(&local_4,s_EffectAnimatedSound_d_00638d8c,param_1[3]);
  piVar7 = (int *)(**(code **)(iVar5 + 0x14))(uVar6);
  FUN_00475e70();
  (**(code **)(*piVar7 + 0x48))(unaff_retaddr,param_3);
  FUN_0049e4c0(unaff_retaddr,piVar7[0x24]);
  iVar5 = FUN_004774d0(s_Sound_0062bab4);
  if (iVar5 != 0) {
    FUN_00478850(&local_4,s_SoundType_00634e84,&DAT_00654ebc);
    if (*(short *)((int)local_4 + 2) != 0) {
      uVar6 = extraout_ECX;
      FUN_004af780(0);
      uVar12 = 1;
      uVar8 = FUN_004a6880(1,uVar6);
      puVar11 = &stack0xfffffff8;
      FUN_0040f290(puVar11,uVar8);
      piVar9 = (int *)FUN_004ad5a0(puVar11,uVar8,uVar12,uVar6);
      if (*piVar9 != 0) {
        piVar1 = (int *)(*piVar9 + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar2 = (undefined4 *)piVar7[0x26];
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      piVar7[0x26] = *piVar9;
      if (unaff_EBX != (undefined4 *)0x0) {
        iVar5 = unaff_EBX[1];
        unaff_EBX[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          unaff_EBX[1] = -1;
          (**(code **)*unaff_EBX)(1);
        }
      }
      uVar4 = FUN_00478b20(s_Looping_006301cc,1);
      *(undefined1 *)(piVar7 + 0x27) = uVar4;
      fVar10 = (float10)FUN_00478ca0(s_Duration_006340c8,0xbf800000);
      piVar7[0x28] = (int)(float)fVar10;
    }
    FUN_00475e70();
  }
  (**(code **)(*piVar7 + 0x50))((char)piVar7[0x22]);
  uVar6 = (**(code **)(*piVar7 + 0x4c))();
  FUN_0049e830(uVar6);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar9 = unaff_retaddr + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar7;
}


