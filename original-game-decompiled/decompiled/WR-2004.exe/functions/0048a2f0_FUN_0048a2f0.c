
/* ==== FUN_0048a2f0 @ 0048a2f0 ==== 
 * signature: undefined FUN_0048a2f0(void)
 * body: 0048a2f0-0048a3f7
 */

int FUN_0048a2f0(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if (piVar4 == (int *)0x0) {
LAB_0048a35b:
        piVar4 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
        if (piVar4 != (int *)0x0) {
          for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)puVar2[1]) {
            if (puVar2 == &DAT_0065885c) {
              bVar1 = 1;
              goto LAB_0048a383;
            }
          }
          bVar1 = 0;
LAB_0048a383:
          piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
          if ((piVar4 != (int *)0x0) && (DAT_00631f5c != '\0')) {
            for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar2 != (undefined4 *)0x0;
                puVar2 = (undefined4 *)puVar2[1]) {
              if (puVar2 == &DAT_006585c0) {
                bVar1 = 1;
                goto LAB_0048a3bd;
              }
            }
            bVar1 = 0;
LAB_0048a3bd:
            if ((-(uint)bVar1 & (uint)piVar4) == 0) {
              for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))();
                  (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00658b64));
                  puVar2 = (undefined4 *)puVar2[1]) {
              }
            }
          }
        }
      }
      else {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00658890) {
            bVar1 = 1;
            goto LAB_0048a338;
          }
        }
        bVar1 = 0;
LAB_0048a338:
        if ((-(uint)bVar1 & (uint)piVar4) == 0) goto LAB_0048a35b;
        iVar3 = FUN_0048a2f0(-(uint)bVar1 & (uint)piVar4,param_2);
        iVar5 = iVar5 + iVar3;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  return iVar5;
}


