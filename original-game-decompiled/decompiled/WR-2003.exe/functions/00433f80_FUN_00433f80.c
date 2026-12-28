
/* ==== FUN_00433f80 @ 00433f80 ==== 
 * signature: undefined FUN_00433f80(void)
 * body: 00433f80-00433f96
 */

uint __fastcall FUN_00433f80(int param_1)

{
  if (*(int *)(param_1 + 0x90) == 0) {
    return 0xffffffff;
  }
  return (uint)*(ushort *)(*(int *)(param_1 + 0x90) + 0x2a);
}


