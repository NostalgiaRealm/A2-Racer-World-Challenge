
/* ==== FUN_0054a2c0 @ 0054a2c0 ==== 
 * signature: undefined FUN_0054a2c0(void)
 * body: 0054a2c0-0054a2e0
 */

undefined1 __fastcall FUN_0054a2c0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 uVar3;
  
  uVar3 = 2;
  if (-1 < *(int *)(param_1 + 0x9c)) {
    piVar2 = (int *)FUN_0054a2b0();
    cVar1 = (**(code **)(*piVar2 + 4))();
    uVar3 = cVar1 == '\0';
  }
  return uVar3;
}


