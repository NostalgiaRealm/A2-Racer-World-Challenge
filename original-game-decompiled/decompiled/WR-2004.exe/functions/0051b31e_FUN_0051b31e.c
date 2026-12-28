
/* ==== FUN_0051b31e @ 0051b31e ==== 
 * signature: undefined FUN_0051b31e(void)
 * body: 0051b31e-0051b38b
 */

undefined4 __thiscall FUN_0051b31e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00538060();
  if (((iVar1 != 0) && (-1 < *(int *)(param_1 + 0x88))) &&
     (iVar1 = FUN_00538060(), *(int *)(param_1 + 0x88) < iVar1)) {
    uVar2 = FUN_00538160(*(undefined4 *)(param_1 + 0x88));
    FUN_005388e0(uVar2);
    return param_2;
  }
  FUN_00538a60(0);
  return param_2;
}


