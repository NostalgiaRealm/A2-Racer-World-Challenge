
/* ==== FUN_004383a0 @ 004383a0 ==== 
 * signature: undefined FUN_004383a0(void)
 * body: 004383a0-00438550
 */

void FUN_004383a0(undefined4 param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(param_2 + 2);
  while (uVar4 = uVar4 - 1, 1 < (int)uVar4) {
    pfVar1 = *(float **)(*(int *)(param_2 + 4) + uVar4 * 4);
    fVar3 = pfVar1[10] - pfVar1[6];
    iVar2 = 100;
    while (fVar3 < 0.0) {
      (**(code **)(**(int **)((uint)*(ushort *)((int)pfVar1 + 0x2e) * 0x10 + 0xc + (int)pfVar1[9]) +
                  4))(pfVar1,fVar3);
      if (iVar2 < 0) break;
      iVar2 = iVar2 + -1;
      fVar3 = pfVar1[10] - pfVar1[6];
    }
    if ((float)(int)pfVar1[7] < *pfVar1) {
      FUN_00424330();
      fVar3 = (float)__ftol();
      pfVar1[7] = fVar3;
    }
  }
  if (uVar4 == 1) {
    pfVar1 = *(float **)(*(int *)(param_2 + 4) + 4);
    fVar3 = pfVar1[10] - pfVar1[6];
    iVar2 = 100;
    while (fVar3 < 0.0) {
      (**(code **)(**(int **)((uint)*(ushort *)((int)pfVar1 + 0x2e) * 0x10 + 0xc + (int)pfVar1[9]) +
                  4))(pfVar1,fVar3);
      if (iVar2 < 0) break;
      iVar2 = iVar2 + -1;
      fVar3 = pfVar1[10] - pfVar1[6];
    }
    if ((float)(int)pfVar1[7] < *pfVar1) {
      FUN_00424330();
      fVar3 = (float)__ftol();
      pfVar1[7] = fVar3;
    }
  }
  else if (uVar4 != 0) {
    return;
  }
  pfVar1 = (float *)**(undefined4 **)(param_2 + 4);
  fVar3 = pfVar1[10] - pfVar1[6];
  iVar2 = 100;
  while (fVar3 < 0.0) {
    (**(code **)(**(int **)((uint)*(ushort *)((int)pfVar1 + 0x2e) * 0x10 + 0xc + (int)pfVar1[9]) + 4
                ))(pfVar1,fVar3);
    if (iVar2 < 0) break;
    iVar2 = iVar2 + -1;
    fVar3 = pfVar1[10] - pfVar1[6];
  }
  if ((float)(int)pfVar1[7] < *pfVar1) {
    FUN_00424330();
    fVar3 = (float)__ftol();
    pfVar1[7] = fVar3;
  }
  return;
}


