
/* ==== FUN_004517d6 @ 004517d6 ==== 
 * signature: undefined FUN_004517d6(void)
 * body: 004517d6-004517df
 */

bool __fastcall FUN_004517d6(undefined4 param_1,int param_2)

{
  char cVar1;
  int extraout_ECX;
  int unaff_ESI;
  int unaff_retaddr;
  
  (**(code **)(param_2 + 0xc))();
  GetStockObject(unaff_retaddr);
  (**(code **)(unaff_ESI + 0x57))();
  cVar1 = FUN_005a4d30();
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(extraout_ECX + 0x38) + 0x1c))();
  return cVar1 != '\0';
}


