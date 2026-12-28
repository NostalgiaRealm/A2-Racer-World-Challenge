
/* ==== FUN_0054d6a0 @ 0054d6a0 ==== 
 * signature: undefined FUN_0054d6a0(void)
 * body: 0054d6a0-0054d8fd
 */

undefined4 __thiscall FUN_0054d6a0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0040e7d0(*(float *)(param_3 + 0x84) - *(float *)(param_2 + 0x84),
               *(float *)(param_3 + 0x88) - *(float *)(param_2 + 0x88),
               *(float *)(param_3 + 0x8c) - *(float *)(param_2 + 0x8c));
  fVar1 = *(float *)(param_3 + 0x250);
  fVar2 = local_14 * local_14 + local_10 * local_10 + local_c * local_c;
  if ((0.05 < fVar1) && (fVar1 < 5.0)) {
    fVar2 = (1.0 / fVar1) * (1.0 / fVar1) * fVar2;
  }
  if ((4e+06 <= fVar2) && (*(int *)(param_1 + 0x1c) < 2)) {
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x284) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x280) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x27c) = 1;
  iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x94);
  if ((2 < *(int *)(param_1 + 0x1c)) && (*(char *)(param_1 + 0x45) != '\0')) {
    FUN_0054d0f0();
    *(undefined1 *)(param_1 + 0x45) = 0;
  }
  if (((((*(int *)(iVar4 + 0x1d0) != -1) && (*(int *)(iVar4 + 0x1d4) != -1)) &&
       (*(int *)(iVar4 + 0x1d8) != -1)) &&
      ((*(int *)(iVar4 + 0x1dc) != -1 && (*(int *)(iVar4 + 0x1e0) != -1)))) &&
     ((*(int *)(iVar4 + 0x1e4) != -1 && (*(int *)(iVar4 + 0x1e8) != -1)))) {
    FUN_004d1ec0();
  }
  if (((*(int *)(param_1 + 0x3c) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x40))
      ) || (*(int *)(param_1 + 0x40) == -0x40800000)) {
    fVar1 = *(float *)(param_1 + 0x24);
    fVar2 = *(float *)(param_1 + 0x20);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28);
    local_c = (float)FUN_004825b0();
    local_4 = 0;
    iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x34);
    local_14 = fVar2;
    local_10 = fVar1;
    local_8 = uVar3;
    if (iVar4 != 0) {
      FUN_004d2a40(iVar4,1,&local_14);
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(int *)(DAT_006658c0 + 0x44) <= *(int *)(param_1 + 0x1c)) {
    fVar6 = (float10)FUN_004ca010();
    if ((float10)0.0 < fVar6) {
      fVar2 = *(float *)(param_1 + 0x24);
      fVar1 = *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0x28) + 0x5c) + 0x24);
      FUN_004825b0();
      iVar4 = FUN_005587e1(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x88),0,
                           &CDaviGameObjectPhysics::RTTI_Type_Descriptor,
                           &CCheapPhysicalVehicle::RTTI_Type_Descriptor,0);
      FUN_004c9f90((*(float *)(iVar4 + 0x38) * fVar2) / (float)(fVar6 / (float10)fVar1));
    }
  }
  if (*(char *)(param_1 + 0x44) != '\0') {
    if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(*(int *)(param_1 + 0x34) + 0x6c);
    }
    (**(code **)(*piVar5 + 0x60))(0xbf800000,1);
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  return 1;
}


