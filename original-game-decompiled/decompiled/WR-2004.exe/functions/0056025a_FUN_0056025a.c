
/* ==== FUN_0056025a @ 0056025a ==== 
 * signature: undefined FUN_0056025a(void)
 * body: 0056025a-0056026d
 */

undefined4 __fastcall FUN_0056025a(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4) & 0xf;
  if ((uVar1 != 0) && (uVar1 != 2)) {
    return 0;
  }
  return 1;
}


