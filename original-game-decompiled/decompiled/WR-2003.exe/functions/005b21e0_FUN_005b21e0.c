
/* ==== FUN_005b21e0 @ 005b21e0 ==== 
 * signature: undefined FUN_005b21e0(void)
 * body: 005b21e0-005b2246
 */

uint __thiscall FUN_005b21e0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = FUN_0056d6d0(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  piVar1 = *(int **)(param_1 + 0xf0);
  if ((piVar1 == (int *)0x0) != (*(int *)(param_2 + 0xf0) == 0)) {
    return uVar2 & 0xffffff00;
  }
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))(*(int *)(param_2 + 0xf0));
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0xec) + 0x1c))(*(undefined4 *)(param_2 + 0xec));
  return uVar2;
}


