
/* ==== FUN_005d8720 @ 005d8720 ==== 
 * signature: undefined FUN_005d8720(void)
 * body: 005d8720-005d8738
 */

void __fastcall FUN_005d8720(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 3) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffc;
    FUN_0042a300(param_1,0);
  }
  return;
}


