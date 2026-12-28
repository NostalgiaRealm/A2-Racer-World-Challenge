
/* ==== FUN_0051ffa3 @ 0051ffa3 ==== 
 * signature: undefined FUN_0051ffa3(void)
 * body: 0051ffa3-00520010
 */

undefined4 __thiscall FUN_0051ffa3(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053d660();
  if (((iVar1 != 0) && (-1 < *(int *)(param_1 + 0x88))) &&
     (iVar1 = FUN_0053d660(), *(int *)(param_1 + 0x88) < iVar1)) {
    uVar2 = FUN_0053d3f0(*(undefined4 *)(param_1 + 0x88));
    FUN_0053dec0(uVar2);
    return param_2;
  }
  FUN_0053dbd0(0);
  return param_2;
}


