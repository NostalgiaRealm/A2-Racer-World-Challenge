
/* ==== FUN_004f5560 @ 004f5560 ==== 
 * signature: undefined FUN_004f5560(void)
 * body: 004f5560-004f559e
 */

undefined4 __fastcall FUN_004f5560(int param_1)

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


