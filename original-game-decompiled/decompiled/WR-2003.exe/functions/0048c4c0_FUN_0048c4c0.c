
/* ==== FUN_0048c4c0 @ 0048c4c0 ==== 
 * signature: undefined FUN_0048c4c0(void)
 * body: 0048c4c0-0048c5c7
 */

int FUN_0048c4c0(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) == 0) {
    return 0;
  }
  do {
    piVar4 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
    if (piVar4 == (int *)0x0) {
LAB_0048c525:
      piVar4 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if (piVar4 != (int *)0x0) {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00666ec8) {
            bVar1 = 1;
            goto LAB_0048c54d;
          }
        }
        bVar1 = 0;
LAB_0048c54d:
        piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
        if ((piVar4 != (int *)0x0) && (DAT_00640248 != '\0')) {
          for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)puVar2[1]) {
            if (puVar2 == &DAT_00666c10) {
              bVar1 = 1;
              goto LAB_0048c587;
            }
          }
          bVar1 = 0;
LAB_0048c587:
          if ((-(uint)bVar1 & (uint)piVar4) == 0) {
            for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))();
                (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00667218));
                puVar2 = (undefined4 *)puVar2[1]) {
            }
          }
        }
      }
    }
    else {
      for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == &DAT_00666f00) {
          bVar1 = 1;
          goto LAB_0048c502;
        }
      }
      bVar1 = 0;
LAB_0048c502:
      if ((-(uint)bVar1 & (uint)piVar4) == 0) goto LAB_0048c525;
      iVar3 = FUN_0048c4c0(-(uint)bVar1 & (uint)piVar4,param_2);
      iVar5 = iVar5 + iVar3;
    }
    uVar6 = uVar6 + 1;
    if (*(uint *)(param_1 + 0xf0) <= uVar6) {
      return iVar5;
    }
  } while( true );
}


