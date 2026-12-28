
/* ==== FUN_00565d8a @ 00565d8a ==== 
 * signature: undefined FUN_00565d8a(void)
 * body: 00565d8a-00565d9d
 */

undefined4 __fastcall FUN_00565d8a(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4) & 0xf;
  if ((uVar1 != 0) && (uVar1 != 2)) {
    return 0;
  }
  return 1;
}


