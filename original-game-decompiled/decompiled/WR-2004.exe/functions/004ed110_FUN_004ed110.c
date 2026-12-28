
/* ==== FUN_004ed110 @ 004ed110 ==== 
 * signature: undefined FUN_004ed110(void)
 * body: 004ed110-004ed298
 */

int * __thiscall FUN_004ed110(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  iVar6 = FUN_004774d0(s_Effect_00638620);
  if ((iVar6 != 0) && (cVar5 = FUN_00478510(s_NewRandomSeed_00638610,0), cVar5 != '\0')) {
    FUN_0049ed10();
  }
  iVar6 = *param_1;
  uVar7 = FUN_00475330(&local_4,s_EffectGlowableTexture_d_00639758,param_1[3]);
  piVar8 = (int *)(**(code **)(iVar6 + 0x14))(uVar7);
  FUN_00475e70();
  (**(code **)(*piVar8 + 0x48))(unaff_retaddr,param_3);
  FUN_0049e4c0(unaff_retaddr,piVar8[0x24]);
  iVar6 = FUN_004774d0(s_GlowAnimation_00639748);
  if (iVar6 != 0) {
    iVar9 = FUN_004799e0(0x1c);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_0049f390();
    }
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    puVar4 = (undefined4 *)piVar8[0x26];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
    }
    piVar8[0x26] = iVar9;
    FUN_0049efe0(iVar6,unaff_retaddr);
  }
  FUN_004ed4b0(unaff_retaddr);
  iVar6 = piVar8[0x26];
  if (iVar6 != 0) {
    iVar9 = *(int *)(*(int *)(iVar6 + 8) + 0x20);
    if (*(short *)(iVar6 + 0xe) < 0) {
      fVar3 = *(float *)(iVar9 + *(short *)(iVar6 + 0xc) * 4);
    }
    else {
      pfVar2 = (float *)(iVar9 + *(short *)(iVar6 + 0xc) * 4);
      fVar3 = (*(float *)(iVar9 + *(short *)(iVar6 + 0xe) * 4) - *pfVar2) * *(float *)(iVar6 + 0x10)
              + *pfVar2;
    }
    local_4 = (int *)CONCAT31(local_4._1_3_,1);
    if (0.45 < fVar3) goto LAB_004ed23b;
  }
  local_4 = (int *)((uint)local_4 & 0xffffff00);
LAB_004ed23b:
  piVar1 = local_4;
  iVar6 = 0;
  if ((short)piVar8[0x28] != 0) {
    do {
      if (*(int *)(piVar8[0x27] + iVar6 * 4) != 0) {
        FUN_004c9710(piVar1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(piVar8 + 0x28));
  }
  uVar7 = (**(code **)(*piVar8 + 0x4c))();
  FUN_0049e830(uVar7);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar8;
}


