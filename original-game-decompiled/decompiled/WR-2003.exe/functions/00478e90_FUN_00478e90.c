
/* ==== FUN_00478e90 @ 00478e90 ==== 
 * signature: undefined FUN_00478e90(void)
 * body: 00478e90-00478ebe
 */

undefined1 __fastcall FUN_00478e90(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0047d580(param_1 + 0xc);
  uVar1 = FUN_00478fb0(puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  return uVar1;
}


