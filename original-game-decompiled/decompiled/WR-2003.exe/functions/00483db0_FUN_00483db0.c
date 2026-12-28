
/* ==== FUN_00483db0 @ 00483db0 ==== 
 * signature: undefined FUN_00483db0(void)
 * body: 00483db0-00483e30
 */

void FUN_00483db0(int param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_00483e40(param_3);
  if ((param_2 != '\0') && (uVar4 = 0, *(int *)(param_1 + 0xf0) != 0)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00666f00) {
            bVar2 = 1;
            goto LAB_00483e00;
          }
        }
        bVar2 = 0;
LAB_00483e00:
        if ((-(uint)bVar2 & (uint)piVar1) == 0) {
          FUN_00483e40(param_3);
        }
        else {
          FUN_00483db0(-(uint)bVar2 & (uint)piVar1,1);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


