
/* ==== FUN_004295e0 @ 004295e0 ==== 
 * signature: undefined FUN_004295e0(void)
 * body: 004295e0-00429605
 */

undefined4 * __thiscall FUN_004295e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  puVar2 = param_1;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[1] = param_2;
  return param_1;
}


