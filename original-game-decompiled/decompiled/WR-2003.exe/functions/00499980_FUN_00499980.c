
/* ==== FUN_00499980 @ 00499980 ==== 
 * signature: undefined FUN_00499980(void)
 * body: 00499980-004999b6
 */

undefined4 __fastcall FUN_00499980(int param_1)

{
  if (((*(char *)(*(int *)(param_1 + 0xc) + 0xc) != '\0') && (0.001 < *(float *)(param_1 + 0x18)))
     && (*(float *)(param_1 + 0x14) <= 0.001)) {
    return 1;
  }
  return 0;
}


