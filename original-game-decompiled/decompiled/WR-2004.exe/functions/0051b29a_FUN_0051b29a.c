
/* ==== FUN_0051b29a @ 0051b29a ==== 
 * signature: undefined FUN_0051b29a(void)
 * body: 0051b29a-0051b31d
 */

undefined4 __thiscall FUN_0051b29a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00538060();
  if (iVar1 == 0) {
    FUN_00538a60(0);
  }
  else {
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
    if (*(int *)(param_1 + 0x88) < 0) {
      iVar1 = FUN_00538060();
      *(int *)(param_1 + 0x88) = iVar1 + -1;
    }
    uVar2 = FUN_00538160(*(undefined4 *)(param_1 + 0x88));
    FUN_005388e0(uVar2);
  }
  return param_2;
}


