
/* ==== FUN_00503f10 @ 00503f10 ==== 
 * signature: undefined FUN_00503f10(void)
 * body: 00503f10-00503f2f
 */

undefined4 __fastcall FUN_00503f10(int param_1)

{
  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  if (*(float *)(param_1 + 0x10) < *(float *)(param_1 + 0x14)) {
    return 1;
  }
  return 0;
}


