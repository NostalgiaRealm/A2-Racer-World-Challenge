
/* ==== FUN_00592d70 @ 00592d70 ==== 
 * signature: undefined FUN_00592d70(void)
 * body: 00592d70-00592dec
 */

void __fastcall FUN_00592d70(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  puVar3 = (undefined4 *)
           (**(code **)(*DAT_00658a28 + 8))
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
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  else {
    if (puVar3 == *(undefined4 **)(param_1 + 0x38)) goto LAB_00592dd9;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x38);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  *(undefined4 **)(param_1 + 0x38) = puVar3;
LAB_00592dd9:
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


