
/* ==== FUN_005297f3 @ 005297f3 ==== 
 * signature: undefined FUN_005297f3(void)
 * body: 005297f3-00529852
 */

void __fastcall FUN_005297f3(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    if (*(int *)(param_1 + 0x98) == 1) {
      FUN_00529def();
    }
    else {
      piVar2 = (int *)FUN_00533250();
      cVar1 = (**(code **)(*piVar2 + 0x24))();
      if (cVar1 == '\0') {
        FUN_00529ffb();
      }
      else {
        FUN_00529f74();
      }
    }
  }
  return;
}


