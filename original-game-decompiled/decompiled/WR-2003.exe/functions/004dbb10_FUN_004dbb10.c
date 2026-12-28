
/* ==== FUN_004dbb10 @ 004dbb10 ==== 
 * signature: undefined FUN_004dbb10(void)
 * body: 004dbb10-004dbbdf
 */

undefined4 * FUN_004dbb10(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_retaddr;
  
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x50))(*param_3 + 6);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar6 = (undefined4 *)0x0;
  uVar5 = 0;
  puVar7 = puVar6;
  if (puVar3[0x3c] != 0) {
    do {
      piVar1 = *(int **)(puVar3[0x3a] + uVar5 * 4);
      puVar6 = puVar7;
      if (piVar1 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00666ec8) {
            puVar6 = *(undefined4 **)(puVar3[0x3a] + uVar5 * 4);
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = puVar6[1] + 1;
            }
            param_2 = param_1;
            if (puVar7 != (undefined4 *)0x0) {
              piVar1 = puVar7 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)*puVar7)(1);
              }
            }
            break;
          }
        }
      }
      uVar5 = uVar5 + 1;
      puVar7 = puVar6;
    } while (uVar5 < (uint)puVar3[0x3c]);
  }
  *unaff_retaddr = puVar6;
  if ((puVar6 != (undefined4 *)0x0) && (iVar2 = puVar6[1], puVar6[1] = iVar2, iVar2 == 0)) {
    (**(code **)*puVar6)(1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return unaff_retaddr;
}


