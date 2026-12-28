
/* ==== FUN_00433f80 @ 00433f80 ==== 
 * signature: undefined FUN_00433f80(void)
 * body: 00433f80-0043404c
 */

undefined4 * __thiscall FUN_00433f80(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + 0x25;
  *param_1 = &PTR_FUN_0060961c;
  *puVar3 = &PTR_FUN_00609614;
  if (param_1[0x26] != 0) {
    FUN_00431b30(puVar3);
  }
  if (param_1[0x27] != 0) {
    FUN_00431b30(puVar3);
  }
  puVar3 = (undefined4 *)param_1[0x23];
  *param_1 = &PTR_FUN_006095f0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00609538;
  FUN_00429920(param_1,1);
  puVar3 = param_1 + 0x1b;
  iVar2 = 2;
  do {
    puVar3 = puVar3 + -0xc;
    FUN_00432390(puVar3);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_00609514;
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != param_1 + 3) {
    if (puVar3 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar3);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_006090d4;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


