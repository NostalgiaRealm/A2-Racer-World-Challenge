
/* ==== FUN_004c5bd0 @ 004c5bd0 ==== 
 * signature: undefined FUN_004c5bd0(void)
 * body: 004c5bd0-004c5c1b
 */

float10 __thiscall FUN_004c5bd0(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  if (param_3 != '\0') {
    iVar1 = *(ushort *)(param_1 + 0xdc) - 1;
    if (param_2 < 0) {
      return (float10)0 * (float10)2.0 * (float10)0 * (float10)2.0;
    }
    if (iVar1 < param_2) {
      param_2 = iVar1;
    }
  }
  return (float10)param_2 * (float10)2.0 * (float10)param_2 * (float10)2.0;
}


