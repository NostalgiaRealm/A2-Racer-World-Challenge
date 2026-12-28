
/* ==== FUN_004c6d20 @ 004c6d20 ==== 
 * signature: undefined FUN_004c6d20(void)
 * body: 004c6d20-004c6eb8
 */

void FUN_004c6d20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if (0x80 < (int)param_5) {
    param_5 = 0x80;
  }
  if (param_4 == 0) {
    iVar2 = (int)(param_5 + ((int)param_5 >> 0x1f & 7U)) >> 3;
    uVar1 = 0;
    if (0 < (int)param_5) {
      do {
        *param_1 = DAT_00658938;
        param_1[1] = DAT_0065893c;
        param_1[2] = DAT_00658940;
        if ((int)uVar1 / 2 < iVar2) {
          *param_2 = 0x3f800000;
          param_2[1] = 0x3f800000;
          param_2[2] = 0x3f800000;
          param_2[3] = 0;
          param_2[3] = ((float)((int)uVar1 / 2) / (float)iVar2) * 0.4333333;
        }
        else {
          *param_2 = 0x3f800000;
          param_2[1] = 0x3f800000;
          param_2[2] = 0x3f800000;
          param_2[3] = 0x3edddddd;
        }
        uVar3 = uVar1 & 0x80000001;
        bVar5 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar5 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        param_3[uVar1 * 2] = 0;
        if (bVar5) {
          param_3[uVar1 * 2 + 1] = 0;
        }
        else {
          param_3[uVar1 * 2 + 1] = 0x3f800000;
        }
        uVar1 = uVar1 + 1;
        param_1 = param_1 + 3;
        param_2 = param_2 + 4;
      } while ((int)uVar1 < (int)param_5);
    }
    return;
  }
  puVar4 = *(undefined4 **)(*(int *)(param_4 + 0xec) + 0x1c);
  for (uVar1 = param_5 * 3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)param_1 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  puVar4 = *(undefined4 **)(*(int *)(param_4 + 0xec) + 0x24);
  for (iVar2 = (param_5 & 0xfffffff) << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar4;
    puVar4 = puVar4 + 1;
    param_2 = param_2 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  puVar4 = *(undefined4 **)(*(int *)(param_4 + 0xec) + 0x28);
  for (iVar2 = param_5 * 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_3 = *puVar4;
    puVar4 = puVar4 + 1;
    param_3 = param_3 + 1;
  }
  return;
}


