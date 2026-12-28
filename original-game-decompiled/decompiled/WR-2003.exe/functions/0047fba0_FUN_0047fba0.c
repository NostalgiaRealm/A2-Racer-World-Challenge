
/* ==== FUN_0047fba0 @ 0047fba0 ==== 
 * signature: undefined FUN_0047fba0(void)
 * body: 0047fba0-0047fbcc
 */

void __fastcall FUN_0047fba0(int *param_1)

{
  int iVar1;
  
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


