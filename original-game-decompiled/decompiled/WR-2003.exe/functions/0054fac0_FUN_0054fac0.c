
/* ==== FUN_0054fac0 @ 0054fac0 ==== 
 * signature: undefined FUN_0054fac0(void)
 * body: 0054fac0-0054fae0
 */

undefined1 __fastcall FUN_0054fac0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 uVar3;
  
  uVar3 = 2;
  if (-1 < *(int *)(param_1 + 0x9c)) {
    piVar2 = (int *)FUN_0054fab0();
    cVar1 = (**(code **)(*piVar2 + 4))();
    uVar3 = cVar1 == '\0';
  }
  return uVar3;
}


