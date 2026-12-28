
/* ==== FUN_004caa30 @ 004caa30 ==== 
 * signature: undefined FUN_004caa30(void)
 * body: 004caa30-004cabda
 */

void FUN_004caa30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if (0x80 < (int)param_5) {
    param_5 = 0x80;
  }
  if (param_4 == 0) {
    iVar3 = (int)(param_5 + ((int)param_5 >> 0x1f & 7U)) >> 3;
    uVar2 = 0;
    if (0 < (int)param_5) {
      do {
        *param_1 = DAT_00666fb8;
        param_1[1] = DAT_00666fbc;
        param_1[2] = DAT_00666fc0;
        if ((int)uVar2 / 2 < iVar3) {
          *param_2 = 0x3f800000;
          param_2[1] = 0x3f800000;
          param_2[2] = 0x3f800000;
          param_2[3] = 0;
          param_2[3] = ((float)((int)uVar2 / 2) / (float)iVar3) * 0.4333333;
        }
        else {
          *param_2 = 0x3f800000;
          param_2[1] = 0x3f800000;
          param_2[2] = 0x3f800000;
          param_2[3] = 0x3edddddd;
        }
        uVar1 = uVar2 & 0x80000001;
        bVar5 = uVar1 == 0;
        if ((int)uVar1 < 0) {
          bVar5 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
        }
        *param_3 = 0;
        if (bVar5) {
          param_3[1] = 0;
        }
        else {
          param_3[1] = 0x3f800000;
        }
        uVar2 = uVar2 + 1;
        param_1 = param_1 + 3;
        param_2 = param_2 + 4;
        param_3 = param_3 + 2;
      } while ((int)uVar2 < (int)param_5);
    }
    return;
  }
  puVar4 = *(undefined4 **)(*(int *)(param_4 + 0xec) + 0x1c);
  for (uVar2 = param_5 * 3 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)param_1 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  puVar4 = *(undefined4 **)(*(int *)(param_4 + 0xec) + 0x24);
  for (iVar3 = (param_5 & 0xfffffff) << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_2 = *puVar4;
    puVar4 = puVar4 + 1;
    param_2 = param_2 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  puVar4 = *(undefined4 **)(*(int *)(param_4 + 0xec) + 0x28);
  for (iVar3 = (param_5 & 0x1fffffff) << 1; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_3 = *puVar4;
    puVar4 = puVar4 + 1;
    param_3 = param_3 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)param_3 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    param_3 = (undefined4 *)((int)param_3 + 1);
  }
  return;
}


