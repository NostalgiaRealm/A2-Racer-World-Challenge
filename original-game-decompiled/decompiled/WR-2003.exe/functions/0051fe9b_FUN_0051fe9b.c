
/* ==== FUN_0051fe9b @ 0051fe9b ==== 
 * signature: undefined FUN_0051fe9b(void)
 * body: 0051fe9b-0051ff1e
 */

undefined4 __thiscall FUN_0051fe9b(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053d660();
  if (iVar1 == 0) {
    FUN_0053dbd0(0);
  }
  else {
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    iVar1 = FUN_0053d660();
    if (iVar1 <= *(int *)(param_1 + 0x88)) {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    uVar2 = FUN_0053d3f0(*(undefined4 *)(param_1 + 0x88));
    FUN_0053dec0(uVar2);
  }
  return param_2;
}


