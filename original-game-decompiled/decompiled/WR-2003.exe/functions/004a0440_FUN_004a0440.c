
/* ==== FUN_004a0440 @ 004a0440 ==== 
 * signature: undefined FUN_004a0440(void)
 * body: 004a0440-004a046d;004a046f-004a0486
 */

uint __thiscall FUN_004a0440(int param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined3 uVar3;
  undefined3 extraout_var;
  
  uVar2 = *(uint *)(param_1 + 0x6c);
  if ((uVar2 != 0) && (piVar1 = *(int **)(uVar2 + 0x18), piVar1 != (int *)0x0)) {
    FUN_0041b670(piVar1);
    uVar2 = FUN_0048bae0(param_1,uVar2);
    if ((char)uVar2 != '\0') {
      uVar3 = (undefined3)(uVar2 >> 8);
      if (param_2 != '\0') {
        (**(code **)(*piVar1 + 0x60))(param_3,1);
        uVar3 = extraout_var;
      }
      return CONCAT31(uVar3,1);
    }
  }
  return uVar2 & 0xffffff00;
}


