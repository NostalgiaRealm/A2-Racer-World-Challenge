
/* ==== FUN_004f1880 @ 004f1880 ==== 
 * signature: undefined FUN_004f1880(void)
 * body: 004f1880-004f1a0b
 */

int * __thiscall FUN_004f1880(int *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar6 = FUN_004797f0(s_Effect_00646a64);
  if ((iVar6 != 0) && (cVar5 = FUN_0047a860(s_NewRandomSeed_00646a54,0), cVar5 != '\0')) {
    FUN_004a1070();
  }
  iVar6 = *param_1;
  uVar7 = FUN_004774b0(&local_4,s_EffectGlowableTexture_d_00647ba8,param_1[3]);
  piVar8 = (int *)(**(code **)(iVar6 + 0x14))(uVar7);
  FUN_004780a0();
  (**(code **)(*piVar8 + 0x48))(unaff_retaddr,param_3);
  FUN_004a07e0(unaff_retaddr,piVar8[0x24]);
  iVar6 = FUN_004797f0(s_GlowAnimation_00647b98);
  if (iVar6 != 0) {
    iVar9 = FUN_0047bb40(0x1c);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_004a16e0();
    }
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    puVar4 = (undefined4 *)piVar8[0x26];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    piVar8[0x26] = iVar9;
    FUN_004a1380(iVar6,unaff_retaddr);
  }
  FUN_004f1c10(unaff_retaddr);
  iVar6 = piVar8[0x26];
  if (iVar6 != 0) {
    if (*(short *)(iVar6 + 0xe) < 0) {
      fVar3 = *(float *)(*(int *)(*(int *)(iVar6 + 8) + 0x20) + *(short *)(iVar6 + 0xc) * 4);
    }
    else {
      iVar9 = *(int *)(*(int *)(iVar6 + 8) + 0x20);
      pfVar2 = (float *)(iVar9 + *(short *)(iVar6 + 0xc) * 4);
      fVar3 = (*(float *)(iVar9 + *(short *)(iVar6 + 0xe) * 4) - *pfVar2) * *(float *)(iVar6 + 0x10)
              + *pfVar2;
    }
    local_4 = (int *)CONCAT31(local_4._1_3_,1);
    if (0.45 < fVar3) goto LAB_004f19b2;
  }
  local_4 = (int *)((uint)local_4 & 0xffffff00);
LAB_004f19b2:
  piVar1 = local_4;
  iVar6 = 0;
  if ((short)piVar8[0x28] != 0) {
    do {
      if (*(int *)(piVar8[0x27] + iVar6 * 4) != 0) {
        FUN_004cd4d0(piVar1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(piVar8 + 0x28));
  }
  uVar7 = (**(code **)(*piVar8 + 0x4c))();
  FUN_004a0b50(uVar7);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar8;
}


