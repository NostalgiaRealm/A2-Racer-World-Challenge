
/* ==== FUN_00544480 @ 00544480 ==== 
 * signature: undefined FUN_00544480(void)
 * body: 00544480-00544502
 */

undefined4 * FUN_00544480(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *(undefined1 *)param_3 = *(undefined1 *)param_1;
      *param_3 = *param_1;
      FUN_00478090(param_1 + 1);
      iVar1 = param_1[2];
      param_3[2] = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    puVar2 = (undefined4 *)param_1[2];
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
       (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    FUN_004780a0();
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}


