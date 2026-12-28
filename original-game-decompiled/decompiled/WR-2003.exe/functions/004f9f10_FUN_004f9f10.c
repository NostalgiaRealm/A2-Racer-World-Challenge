
/* ==== FUN_004f9f10 @ 004f9f10 ==== 
 * signature: undefined FUN_004f9f10(void)
 * body: 004f9f10-004f9f4e
 */

undefined4 __fastcall FUN_004f9f10(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x88) + 0xc))();
  if ((cVar1 == '\0') &&
     (((*(char *)(param_1 + 0xc3) != '\0' || (*(char *)(param_1 + 0xc1) == '\0')) ||
      (*(int *)(param_1 + 0xe4) == 0)))) {
    return 0;
  }
  return 1;
}


