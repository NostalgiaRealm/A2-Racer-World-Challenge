
/* ==== FUN_00454ca0 @ 00454ca0 ==== 
 * signature: undefined FUN_00454ca0(void)
 * body: 00454ca0-00454dc0
 */

undefined4 __thiscall FUN_00454ca0(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [36];
  
  if (*(int *)(param_1 + 0x74) == 0) {
    return 0;
  }
  if ((*(char *)(param_1 + 0x84) != '\0') && (param_2 == '\0')) {
    piVar4 = *(int **)(*(int *)(param_1 + 0x70) + 0x30);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00667000) goto LAB_00454d03;
      }
      piVar4 = (int *)0x0;
    }
LAB_00454d03:
    local_30 = piVar4[0x14];
    local_2c = piVar4[0x15];
    local_28 = piVar4[0x16];
    FUN_005b4fb0(local_24,piVar4[0x17]);
    FUN_0044e1c0(local_24,&local_30);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x6c) * 4);
  if (*(float *)(iVar2 + 0x20) != -3.4028235e+38) {
    *(float *)(param_1 + 0x80) =
         (*(float *)(iVar2 + 0x24) / *(float *)(iVar2 + 0xc) + *(float *)(param_1 + 0x80)) -
         *(float *)(iVar2 + 0x20);
  }
  uVar6 = 0;
  uVar5 = 0;
  if (*(int *)(param_1 + 0x50) != 0) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0x30) + uVar6 * 4);
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      FUN_0058f8c0(piVar4);
      (**(code **)(*piVar4 + 0x38))(0);
      if (piVar4 != (int *)0x0) {
        piVar1 = piVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*piVar4)(1);
        }
      }
      uVar5 = *(uint *)(param_1 + 0x50);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}


