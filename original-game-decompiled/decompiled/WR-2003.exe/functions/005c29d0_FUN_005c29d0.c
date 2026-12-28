
/* ==== FUN_005c29d0 @ 005c29d0 ==== 
 * signature: undefined FUN_005c29d0(void)
 * body: 005c29d0-005c2a47
 */

undefined4 * __thiscall FUN_005c29d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)param_1[4];
  *param_1 = &PTR_FUN_0061fe70;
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
  *param_1 = &PTR_FUN_0061fe78;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


