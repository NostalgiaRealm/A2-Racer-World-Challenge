
/* ==== FUN_004ae140 @ 004ae140 ==== 
 * signature: undefined FUN_004ae140(void)
 * body: 004ae140-004ae199
 */

uint FUN_004ae140(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00666ec8) {
            bVar2 = 1;
            goto LAB_004ae17b;
          }
        }
        bVar2 = 0;
LAB_004ae17b:
        if ((-(uint)bVar2 & (uint)piVar1) != 0) {
          return -(uint)bVar2 & (uint)piVar1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  return 0;
}


