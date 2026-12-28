
/* ==== FUN_0046c070 @ 0046c070 ==== 
 * signature: undefined FUN_0046c070(void)
 * body: 0046c070-0046c0f0
 */

void __thiscall FUN_0046c070(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0049af20(param_2);
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (((puVar2 != (undefined4 *)0x0) && (*(char *)((int)puVar2 + 0x42) != '\0')) &&
     (*(char *)((int)puVar2 + 0x43) != '\0')) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    local_14 = *param_2;
    local_c = param_2[2];
    local_4 = param_2[4];
    local_10 = param_2[1];
    local_8 = puVar2;
    (**(code **)(**(int **)(param_1 + 0x88) + 0xc))(&local_14);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


