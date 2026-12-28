
/* ==== FUN_00592790 @ 00592790 ==== 
 * signature: undefined FUN_00592790(void)
 * body: 00592790-005927f2
 */

undefined1 __thiscall FUN_00592790(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00580e50(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x118) != *(int *)(param_2 + 0x118)) {
    return 0;
  }
  if (*(int **)(param_1 + 0x11c) == (int *)0x0) {
    if (*(int *)(param_2 + 0x11c) != 0) {
      return 0;
    }
  }
  else {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x1c))(*(undefined4 *)(param_2 + 0x11c));
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


