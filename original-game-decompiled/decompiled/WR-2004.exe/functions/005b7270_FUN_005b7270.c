
/* ==== FUN_005b7270 @ 005b7270 ==== 
 * signature: undefined FUN_005b7270(void)
 * body: 005b7270-005b72e7
 */

undefined4 * __thiscall FUN_005b7270(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)param_1[4];
  *param_1 = &PTR_FUN_00613f90;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  puVar2 = *(undefined4 **)(param_1[2] + 0x410);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)puVar2[1];
    if (puVar2 == param_1) {
      *(undefined4 **)(param_1[2] + 0x410) = puVar3;
    }
    else {
      for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == param_1) {
          if (puVar3 != (undefined4 *)0x0) {
            puVar2[1] = puVar3[1];
          }
          break;
        }
        puVar2 = puVar3;
      }
    }
  }
  *param_1 = &PTR_FUN_00613f98;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


