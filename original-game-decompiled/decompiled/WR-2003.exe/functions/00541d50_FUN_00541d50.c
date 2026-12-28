
/* ==== FUN_00541d50 @ 00541d50 ==== 
 * signature: undefined FUN_00541d50(void)
 * body: 00541d50-00541e26
 */

undefined1 __thiscall FUN_00541d50(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  
  puVar2 = param_2;
  uVar3 = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
  FUN_00499270(&param_2,*(undefined4 *)(param_1 + 0x14c));
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x130) < 1) {
    if (0.0 <= *(float *)(param_1 + 0x168)) {
      *(float *)(param_1 + 0x168) = (float)puVar2[1] + *(float *)(param_1 + 0x168);
    }
    else {
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
    if (*(float *)(param_1 + 0x168) < 0.35) {
      FUN_0049c780(0x3f800000);
      uVar3 = 1;
      goto LAB_00541da8;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x168) = 0xbf800000;
  }
  FUN_0049c780(0);
LAB_00541da8:
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return uVar3;
}


