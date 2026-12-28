
/* ==== FUN_0052e209 @ 0052e209 ==== 
 * signature: undefined FUN_0052e209(void)
 * body: 0052e209-0052e25c
 */

void __fastcall FUN_0052e209(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0053bcf0();
  cVar1 = (**(code **)(*piVar2 + 0x24))();
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x98) == 0) {
      FUN_0052ec78();
    }
    else {
      FUN_0052ec53();
    }
  }
  else {
    FUN_0052ea3c();
  }
  return;
}


