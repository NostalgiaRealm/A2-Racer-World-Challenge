
/* ==== FUN_0057feb0 @ 0057feb0 ==== 
 * signature: undefined FUN_0057feb0(void)
 * body: 0057feb0-0057ff99
 */

undefined2 FUN_0057feb0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_3 + param_4 >> 1;
  iVar1 = FUN_0057ffa0(*(undefined2 *)(param_1 + param_3 * 2),*(undefined2 *)(param_1 + iVar2 * 2),
                       param_2);
  if (iVar1 < 0) {
    iVar1 = FUN_0057ffa0(*(undefined2 *)(param_1 + iVar2 * 2),*(undefined2 *)(param_1 + param_4 * 2)
                         ,param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_0057ffa0(*(undefined2 *)(param_1 + param_3 * 2),
                           *(undefined2 *)(param_1 + param_4 * 2),param_2);
      iVar2 = param_3;
      if (iVar1 < 0) {
        return *(undefined2 *)(param_1 + param_4 * 2);
      }
    }
  }
  else {
    iVar1 = FUN_0057ffa0(*(undefined2 *)(param_1 + param_3 * 2),
                         *(undefined2 *)(param_1 + param_4 * 2),param_2);
    if (iVar1 < 0) {
      return *(undefined2 *)(param_1 + param_3 * 2);
    }
    iVar1 = FUN_0057ffa0(*(undefined2 *)(param_1 + iVar2 * 2),*(undefined2 *)(param_1 + param_4 * 2)
                         ,param_2);
    if (iVar1 < 0) {
      return *(undefined2 *)(param_1 + param_4 * 2);
    }
  }
  return *(undefined2 *)(param_1 + iVar2 * 2);
}


