
/* ==== FUN_00467470 @ 00467470 ==== 
 * signature: undefined FUN_00467470(void)
 * body: 00467470-004674ef
 */

undefined4 __fastcall FUN_00467470(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 1;
  }
  do {
    if ((*(char *)(param_1 + 0x110) == '\0') || (*(char *)(param_1 + 200) == '\0')) {
      return 0;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x94);
    if (puVar2 == (undefined4 *)0x0) {
      param_1 = 0;
    }
    else {
      puVar2[1] = puVar2[1] + 1;
      param_1 = puVar2[2];
      puVar3 = (undefined4 *)puVar2[2];
      if (((puVar3 != (undefined4 *)0x0) && (iVar4 = puVar3[1], iVar4 != 0)) &&
         (*(int *)(iVar4 + 4) == 2)) {
        *(undefined4 *)(iVar4 + 8) = 0;
        (**(code **)*puVar3)(1);
      }
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
  } while (param_1 != 0);
  return 1;
}


