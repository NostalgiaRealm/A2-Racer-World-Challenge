
/* ==== FUN_00514570 @ 00514570 ==== 
 * signature: undefined FUN_00514570(void)
 * body: 00514570-005145e7
 */

void FUN_00514570(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_005144f0(param_1,param_2);
  uVar4 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00666f00) {
            bVar2 = 1;
            goto LAB_005145ba;
          }
        }
        bVar2 = 0;
LAB_005145ba:
        if ((-(uint)bVar2 & (uint)piVar1) == 0) {
          FUN_005144f0(piVar1,param_2);
        }
        else {
          FUN_00514570(-(uint)bVar2 & (uint)piVar1);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


