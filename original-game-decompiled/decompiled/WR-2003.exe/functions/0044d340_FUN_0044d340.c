
/* ==== FUN_0044d340 @ 0044d340 ==== 
 * signature: undefined FUN_0044d340(void)
 * body: 0044d340-0044d38b
 */

undefined1 __thiscall FUN_0044d340(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_005a4d30(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 == (int *)0x0) != (*(int *)(param_2 + 0x44) == 0)) {
    return 0;
  }
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x1c))(*(int *)(param_2 + 0x44));
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


