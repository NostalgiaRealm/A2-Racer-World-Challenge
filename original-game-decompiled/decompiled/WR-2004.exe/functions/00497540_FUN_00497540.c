
/* ==== FUN_00497540 @ 00497540 ==== 
 * signature: undefined FUN_00497540(void)
 * body: 00497540-00497576
 */

undefined4 __fastcall FUN_00497540(int param_1)

{
  if (((*(char *)(*(int *)(param_1 + 0xc) + 0xc) != '\0') && (0.001 < *(float *)(param_1 + 0x18)))
     && (*(float *)(param_1 + 0x14) <= 0.001)) {
    return 1;
  }
  return 0;
}


