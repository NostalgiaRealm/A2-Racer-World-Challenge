
/* ==== FUN_00548d00 @ 00548d00 ==== 
 * signature: undefined FUN_00548d00(void)
 * body: 00548d00-00548d15
 */

float10 __fastcall FUN_00548d00(int param_1)

{
  if (*(char *)(param_1 + 0x18) != '\0') {
    return (float10)*(float *)(param_1 + 0x14);
  }
  return (float10)0.0;
}


