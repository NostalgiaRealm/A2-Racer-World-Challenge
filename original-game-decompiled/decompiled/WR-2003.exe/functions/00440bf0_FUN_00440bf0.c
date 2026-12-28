
/* ==== FUN_00440bf0 @ 00440bf0 ==== 
 * signature: undefined FUN_00440bf0(void)
 * body: 00440bf0-00440da4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00440bf0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float local_c;
  
  fVar3 = DAT_00663a1c;
  if (*(short *)(*(int *)(param_1 + 4) + 0x3e) < 2) {
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x20);
    iVar1 = *(int *)(iVar5 + 0x40);
    local_c = 0.0;
    if (*(int *)(iVar1 + 0x70) != 0) {
      fVar6 = (float10)FUN_004536d0(iVar1 + 0xb8);
      fVar7 = (float10)FUN_004536d0(iVar1);
      local_c = (float)(fVar7 + (float10)(float)fVar6);
    }
    if (*(int *)(iVar1 + 0x74) != 0) {
      fVar6 = (float10)FUN_004536d0(iVar1 + 200);
      fVar7 = (float10)FUN_004536d0(iVar1);
      local_c = (float)((float10)local_c - (fVar7 + (float10)(float)fVar6));
    }
    fVar3 = fVar3 - *(float *)(iVar5 + 0x58);
    fVar4 = 1.0;
    if (fVar3 < 0.0) {
      fVar4 = 20.0;
    }
    fVar3 = (fVar4 * fVar3 + local_c) * *(float *)(iVar1 + 0x68);
    if (fVar3 <= 0.0) {
      *(undefined4 *)(iVar5 + 0x54) = 0;
    }
    else {
      *(float *)(iVar5 + 0x54) = fVar3 * *(float *)(param_2 + 4);
      FUN_00440aa0(iVar1,fVar3);
    }
    if ((_DAT_00663a2c <= *(float *)(iVar5 + 0x58)) ||
       ((*(uint *)(*(int *)(iVar5 + 0x40) + 0x54) & 0x300) == 0x100)) {
      FUN_0043f7d0(iVar5);
    }
  }
  else {
    FUN_004489b0(param_2);
  }
  piVar2 = *(int **)(param_1 + 4);
  if (*(short *)((int)piVar2 + 0x3e) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(1);
    }
    **(uint **)(param_2 + 0xc) = **(uint **)(param_2 + 0xc) & 0xfffffdff | 0x100;
    return;
  }
  if ((char)piVar2[0x11] != '\0') {
    piVar2[0x11] = piVar2[0x11] & 0xffffff00;
    iVar5 = FUN_0043fc50();
    if (iVar5 != 0) {
      FUN_0043fd40(iVar5);
      **(uint **)(iVar5 + 0x178) = **(uint **)(iVar5 + 0x178) & 0xfffffdff | 0x100;
    }
  }
  return;
}


