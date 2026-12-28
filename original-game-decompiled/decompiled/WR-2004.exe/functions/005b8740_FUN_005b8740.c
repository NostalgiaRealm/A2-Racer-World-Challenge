
/* ==== FUN_005b8740 @ 005b8740 ==== 
 * signature: undefined FUN_005b8740(void)
 * body: 005b8740-005b878f
 */

undefined4 __fastcall FUN_005b8740(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar1 = __ftol();
  uVar2 = __ftol();
  uVar3 = __ftol();
  *(uint *)(param_1 + 0x25c) = (uint)CONCAT11(uVar1,uVar2) << 8 | uVar3 & 0xff;
  return 1;
}


