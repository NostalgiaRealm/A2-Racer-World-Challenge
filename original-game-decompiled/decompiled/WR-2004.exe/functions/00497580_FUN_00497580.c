
/* ==== FUN_00497580 @ 00497580 ==== 
 * signature: undefined FUN_00497580(void)
 * body: 00497580-004975b6
 */

undefined4 __fastcall FUN_00497580(int param_1)

{
  if (((*(char *)(*(int *)(param_1 + 0xc) + 0xc) != '\0') && (0.001 < *(float *)(param_1 + 0x14)))
     && (*(float *)(param_1 + 0x18) <= 0.001)) {
    return 1;
  }
  return 0;
}


