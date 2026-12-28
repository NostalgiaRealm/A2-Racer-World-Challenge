
/* ==== FUN_0052e18c @ 0052e18c ==== 
 * signature: undefined FUN_0052e18c(void)
 * body: 0052e18c-0052e208
 */

void __fastcall FUN_0052e18c(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0053bcf0();
  cVar1 = (**(code **)(*piVar2 + 0x2c))();
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x98) == 1) {
      FUN_0052ecb3();
    }
    else {
      piVar2 = (int *)FUN_0053bcf0();
      cVar1 = (**(code **)(*piVar2 + 0x24))();
      if (cVar1 == '\0') {
        FUN_0052ec78();
      }
      else {
        FUN_0052ecd8();
      }
    }
  }
  else {
    FUN_0052efb1();
  }
  return;
}


