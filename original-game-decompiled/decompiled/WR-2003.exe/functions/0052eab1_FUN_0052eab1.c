
/* ==== FUN_0052eab1 @ 0052eab1 ==== 
 * signature: undefined FUN_0052eab1(void)
 * body: 0052eab1-0052eb0a
 */

void __fastcall FUN_0052eab1(int param_1)

{
  char cVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  piVar2 = (int *)FUN_0053bcf0();
  cVar1 = (**(code **)(*piVar2 + 0x30))();
  if (cVar1 == '\0') {
    FUN_0052ea8c();
  }
  else {
    FUN_0052f21e(0x323);
    *(undefined4 *)(param_1 + 0x90) = 0xe;
  }
  return;
}


