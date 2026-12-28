
/* ==== FUN_005c3ec0 @ 005c3ec0 ==== 
 * signature: undefined FUN_005c3ec0(void)
 * body: 005c3ec0-005c3f0f
 */

undefined4 __fastcall FUN_005c3ec0(int param_1)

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


