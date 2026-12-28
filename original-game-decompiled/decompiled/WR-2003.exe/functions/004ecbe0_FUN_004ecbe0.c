
/* ==== FUN_004ecbe0 @ 004ecbe0 ==== 
 * signature: undefined FUN_004ecbe0(void)
 * body: 004ecbe0-004ecd82
 */

int * __thiscall FUN_004ecbe0(int *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar5 = FUN_004797f0(s_Effect_00646a64);
  if (iVar5 != 0) {
    cVar3 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar3 != '\0') {
      FUN_004a1070();
    }
  }
  iVar5 = *param_1;
  uVar6 = FUN_004774b0(&local_4,s_EffectAnimatedSound_d_006471e4,param_1[3]);
  piVar7 = (int *)(**(code **)(iVar5 + 0x14))(uVar6);
  FUN_004780a0();
  (**(code **)(*piVar7 + 0x48))(unaff_retaddr,param_3);
  FUN_004a07e0(unaff_retaddr,piVar7[0x24]);
  iVar5 = FUN_004797f0(s_Sound_00639b14);
  if (iVar5 != 0) {
    FUN_0047abb0(&local_4,s_SoundType_006431d8,&DAT_006633a4);
    if (*(short *)((int)local_4 + 2) != 0) {
      uVar6 = extraout_ECX;
      FUN_004b23a0(0);
      uVar12 = 1;
      uVar8 = FUN_004a8f30(1,uVar6);
      puVar11 = &stack0xfffffff8;
      FUN_0040f4b0(puVar11,uVar8);
      piVar9 = (int *)FUN_004b00e0(puVar11,uVar8,uVar12,uVar6);
      if (*piVar9 != 0) {
        piVar1 = (int *)(*piVar9 + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar2 = (undefined4 *)piVar7[0x26];
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      piVar7[0x26] = *piVar9;
      if (unaff_EBX != (undefined4 *)0x0) {
        iVar5 = unaff_EBX[1];
        unaff_EBX[1] = iVar5 + -1;
        if ((iVar5 + -1 == 0) && (unaff_EBX[1] = -1, unaff_EBX != (undefined4 *)0x0)) {
          (**(code **)*unaff_EBX)(1);
        }
      }
      uVar4 = FUN_0047ae80(s_Looping_0063e3c8,1);
      *(undefined1 *)(piVar7 + 0x27) = uVar4;
      fVar10 = (float10)FUN_0047b000(s_Duration_006423d4,0xbf800000);
      piVar7[0x28] = (int)(float)fVar10;
    }
    FUN_004780a0();
  }
  (**(code **)(*piVar7 + 0x50))((char)piVar7[0x22]);
  uVar6 = (**(code **)(*piVar7 + 0x4c))();
  FUN_004a0b50(uVar6);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar9 = unaff_retaddr + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar7;
}


