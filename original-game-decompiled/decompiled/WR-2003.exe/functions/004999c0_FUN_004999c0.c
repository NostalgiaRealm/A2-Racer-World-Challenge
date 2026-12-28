
/* ==== FUN_004999c0 @ 004999c0 ==== 
 * signature: undefined FUN_004999c0(void)
 * body: 004999c0-004999f6
 */

undefined4 __fastcall FUN_004999c0(int param_1)

{
  if (((*(char *)(*(int *)(param_1 + 0xc) + 0xc) != '\0') && (0.001 < *(float *)(param_1 + 0x14)))
     && (*(float *)(param_1 + 0x18) <= 0.001)) {
    return 1;
  }
  return 0;
}


