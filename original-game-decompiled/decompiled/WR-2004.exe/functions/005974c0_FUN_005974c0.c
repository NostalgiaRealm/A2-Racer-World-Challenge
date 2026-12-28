
/* ==== FUN_005974c0 @ 005974c0 ==== 
 * signature: undefined FUN_005974c0(void)
 * body: 005974c0-00597580
 */

undefined4 * __thiscall FUN_005974c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x120) = 1;
  if (*(uint *)(param_1 + 0xf0) != 0) {
    piVar4 = *(int **)(param_1 + 0xe8);
    do {
      if (param_3 == (undefined4 *)*piVar4) {
        if (uVar2 < *(uint *)(param_1 + 0x130)) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x128) + uVar2 * 4);
          *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar2 * 4) = 0;
          if (iVar1 != 0) {
            *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
          }
          uVar3 = *(int *)(param_1 + 0x130) - 1;
          if (uVar2 == uVar3) {
            *(uint *)(param_1 + 0x130) = uVar3;
          }
        }
        break;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xf0));
  }
  FUN_0057e630(&param_3,param_3);
  if ((-1 < (int)*(uint *)(param_1 + 0x118)) &&
     (*(uint *)(param_1 + 0xf4) <= *(uint *)(param_1 + 0x118))) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0xf4) - 1;
  }
  *param_2 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
    iVar1 = param_3[1];
    param_3[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)*param_3)(1);
    }
  }
  return param_2;
}


