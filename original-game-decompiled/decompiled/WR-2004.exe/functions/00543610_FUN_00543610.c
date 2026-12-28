
/* ==== FUN_00543610 @ 00543610 ==== 
 * signature: undefined FUN_00543610(void)
 * body: 00543610-00543625
 */

float10 __fastcall FUN_00543610(int param_1)

{
  if (*(char *)(param_1 + 0x18) != '\0') {
    return (float10)*(float *)(param_1 + 0x14);
  }
  return (float10)0.0;
}


