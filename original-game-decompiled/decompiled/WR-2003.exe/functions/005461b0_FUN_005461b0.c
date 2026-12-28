
/* ==== FUN_005461b0 @ 005461b0 ==== 
 * signature: undefined FUN_005461b0(void)
 * body: 005461b0-00546456
 */

void __thiscall FUN_005461b0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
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
  
  iVar5 = *(int *)(param_1 + 0x48);
  fVar2 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x3c) = fVar2;
  if (iVar5 == 1) {
    if (*(float *)(param_1 + 0x10) * 0.5 < fVar2) {
      *(undefined4 *)(param_1 + 0x48) = 2;
    }
  }
  else if (iVar5 == 2) {
    if (*(float *)(param_1 + 0x10) <= fVar2) {
      *(undefined4 *)(param_1 + 0x48) = 4;
    }
  }
  else if (iVar5 == 4) {
    if (*(float *)(*(int *)(param_1 + 0xc) + 0xb8) <= *(float *)(*(int *)(param_1 + 0xc) + 0x88)) {
      *(undefined4 *)(param_1 + 0x48) = 1;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 3;
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  if (*(char *)(param_1 + 0x24) == '\0') goto LAB_005462f9;
  fVar2 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x40) = fVar2;
  iVar5 = *(int *)(param_2 + 0xc);
  if (*(short *)(iVar5 + 0x84) == 0) {
    if (((fVar2 < *(float *)(param_1 + 0x30)) && (fVar2 < *(float *)(param_1 + 0x38))) &&
       (fVar2 < *(float *)(param_1 + 0x34))) goto LAB_005462f9;
  }
  else {
    uVar3 = FUN_00544850(*(undefined4 *)(param_1 + 0xc));
    uVar4 = FUN_00544860(iVar5);
    uVar4 = FUN_00544850(uVar4);
    iVar5 = FUN_00544870(uVar3,uVar4);
    if ((iVar5 < *(int *)(param_1 + 0x28)) ||
       (*(float *)(param_1 + 0x40) < *(float *)(param_1 + 0x30))) {
      if (iVar5 <= -*(int *)(param_1 + 0x2c)) {
        if (*(float *)(param_1 + 0x38) <= *(float *)(param_1 + 0x40)) goto LAB_005462f2;
        if (iVar5 <= -*(int *)(param_1 + 0x2c)) goto LAB_005462f9;
      }
      if ((*(int *)(param_1 + 0x28) <= iVar5) ||
         (*(float *)(param_1 + 0x40) < *(float *)(param_1 + 0x34))) goto LAB_005462f9;
    }
  }
LAB_005462f2:
  *(undefined4 *)(param_1 + 0x48) = 3;
LAB_005462f9:
  iVar5 = *(int *)(param_1 + 0x48);
  if (iVar5 == 1) {
    local_30 = 0;
    local_2c = 0xc2c80000;
    local_28 = 0;
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
    pfVar6 = (float *)FUN_005b5030(local_c,&local_30);
    local_18 = *pfVar6 + *(float *)(iVar5 + 0x1c0);
    local_14 = pfVar6[1] + *(float *)(iVar5 + 0x1c4);
    local_10 = pfVar6[2] + *(float *)(iVar5 + 0x1c8);
    piVar1 = *(int **)(param_1 + 0xc);
    iVar5 = *(int *)(piVar1[0x28] + 8);
    local_24 = *(undefined4 *)(iVar5 + 0x1d0);
    local_20 = *(undefined4 *)(iVar5 + 0x1dc);
    local_1c = *(undefined4 *)(iVar5 + 0x1e8);
    (**(code **)(*piVar1 + 0x6c))
              (param_2,&local_18,&local_24,*(undefined4 *)(*(int *)(piVar1[0x28] + 8) + 0x208),
               *(undefined4 *)(param_1 + 0x14),0,1,0x3f800000,0x3f800000);
  }
  else {
    if (iVar5 == 2) {
      uVar11 = 1;
      uVar10 = 0x461c4000;
      uVar9 = 0x3f800000;
      uVar8 = 0x3f800000;
      uVar7 = 0;
      uVar4 = 0x250;
      uVar3 = FUN_004d7930(param_2);
      FUN_004c5c20(param_2,uVar3,uVar4,uVar7,uVar8,uVar9,uVar10,uVar11);
      return;
    }
    if (iVar5 == 3) {
      (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x84))(0xffffffff,1,1)
      ;
      iVar5 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar5 + 0xb8) = 0;
      *(undefined4 *)(iVar5 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0x48) = 4;
      return;
    }
  }
  return;
}


