
/* ==== FUN_005a51e0 @ 005a51e0 ==== 
 * signature: undefined FUN_005a51e0(void)
 * body: 005a51e0-005a5236
 */

undefined4 __thiscall FUN_005a51e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_005b4e10(param_2);
  if ((((cVar1 != '\0') && (*(float *)(param_1 + 0x24) == *(float *)(param_2 + 0x24))) &&
      (*(float *)(param_1 + 0x28) == *(float *)(param_2 + 0x28))) &&
     ((*(float *)(param_1 + 0x2c) == *(float *)(param_2 + 0x2c) &&
      (*(float *)(param_1 + 0x30) == *(float *)(param_2 + 0x30))))) {
    return 0;
  }
  return 1;
}


