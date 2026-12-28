
/* ==== FUN_004330d0 @ 004330d0 ==== 
 * signature: undefined FUN_004330d0(void)
 * body: 004330d0-004330e2
 */

uint __fastcall FUN_004330d0(int param_1)

{
  if (*(int *)(param_1 + 0x90) == 0) {
    return 0xffffffff;
  }
  return (uint)*(ushort *)(*(int *)(param_1 + 0x90) + 0x2a);
}


