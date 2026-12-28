
/* ==== FUN_0047fa70 @ 0047fa70 ==== 
 * signature: undefined FUN_0047fa70(void)
 * body: 0047fa70-0047faa8
 */

void __fastcall FUN_0047fa70(int *param_1)

{
  int iVar1;
  
  FUN_0047ee30(param_1[2]);
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      FUN_00403800();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  FUN_0047ee30(param_1[1]);
  return;
}


