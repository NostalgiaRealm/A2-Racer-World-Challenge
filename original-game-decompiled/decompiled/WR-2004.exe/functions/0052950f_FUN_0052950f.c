
/* ==== FUN_0052950f @ 0052950f ==== 
 * signature: undefined FUN_0052950f(void)
 * body: 0052950f-0052958b
 */

void __fastcall FUN_0052950f(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00533250();
  cVar1 = (**(code **)(*piVar2 + 0x2c))();
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x98) == 1) {
      FUN_0052a036();
    }
    else {
      piVar2 = (int *)FUN_00533250();
      cVar1 = (**(code **)(*piVar2 + 0x24))();
      if (cVar1 == '\0') {
        FUN_00529ffb();
      }
      else {
        FUN_0052a05b();
      }
    }
  }
  else {
    FUN_0052a334();
  }
  return;
}


