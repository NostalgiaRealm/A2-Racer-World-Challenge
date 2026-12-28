
/* ==== FUN_00599cf0 @ 00599cf0 ==== 
 * signature: undefined FUN_00599cf0(void)
 * body: 00599cf0-00599d74
 */

void __fastcall FUN_00599cf0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  puVar3 = (undefined4 *)
           (**(code **)(*DAT_006670b0 + 8))
                     (*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38));
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (*(undefined4 **)(param_1 + 0x38) == (undefined4 *)0x0) {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x38);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  else {
    if (puVar3 == *(undefined4 **)(param_1 + 0x38)) goto LAB_00599d61;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x38);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  *(undefined4 **)(param_1 + 0x38) = puVar3;
LAB_00599d61:
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


