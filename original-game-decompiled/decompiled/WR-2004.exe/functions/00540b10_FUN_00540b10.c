
/* ==== FUN_00540b10 @ 00540b10 ==== 
 * signature: undefined FUN_00540b10(void)
 * body: 00540b10-00540db7
 */

void __thiscall FUN_00540b10(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  iVar4 = *(int *)(param_1 + 0x48);
  fVar2 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x3c) = fVar2;
  if (iVar4 == 1) {
    if (*(float *)(param_1 + 0x10) * 0.5 < fVar2) {
      *(undefined4 *)(param_1 + 0x48) = 2;
    }
  }
  else if (iVar4 == 2) {
    if (*(float *)(param_1 + 0x10) <= fVar2) {
      *(undefined4 *)(param_1 + 0x48) = 4;
    }
  }
  else if (iVar4 == 4) {
    if (*(float *)(*(int *)(param_1 + 0xc) + 0xb8) <= *(float *)(*(int *)(param_1 + 0xc) + 0x88)) {
      *(undefined4 *)(param_1 + 0x48) = 1;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 3;
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  if (*(char *)(param_1 + 0x24) == '\0') goto LAB_00540c5b;
  fVar2 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x40) = fVar2;
  if (*(short *)(*(int *)(param_2 + 0xc) + 0x84) == 0) {
    if ((fVar2 < *(float *)(param_1 + 0x30)) && (fVar2 < *(float *)(param_1 + 0x38)))
    goto LAB_00540c44;
  }
  else {
    uVar3 = FUN_0053f1a0(*(int *)(param_2 + 0xc));
    uVar3 = FUN_0053f190(uVar3);
    uVar3 = FUN_0053f190(*(undefined4 *)(param_1 + 0xc),uVar3);
    iVar4 = FUN_0053f1b0(uVar3);
    if ((iVar4 < *(int *)(param_1 + 0x28)) || (fVar2 < *(float *)(param_1 + 0x30))) {
      if (iVar4 <= -*(int *)(param_1 + 0x2c)) {
        if (*(float *)(param_1 + 0x38) <= fVar2) goto LAB_00540c54;
        if (iVar4 <= -*(int *)(param_1 + 0x2c)) goto LAB_00540c5b;
      }
      if (*(int *)(param_1 + 0x28) <= iVar4) goto LAB_00540c5b;
LAB_00540c44:
      if (fVar2 < *(float *)(param_1 + 0x34)) goto LAB_00540c5b;
    }
  }
LAB_00540c54:
  *(undefined4 *)(param_1 + 0x48) = 3;
LAB_00540c5b:
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 1) {
    local_30 = 0;
    local_2c = 0xc2c80000;
    local_28 = 0;
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
    pfVar5 = (float *)FUN_005ad5b0(local_c,&local_30);
    local_18 = *pfVar5 + *(float *)(iVar4 + 0x1c0);
    local_14 = pfVar5[1] + *(float *)(iVar4 + 0x1c4);
    local_10 = pfVar5[2] + *(float *)(iVar4 + 0x1c8);
    piVar1 = *(int **)(param_1 + 0xc);
    iVar4 = *(int *)(piVar1[0x28] + 8);
    local_24 = *(undefined4 *)(iVar4 + 0x1d0);
    local_20 = *(undefined4 *)(iVar4 + 0x1dc);
    local_1c = *(undefined4 *)(iVar4 + 0x1e8);
    (**(code **)(*piVar1 + 0x6c))
              (param_2,&local_18,&local_24,*(undefined4 *)(*(int *)(piVar1[0x28] + 8) + 0x208),
               *(undefined4 *)(param_1 + 0x14),0,1,0x3f800000,0x3f800000);
  }
  else {
    if (iVar4 == 2) {
      uVar11 = 1;
      uVar10 = 0x461c4000;
      uVar9 = 0x3f800000;
      uVar8 = 0x3f800000;
      uVar7 = 0;
      uVar6 = 0x250;
      uVar3 = FUN_004d39e0(param_2);
      FUN_004c1f80(param_2,uVar3,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11);
      return;
    }
    if (iVar4 == 3) {
      (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x84))(0xffffffff,1,1)
      ;
      iVar4 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar4 + 0xb8) = 0;
      *(undefined4 *)(iVar4 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0x48) = 4;
      return;
    }
  }
  return;
}


