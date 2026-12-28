
/* ==== FUN_0044a710 @ 0044a710 ==== 
 * signature: undefined FUN_0044a710(void)
 * body: 0044a710-0044a74f
 */

undefined1 __thiscall FUN_0044a710(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = FUN_0059da20(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x44);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + uVar4 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(param_2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 1;
}


