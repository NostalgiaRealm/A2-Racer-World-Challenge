
/* ==== FUN_0041b0c0 @ 0041b0c0 ==== 
 * signature: undefined FUN_0041b0c0(void)
 * body: 0041b0c0-0041b186
 */

void __thiscall FUN_0041b0c0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 == (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
      puVar1 = (undefined4 *)*param_1;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)*puVar1)(1);
      }
    }
    else {
      puVar1[1] = puVar1[1] + 1;
      iVar3 = FUN_004799e0(8);
      if (iVar3 != 0) {
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[1] = puVar1[1] + 1;
        }
        param_2 = puVar1;
        FUN_0041b5b0(0);
        FUN_0041b190(&param_2);
        *(undefined4 *)(iVar3 + 4) = 0;
        FUN_0041b310();
      }
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00401960();
      }
      *(int *)(iVar3 + 4) = param_1[1];
      param_1[1] = iVar3;
      puVar2[1] = puVar2[1] + 1;
      puVar1 = (undefined4 *)*param_1;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *param_1 = (int)puVar2;
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


