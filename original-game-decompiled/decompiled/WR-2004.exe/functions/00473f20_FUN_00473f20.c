
/* ==== FUN_00473f20 @ 00473f20 ==== 
 * signature: undefined FUN_00473f20(void)
 * body: 00473f20-00473fe8
 */

undefined4 * __thiscall
FUN_00473f20(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  FUN_004012e0();
  *param_1 = &PTR_FUN_00609f74;
  param_1[2] = 0;
  FUN_00475e60(param_2);
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  piVar2 = param_1 + 9;
  *piVar2 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0060b858;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  *piVar2 = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  if (param_1[10] != 0) {
    piVar2 = (int *)(param_1[10] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  param_1[10] = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  if (param_1[0xb] != 0) {
    piVar2 = (int *)(param_1[0xb] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0xb] = param_3;
  if (param_3 != 0) {
    piVar2 = (int *)(param_3 + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  return param_1;
}


