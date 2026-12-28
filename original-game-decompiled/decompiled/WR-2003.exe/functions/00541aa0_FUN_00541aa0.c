
/* ==== FUN_00541aa0 @ 00541aa0 ==== 
 * signature: undefined FUN_00541aa0(void)
 * body: 00541aa0-00541b87
 */

undefined4 __thiscall FUN_00541aa0(int param_1,undefined4 *param_2)

{
  int iVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (*(char *)(param_1 + 0x15e) == '\0') {
      fVar2 = (float)param_2[1] + *(float *)(param_1 + 0x164);
      *(float *)(param_1 + 0x164) = fVar2;
      if (0.1 < fVar2) {
        *(undefined4 *)(param_1 + 0x160) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x15e) = 0;
      *(undefined4 *)(param_1 + 0x164) = 0;
    }
  }
  FUN_00499270(&param_2,*(undefined4 *)(param_1 + 0x140));
  if (param_2 != (undefined4 *)0x0) {
    FUN_0049c780(*(undefined4 *)(param_1 + 0x160));
  }
  if (0.01 < *(float *)(param_1 + 0x160)) {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = param_2[1];
      param_2[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return 0;
}


