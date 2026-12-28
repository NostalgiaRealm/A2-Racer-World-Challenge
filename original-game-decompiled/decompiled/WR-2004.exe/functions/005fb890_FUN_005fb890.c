
/* ==== FUN_005fb890 @ 005fb890 ==== 
 * signature: undefined FUN_005fb890(void)
 * body: 005fb890-005fba90
 */

void __thiscall FUN_005fb890(int *param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_1[7] == 0) {
    return;
  }
  iVar5 = param_1[1];
  if (*param_1 != **(int **)(iVar5 + 0xf4)) {
    uVar4 = 0;
    puVar6 = (undefined4 *)(iVar5 + 0xe4);
    do {
      if ((int *)*puVar6 == param_1) {
        *(undefined4 *)(iVar5 + 0xe4 + uVar4 * 4) = 0;
        param_1[6] = 0;
        param_1[1] = 0;
        FUN_005b0eb0(0);
        param_1[7] = 0;
        return;
      }
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar4 < 4);
    param_1[6] = 0;
    param_1[1] = 0;
    FUN_005b0eb0(0);
    param_1[7] = 0;
    return;
  }
  if ((*(char *)(iVar5 + 0x170) != '\0') && (*(int *)(iVar5 + 0x174) == 2)) {
    FUN_005fbaa0();
    if (DAT_00654944 != 0) {
      *(undefined1 *)(param_1 + 0x9f) = 1;
      iVar5 = param_1[1];
      uVar3 = FUN_006024f0(iVar5 + 0x84,*(undefined4 *)(iVar5 + 0x17c),param_1[2],iVar5 + 0x104);
      *(undefined1 *)(param_1 + 0x9f) = uVar3;
      goto LAB_005fb9d9;
    }
    if (DAT_00654948 == 0.0) {
      *(undefined1 *)(param_1 + 0x9f) = 0;
      goto LAB_005fb9d9;
    }
    if ((DAT_00654948 < 100.0) &&
       (iVar5 = FUN_0055420a(), DAT_00654948 <= (float)(iVar5 % 10000) * 0.01)) {
      *(undefined1 *)(param_1 + 0x9f) = 0;
      goto LAB_005fb9d9;
    }
  }
  *(undefined1 *)(param_1 + 0x9f) = 1;
LAB_005fb9d9:
  if ((char)param_1[0x9f] == '\0') {
    param_1[7] = 3;
  }
  else if (param_1[7] == 3) {
    param_1[7] = 1;
  }
  if (param_1[7] == 1) {
    fVar2 = *(float *)(param_1[1] + 0x168) * param_2 + (float)param_1[6];
    param_1[6] = (int)fVar2;
    if (1.0 <= fVar2) {
      param_1[7] = 2;
      return;
    }
  }
  else if (param_1[7] == 3) {
    iVar5 = param_1[1];
    fVar2 = (float)param_1[6] - *(float *)(iVar5 + 0x16c) * param_2;
    param_1[6] = (int)fVar2;
    if (fVar2 < 0.0 != (fVar2 == 0.0)) {
      uVar4 = 0;
      puVar6 = (undefined4 *)(iVar5 + 0xe4);
      do {
        if ((int *)*puVar6 == param_1) {
          *(undefined4 *)(iVar5 + 0xe4 + uVar4 * 4) = 0;
          break;
        }
        uVar4 = uVar4 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar4 < 4);
      param_1[6] = 0;
      param_1[1] = 0;
      puVar6 = (undefined4 *)param_1[2];
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar6)(1);
        }
      }
      param_1[2] = 0;
      param_1[7] = 0;
    }
  }
  return;
}


