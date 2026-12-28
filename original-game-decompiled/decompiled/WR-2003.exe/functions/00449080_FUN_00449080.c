
/* ==== FUN_00449080 @ 00449080 ==== 
 * signature: undefined FUN_00449080(void)
 * body: 00449080-00449292
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00449080(int param_1,int param_2,int param_3,uint param_4,float *param_5,int *param_6,
                 int *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c [3];
  
  piVar5 = param_7;
  if (param_2 == 4) {
    uVar11 = 0;
    do {
      uVar6 = uVar11 & 0xff;
      uVar1 = *(undefined4 *)(param_3 + 0x24 + uVar6 * 4);
      uVar2 = *(undefined4 *)(param_3 + 0x18 + uVar6 * 4);
      uVar3 = *(undefined4 *)(param_3 + 0x34 + uVar6 * 4);
      local_24[uVar11 + 6] = uVar1;
      FUN_00449080(0,uVar1,uVar3,uVar2,param_5,local_24 + uVar11 + 3,local_24 + uVar11);
      uVar11 = uVar11 + 1;
    } while (uVar11 < 3);
    puVar7 = (undefined4 *)FUN_00423d90(0x50);
    if (puVar7 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = puVar7 + 1;
      *puVar7 = 1;
      FUN_004492a0();
    }
    *param_6 = (int)puVar9;
    *param_7 = 1;
    iVar10 = *param_6;
    FUN_0044b3b0();
    *(undefined4 *)(iVar10 + 0x18) = local_24[0];
    *(undefined4 *)(iVar10 + 0x1c) = local_24[1];
    *(undefined4 *)(iVar10 + 0x34) = local_24[3];
    *(undefined4 *)(iVar10 + 0x24) = local_c[0];
    *(undefined4 *)(iVar10 + 0x2c) = local_c[2];
    *(undefined4 *)(iVar10 + 0x20) = local_24[2];
    *(undefined4 *)(iVar10 + 0x3c) = local_10;
    *(undefined4 *)(iVar10 + 0x30) = 0;
    *(undefined4 *)(iVar10 + 0x38) = local_14;
    *(undefined4 *)(iVar10 + 0x28) = local_c[1];
    *(undefined4 *)(iVar10 + 0x40) = 0;
    *(undefined4 *)(iVar10 + 0x44) = 0;
    *(undefined4 *)(iVar10 + 0x48) = 0;
    *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(param_3 + 0x30);
    return;
  }
  uVar11 = 0;
  *param_7 = 0;
  if (param_4 != 0) {
    do {
      iVar10 = *(int *)(param_3 + 4) * uVar11;
      if (*param_5 <= *(float *)(iVar10 + param_3)) {
        if (param_5[1] < *(float *)(iVar10 + param_3)) break;
        *param_7 = *param_7 + 1;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_4);
  }
  if (*param_7 == 0) {
    *param_6 = 0;
  }
  else {
    iVar10 = (param_2 + param_1 * 5) * 4;
    iVar8 = (**(code **)(&DAT_00663b84 + iVar10))(*param_7);
    *param_6 = iVar8;
    pcVar4 = *(code **)(&DAT_006641dc + iVar10);
    param_7 = (int *)0x0;
    *piVar5 = 0;
    if (param_4 != 0) {
      do {
        iVar10 = *(int *)(param_3 + 4) * (int)param_7;
        pfVar13 = (float *)(iVar10 + param_3);
        if (*param_5 <= *(float *)(iVar10 + param_3)) {
          if (param_5[1] < *pfVar13) {
            return;
          }
          pfVar12 = (float *)(*(int *)(*param_6 + 4) * *piVar5 + *param_6);
          (*pcVar4)(pfVar12,pfVar13);
          *pfVar12 = *pfVar13 - *param_5;
          *piVar5 = *piVar5 + 1;
        }
        param_7 = (int *)((int)param_7 + 1);
      } while (param_7 < param_4);
      return;
    }
  }
  return;
}


