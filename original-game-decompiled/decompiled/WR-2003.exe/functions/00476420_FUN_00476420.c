
/* ==== FUN_00476420 @ 00476420 ==== 
 * signature: undefined FUN_00476420(void)
 * body: 00476420-004764f0
 */

undefined4 * __thiscall
FUN_00476420(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  FUN_004012b0();
  *param_1 = &PTR_FUN_00615f70;
  param_1[2] = 0;
  FUN_00478090(param_2);
  *(undefined1 *)(param_1 + 4) = param_4;
  *param_1 = &PTR_FUN_0061617c;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  piVar1 = param_1 + 9;
  *piVar1 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0061783c;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  puVar3 = (undefined4 *)*piVar1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *piVar1 = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  puVar3 = (undefined4 *)param_1[10];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[10] = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0xb] = param_3;
  if (param_3 != 0) {
    FUN_004019a0();
  }
  return param_1;
}


