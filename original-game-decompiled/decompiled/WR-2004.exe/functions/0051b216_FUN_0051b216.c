
/* ==== FUN_0051b216 @ 0051b216 ==== 
 * signature: undefined FUN_0051b216(void)
 * body: 0051b216-0051b299
 */

undefined4 __thiscall FUN_0051b216(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00538060();
  if (iVar1 == 0) {
    FUN_00538a60(0);
  }
  else {
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    iVar1 = FUN_00538060();
    if (iVar1 <= *(int *)(param_1 + 0x88)) {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    uVar2 = FUN_00538160(*(undefined4 *)(param_1 + 0x88));
    FUN_005388e0(uVar2);
  }
  return param_2;
}


