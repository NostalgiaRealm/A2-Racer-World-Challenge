
/* ==== FUN_005b10b3 @ 005b10b3 ==== 
 * signature: undefined FUN_005b10b3(void)
 * body: 005b10b3-005b10bf
 */

undefined4 __fastcall FUN_005b10b3(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 unaff_EBX;
  byte in_CF;
  byte in_AF;
  undefined4 uVar2;
  
  (**(code **)(param_2 + 0x58))();
  bVar1 = (byte)unaff_EBX;
  uVar2 = CONCAT31((int3)((uint)unaff_EBX >> 8),
                   bVar1 + (9 < (bVar1 & 0xf) | in_AF) * -6 + (0x99 < bVar1 | in_CF) * -0x60);
  out(0xff,uVar2);
  return uVar2;
}


